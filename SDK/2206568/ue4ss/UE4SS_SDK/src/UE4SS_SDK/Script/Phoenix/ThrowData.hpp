#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class ASpellTool;
    class UInteractionArchitectAsset;
    class UObjectStateInfo;
    class UPrimitiveComponent;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API UThrowData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UWorld* World{}; // 0x28
        AActor* Owner{}; // 0x30
        AActor* Instigator{}; // 0x38
        AActor* ThrownActor{}; // 0x40
        UPrimitiveComponent* Component{}; // 0x48
        ASpellTool* SpellTool{}; // 0x50
        uint8 padding_1[0x78]{}; // 0x58
        UObjectStateInfo* ObjectStateInfo{}; // 0xD0
        uint8 padding_2[0x8]{}; // 0xD8
        TArray<AActor*> IgnoreObjectArray{}; // 0xE0
        uint8 padding_3[0x40]{}; // 0xF0
        TArray<UInteractionArchitectAsset*> MunitionDataAssets{}; // 0x130
        uint8 padding_4[0x18]{}; // 0x140
        AActor* TargetActor{}; // 0x158

        // Functions.
    };


}
