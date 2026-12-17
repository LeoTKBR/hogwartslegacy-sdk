#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupOperationState.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x40
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UCameraFixupAdjustBoneFramingState : public WSDK::UCameraFixupOperationState
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x40
        UTransformProvider* TargetBone{}; // 0x50
        UTransformProvider* ReferenceBone{}; // 0x58
        uint8 padding_2[0x60]{}; // 0x60

        // Functions.
    };


}
