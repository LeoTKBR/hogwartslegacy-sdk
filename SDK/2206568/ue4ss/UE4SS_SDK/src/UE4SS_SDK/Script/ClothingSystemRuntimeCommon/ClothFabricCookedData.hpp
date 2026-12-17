#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClothFabricCookedData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FClothFabricCookedData& operator=(const FClothFabricCookedData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 NumParticles{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<uint32> PhaseIndices{}; // 0x8
        TArray<int32> PhaseTypes{}; // 0x18
        TArray<uint32> Sets{}; // 0x28
        TArray<float> Restvalues{}; // 0x38
        TArray<float> StiffnessValues{}; // 0x48
        TArray<uint32> Indices{}; // 0x58
        TArray<uint32> Anchors{}; // 0x68
        TArray<float> TetherLengths{}; // 0x78
        TArray<uint32> Triangles{}; // 0x88

        // Functions.
    };


}
