#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class APerceptionPoint;
    class UAISenseConfig;
    class UPlayer_FootfallDataAsset;

    // Super Size: 0xD0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayerPerceptionPointComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        int32 Priority{}; // 0xD0
        uint8 padding_1[0x4]{}; // 0xD4
        TArray<UAISenseConfig*> SensesConfigList{}; // 0xD8
        APerceptionPoint* PerceptionPoint{}; // 0xE8
        UPlayer_FootfallDataAsset* FootfallDataAsset{}; // 0xF0
        uint8 padding_2[0x8]{}; // 0xF8

        // Functions.
    };


}
