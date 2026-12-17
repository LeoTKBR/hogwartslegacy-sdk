#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapFXItem.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMapFXChainEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FMapFXChainEntry& operator=(const FMapFXChainEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Name{}; // 0x0
        float Delay{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FMapFXItem FXData{}; // 0x18
        FTimerHandle TimerHandle{}; // 0x58
        FTransform Transform{}; // 0x60
        FVector Scale{}; // 0x90
        uint8 padding_2[0x4]{}; // 0x9C
        FString SFXName{}; // 0xA0
        bool AutoActivate{}; // 0xB0
        bool AutoDestroy{}; // 0xB1
        uint8 padding_3[0x6]{}; // 0xB2
        UNiagaraComponent* NiagaraComponent{}; // 0xB8
        int32 Priority{}; // 0xC0
        uint8 padding_4[0xC]{}; // 0xC4

        // Functions.
    };


}
