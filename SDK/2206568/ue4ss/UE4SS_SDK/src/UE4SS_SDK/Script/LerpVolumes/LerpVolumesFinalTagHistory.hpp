#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesPresistentContextDataBase.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesTagEntry.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumesFinalTagHistory : public WSDK::ULerpVolumesPresistentContextDataBase
    {
    public:
        // Properties.
        FLerpVolumesTagEntry Current{}; // 0x28
        FLerpVolumesTagEntry Prior{}; // 0x40

        // Functions.
    };


}
