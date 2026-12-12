/**
wisePipeline Copyright (C) 2026 David Valencia 
streamlined 3d production pipelines for studios & indie creators.
  
This program comes with ABSOLUTELY NO WARRANTY; for details type `show w'.
This is the free software, and you are welcome to redistribute it under certain conditions; 
type `show c' for details.
**/

#include "production.h"
#include <cassert>
#include <filesystem>
#include <iostream>


// an index of preproduction directories that may be created.
int 
production_paths()
{
    // create the production directory from user-defined directory, "production_name".
    std::filesystem::create_directory("production");

    // error checking
    assert(!std::filesystem::create_directory("production"));

    // store the production directory, to then be nested with sub-directories.
    std::filesystem::path production{"production"};

    // index the first set of sub-directories:
    std::filesystem::create_directory("production/layout");
    std::filesystem::create_directory("production/sculpting");
    std::filesystem::create_directory("production/moodeling");
    std::filesystem::create_directory("production/uvmapping");
    std::filesystem::create_directory("production/materials");
    std::filesystem::create_directory("production/rigging");
    std::filesystem::create_directory("production/skinning");
    std::filesystem::create_directory("production/animation");
    std::filesystem::create_directory("production/simulations");

    // recursively iterate through directories.
    std::cout << "\nrecursive_directory_iterator:\n";
    for (auto const
    &dir_entry :
    std::filesystem::recursive_directory_iterator{})
    
    std::cout << dir_entry << '\n';

    // delete the production dir, subdirs and any contents
    std::filesystem::remove_all(production);
    
    return 0;
}
