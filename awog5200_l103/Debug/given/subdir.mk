################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../given/awog5200_l10.c 

C_DEPS += \
./given/awog5200_l10.d 

OBJS += \
./given/awog5200_l10.o 


# Each subdirectory must supply rules for building sources it contributes
given/%.o: ../given/%.c given/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: GCC C Compiler'
	gcc -O0 -g3 -Wall -c -fmessage-length=0 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


clean: clean-given

clean-given:
	-$(RM) ./given/awog5200_l10.d ./given/awog5200_l10.o

.PHONY: clean-given

