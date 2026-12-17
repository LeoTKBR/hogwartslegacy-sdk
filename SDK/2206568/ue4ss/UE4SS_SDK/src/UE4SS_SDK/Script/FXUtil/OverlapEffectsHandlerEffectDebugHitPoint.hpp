#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/FXUtil/EOverlapEffectsHitPoint.hpp>
#include <UE4SS_SDK/Script/FXUtil/OverlapEffectsHandlerEffect.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlapEffectsHandlerEffectDebugHitPoint : public WSDK::UOverlapEffectsHandlerEffect
    {
    public:
        // Properties.
        EOverlapEffectsHitPoint HitPoint{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float SphereRadius{}; // 0x2C
        FColor SphereColor{}; // 0x30
        int32 SphereSegments{}; // 0x34
        float SphereThickness{}; // 0x38
        float DurationSeconds{}; // 0x3C
        bool bEnabled{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41

        // Functions.
    };


}
