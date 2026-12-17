#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PostProcessingBase : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        float Priority{}; // 0x88
        bool bHighestPossiblePriority{}; // 0x8C
        uint8 padding_1[0x3]{}; // 0x8D

        // Functions.
    };


}
