cmake_minimum_required(VERSION 3.31)
project(untitled)

set(CMAKE_CXX_STANDARD 17)

add_executable(untitled main.cpp
        Features/Product/Product.cpp
        Features/Product/Product.h
        Features/Cart/Cart.cpp
        Features/Cart/Cart.h
        Features/Account/Account.h
        Features/Account/Admin/Admin.cpp
        Features/Account/Admin/Admin.h
        Features/Account/Customer/Customer.cpp
        Features/Account/Customer/Customer.h
        Features/Store/Store.cpp
        Features/Store/Store.h
)
