#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class URPGTriggerEffect_Base;

    // Super Size: 0x40
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_AffectedBySpell : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        FName SpellGroup{}; // 0x40
        FName SpellName{}; // 0x48
        bool TargetIsPlayer{}; // 0x50
        bool TargetIsTeammate{}; // 0x51
        bool TargetIsEnemy{}; // 0x52
        bool TargetIsNeutral{}; // 0x53
        bool InstigatorIsPlayer{}; // 0x54
        bool InstigatorIsCompanion{}; // 0x55
        bool RequiresCursed{}; // 0x56
        bool RequiresAirborne{}; // 0x57
        bool RequiresUnaware{}; // 0x58
        bool RequiresRadiantAura{}; // 0x59
        uint8 padding_1[0x2]{}; // 0x5A
        float FocusAmount{}; // 0x5C
        URPGTriggerEffect_Base* TriggerEffect{}; // 0x60
        bool TriggerEffectOnPlayer{}; // 0x68
        bool TriggerEffectOnInstigator{}; // 0x69
        uint8 padding_2[0x6]{}; // 0x6A
        AActor* Owner{}; // 0x70
        uint8 padding_3[0x10]{}; // 0x78

        // Functions.
    };


}
