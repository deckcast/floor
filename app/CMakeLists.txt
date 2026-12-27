# SPDX-License-Identifier: GPL-3.0-or-later
# deckcast-floor: the window program.

add_library(floor_app STATIC program.cpp)
target_include_directories(floor_app PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(floor_app PUBLIC deckcast::venue_ui)
dc_set_warnings(floor_app)

add_executable(deckcast-floor WIN32 main.cpp)
target_link_libraries(deckcast-floor PRIVATE floor_app)
dc_set_warnings(deckcast-floor)
if(MSVC)
  # The WIN32 program starts at main(), as on the other systems.
  target_link_options(deckcast-floor PRIVATE /ENTRY:mainCRTStartup)
endif()

if(FLOOR_BUILD_TESTS)
  add_executable(floor_app_tests tests/program_test.cpp)
  target_link_libraries(floor_app_tests PRIVATE floor_app GTest::gtest_main)
  dc_set_warnings(floor_app_tests)
  gtest_discover_tests(floor_app_tests PROPERTIES LABELS unit)
endif()
