#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x660 (unaligned: 0x660, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneActionState_PostProcessing : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x50
        FPostProcessSettings PostProcessSettings{}; // 0x60
        float CurrentBlend{}; // 0x650
        float InsertedPriority{}; // 0x654
        bool bInserted{}; // 0x658
        uint8 padding_2[0x7]{}; // 0x659

        // Functions.
    };


}
