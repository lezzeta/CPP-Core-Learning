#include <iostream>
#include <vector>

using namespace std;

void sieve(int n) {
    // Khởi tạo mảng đánh dấu, mặc định tất cả là true
    vector<bool> is_prime(n + 1, true);

    // 0 và 1 không phải số nguyên tố
    is_prime[0] = is_prime[1] = false;

    // Duyệt từ 2 đến căn bậc hai của n
    for (int i = 2;1LL * i * i <= n; ++i) {
        if (is_prime[i]) {
            // Đánh dấu các bội của i bắt đầu từ i * i
            for (int j = i * i; j <= n; j += i) {
                is_prime[j] = false;
            }
        }
    }
    for (int i = 2; i <= n; ++i) {
        if (is_prime[i]) {
            cout << i << " ";
        }
    }
}

int main() {
    int n; cin >> n;
    sieve(n);
    return 0;
}
