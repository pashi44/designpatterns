add_library(creational_factory STATIC "${CMAKE_CURRECT_SOURCE_DIR}/src/WindowButton.cpp"
       "${CMAKE_CURRECT_SOURCE_DIR}/src/WindowsButtonFactory.cpp"
    "${CMAKE_CURRECT_SOURCE_DIR}/src/HtmlButton.cpp"
    
)
target_include_directories(creational_factory PUBLIC
    "${CMAKE_CURRENT_SOURCE_DIR}/include" 
)

target_compile_features(creational_factory PUBLIC cxx_std_17) # Use at least C++17.