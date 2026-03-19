#pragma once 
#include<iostream>
#include<string>
#include<vector>
extern const int NUM_THREADS;
extern std::vector<std::string> outputs;
extern std::vector<std::string> tableau; // ce tableau contient les inputs que va prendre chaque thread

class threads_cl {
    public : 
        int id; 
        std::string buffer ; 
        std::string* output ; 
        void set_buffer(); 
}; 

void *thread_funct(void *arg); 
