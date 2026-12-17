#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;

    // Super Size: 0x870
    // Size: 0x8C0 (unaligned: 0x8C0, alignment: 0x8)
    class RC_UE4SS_SDK_API AExpelliarmusSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        float ScaleDisarmForce{}; // 0x870
        FGameplayTag SpecialDisarmTag{}; // 0x874
        float TalentProjectileDistance{}; // 0x87C
        float TalentProjectileIgnoreNearDistance{}; // 0x880
        float TalentProjectileDelay{}; // 0x884
        float TalentProjectileDamage{}; // 0x888
        int32 TalentProjectileTargetHalfAngleXY{}; // 0x88C
        TSubclassOf<AMunitionType_Base> TalentProjectileMunition{}; // 0x890
        uint8 padding_1[0x28]{}; // 0x898

        // Functions.
    };


}
