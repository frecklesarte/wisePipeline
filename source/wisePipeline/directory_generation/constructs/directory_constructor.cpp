/**
wisePipeline Copyright (C) 2026 David Valencia 

streamlined 3d production pipelines for studios & indie creators.

This program comes with ABSOLUTELY NO WARRANTY;

This is free software, and you are welcome to redistribute it under certain conditions; 
*/


#include <cassert>
#include <cstdlib>
#include <filesystem>

#include "../validate_user_directory.hpp"
#include "../../directory_generation/


class directory_constructor_index()
{
  std::filesystem::create_directories("production", "post_aproduction");
}
