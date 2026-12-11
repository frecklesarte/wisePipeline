#include <stdio.h>

namespace py = pybind11;

int
py_core()
{
    py::print("Hello, pybind!");
    
    printf("pybind11 initialized");
    return 0;
}
