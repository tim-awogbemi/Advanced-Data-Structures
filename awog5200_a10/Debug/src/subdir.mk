################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/algorithm.c \
../src/algorithm_main.c \
../src/edgelist.c \
../src/graph.c \
../src/heap.c 

C_DEPS += \
./src/algorithm.d \
./src/algorithm_main.d \
./src/edgelist.d \
./src/graph.d \
./src/heap.d 

OBJS += \
./src/algorithm.o \
./src/algorithm_main.o \
./src/edgelist.o \
./src/graph.o \
./src/heap.o 


# Each subdirectory must supply rules for building sources it contributes
src/%.o: ../src/%.c src/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: GCC C Compiler'
	gcc -O0 -g3 -Wall -c -fmessage-length=0 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-src

clean-src:
	-$(RM) ./src/algorithm.d ./src/algorithm.o ./src/algorithm_main.d ./src/algorithm_main.o ./src/edgelist.d ./src/edgelist.o ./src/graph.d ./src/graph.o ./src/heap.d ./src/heap.o

.PHONY: clean-src

