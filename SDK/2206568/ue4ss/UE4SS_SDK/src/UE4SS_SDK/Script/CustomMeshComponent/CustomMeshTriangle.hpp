#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCustomMeshTriangle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FCustomMeshTriangle& operator=(const FCustomMeshTriangle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Vertex0{}; // 0x0
        FVector Vertex1{}; // 0xC
        FVector Vertex2{}; // 0x18

        // Functions.
    };


}
