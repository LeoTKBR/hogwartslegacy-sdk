#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EParticleEventType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UParticleModuleEventSendToGame;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FParticleEvent_GenerateInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FParticleEvent_GenerateInfo& operator=(const FParticleEvent_GenerateInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EParticleEventType> Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 Frequency{}; // 0x4
        int32 ParticleFrequency{}; // 0x8
        uint8 FirstTimeOnly : 1{}; // 0xC (0x1)
        uint8 LastTimeOnly : 1{}; // 0xC (0x2)
        uint8 UseReflectedImpactVector : 1{}; // 0xC (0x4)
        uint8 bUseOrbitOffset : 1{}; // 0xC (0x8)
        uint8 padding_2 : 1{}; // 0xC (0x10)
        uint8 padding_3 : 1{}; // 0xC (0x20)
        uint8 padding_4 : 1{}; // 0xC (0x40)
        uint8 padding_5 : 1{}; // 0xC (0x80)
        uint8 padding_6[0x3]{}; // 0xD
        FName CustomName{}; // 0x10
        TArray<UParticleModuleEventSendToGame*> ParticleModuleEventsToSendToGame{}; // 0x18

        // Functions.
    };


}
