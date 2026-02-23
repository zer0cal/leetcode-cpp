### If you wish to use extra libraries (math.h for instance),
### add their flags here (-lm in our case) in the "LIBS" variable.

CXX = zig c++
# CXX = c++

###
FLAGS  = -std=c++23
FLAGS += -g
FLAGS += -Wall
FLAGS += -Wextra
FLAGS += -pedantic
FLAGS += -Werror
FLAGS += -Wmissing-declarations
FLAGS += -DUNITY_SUPPORT_64 -DUNITY_OUTPUT_COLOR

SOURCES  = main.cpp
# SOURCES += two_sum.cpp
# SOURCES += add_two_numbers.cpp
# SOURCES += longest_substring_without_repeating_characters.cpp
SOURCES += median_of_two_sorted_arrays.cpp

main: ./*.cpp
	@echo Compiling $@
	@$(CXX) $(FLAGS) $(SOURCES) -o main.exe -lc
	@./main.exe
