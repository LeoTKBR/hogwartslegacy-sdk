#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x68
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_SpawnActor : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        TSubclassOf<AActor> SpawnActorClass{}; // 0x68
        TSoftClassPtr<AActor> SpawnActorSoft{}; // 0x70
        bool bAttached{}; // 0x98
        uint8 padding_1[0x3]{}; // 0x99
        float LifeSpan{}; // 0x9C
        bool bDestroyActorOnDeactivate{}; // 0xA0
        uint8 padding_2[0x3]{}; // 0xA1
        FName HermesMesageOnDeactivate{}; // 0xA4
        uint8 padding_3[0x4]{}; // 0xAC

        // Functions.
    };


}
