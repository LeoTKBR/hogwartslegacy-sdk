#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtras.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionState_EmissiveAdaptationBase.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_EmissiveAdaptationExtrasSingle : public WSDK::USceneActionState_EmissiveAdaptationBase
    {
    public:
        // Properties.
        FExposureExpressionsExtras Extras{}; // 0x68

        // Functions.
    };


}
