#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BPComponentClassOverride.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintCore.hpp>
#include <UE4SS_SDK/Script/Engine/EBlueprintType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UActorComponent;
    class UInheritableComponentHandler;
    class UObject;
    class USimpleConstructionScript;
    class UTimelineTemplate;

    // Super Size: 0x50
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlueprint : public WSDK::UBlueprintCore
    {
    public:
        // Properties.
        UClass* ParentClass{}; // 0x50
        TEnumAsByte<EBlueprintType> BlueprintType{}; // 0x58
        uint8 bRecompileOnLoad : 1{}; // 0x59 (0x1)
        uint8 bHasBeenRegenerated : 1{}; // 0x59 (0x2)
        uint8 bIsRegeneratingOnLoad : 1{}; // 0x59 (0x4)
        uint8 padding_1 : 1{}; // 0x59 (0x8)
        uint8 padding_2 : 1{}; // 0x59 (0x10)
        uint8 padding_3 : 1{}; // 0x59 (0x20)
        uint8 padding_4 : 1{}; // 0x59 (0x40)
        uint8 padding_5 : 1{}; // 0x59 (0x80)
        uint8 padding_6[0x2]{}; // 0x5A
        int32 BlueprintSystemVersion{}; // 0x5C
        USimpleConstructionScript* SimpleConstructionScript{}; // 0x60
        TArray<UActorComponent*> ComponentTemplates{}; // 0x68
        TArray<UTimelineTemplate*> Timelines{}; // 0x78
        TArray<FBPComponentClassOverride> ComponentClassOverrides{}; // 0x88
        UInheritableComponentHandler* InheritableComponentHandler{}; // 0x98

        // Functions.
    };


}
