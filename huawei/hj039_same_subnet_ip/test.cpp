#include "solution.h"

#include <iostream>
#include <string>
using namespace std;

static int passed = 0;
static int failed = 0;

static void check(bool ok, const string& name) {
    if (ok) {
        ++passed;
        cout << "[PASS] " << name << "\n";
    } else {
        ++failed;
        cout << "[FAIL] " << name << "\n";
    }
}

int main() {
    Solution s;

    check(s.solve("255.255.255.0\n192.168.224.256\n192.168.10.4\n") == "1\n",
          "sample 1: octet out of range");
    check(s.solve("255.0.0.0\n193.194.202.15\n232.43.7.59\n") == "2\n",
          "sample 2: different subnets");
    check(s.solve("255.255.255.0\n192.168.0.254\n192.168.0.1\n") == "0\n",
          "sample 3: same subnet");
    check(s.solve("255.255.0.255\n192.168.0.1\n192.168.0.2\n") == "1\n",
          "mask bits are not contiguous");
    check(s.solve("255.255.255.240\n192.168.1.17\n192.168.1.25\n") == "0\n",
          "mask is not a whole octet boundary");
    check(s.solve("255.255.128.0\n192.168.127.12\n192.168.128.1\n") == "2\n",
          "split exactly at the mask bit");
    check(s.solve("255.255.255.0\n192.168.0.1\n192.168.0\n") == "1\n",
          "address has only three octets");

    cout << "\nResult: " << passed << " passed, " << failed << " failed\n";
    return failed == 0 ? 0 : 1;
}
