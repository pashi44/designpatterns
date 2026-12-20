add_library(creational_abstractFactory STATIC
    src/WindowsCheckbox.cpp
    src/HtmlCheckbox.cpp
    src/WindowsUIFactory.cpp
    src/HtmlUIFactory.cpp
)

target_include_directories(creational_abstractFactory PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")
target_compile_features(creational_abstractFactory PUBLIC cxx_std_17)
target_link_libraries(creational_abstractFactory PUBLIC creational_factory)
