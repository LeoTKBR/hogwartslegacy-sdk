#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SocialDisplay/SocialAgent.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSocialMultiAgentMember : public WSDK::FSocialAgent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FSocialMultiAgentMember& operator=(const FSocialMultiAgentMember& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x10]{}; // 0x40

        // Functions.
    };


}
