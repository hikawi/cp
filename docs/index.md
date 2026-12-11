---
title: 競プロメモ
---

# 自分用のメモ

{%- comment -%} === 1. AtCoder（ABC/ARC/AWC/Others + 典型90 + EDPC等）=== {%- endcomment -%}
{% assign ac_total = 0 %}
{% assign ac_solved = 0 %}

{%- comment -%} メインテーブル（abc, arc, awc, others を自動で全部回す） {%- endcomment -%}
{% for group in site.data.atcoder %}
{% assign list = group[1] %}
{% assign ac_total = ac_total | plus: list.size %}
{% for p in list %}
    {% if p.status == "AC" or p.status == "UP" %}
      {% assign ac_solved = ac_solved | plus: 1 %}
    {% endif %}
{% endfor %}
{% endfor %}

{%- comment -%} 典型90を合算（status > 0 で何かしら解けた問題をカウント） {%- endcomment -%}
{% if site.data.typical90 %}
{% assign ac_total = ac_total | plus: site.data.typical90.size %}
{% for p in site.data.typical90 %}
    {% if p.status > 0 %}
      {% assign ac_solved = ac_solved | plus: 1 %}
    {% endif %}
{% endfor %}
{% endif %}

{%- comment -%} 将来 EDPC / 鉄則 などを追加したとき用（ファイルが無ければ無視されます） {%- endcomment -%}
{% if site.data.edpc %}
{% assign ac_total = ac_total | plus: site.data.edpc.size %}
{% for p in site.data.edpc %}
    {% if p.status == "AC" or p.status == "UP" or p.status > 0 %}
      {% assign ac_solved = ac_solved | plus: 1 %}
    {% endif %}
{% endfor %}
{% endif %}

{%- comment -%} === Codeforces === {%- endcomment -%}
{% assign cf_total = 0 %}
{% assign cf_solved = 0 %}
{% if site.data.codeforces %}
{% assign cf_total = site.data.codeforces | size %}
{% assign cf_ac = site.data.codeforces | where: "status", "AC" | size %}
{% assign cf_up = site.data.codeforces | where: "status", "UP" | size %}
{% assign cf_solved = cf_ac | plus: cf_up %}
{% endif %}

{%- comment -%} === CSES === {%- endcomment -%}
{% assign cses_total = 0 %}
{% assign cses_solved = 0 %}
{% if site.data.cses %}
{% assign cses_total = site.data.cses | size %}
{% assign cses_ac = site.data.cses | where: "status", "AC" | size %}
{% assign cses_up = site.data.cses | where: "status", "UP" | size %}
{% assign cses_solved = cses_ac | plus: cses_up %}
{% endif %}

- **[Codeforces](./codeforces/)** ({{ cf_solved }} / {{ cf_total }}問)
- **[AtCoder](./atcoder/)** ({{ ac_solved }} / {{ ac_total }}問)
- **[CSES](./cses/)** ({{ cses_solved }} / {{ cses_total }}問)

自分が書いたライブラリは[こちら](./library)。

普通のノートには問題文が再び載っていませんので、直接にコンテストのサイトをご参考ください。

> このサイトには自分用のメモのためしかないので、こういうのテンプレートはAIによって生成されていました。
