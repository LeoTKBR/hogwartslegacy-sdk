#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ELastWandCastState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EPreWandCastState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EWandCastType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWandCastInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FWandCastInfo& operator=(const FWandCastInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EWandCastType::Type> WandCastType{}; // 0x0
        TEnumAsByte<EWandCastType::Type> LastWandCastType{}; // 0x1
        TEnumAsByte<EPreWandCastState::Type> PreWandCastState{}; // 0x2
        TEnumAsByte<EPreWandCastState::Type> AnticipationWandCastState{}; // 0x3
        TEnumAsByte<ELastWandCastState::Type> LastWandCastState{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        float TimeAtLastAttack{}; // 0x8
        float LastDiscreteAngle{}; // 0xC
        int32 LastBaseAttackIndex{}; // 0x10
        int32 AttackCount{}; // 0x14
        bool bMelee{}; // 0x18
        bool bComboFinisher{}; // 0x19
        bool bTransitionAnimation{}; // 0x1A
        uint8 padding_2[0x1]{}; // 0x1B

        // Functions.
    };


}
