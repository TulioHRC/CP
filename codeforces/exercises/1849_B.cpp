#include <bits/stdc++.h>

#define _ std::ios_base::sync_with_stdio(0); std::cin.tie(0);

template <typename T>
void debug_func(T var, std::string var_name) {
	std::cout << var_name << ": " << var << std::endl;
}

#define debug(x) debug_func(x, #x)

#define f first
#define s second

typedef long long ll;

ll n, k;
std::vector<std::pair<int, ll>> a(4e5); // index, val

void solve() {
	std::cin >> n >> k;

	ll aux;

	for (int i = 0; i < n; i++) {
		std::cin >> aux;

		a[i] = {i + 1, (aux % k ? aux % k : k)};
	}

	struct
    {
        bool operator()(std::pair<int, ll> a, std::pair<int, ll> b) const { if (a.s != b.s) return a.s > b.s; return a.f < b.f; }
    }
    customSort;

	std::sort(a.begin(), a.begin() + n, customSort);


	for (int i = 0; i < n; i++) {
		std::cout << a[i].f << " "; 
	}

	std::cout << "\n";
}

int main() { _
	int t; std::cin >> t;

	while(t--) {
		solve();
	}

	return 0;
}
