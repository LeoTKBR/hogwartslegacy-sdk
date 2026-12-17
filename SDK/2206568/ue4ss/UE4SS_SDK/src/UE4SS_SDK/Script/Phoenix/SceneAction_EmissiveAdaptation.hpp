#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_EmissiveAdaptationBase.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsEmissiveAdaptation.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_EmissiveAdaptation : public WSDK::USceneAction_EmissiveAdaptationBase
    {
    public:
        // Properties.
        FRenderSettingsEmissiveAdaptation EmissiveAdaptation{}; // 0xD8

        // Functions.
    };


}
