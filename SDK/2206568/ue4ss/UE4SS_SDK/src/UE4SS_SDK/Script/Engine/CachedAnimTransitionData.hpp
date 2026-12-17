#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCachedAnimTransitionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FCachedAnimTransitionData& operator=(const FCachedAnimTransitionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName StateMachineName{}; // 0x0
        FName FromStateName{}; // 0x8
        FName ToStateName{}; // 0x10
        uint8 padding_1[0xC]{}; // 0x18

        // Functions.
    };


}
