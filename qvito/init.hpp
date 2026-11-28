#pragma once
/*
https://github.com/kito-qwer/qvito_atcoder_library/tree/main/qvito
 */
#include <bits/stdc++.h>

using namespace std;
#define PROD

#ifdef DEBUG_MODE
constexpr bool debug_mode = true;
#else
constexpr bool debug_mode = false;
#endif

using ll = long long;
using ull = unsigned long long;
using ld = long double;

constexpr std::string_view SPC = " ";
constexpr std::string_view NEL = "\n";
constexpr std::string_view TAB = "\t";

constexpr long double PI = std::numbers::pi_v<long double>;

#define nop while(false)
#define _rep1(n) for(int _ind_e_x = 0; _ind_e_x < int(n); _ind_e_x++)
#define _rep2(i, n) for(int(i) = 0; (i) < int(n); (i)++)
#define _rep3(i, a, n) for(int(i) = a; (i) < int(n); (i)++)
#define _rep4(i, a, n, b) for(int(i) = a; (i) < int(n); (i) += (b))
#define _rep(a, b, c, d, num, ...) _rep##num
#define rep(...) _rep(__VA_ARGS__, 4, 3, 2, 1)(__VA_ARGS__)
#define fun auto

#define fs first
#define sc second
#define pb push_back
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()

template <typename... Args>
void out(Args... args) {
	(std::cout << ... << args);
}
template <typename... Args>
void outbr(Args... args) {
	((std::cout << args << " "), ...);
	std::cout << "\n";
}
template <typename... Args>
void in(Args&... args) {
	(std::cin >> ... >> args);
}
#define intin(...) \
	int __VA_ARGS__; \
	in(__VA_ARGS__)
#define llin(...) \
	ll __VA_ARGS__; \
	in(__VA_ARGS__)

template <typename Itr>
void outRange(Itr begin, Itr end) {
	if(begin == end) {
		return;
	}
	auto itr = begin;
	while(itr != end) {
		std::cout << *itr;
		itr++;
		std::cout << "\n "[itr != end];
	}
}

template <typename T>
bool between(T c, T a, T b) {
	return (min(a, b) <= c && c < max(a, b));
}

#define deb if constexpr(debug_mode)
#define judicium(a) \
	{ \
		if constexpr(UCASE == 0) { \
			out((a) ? "yes" : "no", NEL); \
		} else if constexpr(UCASE == 1) { \
			out((a) ? "Yes" : "No", NEL); \
		} else { \
			out((a) ? "YES" : "NO", NEL); \
		} \
	}
// UCASE: 0 => lower case
// UCASE: 1 => initial capital
// UCASE: 2 => upper case
constexpr int UCASE = 1;
