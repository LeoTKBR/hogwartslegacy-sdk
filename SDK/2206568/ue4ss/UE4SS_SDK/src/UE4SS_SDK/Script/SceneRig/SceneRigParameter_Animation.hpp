#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameter.hpp>

namespace WSDK
{
    class UAnimationProvider;

    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigParameter_Animation : public WSDK::USceneRigParameter
    {
    public:
        // Properties.
        UAnimationProvider* Value{}; // 0x38

        // Functions.
    };


}
