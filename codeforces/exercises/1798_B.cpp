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

int m, n, aux;
std::vector<std::pair<int, int>> t_num_last_occurrence(5e4 + 10, {-1, -1});

void solve(int t) {
	std::cin >> m;
	std::vector<int> winner_list(m, -1);
	std::vector<int> participants;
	
	for (int i = 0; i < m; i++) {
		std::cin >> n;
		
		for (int j = 0; j < n; j++) {
			std::cin >> aux;
			if (t_num_last_occurrence[aux].f != t) {
				participants.push_back(aux);
			}
			t_num_last_occurrence[aux] = {t, i};
		}
	}

	for (int i : participants) {
		if (t_num_last_occurrence[i].f == t) {
			winner_list[t_num_last_occurrence[i].s] = i;
		}
	}

	for (auto i : winner_list) {
		if (i == -1) {
			std::cout << -1 << "\n";
			return;
		}
	}

	for (auto i : winner_list) {
		std::cout << i << " ";
	}
	std::cout << "\n";
}

int main() { _
	int t; std::cin >> t;

	while(t--) {
		solve(t);
	}

	return 0;
}
