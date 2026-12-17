#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/KeyBind.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x3A8 (unaligned: 0x3A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayerInput : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xF8]{}; // 0x28
        TArray<FKeyBind> DebugExecBindings{}; // 0x120
        uint8 padding_2[0x30]{}; // 0x130
        TArray<FName> InvertedAxis{}; // 0x160
        uint8 padding_3[0x238]{}; // 0x170

        // Functions.
        void SetMouseSensitivity(float Sensitivity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerInput:SetMouseSensitivity", 4)
            UE_COPY_PROPERTY_CUSTOM(Sensitivity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBind(FName BindName, FString& Command)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerInput:SetBind", 24)
            UE_COPY_PROPERTY_CUSTOM(BindName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Command, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void InvertAxisKey(FKey AxisKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerInput:InvertAxisKey", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, AxisKey.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InvertAxis(FName AxisName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerInput:InvertAxis", 8)
            UE_COPY_PROPERTY_CUSTOM(AxisName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearSmoothing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PlayerInput:ClearSmoothing", 0)
            UE_CALL_FUNCTION()
        }
    };


}
