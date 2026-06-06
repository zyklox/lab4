#include <iostream>
#include <string>



int main(){
    std::string text = "The quick brown fox jumps over the lazy dog";
    std::cout << text << std::endl;

    size_t pos_fox = text.find("fox");
    
    if (pos_fox != std :: string :: npos){
        std :: cout << "Position: " << pos_fox << std :: endl; 
    }
    else {
        std :: cout << "Not found" << std :: endl;
    }


    size_t pos_cat = text.find("cat");

    if (pos_cat != std :: string :: npos){
        std :: cout << "yes" << pos_cat << std :: endl; 
    }
    else {
        std :: cout << "no" << std :: endl;
    }

    text.replace(4, 5, "slow");
    std :: cout << text << std :: endl;


    for (int i = 0; i < text.length(); i++) {
        if (text[i] == 'o') {
            text[i] = '0';
        }
    }
    std::cout << text << std::endl;
    

    std::cout << text.substr(3, 5) << std::endl;
    



    return 0;
}