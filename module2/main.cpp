#include <iostream>

#include "addition.h"
#include "division.h"
#include "print_result.h"

using namespace std;




int main(){
    float first, second, result_add, result_div;

    cout<< "Enter first number\t";
    cin>> first;
    cout<< "Enter second number\t";
    cin>> second;

    result_add = addition(first, second);
    result_div = division(first, second);

    print_result("Addition", result_add);
    print_result("Division", result_div);

    //cout<< "Addition result:\t"<< result_add<< "\nDivision result:" << result_div<< "\n";

    return 0;
}