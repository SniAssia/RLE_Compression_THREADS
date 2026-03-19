#include<iostream>
#include<string>


 
int rle_implem(std::string input,std::string *output){
    char elem=input[0]; 
    int counter =1;
    *output+=elem;
    for (int i=1;i<=input.size();i++){
        if (input[i] != elem){
            *output+=std::to_string(counter);
            //std::cout<<output<<std::endl;
            //std::cout<<counter<<std::endl;
            elem=input[i]; 
            counter=1;
            *output+=elem; 
        }
        else {
            counter += 1;
        }
        
    }
    return (*output).size(); 
}
//main pour tester le code 
/***
int main(){
    std::string input= "AAABBBBBXXXXXOOO"; 
    std::string *output=new std::string{}; 
    int size1=rle_implem(input,16,output);
    std::cout<<*output<<std::endl; 
    return 0;
}
***/