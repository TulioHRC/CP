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

ll n, p, aux;
std::vector<ll> a(2e5);

void solve() {
	std::cin >> n >> p;
	std::map<ll, ll> c; // num, qtd

	for (ll i = 0; i < n; i++) {
		std::cin >> a[i];
	}

	for (ll i = 0; i < n; i++) {
		std::cin >> aux;

		if (aux < p) {
			c[aux] = (c[aux] == 0) ? a[i] : c[aux] + a[i];
		}
	}

	ll res = p;
	ll qtd = 1;

	for (auto it = c.begin(); it != c.end(); ++it) {
		if (qtd + it->second > n) {
			res += std::max(n - qtd, (ll)0) * it->first;
			qtd = n;
			break;
		}
		res += it->second * it->first;
		qtd += it->second;
	}

	if (qtd < n) {
		res += (n - qtd) * p;
	}

	std::cout << res << "\n";
}

int main() { _
	int t; std::cin >> t;

	while(t--) {
		solve();
	}

	return 0;
}
