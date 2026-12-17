#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureImpactSize.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_CreatureAudioBase : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FGameplayTagContainer LookupTags{}; // 0x38
        FName SpawnBaseName{}; // 0x58
        FName SocketName{}; // 0x60
        ECreatureImpactSize ImpactSize{}; // 0x68
        float KickupDirection{}; // 0x6C
        float KickupRotation{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74

        // Functions.
    };


}
