#include<bits/stdc++.h>
using namespace std;
const int ITER = 100;
int32_t main(){
    string correct = "g++ -o correct correct.cpp";
    system(correct.c_str());//compiling solution.cpp
    string wrong = "g++ -o wrong wrong.cpp";
    system(wrong.c_str());
    string generator = "g++ -o generator generator.cpp";
    system(generator.c_str());
    auto st = clock();
    for(int t = 1; t <= ITER; t++){
        cerr << "Trying for the " << t << "-th time :((" << "\n";
        string in = "input.txt";
        string generator = "generator > input.txt";
        system(generator.c_str()); // generator a case
        string correct_solution = "correct <input.txt> correct_solution.txt";
        system(correct_solution.c_str());
        string wrong_solution = "wrong <input.txt> wrong_solution.txt";
        system(wrong_solution.c_str());
        ifstream correct_file;
        correct_file.open("correct_solution.txt");//opening correct solution file
        string correct_output= "",line;
        while(getline(correct_file, line, '.')){ // reading everyline including
            correct_output += line;
        }   
        ifstream wrong_file;
        wrong_file.open("wrong_solution.txt");
        string wrong_output ="";
        while(getline(wrong_file, line, '.')){
            wrong_output += line;
        } 
        if(correct_output != wrong_output){
            cout << "Mismatch found while running test case " << t <<"\n\n";
            cerr << "Mismatch found while running test case " << t <<"\n\n";
            cout << "Check the input.txt file to find the Case, correct_solution.txt to find\n";
            cerr << "Time taken = " << 1.0 * (clock() - st) / CLOCKS_PER_SEC << "s\n";
            exit(0);
        }
        correct_file.close();
        wrong_file.close();
    }
       cout << "No case found!\n";
       cerr << "No case found!\n";
       cerr << "Time taken = " << 1.0 * (clock() - st) / CLOCKS_PER_SEC << "s\n";
       return 0;
}