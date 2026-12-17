#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKDriver.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UIKDriver_GhostHips : public WSDK::UIKDriver
    {
    public:
        // Properties.
        FBoneReferenceEx HipsBone{}; // 0x28
        FName AlphaVariableName{}; // 0x38
        FName TransformVariableName{}; // 0x40
        float InterpSpeed{}; // 0x48
        float InterpDampingFactor{}; // 0x4C
        uint8 padding_1[0x78]{}; // 0x50

        // Functions.
    };


}
