---
title: "Deque"
difficulty: 800
techniques: [DP]
---

[< 戻る](../)

# L - Deque (1Q)

こういうのゼロサムゲームであれば、($X-Y$を最大化という）以下の再帰で求められる。

```cpp
// 盤面の状態が state である状態からスタートして、
// その状態で手番であるプレイヤー視点での相手との得点差の最大値を返す
int dfs(State state) {
    // 終端条件
    if (state が終局である) return (終局に応じた得点);

    // 打てる手をすべて試す
    int res = -INF;
    for (state2  : state から遷移できる局面全て) {
        // dfs(state2) によって、相手視点の得点が得られるので -1 倍する
        res = max(res, -dfs(state2) + (その手で得る利得));
    }
    return res;

}
```
