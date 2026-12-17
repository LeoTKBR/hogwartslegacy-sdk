#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/ELinkType.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcFlags.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    class RC_UE4SS_SDK_API UOdcNavLinkComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        ELinkType LinkType{}; // 0x218
        uint8 padding_1[0x3]{}; // 0x219
        int32 NavLayers{}; // 0x21C
        FOdcFlags ForwardLinkUsageFlags{}; // 0x220
        FOdcFlags BackwardLinkUsageFlags{}; // 0x224
        bool Bidirectional{}; // 0x228
        uint8 padding_2[0x3]{}; // 0x229
        float Cost{}; // 0x22C
        float MustUseDist{}; // 0x230
        int32 MaxSimultaneous{}; // 0x234
        float DelayBeforeNextUser{}; // 0x238
        uint8 padding_3[0x44]{}; // 0x23C

        // Functions.
    };


}
