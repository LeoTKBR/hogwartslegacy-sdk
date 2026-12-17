#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UAblAbilityComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayAnimationTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnAnimationPlayedDelegate{}; // 0x28
        TArray<TWeakObjectPtr<UAblAbilityComponent>> AbilityComponents{}; // 0x38
        TArray<TWeakObjectPtr<USkeletalMeshComponent>> SingleNodeSkeletalComponents{}; // 0x48
        float EndTimeAdjust{}; // 0x58
        uint8 padding_1[0x7C]{}; // 0x5C

        // Functions.
    };


}
