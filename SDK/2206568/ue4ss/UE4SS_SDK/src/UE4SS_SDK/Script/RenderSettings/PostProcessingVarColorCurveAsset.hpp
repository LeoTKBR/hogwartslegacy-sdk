#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/PostProcessingVarColorBase.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UPostProcessingVarColorCurveAsset : public WSDK::UPostProcessingVarColorBase
    {
    public:
        // Properties.
        UCurveLinearColor* Curve{}; // 0x30

        // Functions.
    };


}
