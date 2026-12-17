#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/CachedKeyToActionInfo.hpp>
#include <UE4SS_SDK/Script/Engine/EControllerAnalogStick.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UInputComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x70]{}; // 0xD0
        TArray<FCachedKeyToActionInfo> CachedKeyToActionInfo{}; // 0x140
        uint8 padding_2[0x8]{}; // 0x150

        // Functions.
        bool WasControllerKeyJustReleased(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputComponent:WasControllerKeyJustReleased", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool WasControllerKeyJustPressed(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputComponent:WasControllerKeyJustPressed", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool IsControllerKeyDown(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputComponent:IsControllerKeyDown", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void GetTouchState(int32 FingerIndex, float& LocationX, float& LocationY, bool& bIsCurrentlyPressed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputComponent:GetTouchState", 13)
            UE_COPY_PROPERTY_CUSTOM(FingerIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocationX, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(LocationY, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsCurrentlyPressed, bool, 0xC)
        }
        FVector GetControllerVectorKeyState(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputComponent:GetControllerVectorKeyState", 36)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        void GetControllerMouseDelta(float& DeltaX, float& DeltaY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputComponent:GetControllerMouseDelta", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaX, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DeltaY, float, 0x4)
        }
        float GetControllerKeyTimeDown(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputComponent:GetControllerKeyTimeDown", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        void GetControllerAnalogStickState(TEnumAsByte<EControllerAnalogStick::Type> WhichStick, float& StickX, float& StickY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputComponent:GetControllerAnalogStickState", 12)
            UE_COPY_PROPERTY_CUSTOM(WhichStick, TEnumAsByte<EControllerAnalogStick::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StickX, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(StickY, float, 0x8)
        }
        float GetControllerAnalogKeyState(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InputComponent:GetControllerAnalogKeyState", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
    };


}
