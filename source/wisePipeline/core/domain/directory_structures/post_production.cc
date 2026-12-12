/**
wisePipeline Copyright (C) 2026 David Valencia 
streamlined 3d production pipelines for studios & indie creators.
  
This program comes with ABSOLUTELY NO WARRANTY; for details type `show w'.
This is the free software, and you are welcome to redistribute it under certain conditions; 
type `show c' for details.
**/

#include "post_production.h"
#include <cassert>
#include <filesystem>
#include <iostream>

int 
production_name()
{
    // retrieve the production_name, and check if created
    std::filesystem::current_path(std::filesystem::temp_directory_path());
    return 0;
}

// an index of post-production directories that may be created.
int 
post_production_paths()
{
    // create the post-production directory from user-defined directory, "production_name".
    std::filesystem::create_directory("post-production");

    // error checking
    assert(!std::filesystem::create_directory("post-production"));

    // store the post-production directory, to then be nested with sub-directories.
    std::filesystem::path post_production{"post-production"};

    // index the first set of sub-directories:
    std::filesystem::create_directory("post-production/visual-fx");
    std::filesystem::create_directory("post-production/compositing");
    std::filesystem::create_directory("post-production/rotoscoping");
    std::filesystem::create_directory("post-production/mixing");
    std::filesystem::create_directory("post-production/lighting");
    std::filesystem::create_directory("post-production/rendering");
    std::filesystem::create_directory("post-production/grading");
    std::filesystem::create_directory("post-production/editing");
    std::filesystem::create_directory("post-production/publishing");

    // recursively iterate through directories.
    std::cout << "\nrecursive_directory_iterator:\n";
    for (auto const
    &dir_entry :
    std::filesystem::recursive_directory_iterator{})
    
    std::cout << dir_entry << '\n';

    // delete the post-production dir, subdirs and any contents
    std::filesystem::remove_all(post_production);
    
    return 0;
}
