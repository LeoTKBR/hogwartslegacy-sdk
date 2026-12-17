#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumeInterpolant.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesTagName.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumeTagIndoorsOutdoorsInterpolant : public WSDK::ULerpVolumeInterpolant
    {
    public:
        // Properties.
        FLerpVolumesTagName Name{}; // 0x28
        FString IndoorsValue{}; // 0x30
        FString OutdoorsValue{}; // 0x40
        FName IndoorsValueName{}; // 0x50
        FName OutdoorsValueName{}; // 0x58

        // Functions.
    };


}
