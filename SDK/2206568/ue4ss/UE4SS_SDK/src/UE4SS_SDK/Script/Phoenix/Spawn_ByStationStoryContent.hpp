#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorSpawner.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USpawn_ByStationStoryContent : public WSDK::UActorSpawner
    {
    public:
        // Properties.
        int32 CharacterIndex{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C
        FString StoryContentParameter{}; // 0x50

        // Functions.
    };


}
