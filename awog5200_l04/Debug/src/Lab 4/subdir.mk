################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/Lab\ 4/Lab04.c 

C_DEPS += \
./src/Lab\ 4/Lab04.d 

OBJS += \
./src/Lab\ 4/Lab04.o 


# Each subdirectory must supply rules for building sources it contributes
src/Lab\ 4/Lab04.o: ../src/Lab\ 4/Lab04.c src/Lab\ 4/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: GCC C Compiler'
	gcc -O0 -g3 -Wall -c -fmessage-length=0 -MMD -MP -MF"src/Lab 4/Lab04.d" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-src-2f-Lab-20-4

clean-src-2f-Lab-20-4:
	-$(RM) ./src/Lab\ 4/Lab04.d ./src/Lab\ 4/Lab04.o

.PHONY: clean-src-2f-Lab-20-4

