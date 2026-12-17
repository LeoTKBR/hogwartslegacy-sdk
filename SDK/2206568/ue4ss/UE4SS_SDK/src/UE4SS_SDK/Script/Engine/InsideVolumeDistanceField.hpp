#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInsideVolumeDistanceField
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FInsideVolumeDistanceField& operator=(const FInsideVolumeDistanceField& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<uint8> CompressedDistanceField{}; // 0x0
        FVector2D DistanceMinMax{}; // 0x10

        // Functions.
    };


}
