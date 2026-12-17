#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UFXAutoTriggerDefinitionAsset;
    class UFXAutoTriggerGroupDefinitionAsset;
    class UFXAutoTriggerPrerequisiteBase;

    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerGlobalDefinitionAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<UFXAutoTriggerDefinitionAsset*> GlobalDefinitions{}; // 0x30
        TArray<UFXAutoTriggerGroupDefinitionAsset*> GroupDefinitions{}; // 0x40
        TArray<UFXAutoTriggerPrerequisiteBase*> GlobalPrerequisites{}; // 0x50
        TMap<FName, UFXAutoTriggerDefinitionAsset*> GlobalNames{}; // 0x60

        // Functions.
    };


}
