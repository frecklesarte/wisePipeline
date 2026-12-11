// License SPDX GPL 3.0
// Copyright
// contribution made from: theMackabu 

#ifndef VALIDATE_USER_DIRECTORY_H

#include <cstdlib>
#include <string>

inline const char* get_home_directory() 
{
  if( const char* homeDir = std::getenv ("HOME") )
    {
      return homeDir;
    }
  return nullptr;
}


inline bool validate_home_directory(std::string homeDir)
{
   
  const char* home = get_home_directory();
  if (home == nullptr) return false;
  return home == std::string (home);
}

#endif
