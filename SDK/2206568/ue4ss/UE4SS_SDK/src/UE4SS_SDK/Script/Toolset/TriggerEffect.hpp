#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Toolset/TriggerModeEnum.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTriggerEffect : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TriggerModeEnum TriggerMode{}; // 0x28
        bool RightTrigger{}; // 0x29
        bool LeftTrigger{}; // 0x2A
        uint8 WeaponStartPosition{}; // 0x2B
        uint8 WeaponEndPosition{}; // 0x2C
        uint8 WeaponStrength{}; // 0x2D
        uint8 VibrationPosition{}; // 0x2E
        uint8 VibrationFrequency{}; // 0x2F
        uint8 VibrationAmplitude{}; // 0x30
        uint8 FeedbackPosition{}; // 0x31
        uint8 FeedbackStrength{}; // 0x32
        uint8 padding_1[0x15]{}; // 0x33

        // Functions.
        void MarkForUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.TriggerEffect:MarkForUpdate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
