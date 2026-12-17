#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationClipProvider.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationStoryContent_ClipType.hpp>
#include <UE4SS_SDK/Script/SceneRig/ActionParameter_Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationClip_StationStoryContent : public WSDK::UAnimationClipProvider
    {
    public:
        // Properties.
        EStationStoryContent_ClipType ClipType{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        int32 CharacterIndex{}; // 0x2C
        FActionParameter_Object StoryContentParameter{}; // 0x30

        // Functions.
    };


}
