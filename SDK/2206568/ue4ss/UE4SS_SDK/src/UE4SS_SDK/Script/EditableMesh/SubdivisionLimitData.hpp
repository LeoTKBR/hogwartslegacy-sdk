#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/EditableMesh/SubdividedWireEdge.hpp>
#include <UE4SS_SDK/Script/EditableMesh/SubdivisionLimitSection.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSubdivisionLimitData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSubdivisionLimitData& operator=(const FSubdivisionLimitData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FVector> VertexPositions{}; // 0x0
        TArray<FSubdivisionLimitSection> Sections{}; // 0x10
        TArray<FSubdividedWireEdge> SubdividedWireEdges{}; // 0x20

        // Functions.
    };


}
