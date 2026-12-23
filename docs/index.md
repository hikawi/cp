---
title: 競プロメモ
---

# 自分用のメモ

{%- comment -%} === AtCoder === {%- endcomment -%}
{% assign ac_total = 0 %}
{% assign ac_solved = 0 %}

{% for group in site.data.atcoder %}
{% assign list = group[1] %}
{% assign ac_total = ac_total | plus: list.size %}
{% for p in list %}
    {% assign st = p.status | append: "" | strip %}
    {% if st == "AC" or st == "UP" or st == "1" or st == "2" or st == "3" or st == "4" %}
      {% assign ac_solved = ac_solved | plus: 1 %}
    {% endif %}
{% endfor %}
{% endfor %}

{% if site.data.typical90 %}
{% assign ac_total = ac_total | plus: site.data.typical90.size %}
{% for p in site.data.typical90 %}
    {% assign st = p.status | append: "" | strip %}
    {% if st == "1" or st == "2" or st == "3" or st == "4" %}
      {% assign ac_solved = ac_solved | plus: 1 %}
    {% endif %}
{% endfor %}
{% endif %}

{% if site.data.edpc %}
{% assign ac_total = ac_total | plus: site.data.edpc.size %}
{% for p in site.data.edpc %}
    {% assign st = p.status | append: "" | strip %}
    {% if st == "1" or st == "2" or st == "3" or st == "4" %}
      {% assign ac_solved = ac_solved | plus: 1 %}
    {% endif %}
{% endfor %}
{% endif %}

{% if site.data.aalc001 %}
{% assign ac_total = ac_total | plus: site.data.aalc001.size %}
{% for p in site.data.aalc001 %}
    {% assign st = p.status | append: "" | strip %}
    {% if st == "1" or st == "2" or st == "3" or st == "4" %}
      {% assign ac_solved = ac_solved | plus: 1 %}
    {% endif %}
{% endfor %}
{% endif %}

{%- comment -%} === Codeforces === {%- endcomment -%}
{% assign cf_total = 0 %}
{% assign cf_solved = 0 %}
{% if site.data.codeforces %}
{% assign cf_total = site.data.codeforces | size %}
{% for p in site.data.codeforces %}
    {% assign st = p.status | append: "" | strip %}
    {% if st == "AC" or st == "UP" or st == "1" or st == "2" or st == "3" or st == "4" %}
      {% assign cf_solved = cf_solved | plus: 1 %}
    {% endif %}
{% endfor %}
{% endif %}

{%- comment -%} === CSES === {%- endcomment -%}
{% assign cses_total = 0 %}
{% assign cses_solved = 0 %}
{% if site.data.cses %}
{% assign cses_total = site.data.cses | size %}
{% for p in site.data.cses %}
    {% assign st = p.status | append: "" | strip %}
    {% if st == "AC" or st == "UP" or st == "1" or st == "2" or st == "3" or st == "4" %}
      {% assign cses_solved = cses_solved | plus: 1 %}
    {% endif %}
{% endfor %}
{% endif %}

- **[Codeforces](./codeforces/)** ({{ cf_solved }} / {{ cf_total }}問)
- **[AtCoder](./atcoder/)** ({{ ac_solved }} / {{ ac_total }}問)
- **[CSES](./cses/)** ({{ cses_solved }} / {{ cses_total }}問)

自分が書いたライブラリは[こちら](./library)。

普通のノートには問題文が再び載っていませんので、直接にコンテストのサイトをご参考ください。

> このサイトには自分用のメモのためしかないので、こういうのテンプレートはAIによって生成されていました。
