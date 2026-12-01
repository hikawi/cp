import pathlib
import re

LIB_DIR = pathlib.Path("lib")
TEST_DIR = pathlib.Path("test")
README_PATH = pathlib.Path("LIBRARY.md")

# 1. Collect all library headers
headers = sorted(LIB_DIR.rglob("*.hpp"))
header_set = {h.as_posix() for h in headers}


def get_transitive_includes(path: pathlib.Path, seen=None) -> set[str]:
    if seen is None:
        seen = set()
    if not path.exists():
        return seen
    text = path.read_text(errors="ignore")
    for inc in re.findall(r'#include\s+"([^"]+)"', text):
        # Resolve relative to repo root or current file's parent
        cand = pathlib.Path(inc)
        if not cand.exists():
            cand = path.parent / inc
        norm = cand.as_posix()
        if norm in header_set and norm not in seen:
            seen.add(norm)
            get_transitive_includes(cand, seen)
    return seen


# 2. Scan .test.cpp files and map them to headers
usage: dict[str, list[tuple[str, str]]] = {h: [] for h in header_set}
solved_problems: list[tuple[str, str, list[str]]] = []

for test_file in sorted(TEST_DIR.rglob("*.test.cpp")):
    content = test_file.read_text(errors="ignore")
    prob_match = re.search(r'#define\s+PROBLEM\s+"([^"]+)"', content)
    url = prob_match.group(1) if prob_match else ""

    used_headers = sorted(get_transitive_includes(test_file))
    for h in used_headers:
        usage[h].append((test_file.name, url))

    if url:
        solved_problems.append((test_file.name, url, used_headers))

# 3. Build Markdown tables
out = [
    "# Competitive Programming Library\n",
    "## Library Components\n",
    "| Header | Verified | Verification Tests |",
    "| :--- | :---: | :--- |",
]

for h in sorted(header_set):
    tests = usage[h]
    if tests:
        links = ", ".join(
            f"[{name}]({url})" if url else f"`{name}`" for name, url in tests
        )
        out.append(f"| `{h}` | ✅ | {links} |")
    else:
        out.append(f"| `{h}` | ⬜ | *Not yet verified* |")

out.extend(
    [
        "\n## Verified Problems\n",
        "| Test File | Problem | Headers Used |",
        "| :--- | :--- | :--- |",
    ]
)

for name, url, used in solved_problems:
    short_url = url.replace("https://", "")
    used_str = ", ".join(f"`{u}`" for u in used) if used else "-"
    out.append(f"| `{name}` | [{short_url}]({url}) | {used_str} |")

README_PATH.write_text("\n".join(out) + "\n")
print(
    f"Updated {README_PATH} ({len(header_set)} headers, {len(solved_problems)} tests)."
)
