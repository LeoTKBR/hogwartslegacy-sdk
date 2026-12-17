#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MeshDescription/VertexID.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVertexToMove
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FVertexToMove& operator=(const FVertexToMove& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVertexID VertexID{}; // 0x0
        FVector NewVertexPosition{}; // 0x4

        // Functions.
    };


}
