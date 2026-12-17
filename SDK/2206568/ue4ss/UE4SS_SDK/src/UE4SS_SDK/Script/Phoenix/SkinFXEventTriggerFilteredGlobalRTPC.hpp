#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXEventTriggerFiltered.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXEventTriggerFilteredGlobalRTPC : public WSDK::USkinFXEventTriggerFiltered
    {
    public:
        // Properties.
        FName RTPC{}; // 0x30
        float Value{}; // 0x38
        int32 InterpolationTime{}; // 0x3C
        bool bUseRTPCCache{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
