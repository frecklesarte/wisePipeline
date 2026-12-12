#include "../core/services/directory_generation/validate_user_directory.h"
#include "../core/python/py_core.h"
#include <pybind11/embed.h>
#include <cstdio>


int main()
{
    validate_user_directory();
    pybind11::scoped_interpreter gaurd{};

    std::puts("Main is initialized");
    py_core();

    return 0;
}
