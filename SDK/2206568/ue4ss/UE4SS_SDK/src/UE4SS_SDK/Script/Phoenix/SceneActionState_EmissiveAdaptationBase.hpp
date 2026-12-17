#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_EmissiveAdaptationBase : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x50
        float InsertedPriortiy{}; // 0x60
        float CurrentBlend{}; // 0x64

        // Functions.
    };


}
