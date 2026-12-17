#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SocialDisplay/SocialTravelerController.hpp>

namespace WSDK
{
    // Super Size: 0x4D8
    // Size: 0x508 (unaligned: 0x508, alignment: 0x8)
    class RC_UE4SS_SDK_API ASocialNavigatorController : public WSDK::ASocialTravelerController
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x4D8

        // Functions.
    };


}
