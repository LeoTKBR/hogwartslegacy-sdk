#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesInterpolantPCs.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLerpVolumesUnitDirection : public WSDK::FLerpVolumesInterpolantPCs
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FLerpVolumesUnitDirection& operator=(const FLerpVolumesUnitDirection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Value{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
