#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x208 (unaligned: 0x208, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsFull : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogParameters Parameters{}; // 0x30

        // Functions.
    };


}
