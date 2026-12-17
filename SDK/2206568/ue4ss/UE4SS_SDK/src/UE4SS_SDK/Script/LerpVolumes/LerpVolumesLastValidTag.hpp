#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesPresistentContextDataBase.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesTagEntry.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API ULerpVolumesLastValidTag : public WSDK::ULerpVolumesPresistentContextDataBase
    {
    public:
        // Properties.
        FLerpVolumesTagEntry LastValid{}; // 0x28

        // Functions.
    };


}
