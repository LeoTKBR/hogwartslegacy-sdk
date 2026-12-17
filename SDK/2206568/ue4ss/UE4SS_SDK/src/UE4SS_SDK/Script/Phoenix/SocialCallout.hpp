#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialCapitalMovement.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialDebug.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSocialCallout
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSocialCallout& operator=(const FSocialCallout& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool IsFresh{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FSocialDebug SocialDebug{}; // 0x8
        FSocialCapitalMovement SocialCapitalMovement{}; // 0x18

        // Functions.
    };


}
