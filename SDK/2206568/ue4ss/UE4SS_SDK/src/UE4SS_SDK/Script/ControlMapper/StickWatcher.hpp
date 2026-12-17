#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/BaseWatcher.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x110
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UStickWatcher : public WSDK::UBaseWatcher
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x110

        // Functions.
        void StickY(float AxisVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.StickWatcher:StickY", 4)
            UE_COPY_PROPERTY_CUSTOM(AxisVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StickX(float AxisVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.StickWatcher:StickX", 4)
            UE_COPY_PROPERTY_CUSTOM(AxisVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector2D GetInputAxes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.StickWatcher:GetInputAxes", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        void ActionStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.StickWatcher:ActionStop", 0)
            UE_CALL_FUNCTION()
        }
        void ActionStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.StickWatcher:ActionStart", 0)
            UE_CALL_FUNCTION()
        }
        void ActionCancel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.StickWatcher:ActionCancel", 0)
            UE_CALL_FUNCTION()
        }
    };


}
