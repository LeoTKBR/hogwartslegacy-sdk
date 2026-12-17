#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackApparateMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackSpecificData.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x1
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_ApparateToData : public WSDK::FEnemy_AttackSpecificData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FEnemy_ApparateToData& operator=(const FEnemy_ApparateToData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x7]{}; // 0x1
        TSubclassOf<UAblAbility> ApparateAbilityPtr{}; // 0x8
        EEnemy_AttackApparateMode ApparateMode{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11
        float RangeMin{}; // 0x14
        float RangeMax{}; // 0x18
        float DistTolerance{}; // 0x1C
        float TravelSpeed{}; // 0x20
        float OffsetZDist{}; // 0x24

        // Functions.
    };


}
