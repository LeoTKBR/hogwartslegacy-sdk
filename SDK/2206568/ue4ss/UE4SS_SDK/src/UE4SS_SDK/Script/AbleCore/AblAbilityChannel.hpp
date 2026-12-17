#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTaskResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAblAbilityContext;
    class UAblAbilityInstance;
    class UAblBoneBlendWeightAsset;

    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAblAbilityChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FAblAbilityChannel& operator=(const FAblAbilityChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x14]{}; // 0x0
        int32 Priority{}; // 0x14
        bool bIsAdditive{}; // 0x18
        uint8 padding_2[0x7]{}; // 0x19
        UAblBoneBlendWeightAsset* BoneBlendWeightAsset{}; // 0x20
        UAblAbilityInstance* ActiveAbilityInstance{}; // 0x28
        TArray<UAblAbilityInstance*> PassiveAbilityInstances{}; // 0x30
        TArray<UAblAbilityContext*> PendingContext{}; // 0x40
        TArray<TEnumAsByte<EAblAbilityTaskResult>> PendingResult{}; // 0x50
        TArray<UAblAbilityContext*> AsyncContexts{}; // 0x60
        TArray<UAblAbilityInstance*> FadingAbilities{}; // 0x70
        uint8 padding_3[0x8]{}; // 0x80

        // Functions.
    };


}
