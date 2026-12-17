#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/PathFollowingComponent.hpp>

namespace WSDK
{
    class USocialAgentPawnComponent;

    // Super Size: 0x270
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API USplineFollowingComponent : public WSDK::UPathFollowingComponent
    {
    public:
        // Properties.
        USocialAgentPawnComponent* Agent{}; // 0x270
        uint8 padding_1[0x108]{}; // 0x278

        // Functions.
    };


}
