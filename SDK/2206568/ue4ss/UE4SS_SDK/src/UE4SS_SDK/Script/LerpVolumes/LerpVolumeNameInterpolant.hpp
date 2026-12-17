#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumeTagInterpolantBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumeNameInterpolant : public WSDK::ULerpVolumeTagInterpolantBase
    {
    public:
        // Properties.
        FName Value{}; // 0x30

        // Functions.
    };


}
