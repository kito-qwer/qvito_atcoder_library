#pragma once
#include <bits/stdc++.h>
namespace qvito {
class Graph {
	std::vector<std::vector<int>> adj;

    public:
	Graph(size_t n) : adj(n) {};
	void addDirectedEdge(int u, int v) {
		adj[u].emplace_back(v);
	}
	void addEdge(int u, int v) {
		addDirectedEdge(u, v);
		addDirectedEdge(v, u);
	}
	[[nodiscard]] size_t size() const {
		return adj.size();
	}
	std::vector<int>& operator[](size_t i) {
		return adj[i];
	}
	const std::vector<int>& operator[](size_t i) const {
		return adj[i];
	}
};
template <class T = int>
class WeightedGraph {
	std::vector<std::vector<std::pair<int, T>>> adj;

    public:
	WeightedGraph(size_t n) : adj(n) {};
	void addDirectedEdge(int u, int v, T w = {}) {
		adj[u].emplace_back(v, w);
	}
	void addEdge(int u, int v, T w = {}) {
		addDirectedEdge(u, v, w);
		addDirectedEdge(v, u, w);
	}
	[[nodiscard]] size_t size() const {
		return adj.size();
	}
	std::vector<std::pair<int, T>>& operator[](size_t i) {
		return adj[i];
	}
	const std::vector<std::pair<int, T>>& operator[](size_t i) const {
		return adj[i];
	}
};
}; // namespace qvito
