################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/Lab06_main.c \
../src/name_list.c \
../src/utility_library.c 

C_DEPS += \
./src/Lab06_main.d \
./src/name_list.d \
./src/utility_library.d 

OBJS += \
./src/Lab06_main.o \
./src/name_list.o \
./src/utility_library.o 


# Each subdirectory must supply rules for building sources it contributes
src/%.o: ../src/%.c src/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: GCC C Compiler'
	gcc -O0 -g3 -Wall -c -fmessage-length=0 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-src

clean-src:
	-$(RM) ./src/Lab06_main.d ./src/Lab06_main.o ./src/name_list.d ./src/name_list.o ./src/utility_library.d ./src/utility_library.o

.PHONY: clean-src

