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

int n;

int calculate_known(int c) {
	int res = 0;

	if (c >= 2 && c % 2 == 0) {
		res += 2;
		res += (c - 2) / 2;
	} else if (c >= 1) {
		res += 1;
		res += (c - 1) / 2;
	}

	return res;
}

void solve() {
	std::cin >> n;

	int aux;
	int total_count = 0;
	int count = 0;
	int actual = 0;
	int max = 0;

	for (int i = 0; i < n; i++) {
		std::cin >> aux;
		if (aux == 1) {
			count++;
			total_count++;

			actual = calculate_known(total_count - count) + count;
		} else {
			count = 0;

			actual = calculate_known(total_count);
		}

		max = (max > actual) ? max : actual;
	}

	

	std::cout << max << "\n";
}

int main() { _
	int t; std::cin >> t;

	while(t--) {
		solve();
	}

	return 0;
}
