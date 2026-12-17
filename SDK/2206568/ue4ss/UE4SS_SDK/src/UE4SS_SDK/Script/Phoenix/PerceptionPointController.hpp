#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIController.hpp>

namespace WSDK
{
    // Super Size: 0x350
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API APerceptionPointController : public WSDK::AAIController
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x350

        // Functions.
    };


}
