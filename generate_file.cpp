#include <iostream>
#include <string>
#include <fstream>
#include <random>
// generate_file_(100mo)
//  1 MB = 1024 KB * 1024 B = 1,048,576 bytes = 1,048,576 bytes
//  100 MB = 100 * 1,048,576 bytes
void generate_file(std::fstream* file_1)
{
    if (!file_1)
    {
        std::cerr << "Failed to open this file !" << std::endl;
        return;
    }
    const int file_size = 100 * 1024*1024 ;
    int iterator = 0;
    //generateur :
    std::random_device rd; 
    std::mt19937 gen(rd()); 
    // define the range of random number [1,50]
    std::uniform_int_distribution<> distribution1(1,50); 
    //define the range of the random character (32,126) ascii values
    std::uniform_int_distribution<> distribution2(32,126);
    while (iterator < file_size)
    {
        // generate random number
        int random_size = distribution1(gen);

        // generate random characeter
        char character = static_cast<char> (distribution2(gen));
        if (iterator+random_size>file_size){
            random_size=file_size-iterator; 
        }
        // fill the sequence with the character entered by the user n time(n is determined
        // randomly)
        std::string sequence(random_size, character);
        file_1->write(sequence.data(), random_size);
        iterator += random_size;
        character= '\0';
    }
};
/***
int main()
{
        std::fstream file_1("output.txt", std::ios::out | std::ios::in);

    generate_file(&file_1);
    return 0;
}***/