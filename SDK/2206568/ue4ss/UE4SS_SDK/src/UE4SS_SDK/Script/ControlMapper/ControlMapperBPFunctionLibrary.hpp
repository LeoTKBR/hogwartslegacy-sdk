#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UInputComponent;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UControlMapperBPFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static float GetInputAxisValue(AActor* InputComponentOwner, FName InputAxisName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ControlMapperBPFunctionLibrary:GetInputAxisValue", 20)
            UE_SET_STATIC_SELF("/Script/ControlMapper.Default__ControlMapperBPFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InputComponentOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputAxisName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static void EnableCustomInput(UObject* InputReceiver, UInputComponent* InputComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ControlMapperBPFunctionLibrary:EnableCustomInput", 16)
            UE_SET_STATIC_SELF("/Script/ControlMapper.Default__ControlMapperBPFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InputReceiver, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputComponent, UInputComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DisableCustomInput(UObject* InputReceiver, UInputComponent* InputComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.ControlMapperBPFunctionLibrary:DisableCustomInput", 16)
            UE_SET_STATIC_SELF("/Script/ControlMapper.Default__ControlMapperBPFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InputReceiver, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputComponent, UInputComponent*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
