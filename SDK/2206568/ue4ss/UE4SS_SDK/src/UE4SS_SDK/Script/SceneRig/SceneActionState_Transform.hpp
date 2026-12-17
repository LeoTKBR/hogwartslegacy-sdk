#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneActionState_AnimateCurves.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneActionState_Transform : public WSDK::USceneActionState_AnimateCurves
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x70
        bool IsPossiblyRegistered{}; // 0x80
        bool IsRegistered{}; // 0x81
        uint8 padding_2[0xE]{}; // 0x82
        FTransform CurrentTransform{}; // 0x90
        uint8 padding_3[0x40]{}; // 0xC0

        // Functions.
    };


}
