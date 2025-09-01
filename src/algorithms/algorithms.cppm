export module codepractice.algorithms;

import std;

export namespace codepractice::algorithms {

// 排序算法
namespace sorting {
template <typename Iterator> void bubble_sort(Iterator begin, Iterator end);

template <typename Iterator> void quick_sort(Iterator begin, Iterator end);

template <typename Iterator> void merge_sort(Iterator begin, Iterator end);

template <typename Iterator> void heap_sort(Iterator begin, Iterator end);
} // namespace sorting

// 搜索算法
namespace searching {
template <typename Iterator, typename T>
Iterator binary_search(Iterator begin, Iterator end, const T &value);

template <typename Iterator, typename T>
Iterator linear_search(Iterator begin, Iterator end, const T &value);
} // namespace searching

// 图算法
namespace graph {
// 图的表示
using AdjacencyList = std::vector<std::vector<int>>;
using AdjacencyMatrix = std::vector<std::vector<bool>>;

// 图算法
std::vector<int> bfs(const AdjacencyList &graph, int start);
std::vector<int> dfs(const AdjacencyList &graph, int start);
std::vector<int>
dijkstra(const std::vector<std::vector<std::pair<int, int>>> &graph, int start);
} // namespace graph

// 动态规划
namespace dp {
int fibonacci(int n);
int longest_common_subsequence(const std::string &s1, const std::string &s2);
int knapsack_01(const std::vector<int> &weights, const std::vector<int> &values,
                int capacity);
} // namespace dp

} // namespace codepractice::algorithms
