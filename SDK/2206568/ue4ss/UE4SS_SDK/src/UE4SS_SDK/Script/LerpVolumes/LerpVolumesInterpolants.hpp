#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesColor.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesInteger.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesScalar.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesTag.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesUnitDirection.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesVector.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLerpVolumesInterpolants
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1E0;
        }

        FLerpVolumesInterpolants& operator=(const FLerpVolumesInterpolants& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, FLerpVolumesScalar> Scalars{}; // 0x0
        TMap<FName, FLerpVolumesInteger> Integers{}; // 0x50
        TMap<FName, FLerpVolumesVector> Vectors{}; // 0xA0
        TMap<FName, FLerpVolumesUnitDirection> Directions{}; // 0xF0
        TMap<FName, FLerpVolumesColor> Colors{}; // 0x140
        TMap<FName, FLerpVolumesTag> Tags{}; // 0x190

        // Functions.
    };


}
