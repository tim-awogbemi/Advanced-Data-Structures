################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/main_int.c \
../src/max_heap_int.c 

C_DEPS += \
./src/main_int.d \
./src/max_heap_int.d 

OBJS += \
./src/main_int.o \
./src/max_heap_int.o 


# Each subdirectory must supply rules for building sources it contributes
src/%.o: ../src/%.c src/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: GCC C Compiler'
	gcc -O0 -g3 -Wall -c -fmessage-length=0 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-src

clean-src:
	-$(RM) ./src/main_int.d ./src/main_int.o ./src/max_heap_int.d ./src/max_heap_int.o

.PHONY: clean-src

