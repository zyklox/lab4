#include <iostream>
#include <string>
# include <algorithm >
# include <cctype >



int main(){
    std::string text = "Programming is fun. C++ is powerful. Programming requires practice.";

    std::cout << text << std::endl;

    
    int char_count = 0;
    for (int i = 0; i < text.length(); i++){
        if (text[i] != ' '){
            char_count++;
        }
    }

    std::cout << "symbols without spaces: " << char_count << std::endl;

    
    int word_count = 0;
    for (int i = 0; i < text.length(); i++){
        if (text[i] != ' ' && (i == 0 || text[i-1] == ' ')){
            word_count++;
        }
    }
    std::cout << "number of words: " << word_count << std::endl;


    int sentence_count = 0;
    for (int i = 0; i < text.length(); i++){
        if (text[i] == '.'){
            sentence_count++;
        }
    }
    std::cout << "number of sentences: " << sentence_count << std::endl;


    int is_count = 0;
    for (int i = 0; i < text.length() - 1; i++){
        if ((text[i] == 'i' && text[i+1] == 's') || (text[i] == 'I' && text[i+1] == 's')){
            bool before_is = (i == 0 || text[i-1] == ' ' || text[i-1] == '.');
            bool after_is = (i+2 >= text.length() || text[i+2] == ' ' || text[i+2] == '.');
            if (before_is && after_is){
                is_count++;
            }
        }
    }
    std::cout << "number of 'is': " << is_count << std::endl;


    std :: transform (text.begin (), text.end (), text.begin (), :: toupper);
    std :: cout << text.substr(0, 19) << std :: endl;


    std::string text_copy = text;
    for (int i = 0; i < text_copy.length(); i++){
        if (text_copy[i] == '.'){
            text_copy[i] = '!';
        }
    }
    std::cout << "new string: " << text_copy << std::endl;






    return 0;
}