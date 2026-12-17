#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/KShapeElem.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPhysicsConvexData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPhysicsConvexData& operator=(const FPhysicsConvexData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 NumVertices{}; // 0x0
        int32 NumFaces{}; // 0x4
        FKShapeElem Element{}; // 0x8

        // Functions.
    };


}
