#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMunitionType_Base;
    class UMultiFX2_Base;

    // Super Size: 0x870
    // Size: 0x898 (unaligned: 0x898, alignment: 0x8)
    class RC_UE4SS_SDK_API ACrucioSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> DamageFX2{}; // 0x870
        float TalentProjectileDistance{}; // 0x880
        float TalentProjectileIgnoreNearDistance{}; // 0x884
        float TalentProjectileDamage{}; // 0x888
        float TalentProjectileRandomHalfAngle{}; // 0x88C
        TSubclassOf<AMunitionType_Base> TalentProjectileMunition{}; // 0x890

        // Functions.
    };


}
