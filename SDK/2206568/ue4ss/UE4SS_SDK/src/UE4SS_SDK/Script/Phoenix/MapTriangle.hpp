#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FMapTriangle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FMapTriangle& operator=(const FMapTriangle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 Index{}; // 0x0
        int32 Indices[3]{}; // 0x4
        FVector Vertex[3]{}; // 0x10
        int32 LayerIndex{}; // 0x34
        uint8 padding_1[0x38]{}; // 0x38

        // Functions.
    };


}
