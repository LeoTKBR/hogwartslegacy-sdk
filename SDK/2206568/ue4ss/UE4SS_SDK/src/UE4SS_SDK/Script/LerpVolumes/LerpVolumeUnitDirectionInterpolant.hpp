#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumeInterpolant.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesUnitDirectionName.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumeUnitDirectionInterpolant : public WSDK::ULerpVolumeInterpolant
    {
    public:
        // Properties.
        FLerpVolumesUnitDirectionName Name{}; // 0x28
        FVector Value{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
