#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>
#include <UE4SS_SDK/Script/RenderSettings/PostProcessingVarColorBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API UPostProcessingVarColorInlineCurve : public WSDK::UPostProcessingVarColorBase
    {
    public:
        // Properties.
        FRuntimeCurveLinearColor Value{}; // 0x30

        // Functions.
    };


}
