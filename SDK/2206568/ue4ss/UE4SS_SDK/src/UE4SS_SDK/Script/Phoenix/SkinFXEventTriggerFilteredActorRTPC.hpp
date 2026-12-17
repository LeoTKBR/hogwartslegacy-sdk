#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SkinFXEventTriggerFilteredWithDistance.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXEventTriggerFilteredActorRTPC : public WSDK::USkinFXEventTriggerFilteredWithDistance
    {
    public:
        // Properties.
        FName RTPC{}; // 0x38
        float Value{}; // 0x40
        int32 InterpolationTime{}; // 0x44
        bool bUseRTPCCache{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
