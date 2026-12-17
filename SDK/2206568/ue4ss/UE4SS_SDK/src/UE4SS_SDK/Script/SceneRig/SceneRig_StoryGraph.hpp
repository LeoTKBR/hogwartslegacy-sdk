#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRig_StoryGraph.hpp>

namespace WSDK
{
    class USceneRigProvider;

    // Super Size: 0x80
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig_StoryGraph : public WSDK::UTimeRig_StoryGraph
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x80
        USceneRigProvider* AmbientSceneRig{}; // 0x88

        // Functions.
    };


}
