cmake_minimum_required(VERSION 3.16)
project(menedzer_zadan LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(menedzer_zadan main.cpp funkcje.cpp)

enable_testing()

add_executable(testy testy/testy.cpp funkcje.cpp)
add_test(NAME funkcje COMMAND testy)

# Tekst zamiast numeru i koniec danych nie mogą zapętlić menu.
if(UNIX)
    add_test(NAME menu COMMAND sh -c "printf 'abc\\n2\\n' | $<TARGET_FILE:menedzer_zadan>")
    set_tests_properties(menu PROPERTIES TIMEOUT 5 PASS_REGULAR_EXPRESSION "Zły wybór.*Brak zadań")
endif()
