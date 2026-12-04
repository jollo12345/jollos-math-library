cmake_minimum_required(VERSION 3.21)

project(
  JML
  VERSION 0.1.0
  LANGUAGES C)

include(GNUInstallDirs)
include(CMakePackageConfigHelpers)

option(JML_BUILD_TESTS "Build tests" OFF)
option(JML_STATIC_SDL "Link SDL3 statically" OFF)

find_package(JLU CONFIG REQUIRED)

if(JML_STATIC_SDL)
  find_package(SDL3 REQUIRED CONFIG COMPONENTS SDL3-static)
  set(JML_SDL3_TARGET SDL3::SDL3-static)
else()
  find_package(SDL3 REQUIRED CONFIG COMPONENTS SDL3-shared)
  set(JML_SDL3_TARGET SDL3::SDL3-shared)
endif()

set(JML_INSTALL_CMAKEDIR ${CMAKE_INSTALL_LIBDIR}/cmake/JML)

add_library(JML INTERFACE)
add_library(JML::JML ALIAS JML)

target_link_libraries(JML INTERFACE ${JML_SDL3_TARGET} JLU::JLU)

target_compile_features(JML INTERFACE c_std_23)
target_include_directories(
  JML INTERFACE $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
                $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>)

install(TARGETS JML EXPORT JML-targets)
install(
  EXPORT JML-targets
  FILE JML-targets.cmake
  NAMESPACE JML::
  DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/JML)

install(DIRECTORY include/ DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})

configure_package_config_file(
  ${CMAKE_CURRENT_SOURCE_DIR}/cmake/JMLConfig.cmake.in
  ${CMAKE_CURRENT_BINARY_DIR}/JMLConfig.cmake
  INSTALL_DESTINATION ${JML_INSTALL_CMAKEDIR})

write_basic_package_version_file(
  ${CMAKE_CURRENT_BINARY_DIR}/JMLConfigVersion.cmake
  VERSION ${PROJECT_VERSION}
  COMPATIBILITY SameMinorVersion ARCH_INDEPENDENT)

install(FILES ${CMAKE_CURRENT_BINARY_DIR}/JMLConfig.cmake
              ${CMAKE_CURRENT_BINARY_DIR}/JMLConfigVersion.cmake
        DESTINATION ${JML_INSTALL_CMAKEDIR})

if(JML_BUILD_TESTS)
  enable_testing()
  add_subdirectory(test)
endif()
