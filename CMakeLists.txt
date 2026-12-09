cmake_minimum_required(VERSION 3.20)
project(RayTracing CXX)

set ( EXTERNAL
  src/external/stb_image.h
)

set ( SOURCE_ONE_WEEKEND
  src/InOneWeekend/main.cc
  src/InOneWeekend/vec3.h
  src/InOneWeekend/color.h
  src/InOneWeekend/ray.h
)

add_executable(inOneWeekend      ${SOURCE_ONE_WEEKEND})