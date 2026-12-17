#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigModFloatExternal.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesScalarName.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightRigModFloatLerpVolumeScalar : public WSDK::UGlobalLightRigModFloatExternal
    {
    public:
        // Properties.
        FLerpVolumesScalarName Name{}; // 0x48

        // Functions.
    };


}
