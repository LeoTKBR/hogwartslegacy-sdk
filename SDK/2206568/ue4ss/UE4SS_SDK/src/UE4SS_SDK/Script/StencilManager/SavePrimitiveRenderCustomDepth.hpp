#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSavePrimitiveRenderCustomDepth
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FSavePrimitiveRenderCustomDepth& operator=(const FSavePrimitiveRenderCustomDepth& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 StencilValue{}; // 0x0
        uint8 bRenderCustomDepth : 1{}; // 0x4 (0x1)
        uint8 bManageVisibility : 1{}; // 0x4 (0x2)
        uint8 bVisible : 1{}; // 0x4 (0x4)
        uint8 padding_1[0x3]{}; // 0x5

        // Functions.
    };


}
