/**
wisePipeline Copyright (C) 2026 David Valencia 
streamlined 3d production pipelines for studios & indie creators.
  
This program comes with ABSOLUTELY NO WARRANTY; for details type `show w'.
This is the free software, and you are welcome to redistribute it under certain conditions; 
type `show c' for details.
**/


#include <cassert>
#include <filesystem>
#include <iostream>

namespace std::filesystem


  // an index of preproduction directories that may be created.
int main() 
{
  // store the user-defined "production_name".
  const std::filesystem::create_directory ();


  // create the pre-production directory from user-defined directory, "production_name".
  std::filesystem::create_directory(production_name/"preproduction");

  // store the pre-production directory, to then be nested with sub-directories.
  const std::filesystem::path preproduction{"pre-production"};

  // index the first set of sub-directories: research-devel, writing, design. 
  std::filesystem::create_directory(preproduction/"research-devel");
  std::filesystem::create_directory(preproduction/"writing");
  std::filesystem::create_directory(preproduction/"design");

  // recursively iterate through directories.
  std::cout << "\nrecursive_directory_iterator:\n";
  for (auto const& dir_entry : std::filesystem::recursive_directory_iterator{preproduction})
  std::cout << dir_entry << '\n';

  // delete the preproduction dir, subdirs and any contents
  std::filesystem::remove_all(preproduction);
  return 0;
}
