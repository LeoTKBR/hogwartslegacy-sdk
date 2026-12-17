#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_AnimateLightColorIntensity : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x70

        // Functions.
    };


}
