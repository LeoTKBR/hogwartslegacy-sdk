#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UImgMediaPlaybackComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float Width{}; // 0xD0
        float LODBias{}; // 0xD4
        uint8 padding_1[0x20]{}; // 0xD8

        // Functions.
    };


}
