#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UMultiFX2_PostProcessingDefinition;

    // Super Size: 0x220
    // Size: 0x840 (unaligned: 0x840, alignment: 0x10)
    class RC_UE4SS_SDK_API UMultiFX2PostProcessComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        UMultiFX2_PostProcessingDefinition* Definition{}; // 0x220
        uint8 padding_2[0x8]{}; // 0x228
        FPostProcessSettings Settings{}; // 0x230
        float BlendWeight{}; // 0x820
        float FadeBlendWeight{}; // 0x824
        float FadeSpeed{}; // 0x828
        float DefaultFadeOutTime{}; // 0x82C
        float AutoFadeOutTime{}; // 0x830
        float Birth{}; // 0x834
        float Priority{}; // 0x838
        uint8 padding_3[0x4]{}; // 0x83C

        // Functions.
    };


}
