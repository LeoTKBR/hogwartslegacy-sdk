#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/ELinkType.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcFlags.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ALinkActor : public WSDK::AActor
    {
    public:
        // Properties.
        ELinkType LinkType{}; // 0x248
        uint8 padding_1[0x3]{}; // 0x249
        int32 NavLayers{}; // 0x24C
        FOdcFlags ForwardLinkUsageFlags{}; // 0x250
        FOdcFlags BackwardLinkUsageFlags{}; // 0x254
        bool Bidirectional{}; // 0x258
        uint8 padding_2[0x3]{}; // 0x259
        float Cost{}; // 0x25C
        float MustUseDist{}; // 0x260
        int32 MaxSimultaneous{}; // 0x264
        float DelayBeforeNextUser{}; // 0x268
        uint8 padding_3[0xC]{}; // 0x26C
        FVector LinkStartPos{}; // 0x278
        FVector LinkEndPos{}; // 0x284
        uint8 padding_4[0x40]{}; // 0x290

        // Functions.
    };


}
