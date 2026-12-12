/**
wisePipeline Copyright (C) 2026 David Valencia 
streamlined 3d production pipelines for studios & indie creators.
  
This program comes with ABSOLUTELY NO WARRANTY; for details type `show w'.
This is the free software, and you are welcome to redistribute it under certain conditions; 
type `show c' for details.
**/

#include "pre_production.h"
#include <cassert>
#include <filesystem>
#include <iostream>


// an index of pre-production directories that may be created.
int 
pre_production_paths()
{
    // create the pre-production directory from user-defined directory, "production_name".
    std::filesystem::create_directory("pre-production");

    // error checking
    assert(!std::filesystem::create_directory("pre-production"));

    // store the pre-production directory, to then be nested with sub-directories.
    std::filesystem::path pre_production{"pre-production"};

    // index the first set of sub-directories: 
    std::filesystem::create_directory("pre-production/research-devel");
    std::filesystem::create_directory("pre-production/writing");
    std::filesystem::create_directory("pre-production/design");

    // recursively iterate through directories.
    std::cout << "\nrecursive_directory_iterator:\n";
    for (auto const
    &dir_entry :
    std::filesystem::recursive_directory_iterator{pre_production})
    
    std::cout << dir_entry << '\n';

    std::filesystem::remove_all(pre_production);
    
    return 0;
}
