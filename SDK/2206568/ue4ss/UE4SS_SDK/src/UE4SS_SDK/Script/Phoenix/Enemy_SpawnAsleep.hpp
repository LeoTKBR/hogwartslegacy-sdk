#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_SpawmParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class APerceptionPointArea;

    // Super Size: 0x1
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_SpawnAsleep : public WSDK::FEnemy_SpawmParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FEnemy_SpawnAsleep& operator=(const FEnemy_SpawnAsleep& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<APerceptionPointArea*> WakeupVolumeList{}; // 0x0
        FGameplayTagContainer AATagContainer{}; // 0x10
        float AnimOffset{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
