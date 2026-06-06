#include <iostream>
#include <cstring>





int main(){
    const char* ch = "char";
    std::string st1 = "string1";

    std::cout << "char: " << ch << std::endl 
        << "string: " << st1 << std::endl;


    int len_ch = strlen(ch);
    int len_st1 = st1.length();
    
    std::cout << "char length: " << len_ch << std::endl 
        << "string length: " << len_st1 << std::endl;


    std::string st2 = "string2";
    std::string st = st1+st2;

    std::cout << "string concatenation (string1 + string2): " << st << std::endl;
        

    if (st1 == st2) {
        std::cout << "the string are equal";
    }
    else {
        std::cout << "the string are not equal";
    }



    return 0;
}