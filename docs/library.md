---
title: 競プロライブラリ
---

[< 戻る](../)

# 競プロライブラリ

自分が典型90を解きながら、よく使われているものをライブラリにして、提出する時は普段`oj-bundle`で行けます。それなら、前の各問題100行以上ばかりなのに、今週から5行のテンプレートで競技プログラミングやっていきます。

仕組み: 全部は`skr`名前区間にもとめます。

## データ構造

- Fenwick木 (`ds/fenwicktree.hpp`): BITとも呼ばれている。$O(n)$空間と$O(\log n)$時間で点足す区間和という問題を解く。
- 遅延セグ木 (`ds/lazysegtree.hpp`): 遅延のモノイドを利用して、$O(4n)$空間と$O(\log n)$時間で区間更新区間クエリという問題を解く。
- MergeSortTree (`ds/mergesorttree.hpp`): 静的な配列について、長方形というクエリを答える。ただし、高々$O(\log^2 n)$であり、１秒以内には間に合わないかもしれない。
- 重み付きUnionFind (`ds/potentialunionfind.hpp`): 連結成分の中の、二個の頂点の差を持つUnionFind。
- セグ木 (`ds/segtree.hpp`): モノイドを利用する$O(4n)$空間と$O(\log n)$時間で点更新区間クエリという問題を解く。
- セグ木ビーツ (`ds/segtreebeats.hpp`): chmin,chmax,区間足すという問題を解く。
- スパーステーブル (`ds/sparsetable.hpp`): モノイドを利用して、$O(n \log n)$時間と空間で事前工夫して、それから$O(1)$時間で区間クエリ答える。
- UnionFind (`ds/unionfind.hpp`): 連結成分。
- WaveletMatrix (`ds/waveletmatrix.hpp`): （圧縮も含む）Wavelet行列、二次元のクエリを答える。

## 幾何学

- 偏角ソート (`geometry/argumentsort.hpp`): 整数の座標をatan2を使わずに偏角ソート。
- Pick定理 (`geometry/picks.hpp`): Pickの定理で、ある（すでにソートした）多角形の頂点で、中の面積と格子点個数を求める。

## グラフ

- 基本的なグラフ (`graph/basegraph.hpp`): CSRで持つ一般グラフ。
- BFS (`graph/bfs.hpp`): 幅優先探索
- BFS01 (`graph/bfs01.hpp`): Dequeで0か1かのコストしかないの幅優先探索を改善。
- Dijkstra (`graph/dijkstra.hpp`): ダイクストラ法で最短経路。
- DirectedCycle (`graph/directedcycle.hpp`): 有向グラフにおける閉路の存在を判定。
- MinSpanTree (`graph/minspantree.hpp`): クラスカル法で最小全域木。
- SCC (`graph/scc.hpp`): Korasaju法で強連結成分。
- トポソート (`graph/toposort.hpp`): 入次数でソート。これを使えば、閉路の存在を判定するのも可能。
- 転置 (`graph/transpose.hpp`): 普通の行列の転置ではなく、有向グラフの全部の辺を逆向きにする。

## フロー

- 基本的なグラフでもフロー専用 (`flow/flowgraph.hpp`): 同じくCSRで持つ一般的な有効グラフ。
- Dinic's (`graph/dinic.hpp`): Dinic法で最大流、最小カット。
- 二部マッチング (`graph/bipartitematch.hpp`): Dinic法で二部マッチング。直接に`dinic.hpp`を使っても大丈夫。

## 数学理論

- SPF (`nt/spf.hpp`): ある数まで、全部の素数テーブル（配列や集合などではない）。
- FFT (`nt/fft.hpp`): 複素数のFFT。
- NTT (`nt/ntt.hpp`): `modint`を使うFFT。別のmodを使えば、別の冪根などを与えてください。

## 木構造

- 木構造 (`tree/tree.hpp`): 基本的なグラフから木構造。
- 直径 (`tree/diameter.hpp`): 木の直径をDPで求める。グラフの`bfs`で求められる。
- HLD (`tree/hld.hpp`): 重軽分解。
- LCARMQ (`tree/lcarmq.hpp`): スパーステーブルで$O(1)$時間でLCAを求める。
- 木におけるパス (`tree/treepath.hpp`): 木における、二個の頂点の単純パスをLCAで求める。
- Trie (`tree/trie.hpp`): 言うまでもない。

## 他

- ビット演算 (`misc/bitset.hpp`): ビットに関する演算。`topbit`, `lowbit`など。
- 座標圧縮 (`misc/compress.hpp`)
- 割余り (`misc/mod.hpp`): `euclidmod`などの関数。
- 割余り数 (`misc/modint.hpp`): 普通の計算する時の割余り数。
- 2Sat (`misc/twosat.hpp`): 言うまでもない。
