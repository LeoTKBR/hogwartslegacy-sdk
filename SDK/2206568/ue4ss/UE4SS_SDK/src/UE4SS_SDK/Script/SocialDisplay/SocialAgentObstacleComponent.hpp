#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SocialDisplay/SocialAgentComponent.hpp>

namespace WSDK
{
    // Super Size: 0x118
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API USocialAgentObstacleComponent : public WSDK::USocialAgentComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x118

        // Functions.
    };


}
