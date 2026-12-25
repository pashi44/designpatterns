add_subdirectory(Factory) 
add_subdirectory(AbstractFactory)
add_subdirectory(Builder)

add_library(creational INTERFACE) 
target_link_libraries(creational INTERFACE 

creational_factory
 creational_abstractFactory
 creational_builder)