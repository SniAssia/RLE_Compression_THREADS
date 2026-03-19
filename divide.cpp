#include <iostream>
#include <fstream>
#include <string>
#include<vector>
void divide(std::fstream& file1 , std::vector<std::string> &tab) {
    int taille_du_file = 100 * 1024 *1024;
    int taille_du_bloc = 100 *1024*1024; 
    int iterator = 0 ; 
    std::string  buffer(taille_du_bloc,'\0');
    while (iterator < taille_du_file){
        //we use read with pointers 
        file1.read(&buffer[0],taille_du_bloc) ; 
        //std::cout<<buffer<<std::endl; 
        tab.push_back(buffer); 
        iterator+=taille_du_bloc; 
        //buffer.clear();
    }
    
};
/***
int main(){
    std::fstream file1("in.txt",std::ios::in);
    std::vector<std::string> tab;  
    divide(file1,tab); 
    for(std::string &elem : tab){
        std::cout<<elem<<std::endl; 
    }
    return 0; 
}
***/