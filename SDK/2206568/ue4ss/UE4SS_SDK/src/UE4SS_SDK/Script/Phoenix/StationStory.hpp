#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigStory.hpp>

namespace WSDK
{
    class UAnimationSet_TagLookup;

    // Super Size: 0x138
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UStationStory : public WSDK::USceneRigStory
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x138
        UAnimationSet_TagLookup* AnimationSetProvider{}; // 0x150

        // Functions.
    };


}
