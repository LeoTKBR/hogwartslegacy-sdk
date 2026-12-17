#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightRigModLerpEasingType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigModLerpControl.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightRigModLerpEase : public WSDK::UGlobalLightRigModLerpControl
    {
    public:
        // Properties.
        EGlobalLightRigModLerpEasingType Easing{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float BlendExp{}; // 0x34

        // Functions.
    };


}
