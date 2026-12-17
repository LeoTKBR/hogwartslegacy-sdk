#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditableMesh/SubdividedQuadVertex.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSubdividedQuad
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FSubdividedQuad& operator=(const FSubdividedQuad& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSubdividedQuadVertex QuadVertex0{}; // 0x0
        FSubdividedQuadVertex QuadVertex1{}; // 0x34
        FSubdividedQuadVertex QuadVertex2{}; // 0x68
        FSubdividedQuadVertex QuadVertex3{}; // 0x9C

        // Functions.
    };


}
