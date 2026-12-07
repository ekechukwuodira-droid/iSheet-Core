# SPDX-License-Identifier: LicenseRef-LOEL-1.0-or-later
# Copyright (c) 2026 Luminiz Technologies Limited.
cmake_minimum_required(VERSION 3.20)
project(iSheetCore VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(_sheetcore_modules
  core
  document
  formula
  func_core
  func_lookup_date
  func_stats_fin
  func_dynarray
  func_advanced
  func_everyday
  func_math_trig
  func_stats
  func_financial
  func_engineering
  func_text_date_info
  calc
  format
  commands
  data
  validation
  condfmt
  charts
  pivot
  storage
  io_csv
  io_isht
  io_xlsx
  facade
  capi
)

set(_sheetcore_srcs)
set(_sheetcore_inc_dirs)

foreach(_mod IN LISTS _sheetcore_modules)
  file(GLOB _mod_srcs CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/modules/${_mod}/src/*.cpp")
  list(FILTER _mod_srcs EXCLUDE REGEX "test")
  list(APPEND _sheetcore_srcs ${_mod_srcs})
  list(APPEND _sheetcore_inc_dirs "${CMAKE_CURRENT_SOURCE_DIR}/modules/${_mod}/include")
endforeach()

set(_idoc_storage_dir "${CMAKE_CURRENT_SOURCE_DIR}/../../idoc/iDoc.Storage")
if(EXISTS "${_idoc_storage_dir}/src/container/crc64.cpp")
  list(APPEND _sheetcore_srcs "${_idoc_storage_dir}/src/container/crc64.cpp")
endif()

add_library(sheetcore STATIC ${_sheetcore_srcs})
add_library(iSheetCore::sheetcore ALIAS sheetcore)

target_include_directories(sheetcore
  PUBLIC
    ${_sheetcore_inc_dirs}
    "${_idoc_storage_dir}/include"
  PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/modules/func_core/src"
)

target_compile_features(sheetcore PUBLIC cxx_std_20)

if(MSVC)
  target_compile_definitions(sheetcore PRIVATE _CRT_SECURE_NO_WARNINGS NOMINMAX WIN32_LEAN_AND_MEAN)
  target_compile_options(sheetcore PRIVATE /utf-8)
endif()
