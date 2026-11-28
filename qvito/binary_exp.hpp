#pragma once
#include <bits/stdc++.h>

namespace qvito {
template <class T, class F>
class BinaryExp {
	T id;
	F op;

    public:
	constexpr BinaryExp(T i, F o) : id(i), op(o) {};
	constexpr T operator()(T a, unsigned long long n) const {
		T result = ((n & 1) != 0U) ? a : id;
		n >>= 1;
		while(n > 0) {
			a = op(a, a);
			if((n & 1) != 0U) {
				result = op(result, a);
			}
			n >>= 1;
		}
		return result;
	}
};
template <class T = long long>
inline const BinaryExp bpow(T{1}, std::multiplies<T>());
} // namespace qvito
