#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonGroupID.hpp>
#include <UE4SS_SDK/Script/MeshDescription/PolygonID.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPolygonGroupForPolygon
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FPolygonGroupForPolygon& operator=(const FPolygonGroupForPolygon& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPolygonID PolygonID{}; // 0x0
        FPolygonGroupID PolygonGroupID{}; // 0x4

        // Functions.
    };


}
