#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionResponse.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x1)
    struct RC_UE4SS_SDK_API FCollisionResponseContainer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FCollisionResponseContainer& operator=(const FCollisionResponseContainer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<ECollisionResponse> WorldStatic{}; // 0x0
        TEnumAsByte<ECollisionResponse> WorldDynamic{}; // 0x1
        TEnumAsByte<ECollisionResponse> Pawn{}; // 0x2
        TEnumAsByte<ECollisionResponse> Visibility{}; // 0x3
        TEnumAsByte<ECollisionResponse> Camera{}; // 0x4
        TEnumAsByte<ECollisionResponse> PhysicsBody{}; // 0x5
        TEnumAsByte<ECollisionResponse> Vehicle{}; // 0x6
        TEnumAsByte<ECollisionResponse> Destructible{}; // 0x7
        TEnumAsByte<ECollisionResponse> EngineTraceChannel1{}; // 0x8
        TEnumAsByte<ECollisionResponse> EngineTraceChannel2{}; // 0x9
        TEnumAsByte<ECollisionResponse> EngineTraceChannel3{}; // 0xA
        TEnumAsByte<ECollisionResponse> EngineTraceChannel4{}; // 0xB
        TEnumAsByte<ECollisionResponse> EngineTraceChannel5{}; // 0xC
        TEnumAsByte<ECollisionResponse> EngineTraceChannel6{}; // 0xD
        TEnumAsByte<ECollisionResponse> GameTraceChannel1{}; // 0xE
        TEnumAsByte<ECollisionResponse> GameTraceChannel2{}; // 0xF
        TEnumAsByte<ECollisionResponse> GameTraceChannel3{}; // 0x10
        TEnumAsByte<ECollisionResponse> GameTraceChannel4{}; // 0x11
        TEnumAsByte<ECollisionResponse> GameTraceChannel5{}; // 0x12
        TEnumAsByte<ECollisionResponse> GameTraceChannel6{}; // 0x13
        TEnumAsByte<ECollisionResponse> GameTraceChannel7{}; // 0x14
        TEnumAsByte<ECollisionResponse> GameTraceChannel8{}; // 0x15
        TEnumAsByte<ECollisionResponse> GameTraceChannel9{}; // 0x16
        TEnumAsByte<ECollisionResponse> GameTraceChannel10{}; // 0x17
        TEnumAsByte<ECollisionResponse> GameTraceChannel11{}; // 0x18
        TEnumAsByte<ECollisionResponse> GameTraceChannel12{}; // 0x19
        TEnumAsByte<ECollisionResponse> GameTraceChannel13{}; // 0x1A
        TEnumAsByte<ECollisionResponse> GameTraceChannel14{}; // 0x1B
        TEnumAsByte<ECollisionResponse> GameTraceChannel15{}; // 0x1C
        TEnumAsByte<ECollisionResponse> GameTraceChannel16{}; // 0x1D
        TEnumAsByte<ECollisionResponse> GameTraceChannel17{}; // 0x1E
        TEnumAsByte<ECollisionResponse> GameTraceChannel18{}; // 0x1F

        // Functions.
    };


}
