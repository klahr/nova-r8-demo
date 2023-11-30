cmake_minimum_required (VERSION 3.15)
project (r6-demo
	VERSION
		0.1.0
	DESCRIPTION
		"Demo of r6"
	LANGUAGES
		CXX
)

add_library(r6 SHARED IMPORTED)
set_property(TARGET r6 PROPERTY IMPORTED_LOCATION /usr/local/lib/libr6.so)
add_executable(${PROJECT_NAME}
	src/main.cc
)
target_link_libraries(${PROJECT_NAME}
	r6
	r6-cpp
)

set_target_properties(${PROJECT_NAME} PROPERTIES
	RUNTIME_OUTPUT_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/bin
)

