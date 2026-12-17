#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMOTD
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMOTD& operator=(const FMOTD& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString content{}; // 0x0
        FString ImageURL{}; // 0x10
        int32 ImgSizeX{}; // 0x20
        int32 ImgSizeY{}; // 0x24

        // Functions.
    };


}
