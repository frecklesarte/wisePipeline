/**
wisePipeline Copyright (C) 2026 David Valencia 

streamlined 3d production pipelines for studios & indie creators.

This program comes with ABSOLUTELY NO WARRANTY;

This is the free software, and you are welcome to redistribute it under certain conditions; 
*/

#include "production_name.h"
#include <cassert>
#include <cstdlib>
#include <filesystem>
#include <iostream>
#include <string>


namespace fs = std::filesystem;


int 
uber_productions_path()
{
    // get home dir.
    // create Productions Directory if home_env_path is valid.
    if (const char* env_p = std::getenv ("HOME"))
    {
        fs::create_directory(std::string(env_p) + "/Productions");
        std::cout << "Productions Directory initialized! \n";
    
        std::string production_name;
        std::getline(std::cin, production_name);
        fs::create_directory(std::string(env_p) + "/Productions/" + production_name);
        std::cout << "Productions Directory initialized! \n";
    }

    return 0;
}
