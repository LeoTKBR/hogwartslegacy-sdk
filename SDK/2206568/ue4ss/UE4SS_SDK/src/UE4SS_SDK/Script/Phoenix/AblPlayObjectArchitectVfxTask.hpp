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
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayObjectArchitectVfxTask : public WSDK::UAblPlayObjectArchitectVfxTaskBase
    {
    public:
        // Properties.
        FVector Location{}; // 0xC8
        FRotator Rotation{}; // 0xD4
        FVector Scale{}; // 0xE0
        float LifeSpan{}; // 0xEC
        FVector DecalSize{}; // 0xF0
        float FadeInTime{}; // 0xFC
        float FadeOutTime{}; // 0x100
        uint8 padding_1[0x4]{}; // 0x104

        // Functions.
    };


}
