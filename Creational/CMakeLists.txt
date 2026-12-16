add_subdirectory(Factory) 

add_library(creational INTERFACE) 
target_link_libraries(creational INTERFACE creational_factory)