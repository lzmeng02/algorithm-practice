#pragma once
#include <bits/stdc++.h>
using namespace std;

namespace dbg {

inline void print_one(const string& s) { cerr << '"' << s << '"'; }
inline void print_one(const char* s)   { cerr << '"' << s << '"'; }
inline void print_one(char c)          { cerr << '\'' << c << '\''; }
inline void print_one(bool b)          { cerr << (b ? "true" : "false"); }

template<class T>
inline void print_one(const T& x) { cerr << x; }

template<class A, class B>
inline void print_one(const pair<A,B>& p);

template<class... Ts>
inline void print_one(const tuple<Ts...>& t);

template<class T>
concept Iterable = requires(T a) { begin(a); end(a); } && !is_same_v<decay_t<T>, string>;

template<Iterable T>
inline void print_one(const T& a) {
  cerr << "{";
  bool first = true;
  int cnt = 0;
  for (const auto& v : a) {
    if (!first) cerr << ", ";
    first = false;
    print_one(v);
    if (++cnt >= 80) { cerr << ", ..."; break; } // 防止爆屏
  }
  cerr << "}";
}

template<class A, class B>
inline void print_one(const pair<A,B>& p) {
  cerr << "("; print_one(p.first); cerr << ", "; print_one(p.second); cerr << ")";
}

template<class... Ts>
inline void print_one(const tuple<Ts...>& t) {
  cerr << "(";
  bool first = true;
  apply([&](const auto&... xs){
    ((cerr << (exchange(first,false) ? "" : ", "), print_one(xs)), ...);
  }, t);
  cerr << ")";
}

} // namespace dbg

// OJ（洛谷等）通常会定义 ONLINE_JUDGE：提交时自动静默
#ifdef ONLINE_JUDGE
  #define debug(x) ((void)0)
#else
  #define debug(x) do { \
    cerr << "[debug] " << __FILE__ << ":" << __LINE__ << " | " << #x << " = "; \
    dbg::print_one((x)); \
    cerr << "\n"; \
  } while(0)
#endif
