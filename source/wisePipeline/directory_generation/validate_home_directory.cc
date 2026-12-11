#include <cstdio>
#include "validate_home_directory.hh"

int main(int argc, char *argv[]) 
{
    bool valid_home_directory = validate_home_directory(std::string(argv [1]));
    
    printf("is valid user dir: %s\n", valid_home_directory ? "true" : "false");

    return 0;
}
