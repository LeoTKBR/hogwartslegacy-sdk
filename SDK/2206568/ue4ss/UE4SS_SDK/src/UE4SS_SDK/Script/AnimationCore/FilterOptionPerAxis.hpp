#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3 (unaligned: 0x3, alignment: 0x1)
    struct RC_UE4SS_SDK_API FFilterOptionPerAxis
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3;
        }

        FFilterOptionPerAxis& operator=(const FFilterOptionPerAxis& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bX{}; // 0x0
        bool bY{}; // 0x1
        bool bZ{}; // 0x2

        // Functions.
    };


}
