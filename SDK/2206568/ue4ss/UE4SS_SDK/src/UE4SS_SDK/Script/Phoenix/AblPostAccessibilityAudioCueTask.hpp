#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAccessibilityAudioCueEventType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPostAccessibilityAudioCueTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<EAccessibilityAudioCueEventType> AudioCueEventType{}; // 0x70
        bool bOneShot{}; // 0x71
        uint8 padding_1[0x6]{}; // 0x72

        // Functions.
    };


}
