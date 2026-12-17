#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_Adaptation : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        float FeatherInTime{}; // 0x88
        float FeatherOutTime{}; // 0x8C
        float Priority{}; // 0x90
        bool bHighestPossiblePriority{}; // 0x94
        bool bEnabled{}; // 0x95
        uint8 padding_1[0x2]{}; // 0x96

        // Functions.
    };


}
