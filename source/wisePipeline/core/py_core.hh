#pragma once
#ifndef PY_CORE_HH
#define PY_CORE_HH

#include <python3.13/Python.h>
#include <pybind11/embed.h> // everything needed for embedding

namespace pybind11{};

void python_interpreter() {
    python::scoped_interpreter guard{}; // start the interpreter and keep it alive
}

#endif
