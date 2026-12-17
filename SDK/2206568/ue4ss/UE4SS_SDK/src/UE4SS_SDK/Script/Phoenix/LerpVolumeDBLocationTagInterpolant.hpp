#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumeDynamicTagInterpolant.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumeDBLocationTagInterpolant : public WSDK::ULerpVolumeDynamicTagInterpolant
    {
    public:
        // Properties.
        FString Location{}; // 0x30
        FName LocationName{}; // 0x40

        // Functions.
    };


}
