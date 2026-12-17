#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InterpGroup.hpp>

namespace WSDK
{
    class UCameraAnim;

    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UInterpGroupCamera : public WSDK::UInterpGroup
    {
    public:
        // Properties.
        UCameraAnim* CameraAnimInst{}; // 0x50
        float CompressTolerance{}; // 0x58
        uint8 padding_1[0x4]{}; // 0x5C

        // Functions.
    };


}
