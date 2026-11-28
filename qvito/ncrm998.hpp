#pragma once
#include <bits/stdc++.h>

#include <atcoder/modint>

namespace qvito {
atcoder::modint998244353 ncrm998(long long n, long long r) {
	if(r < 0 || r > n) {
		return 0;
	}
	r = std::min(r, n - r);
	atcoder::modint998244353 res = 1;
	for(long long i = 1; i <= r; ++i) {
		res *= n - i + 1;
		res /= i;
	}
	return res;
}
} // namespace qvito
