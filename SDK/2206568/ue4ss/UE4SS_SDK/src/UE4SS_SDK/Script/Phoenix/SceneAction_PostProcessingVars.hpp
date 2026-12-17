#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_PostProcessingBaseFeatherInOut.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPostProcessingVar;

    // Super Size: 0x98
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PostProcessingVars : public WSDK::USceneAction_PostProcessingBaseFeatherInOut
    {
    public:
        // Properties.
        TArray<UPostProcessingVar*> PostProcessingVars{}; // 0x98
        FBlendDomain BlendDomain{}; // 0xA8
        bool bStretchCurvesToTime{}; // 0xE0
        uint8 padding_1[0x7]{}; // 0xE1

        // Functions.
    };


}
