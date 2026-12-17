#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AISenseConfig_NPC.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerceptionPointEvaluateSource.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_DisillusionmentScale.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_FOV.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_LOS.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_Remember.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_TargetSense_TAS.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APerceptionPointArea;
    class UAISense_EnemyAITarget;
    class UEnemy_TargetSenseAsset;

    // Super Size: 0x60
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UAISenseConfig_EnemyAITarget : public WSDK::UAISenseConfig_NPC
    {
    public:
        // Properties.
        TSubclassOf<UAISense_EnemyAITarget> Implementation{}; // 0x60
        EPerceptionPointEvaluateSource EvaluateSource{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        TArray<FString> ExcludeTagList{}; // 0x70
        TArray<APerceptionPointArea*> ForceTargetVolumeList{}; // 0x80
        TArray<APerceptionPointArea*> ForceTargetExcludeVolumeList{}; // 0x90
        bool bOverrideDistanceRequirement{}; // 0xA0
        uint8 padding_2[0x7]{}; // 0xA1
        TArray<APerceptionPointArea*> PerceiveVolumeList{}; // 0xA8
        float PerceiveRadius{}; // 0xB8
        float LoseRadius{}; // 0xBC
        float HeightDifference{}; // 0xC0
        float EvaluateInterval{}; // 0xC4
        UEnemy_TargetSenseAsset* TargetSenseAsset{}; // 0xC8
        UEnemy_TargetSenseAsset* NPCTargetSenseAsset{}; // 0xD0
        UEnemy_TargetSenseAsset* NonCombatSenseAsset{}; // 0xD8
        FEnemy_TargetSense_LOS LOS{}; // 0xE0
        FEnemy_TargetSense_FOV FieldOfView{}; // 0xFC
        FEnemy_TargetSense_Remember Remember{}; // 0x2B8
        FEnemy_TargetSense_TAS TAS{}; // 0x2C8
        FEnemy_TargetSense_DisillusionmentScale DisillusionmentScale{}; // 0x2F0
        uint8 padding_3[0x4]{}; // 0x2F4
        TArray<APerceptionPointArea*> TeamateShareVolumeList{}; // 0x2F8
        uint8 padding_4[0x20]{}; // 0x308

        // Functions.
    };


}
