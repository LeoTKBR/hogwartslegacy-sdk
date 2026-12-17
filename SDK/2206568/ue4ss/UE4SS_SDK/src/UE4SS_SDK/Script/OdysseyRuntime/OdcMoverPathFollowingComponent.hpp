#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/PathFollowingComponent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>

namespace WSDK
{
    // Super Size: 0x270
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API UOdcMoverPathFollowingComponent : public WSDK::UPathFollowingComponent
    {
    public:
        // Properties.
        FSoftClassPath ReplacedNavDataClass{}; // 0x270
        uint8 padding_1[0x10]{}; // 0x288

        // Functions.
    };


}
