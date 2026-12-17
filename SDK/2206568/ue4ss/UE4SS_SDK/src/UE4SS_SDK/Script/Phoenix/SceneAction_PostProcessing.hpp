#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_PostProcessingBaseFeatherInOut.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0x6D0 (unaligned: 0x6D0, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_PostProcessing : public WSDK::USceneAction_PostProcessingBaseFeatherInOut
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x98
        FPostProcessSettings PostProcessSettings{}; // 0xA0
        FBlendDomain BlendDomain{}; // 0x690
        bool bEnabled{}; // 0x6C8
        uint8 padding_2[0x7]{}; // 0x6C9

        // Functions.
    };


}
