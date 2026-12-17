#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FCurtainStageOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FCurtainStageOptions& operator=(const FCurtainStageOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 Spinner : 1{}; // 0x0 (0x1)
        uint8 LoadingText : 1{}; // 0x0 (0x2)
        uint8 StaticImage : 1{}; // 0x0 (0x4)
        uint8 Tips : 1{}; // 0x0 (0x8)
        uint8 ProgressBar : 1{}; // 0x0 (0x10)
        uint8 padding_1[0x3]{}; // 0x1

        // Functions.
    };


}
