#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblReactionAbility;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblReactionComponentConfig : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<TSubclassOf<UAblReactionAbility>> ReactionsToResetDuration{}; // 0x30
        FGameplayTagContainer ResetReactionDurationTags{}; // 0x40
        TSubclassOf<UAblReactionAbility> DefaultFallingAbility{}; // 0x60
        TSubclassOf<UAblReactionAbility> DefaultRagdollAbility{}; // 0x68
        float RecentlyOnFireTime{}; // 0x70
        float InAirDistanceFromGround{}; // 0x74
        bool bDefaultCanReactToAllies{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
    };


}
