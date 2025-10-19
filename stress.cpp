#include <bits/stdc++.h>
using namespace std;

int main() {
    int testCount = 0;
    while(true) { // keep testing until mismatch
        testCount++;

        // 1. Generate input
        system("./generator > input.txt");

        // 2. Run correct solution
        system("./correct < input.txt > output_correct.txt");

        // 3. Run wrong solution
        system("./wrong < input.txt > output_wrong.txt");

        // 4. Read outputs
        ifstream f1("output_correct.txt");
        ifstream f2("output_wrong.txt");

        string out1((istreambuf_iterator<char>(f1)), istreambuf_iterator<char>());
        string out2((istreambuf_iterator<char>(f2)), istreambuf_iterator<char>());

        // 5. Compare outputs
        if(out1 != out2) {
            cout << "Mismatch found on test #" << testCount << "!\n\n";

            ifstream fin("input.txt");
            cout << "Input:\n" << fin.rdbuf() << "\n";

            cout << "Correct output:\n" << out1 << "\n";
            cout << "Wrong output:\n" << out2 << "\n";

            break; // stop testing
        } else {
            cout << "Test #" << testCount << " passed.\n";
        }
    }

    return 0;
}
