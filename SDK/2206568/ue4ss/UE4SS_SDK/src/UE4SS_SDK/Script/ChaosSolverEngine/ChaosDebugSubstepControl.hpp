#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3 (unaligned: 0x3, alignment: 0x1)
    struct RC_UE4SS_SDK_API FChaosDebugSubstepControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3;
        }

        FChaosDebugSubstepControl& operator=(const FChaosDebugSubstepControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bPause{}; // 0x0
        bool bSubstep{}; // 0x1
        bool bStep{}; // 0x2

        // Functions.
    };


}
