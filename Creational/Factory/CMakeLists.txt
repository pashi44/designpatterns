add_library(creational_factory STATIC
    "${CMAKE_CURRENT_SOURCE_DIR}/src/WindowsButton.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/src/WindowsButtonFactory.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/src/HtmlButton.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/src/HtmlButtonFactory.cpp"

)

target_include_directories(creational_factory PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include"
)

target_compile_features(creational_factory
    PUBLIC cxx_std_17)
