#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimMaskAsset;
    class UFloatProvider;

    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConversationExplicitLayeredAnimation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FConversationExplicitLayeredAnimation& operator=(const FConversationExplicitLayeredAnimation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FString DisplayName{}; // 0x8
        FString Description{}; // 0x18
        FGameplayTagContainer Tags{}; // 0x28
        FAnimationRequestLayerReference Layer{}; // 0x48
        UAnimMaskAsset* Mask{}; // 0x50
        float BlendWeight{}; // 0x58
        float BlendWeightVariability{}; // 0x5C
        UFloatProvider* ComputedBlendWeight{}; // 0x60
        float BlendTime{}; // 0x68
        float BlendTimeVariability{}; // 0x6C
        bool Blocking{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71

        // Functions.
    };


}
