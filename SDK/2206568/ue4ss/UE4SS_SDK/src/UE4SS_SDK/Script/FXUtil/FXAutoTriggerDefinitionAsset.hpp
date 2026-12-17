#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerFXSpawnInfo.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Var.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UFXAutoTriggerConditionBase;
    class UFXAutoTriggerPrerequisiteBase;
    class UFXAutoTriggerRequiredActorsBase;
    class UFXAutoTriggerUpdateBase;

    // Super Size: 0x30
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerDefinitionAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FName Name{}; // 0x30
        UFXAutoTriggerPrerequisiteBase* Prerequisite{}; // 0x38
        UFXAutoTriggerRequiredActorsBase* RequiredActors{}; // 0x40
        UFXAutoTriggerConditionBase* TriggerCondition{}; // 0x48
        TArray<UFXAutoTriggerUpdateBase*> Updates{}; // 0x50
        TArray<FMultiFX2Var> FX{}; // 0x60
        FFXAutoTriggerFXSpawnInfo DefaultSpawnInfo{}; // 0x70
        int32 SleepWhenFinishingImmediately{}; // 0x98
        int32 SleepWhenStartFails{}; // 0x9C

        // Functions.
    };


}
