#pragma once
#include <bits/stdc++.h>

#include <numeric>

namespace qvito {
class UnionFind {
	std::vector<int> parent;
	std::vector<size_t> ssize;
	size_t group_size;

    public:
	UnionFind(int N) : parent(N), ssize(N, 1), group_size(N) {
		std::ranges::iota(parent, 0);
	}
	int find(int x) {
		return parent[x] == x ? x : parent[x] = find(parent[x]);
	}
	bool unite(int x, int y) {
		x = find(x);
		y = find(y);
		if(x == y) {
			return false;
		}
		if(ssize[x] < ssize[y]) {
			std::swap(x, y);
		}
		parent[y] = x;
		ssize[x] += ssize[y];
		ssize[y] = 0;
		group_size--;
		return true;
	}
	bool same(int x, int y) {
		return find(x) == find(y);
	}
	std::vector<std::vector<int>> components() {
		int n = int(parent.size());
		std::vector<std::vector<int>> members(n);
		for(int i = 0; i < n; i++) {
			members[find(i)].push_back(i);
		}
		std::vector<std::vector<int>> result;
		result.reserve(group_size);
		for(int i = 0; i < n; i++) {
			if(not members[i].empty()) {
				result.push_back(std::move(members[i]));
			}
		}
		return result;
	}
	[[nodiscard]] size_t group_count() const {
		return group_size;
	}
	size_t size(int x) {
		return ssize[find(x)];
	}
	[[nodiscard]] size_t size() const {
		return parent.size();
	}
};
} // namespace qvito
