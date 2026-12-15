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

int n, k;
std::string s;

void solve() {
	std::cin >> n >> k >> s;

	std::map<char, int> q;

	for (char c : s) {
		q[c]++;
	}

	int original_res = 0;
	int operated_res = 0;
	for (auto it = q.begin(); it != q.end(); ++it) {
		char counter_part = std::isupper(it->first) ? std::tolower(it->first) : std::toupper(it->first);

		int blurs = std::min(it->second, q[counter_part]);
		q[it->first] -= blurs;
		q[counter_part] -= blurs;

		original_res += blurs;

		blurs += q[it->first] / 2;

		operated_res += blurs;
	}

	int res = operated_res;
	if (operated_res - original_res > k) {
		res = original_res + k;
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
