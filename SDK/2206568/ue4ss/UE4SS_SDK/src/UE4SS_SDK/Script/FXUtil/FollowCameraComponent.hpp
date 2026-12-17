#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/FXUtil/EFollowCameraType.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UFollowCameraComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        EFollowCameraType FollowType{}; // 0xD0
        uint8 padding_1[0x3]{}; // 0xD1
        float ZValue{}; // 0xD4
        uint8 padding_2[0x38]{}; // 0xD8

        // Functions.
    };


}
