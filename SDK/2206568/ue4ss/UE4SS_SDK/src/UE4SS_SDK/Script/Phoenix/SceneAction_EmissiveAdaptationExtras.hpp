#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtras.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_EmissiveAdaptationBase.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_EmissiveAdaptationExtras : public WSDK::USceneAction_EmissiveAdaptationBase
    {
    public:
        // Properties.
        FExposureExpressionsExtras EmissiveAdaptationExtras{}; // 0xD8

        // Functions.
    };


}
