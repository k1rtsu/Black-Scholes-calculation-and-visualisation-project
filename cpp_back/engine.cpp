#include <pybind11/pybind11.h>

int add_number(int a, int b) {
    return a + b;
}

PYBIND11_MODULE(pricing_engine, m) {
    m.def("add_numbers", &add_number);
}