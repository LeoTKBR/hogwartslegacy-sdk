#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWaterMeshAccelerationStructure
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWaterMeshAccelerationStructure& operator=(const FWaterMeshAccelerationStructure& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<uint8> Data{}; // 0x0
        FVector2D LakeLocation{}; // 0x10
        float Extents{}; // 0x18
        int32 CellsInRow{}; // 0x1C

        // Functions.
    };


}
