cmake_minimum_required (VERSION 3.15)
project (nova-r8-demo
	VERSION
		0.1.0
	DESCRIPTION
		"Demo of Nova r8"
	LANGUAGES
		CXX
)

add_library(nova-r8 SHARED IMPORTED)
set_property(TARGET nova-r8 PROPERTY IMPORTED_LOCATION /usr/lib/libnova-r8.so)
add_executable(${PROJECT_NAME}
	main.cc
)
target_link_libraries(${PROJECT_NAME}
	nova-r8
	nova-r8-cpp
)

set_target_properties(${PROJECT_NAME} PROPERTIES
	RUNTIME_OUTPUT_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/bin
)

