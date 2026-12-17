#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SocialDisplay/SocialAgentPawnComponent.hpp>

namespace WSDK
{
    // Super Size: 0x128
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API USocialAgentPathFollowerComponent : public WSDK::USocialAgentPawnComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x138]{}; // 0x128

        // Functions.
    };


}
