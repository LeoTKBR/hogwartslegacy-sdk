#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/PathFollowingComponent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>

namespace WSDK
{
    // Super Size: 0x270
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPreferredNavDataPathFollowingComponent : public WSDK::UPathFollowingComponent
    {
    public:
        // Properties.
        FSoftClassPath PreferredNavData{}; // 0x270
        FSoftClassPath ReplacedNavData{}; // 0x288

        // Functions.
    };


}
