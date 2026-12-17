#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightBasicParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyLightParamsRelativeBasic : public WSDK::USkyLightParams
    {
    public:
        // Properties.
        FSkyLightBasicParametersRelative Basic{}; // 0x28

        // Functions.
    };


}
