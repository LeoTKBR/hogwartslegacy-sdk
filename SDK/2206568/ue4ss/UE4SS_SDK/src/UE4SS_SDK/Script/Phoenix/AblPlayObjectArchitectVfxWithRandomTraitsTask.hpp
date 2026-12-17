#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/AblPlayObjectArchitectVfxTaskBase.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayObjectArchitectVfxWithRandomTraitsTask : public WSDK::UAblPlayObjectArchitectVfxTaskBase
    {
    public:
        // Properties.
        FVector LocationMin{}; // 0xC8
        FVector LocationMax{}; // 0xD4
        FRotator RotationMin{}; // 0xE0
        FRotator RotationMax{}; // 0xEC
        FVector ScaleMin{}; // 0xF8
        FVector ScaleMax{}; // 0x104
        float LifeSpanMin{}; // 0x110
        float LifeSpanMax{}; // 0x114
        float FadeInTimeMin{}; // 0x118
        float FadeInTimeMax{}; // 0x11C
        float FadeOutTimeMin{}; // 0x120
        float FadeOutTimeMax{}; // 0x124
        FVector DecalSizeMin{}; // 0x128
        FVector DecalSizeMax{}; // 0x134

        // Functions.
    };


}
