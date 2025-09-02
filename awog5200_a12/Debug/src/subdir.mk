################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/awog5200_a04.c \
../src/mystring.c \
../src/myword.c 

C_DEPS += \
./src/awog5200_a04.d \
./src/mystring.d \
./src/myword.d 

OBJS += \
./src/awog5200_a04.o \
./src/mystring.o \
./src/myword.o 


# Each subdirectory must supply rules for building sources it contributes
src/%.o: ../src/%.c src/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: GCC C Compiler'
	gcc -O0 -g3 -Wall -c -fmessage-length=0 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-src

clean-src:
	-$(RM) ./src/awog5200_a04.d ./src/awog5200_a04.o ./src/mystring.d ./src/mystring.o ./src/myword.d ./src/myword.o

.PHONY: clean-src

