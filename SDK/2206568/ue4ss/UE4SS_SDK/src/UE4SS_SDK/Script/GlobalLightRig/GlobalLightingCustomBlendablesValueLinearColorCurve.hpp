#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigWorldModDriverName.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendableNameLinearColor.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingCustomBlendablesValue.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingCustomBlendablesValueLinearColorCurve : public WSDK::UGlobalLightingCustomBlendablesValue
    {
    public:
        // Properties.
        FGlobalLightingCustomBlendableNameLinearColor Name{}; // 0x28
        FGlobalLightRigWorldModDriverName Source{}; // 0x38
        UCurveLinearColor* Curve{}; // 0x40

        // Functions.
    };


}
