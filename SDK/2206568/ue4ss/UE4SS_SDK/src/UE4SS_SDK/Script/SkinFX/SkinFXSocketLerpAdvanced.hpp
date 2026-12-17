#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXSocketLerpAdvanced
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FSkinFXSocketLerpAdvanced& operator=(const FSkinFXSocketLerpAdvanced& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName UseSpecificComponent{}; // 0x0
        bool bEvaluateOnlyAtStart{}; // 0x8
        bool bPreviewOnly{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA

        // Functions.
    };


}
