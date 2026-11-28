#pragma once
#include <bits/stdc++.h>

namespace qvito {
long long ncr(long long n, long long r) {
	if(r < 0 || r > n) {
		return 0;
	}
	r = std::min(r, n - r);
	long long res = 1;
	for(long long i = 1; i <= r; ++i) {
		res = res * (n - i + 1) / i;
	}
	return res;
}
} // namespace qvito
