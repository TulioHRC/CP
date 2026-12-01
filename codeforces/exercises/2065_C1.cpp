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

int n, m;

std::vector<ll> a(3e5);
std::vector<ll> b(3e5);

void solve() {
	std::cin >> n >> m;

	for (int i = 0; i < n; i++) std::cin >> a[i];
	for (int i = 0; i < m; i++) std::cin >> b[i];

	ll last_num = LLONG_MIN;
	for (int i = 0; i < n; i++) {
		ll y = b[0] - a[i];

		if (a[i] < last_num && y < last_num) {
			std::cout << "NO\n";
			return;
		}

		if (a[i] >= last_num && y >= last_num) {
			a[i] = std::min(a[i], y);
		} else if (y >= last_num) a[i] = y;

		last_num = a[i];
	}

	std::cout << "YES\n";
}

int main() { _
	int t; std::cin >> t;

	while(t--) {
		solve();
	}

	return 0;
}
