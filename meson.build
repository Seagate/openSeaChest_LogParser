#
# Do NOT modify or remove this copyright and license
#
# Copyright (c) 2014 - 2026 Seagate Technology LLC and/or its Affiliates, All Rights Reserved
#
# This software is subject to the terms of the Mozilla Public
# License, v. 2.0. If a copy of the MPL was not distributed with this
# file, You can obtain one at http://mozilla.org/MPL/2.0/.
#
# ******************************************************************************************


project(
  'openSeaChest_LogParser',
  'cpp',
  version : '0.2.6',
  default_options : [
    'cpp_std=c++17',
    'warning_level=3',
    'buildtype=debug'
  ]
)

cpp = meson.get_compiler('cpp')

host_os = host_machine.system()
host_cpu = host_machine.cpu_family()

#
# Architecture naming compatible with original makefile
#
arch_bits = '64'

if host_machine.cpu_family() == 'x86'
  arch_bits = '32'
endif

arch_name = 'x86_' + arch_bits

#
# Include directories
#
inc_dirs = include_directories(
  'utils/include',
  'opensea-common/include',
  'opensea-parser/include',
  'opensea-parser/include/Seagate',
  'libjson',
  'libjson/_internal/Source'
)

#
# Sources
#
sources = files(
  'src/openSeaChest_LogParser.cpp',
  'utils/src/EULA.cpp',
  'utils/src/parser_print_util_options.cpp',
  'utils/src/seachest_parser_util_options.cpp'
)

#
# Common compile arguments
#
common_cpp_args = [
  '-Wall',
  #'-Wextra',
  #'-Werror=old-style-cast',
  #'-Wshadow',
  #'-Wmaybe-uninitialized',
  #'-Wvla',
  #'-Wfloat-equal',
  #'-Wlogical-op',
  #'-Wdouble-promotion',
  #'-Wformat-security'
]

#
# Optional GCC warnings
#
if cpp.get_id() == 'gcc'
  gcc_ver = cpp.version().split('.')

  gcc_major = gcc_ver[0].to_int()
  gcc_minor = 0

  if gcc_ver.length() > 1
    gcc_minor = gcc_ver[1].to_int()
  endif

  if gcc_major > 5 or (gcc_major == 5 and gcc_minor >= 5)
    common_cpp_args += ['-Wlogical-not-parentheses']
  endif

  if gcc_major > 6 or (gcc_major == 6 and gcc_minor >= 5)
    common_cpp_args += [
      '-Wnull-dereference',
      '-Wduplicated-cond',
      '-Wshift-overflow=2'
    ]
  endif
endif

#
# Project defines
#
project_defines = [
  'SEACHEST',
  'DISABLE_NVME_PASSTHROUGH',
  'INCLUDE_FARM_LOG',
  'INCLUDE_ERROR_LOG',
  'INCLUDE_DEVICE_STATISTICS_LOG',
  'INCLUDE_EXT_COMPREHENSIVE_LOG',
  'INCLUDE_COMMON_EXT_DST_LOG',
  'INCLUDE_POWER_CONDITION_LOG',
  'INCLUDE_IDENTIFY_LOG',
  'INCLUDE_IDENTIFY_DEVICE_DATA_LOG',
  'INCLUDE_SCT_TEMP_LOG',
  'INCLUDE_NCQ_CMD_ERROR_LOG',
  'INCLUDE_SCSI_LOG_PAGES'
]

#
# FARM-only option
#
farm_option = get_option('farm_only')
if farm_option
  project_defines += ['BUILD_FARM_ONLY']
endif

#
# Debug option
#
if get_option('buildtype').startswith('debug')
  project_defines += ['_DEBUG']
endif

#
# Absolute paths
#
project_root = meson.project_source_root()

libjson_dir = project_root / 'libjson'
parser_lib_dir = project_root / 'opensea-parser' / 'Make' / 'gcc' / 'lib'
common_lib_dir = project_root / 'opensea-common' / 'Make' / 'gcc' / 'lib'

#
# External static libraries
#
libjson_dir = meson.project_source_root() /'libjson' / 'build'
libjson_dep = cpp.find_library(
  'libjson',
  dirs : libjson_dir,
  required : true,
  static : true
)
opensea_common_dir = meson.project_source_root() /'opensea-common'/ 'build'

opensea_common_dep = cpp.find_library(
  'libopensea-common',
  dirs : opensea_common_dir,
  required : true,
  static : true
)

opensea_parser_dir = meson.project_source_root() /'opensea-parser'/ 'build'

opensea_parser_dep = cpp.find_library(
  'libopensea_parser',
  dirs : opensea_parser_dir,
  required : true,
  static : true
)

link_deps = [
  libjson_dep,
  opensea_common_dep,
  opensea_parser_dep
]

#
# Linux realtime library
#
if host_os != 'darwin'
  rt_lib = cpp.find_library('rt', required : false)
  if rt_lib.found()
    link_deps += rt_lib
  endif
endif

#
# Output name
#
output_name = 'openSeaChest_LogParser_' + arch_name

if farm_option
  output_name = 'openSeaChest_LogParser_FARM_' + arch_name
endif

if get_option('buildtype').startswith('debug')
  output_name += '_dbg'
endif
#
# Convert defines into compiler arguments
#
define_args = []

foreach d : project_defines
  define_args += '-D' + d
endforeach

#
# Main executable
#
executable(
  output_name,
  sources,
  include_directories : inc_dirs,
  cpp_args : common_cpp_args + define_args,
  dependencies : link_deps,
  install : false
)
#meson setup build-release --buildtype=release
#meson compile -C build-release