#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryRunToType.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackSpecificData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_MobilityData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x1
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_RunToData : public WSDK::FEnemy_AttackSpecificData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FEnemy_RunToData& operator=(const FEnemy_RunToData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x3]{}; // 0x1
        float RunToRangeMin{}; // 0x4
        float RunToRangeMax{}; // 0x8
        float RunMinDist{}; // 0xC
        float DistTolerance{}; // 0x10
        float Timeout{}; // 0x14
        float AbortDist{}; // 0x18
        uint8 padding_2[0x4]{}; // 0x1C
        TSubclassOf<UAblAbility> PreMoveStartAbility{}; // 0x20
        TArray<FNPC_MobilityData> MobilityData{}; // 0x28
        EEnemy_ParryRunToType ParryRunToType{}; // 0x38
        uint8 padding_3[0x3]{}; // 0x39
        float ParryRunToSpeedEstimate{}; // 0x3C
        bool ParryRunToUseVelocityInAttackTimeOfImpact{}; // 0x40
        uint8 padding_4[0x7]{}; // 0x41

        // Functions.
    };


}
