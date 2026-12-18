#include <iostream>

int digitSum(int n){
    int a = n / 1000;
    int b = (n / 100) % 10;
    int c = (n / 10) % 10;
    int d = n % 10;

    return a + b + c + d;
}
bool distinct_digits(int n){
    int a = n / 1000;
    int b = (n / 100) % 10;
    int c = (n / 10) % 10;
    int d = n % 10;
    
    return a != b && a != c && a != d &&
               b != c && b != d && c != d;
}

void evaluate(int code, int& sum, bool& ok){
    if( code < 1000 && code > 9999 && distinct_digits(code) && !(sum / 3) && ok){
        std::cout << "ACCESS GRANTED!"; 
    } else {
        std::cout << "ACCESS DENIED!";
    }
}

int main(){
    int potential_code;

    std::cout << "Input potential code: " << std::endl;
    std::cin >> potential_code;

    if (potential_code < 1000 && potential_code > 9999 && distinct_digits(potential_code)
        && !potential_code % 3 && first_greaterThan_last(potential_code)) {
        std::cout << "INVALID!";
        return 1;
    } else {
        std::cout << "ACCESS GRANTED!";
    }
    return 0;
}