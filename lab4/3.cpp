#include <iostream>
#include <string>
#include <vector>




int main(){
    // std::string text = "monday,tuesday,wednesday,thursday,friday,saturday,sunday,january,february,march,april,may,june,july,august,september,october,november,december";

    std::string text;
    std::cout << "enter words: ";
    std::cin >> text;

    std::vector<std::string> words;
    size_t start_text = 0;
    size_t end_text = text.find(',');

    while (end_text != std::string::npos){
        words.push_back(text.substr(start_text, end_text - start_text));
        start_text = end_text + 1;
        end_text = text.find(',',start_text);

    }
    
    words.push_back(text.substr(start_text));

    std::cout << "count: " << words.size() << std::endl;

    size_t max_len = 0;
    std::string max_word;

    for (int i = 0; i < words.size(); i++){
        size_t len = words[i].length();
        if (max_len < len){
            max_len = len;
            max_word = words[i];
        }
        std::cout << words[i] << " - " << len << std::endl;
    }

    std::cout << "the longest word: " << max_word << std::endl;

    text.clear();
    for (int i = 0; i < words.size(); i++){
        text += "|" + words[i];
    }

    text.erase(0,1);
    std::cout << text;


    return 0;
}