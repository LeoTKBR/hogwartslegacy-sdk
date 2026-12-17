#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationClip_TagLookup.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationMatchFlags.hpp>
#include <UE4SS_SDK/Script/Phoenix/AnimationTypeToFetch.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationClip_TagLookupAndMatchTransform : public WSDK::UAnimationClip_TagLookup
    {
    public:
        // Properties.
        UTransformProvider* TransformToMatchProvider{}; // 0x70
        UTransformProvider* AnchorTransformProvider{}; // 0x78
        TEnumAsByte<AnimationMatchFlags> AnimationMatchFlag{}; // 0x80
        TEnumAsByte<AnimationTypeToFetch> FetchAnims{}; // 0x81
        bool bSearchAnimationArchitect{}; // 0x82
        uint8 padding_1[0x5]{}; // 0x83

        // Functions.
    };


}
