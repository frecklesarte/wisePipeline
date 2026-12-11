#include "py_core.hh"
#include <pybind11/embed.h>

namespace py = pybind11;

void py_core()
{
    py::print("Hello, Pybind11!");
}
