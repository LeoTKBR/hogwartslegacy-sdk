#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CameraFixupOperationState.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x40
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupAdjustHeightOperationState : public WSDK::UCameraFixupOperationState
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x40
        UTransformProvider* HeightTarget{}; // 0x58
        uint8 padding_2[0x18]{}; // 0x60

        // Functions.
    };


}
