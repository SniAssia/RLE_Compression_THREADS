#include<iostream>
#include <pthread.h>
#include<string>
#include "rle_algo.hpp"
#include<vector>
#include "divide.hpp"
#include "thread.hpp"
//variable globale pour stocker tout les output 
const int NUM_THREADS=1; 
std::vector<std::string> outputs(NUM_THREADS);

// cette classe englobe des informations que nous devons savoir et manipuler pour chaque thread
void threads_cl::set_buffer() {
    buffer = tableau[id];
    
    
}

//arg ici designe un objet de la classe si-dessus 
//cette attribut est le meme que celui de la fct predefinie pthread_create (le dernier)
void *thread_funct(void *arg){
    threads_cl* data = (threads_cl*) arg;  // specifier le type de void* arg pour qu'on puisse utiliser ces membres
    
    // Enregistrer le temps de début du thread
    auto start_time = std::chrono::high_resolution_clock::now();

    data->set_buffer(); 
    int output_len = rle_implem(data->buffer,data->output); 
    //on recupere l'id pour trouver le current thread 
    outputs[data->id]= *(data->output);
    //std::cout<<outputs[data->id]<<std::endl; 

    // Enregistrer le temps de fin du thread
    auto end_time = std::chrono::high_resolution_clock::now();

    // Calculer le temps passé par le thread
    std::chrono::duration<double> duration = end_time - start_time;

    // Affichage du temps passé pour chaque thread
    std::cout << "Thread " << data->id << " executed in " << duration.count() << " seconds." << std::endl;

    pthread_exit(nullptr);
    
}
