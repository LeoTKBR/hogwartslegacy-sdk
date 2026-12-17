#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumeLevelNameInterpolantBase.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesLevelName.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesTagName.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumeLevelNameInterpolant : public WSDK::ULerpVolumeLevelNameInterpolantBase
    {
    public:
        // Properties.
        FLerpVolumesTagName Name{}; // 0x28
        FLerpVolumesLevelName LevelName{}; // 0x30

        // Functions.
    };


}
