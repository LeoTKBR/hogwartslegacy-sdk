#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UInteractionArchitectAsset;
    class UMultiFX2_Base;

    // Super Size: 0x870
    // Size: 0xA30 (unaligned: 0xA30, alignment: 0x8)
    class RC_UE4SS_SDK_API ATransformationOverlandSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        float SpawnDelay{}; // 0x870
        int32 SpawnUpdateCount{}; // 0x874
        float StartEffectDelay{}; // 0x878
        float HideDelay{}; // 0x87C
        float RestoreDelay{}; // 0x880
        float SpawnHeightAdj{}; // 0x884
        FVector SpawnAngularVelocity{}; // 0x888
        FVector CharacterSpawnAngularVelocity{}; // 0x894
        FVector PlayerSpawnAngularVelocity{}; // 0x8A0
        FVector SpawnLinearVelocity{}; // 0x8AC
        FVector CharacterSpawnLinearVelocity{}; // 0x8B8
        FVector RestoreAngularVelocity{}; // 0x8C4
        FVector CharacterRestoreAngularVelocity{}; // 0x8D0
        FVector PlayerRestoreAngularVelocity{}; // 0x8DC
        FVector RestoreLinearVelocity{}; // 0x8E8
        FVector CharacterRestoreLinearVelocity{}; // 0x8F4
        bool SpawnFacingCaster{}; // 0x900
        uint8 padding_1[0x7]{}; // 0x901
        TArray<UMultiFX2_Base*> HideFX2{}; // 0x908
        TArray<UMultiFX2_Base*> SpawnFX2{}; // 0x918
        TArray<UMultiFX2_Base*> UnspawnFX2{}; // 0x928
        TArray<UMultiFX2_Base*> RestoreFX2{}; // 0x938
        FGameplayTagContainer RestoreMunitionTagContainer{}; // 0x948
        UInteractionArchitectAsset* RestoreMunitionDataAsset{}; // 0x968
        uint8 padding_2[0xC0]{}; // 0x970

        // Functions.
    };


}
