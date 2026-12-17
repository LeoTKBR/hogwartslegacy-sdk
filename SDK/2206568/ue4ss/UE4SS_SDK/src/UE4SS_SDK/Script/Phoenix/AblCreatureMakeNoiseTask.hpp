#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCreatureMakeNoiseTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FName NoiseEventTag{}; // 0x70
        float Loudness{}; // 0x78
        uint8 padding_1[0x4]{}; // 0x7C

        // Functions.
    };


}
