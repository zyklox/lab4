#include <iostream>
#include <string>
#include <vector>



std::string count_gigits(std::string number){
    std::string digits = "";
    for (int i = 0; i < number.length(); i++){
        if (number[i] >= '0' && number[i] <= '9'){
            digits += number[i];
        }
    }
    return digits;
}



std::string format_of_umber(std::string digits){
    if (digits.length() == 11){
        return "+" + digits.substr(0, 1) + " (" + digits.substr(1, 3) + ") " 
               + digits.substr(4, 3) + "-" + digits.substr(7, 2) + "-" + digits.substr(9, 2);
    } else {
        return "+7 (" + digits.substr(0, 3) + ") " 
               + digits.substr(3, 3) + "-" + digits.substr(6, 2) + "-" + digits.substr(8, 2);
    }
}

int main(){
    std::vector<std::string> numbers = {
        "+7 (999) 123-45-67",
        "8-999-123-45-67",
        "+1 212 456-7890",
        "999-123-45-67",
        "+7999123456789",
        "123456789"
    };
    
    int valid_count = 0;
    int invalid_count = 0;
    
    
    for (int i = 0; i < numbers.size(); i++){
        std::string digits = count_gigits(numbers[i]);
        
        if (digits.length() == 10 || digits.length() == 11){
            std::cout << "valid,  " << format_of_umber(digits) << std::endl;
            valid_count++;
        } else {
            std::cout << "invalid (digits is " << digits.length() << ", but need 10-11)" << std::endl;
            invalid_count++;
        }
    }
    
    std::cout << "valid: " << valid_count << ", invalid: " << invalid_count << std::endl;
    
    return 0;
}