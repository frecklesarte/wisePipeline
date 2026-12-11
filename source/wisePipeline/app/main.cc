#include "../core/python/py_core.hh"
#include <pybind11/embed.h>
#include <cstdio>
#include "../../wisePipeline/core/services/directory_generation/validate_user_directory.hh"


int main()
{
    validate_user_directory();
    pybind11::scoped_interpreter gaurd{};

    std::puts("Main is initialized");
    py_core();
}
