################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/avl_linked_simple.c \
../src/main.c 

C_DEPS += \
./src/avl_linked_simple.d \
./src/main.d 

OBJS += \
./src/avl_linked_simple.o \
./src/main.o 


# Each subdirectory must supply rules for building sources it contributes
src/%.o: ../src/%.c src/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: GCC C Compiler'
	gcc -O0 -g3 -Wall -c -fmessage-length=0 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-src

clean-src:
	-$(RM) ./src/avl_linked_simple.d ./src/avl_linked_simple.o ./src/main.d ./src/main.o

.PHONY: clean-src

