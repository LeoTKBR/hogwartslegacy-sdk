#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/RenderSettings/PostProcessingVarScalarBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPostProcessingVarScalarInlineCurve : public WSDK::UPostProcessingVarScalarBase
    {
    public:
        // Properties.
        FRuntimeFloatCurve Value{}; // 0x30

        // Functions.
    };


}
