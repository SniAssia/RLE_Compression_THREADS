#include <iostream>
#include <string>
#include <fstream>
#include <random>
#include "generate_file.hpp"
#include "rle_algo.hpp"
#include "divide.hpp"
#include "thread.hpp"
#include <pthread.h>
std::vector<std::string> tableau ;
int main()
{
    // generer un fichier qui contient les info initiales
    std::fstream file_1("output1.txt", std::ios::out);
    generate_file(&file_1);
    file_1.close(); 
    std::vector<std::string> tab;
    // diviser le contenu du file dans plusieur buffers dans un tableau
    file_1.open("output1.txt", std::ios::in);
    divide(file_1, tab);
    //std::cout<<tab[1]<<std::endl; 
    
    tableau = tab; 
    std::cout<<tab.size()<<std::endl; 
    std::cout<<"zzzz"<<std::endl; 
    //std::cout<<tableau[1]<<std::endl; 
    
    // creer un tableau de threads
    pthread_t threads[tab.size()];
    // creer un tableau de threads information
    threads_cl tableau_dinfo[tab.size()];
    // creation des threads
    for (int i = 0; i < tab.size(); i++)
    {
        tableau_dinfo[i].id = i;
        tableau_dinfo[i].buffer = tab[i];
        tableau_dinfo[i].output = new std::string;
        pthread_create(&threads[i], nullptr, thread_funct, &tableau_dinfo[i]);
    }
    // attendre jusqu'a la fin de chaque thread
    for (int i = 0; i < tab.size(); i++)
    {
        pthread_join(threads[i], nullptr);
    }
    // recuperer tout les outputs et les stocker dans un file
    std::ofstream file_2("final.txt", std::ios::out);
    for (int i = 0; i < outputs.size(); i++)
    {
       // std::cout<<outputs[i]<<std::endl; 
        file_2<<outputs[i]<<'\n'; 
    }
    file_2.close(); 
    return 0;
}