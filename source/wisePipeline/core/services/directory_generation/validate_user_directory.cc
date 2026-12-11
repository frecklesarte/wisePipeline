#include "../../domain/directory_structures/production_name.h"
#include "../../domain/directory_structures/pre_production.h"
#include "../../domain/directory_structures/production.h"
#include "../../domain/directory_structures/post_production.h"

#include <cassert>


int validate_user_directory() 
{
    uber_productions_path();

    pre_production_paths();
    production_paths();
    post_production_paths();

    // assert, directories are valid
    assert(uber_productions_path);
    assert(pre_production_paths);
    assert(production_paths);
    assert(post_production_paths);

    return 0;
}
