#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EObjectTypeQuery.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/ConsumablePotionItemTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AMunitionType_Base;

    // Super Size: 0x488
    // Size: 0x4D8 (unaligned: 0x4D8, alignment: 0x8)
    class RC_UE4SS_SDK_API AEdurusPotionItemTool : public WSDK::AConsumablePotionItemTool
    {
    public:
        // Properties.
        FGameplayTag m_EdurusRockEffectAbilityTag{}; // 0x488
        FName m_RelativeSpawnBoneName{}; // 0x490
        float m_MinRockDamage{}; // 0x498
        float m_MaxRockDamage{}; // 0x49C
        float m_EnemySeekRadius{}; // 0x4A0
        uint8 padding_1[0x4]{}; // 0x4A4
        TArray<TEnumAsByte<EObjectTypeQuery>> ObjectTypes{}; // 0x4A8
        float m_MinDistFromOwner{}; // 0x4B8
        float m_MaxDistFromOwner{}; // 0x4BC
        float m_MinRockLaunchTime{}; // 0x4C0
        float m_MaxRockLaunchTime{}; // 0x4C4
        int32 m_MinNumRocks{}; // 0x4C8
        int32 m_MaxNumRocks{}; // 0x4CC
        TSubclassOf<AMunitionType_Base> m_RockMunition{}; // 0x4D0

        // Functions.
    };


}
