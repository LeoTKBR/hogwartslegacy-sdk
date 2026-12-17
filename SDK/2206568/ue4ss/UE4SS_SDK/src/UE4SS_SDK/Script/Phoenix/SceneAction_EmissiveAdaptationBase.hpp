#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_EmissiveAdaptationBase : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x88
        float FeatherInTime{}; // 0x90
        float FeatherOutTime{}; // 0x94
        FBlendDomain BlendDomain{}; // 0x98
        float Priority{}; // 0xD0
        bool bEnabled{}; // 0xD4
        uint8 padding_2[0x3]{}; // 0xD5

        // Functions.
    };


}
