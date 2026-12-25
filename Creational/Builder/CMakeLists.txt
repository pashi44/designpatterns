add_library(creational_builder STATIC
 "${CMAKE_CURRENT_SOURCE_DIR}/src/Make.cpp"
 )


 target_include_directories(creational_builder PUBLIC 
 "${CMAKE_CURRENT_SOURCE_DIR}/include"
 
 )


target_compile_features(creational_factory
    PUBLIC cxx_std_17)
