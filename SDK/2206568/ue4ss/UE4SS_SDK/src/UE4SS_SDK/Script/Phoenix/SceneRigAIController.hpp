#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SocialDisplay/SocialNavigatorController.hpp>

namespace WSDK
{
    // Super Size: 0x508
    // Size: 0x540 (unaligned: 0x540, alignment: 0x8)
    class RC_UE4SS_SDK_API ASceneRigAIController : public WSDK::ASocialNavigatorController
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0x508

        // Functions.
    };


}
