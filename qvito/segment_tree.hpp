#pragma once
#include <bits/stdc++.h>

namespace qvito {
template <class T, T (*op)(T, T), T (*e)()>
class SegmentTree {
	std::vector<T> data;
	size_t N;
	size_t H;
	void update(int k) {
		data[k] = op(data[2 * k], data[2 * k + 1]);
	}

    public:
	SegmentTree(size_t n)
	    : N(std::bit_ceil(n)), H(std::countr_zero(N)), data(2 * N, e()) {};
	SegmentTree(std::vector<T> d)
	    : N(std::bit_ceil(d.size())), H(std::countr_zero(N)), data(2 * N, e()) {
		std::copy(d.begin(), d.end(), data.begin() + N);
		for(int i = N - 1; 1 <= i; i--) {
			update(i);
		}
	};
	void set(int p, T x) {
		p += N;
		data[p] = x;
		for(int i = 1; i <= H; i++) {
			update(p >> i);
		}
	}
	T get(int p) {
		return data[N + p];
	}
	T prod(int l, int r) const {
		T sml = e(), smr = e();
		l += N;
		r += N;
		while(l < r) {
			if((l & 1) != 0) {
				sml = op(sml, data[l++]);
			}
			if((r & 1) != 0) {
				smr = op(data[--r], smr);
			}
			l >>= 1;
			r >>= 1;
		}
		return op(sml, smr);
	}
	T all_prod() const {
		return data[1];
	}
};
} // namespace qvito
