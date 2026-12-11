/**
wisePipeline Copyright (C) 2026 David Valencia 
streamlined 3d production pipelines for studios & indie creators.
  
This program comes with ABSOLUTELY NO WARRANTY; for details type `show w'.
This is the free software, and you are welcome to redistribute it under certain conditions; 
type `show c' for details.
*/


#include <cassert>
#ifndef DIRECTORY_CONSTRUCT_OPERATOR_H

#include <filesystem>
#include "../validate_user_directory.hpp"


namespace std::filesystem
{
  class directory_constructor_operator 
  {
  public:
  
  assert(!std::filesystem::create_directory ("Directory_Name"));
  std::fs::create_directory("");
  };
}

#endif
