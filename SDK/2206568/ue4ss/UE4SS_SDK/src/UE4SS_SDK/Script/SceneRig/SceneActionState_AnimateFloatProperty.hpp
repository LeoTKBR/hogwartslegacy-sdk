#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneActionState_AnimateProperty.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_AnimateFloatProperty : public WSDK::USceneActionState_AnimateProperty
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x88

        // Functions.
    };


}
