#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBossStates.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBossFightData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FBossFightData& operator=(const FBossFightData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName BossFightName{}; // 0x0
        EBossStates BossFightState{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        TWeakObjectPtr<AActor> BossCharacterPtr{}; // 0xC
        float StartTime{}; // 0x14
        float EndTime{}; // 0x18
        float ElapsedTime{}; // 0x1C
        bool BossFightStarted{}; // 0x20
        uint8 padding_2[0x3]{}; // 0x21

        // Functions.
    };


}
