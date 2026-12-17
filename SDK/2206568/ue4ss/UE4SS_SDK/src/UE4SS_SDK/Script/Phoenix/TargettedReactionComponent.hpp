#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UTargettedReactionComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        FMulticastScriptDelegate Targetted{}; // 0xD8
        bool EnableDodge{}; // 0xE8
        uint8 padding_2[0x7]{}; // 0xE9
        FGameplayTagContainer SpellsList{}; // 0xF0
        float DodgeDistance{}; // 0x110
        uint8 padding_3[0xC]{}; // 0x114

        // Functions.
    };


}
