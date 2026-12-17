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
    class UFXAutoTriggerPrerequisiteBase;

    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerGroupDefinitionAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FName Group{}; // 0x30
        TArray<UFXAutoTriggerPrerequisiteBase*> GroupPrerequisites{}; // 0x38
        TArray<UFXAutoTriggerDefinitionAsset*> Definitions{}; // 0x48
        bool bRunWithGlobalActors{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59
        TMap<FName, UFXAutoTriggerDefinitionAsset*> GroupNames{}; // 0x60

        // Functions.
    };


}
