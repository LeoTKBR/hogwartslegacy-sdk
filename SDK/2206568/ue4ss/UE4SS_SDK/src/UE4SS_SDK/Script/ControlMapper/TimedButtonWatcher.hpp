#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlMapper/ButtonWatcher.hpp>

namespace WSDK
{
    // Super Size: 0x158
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimedButtonWatcher : public WSDK::UButtonWatcher
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x158

        // Functions.
        void SetChargeTime(float InChargeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.TimedButtonWatcher:SetChargeTime", 4)
            UE_COPY_PROPERTY_CUSTOM(InChargeTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        float RestoreChargeTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.TimedButtonWatcher:RestoreChargeTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void ActionStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlMapper.TimedButtonWatcher:ActionStop", 0)
            UE_CALL_FUNCTION()
        }
    };


}
