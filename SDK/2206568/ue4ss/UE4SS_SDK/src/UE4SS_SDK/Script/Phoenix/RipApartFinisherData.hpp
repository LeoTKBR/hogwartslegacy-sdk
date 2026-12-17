#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class USkeletalMesh;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRipApartFinisherData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRipApartFinisherData& operator=(const FRipApartFinisherData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USkeletalMesh* BodyMesh{}; // 0x0
        USkeletalMesh* LegMesh{}; // 0x8

        // Functions.
    };


}
