#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSolverRemovalFilterSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FSolverRemovalFilterSettings& operator=(const FSolverRemovalFilterSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool FilterEnabled{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float MinMass{}; // 0x4
        float MinVolume{}; // 0x8

        // Functions.
    };


}
