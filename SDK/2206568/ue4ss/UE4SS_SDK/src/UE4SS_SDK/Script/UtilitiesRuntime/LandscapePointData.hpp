#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLandscapePointData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FLandscapePointData& operator=(const FLandscapePointData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector PointLocation{}; // 0x0
        FVector TangentLocation{}; // 0xC
        float Width{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C
        TArray<FName> Tags{}; // 0x20

        // Functions.
    };


}
