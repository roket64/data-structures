cmake_minimum_required(VERSION 3.15.0)
project(data-structures VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# ---------------------------------------------------------------------------
# add_chapter(<chapter>)
#
# 챕터 디렉토리의 CMakeLists.txt 에서 한 줄로 호출하는 헬퍼.
#   예) ch1/CMakeLists.txt  ->  add_chapter(ch1)
#
# 디렉토리 구조:
#   ch{N}/
#     CMakeLists.txt   add_chapter(ch{N}) 한 줄
#     {N}.hpp          N장 연습문제 구현 전부 (챕터당 헤더 하나)
#     solve.cpp        {N}.hpp 를 include 해서 테스트하는 main
#
# 하는 일:
#   1. ch{N}/solve.cpp 로 실행 파일 하나를 만든다.
#      - 타깃 이름: ch{N}_solve   (예: ch1_solve)
#        챕터마다 이름이 달라야 하므로 챕터 이름을 접두사로 붙인다.
#      - 출력 위치: <빌드 디렉토리>/ch{N}/
#        exe 가 챕터별 폴더로 모여서 찾기 쉽다.
#   2. include 경로를 두 개 잡아준다. 그래서 solve.cpp 에서 아래 두 형태가 모두 된다.
#      - 챕터 디렉토리(CMAKE_CURRENT_SOURCE_DIR)  ->  #include "1.hpp"
#      - 프로젝트 루트(PROJECT_SOURCE_DIR)         ->  #include "ch1/1.hpp"
#
# ---------------------------------------------------------------------------
function(add_chapter chapter)
    set(target ${chapter}_solve)

    add_executable(${target} ${CMAKE_CURRENT_SOURCE_DIR}/solve.cpp)

    target_include_directories(${target} PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}   # "1.hpp"
        ${PROJECT_SOURCE_DIR}         # "ch1/1.hpp"
    )

    set_target_properties(${target} PROPERTIES
        RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/${chapter})
endfunction()

add_executable(main main.cpp)

add_subdirectory(ch1)
