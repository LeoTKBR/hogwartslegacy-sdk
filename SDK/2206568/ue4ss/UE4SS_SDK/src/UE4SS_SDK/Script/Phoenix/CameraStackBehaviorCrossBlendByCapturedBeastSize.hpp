#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorMultiCrossBlendStandalone.hpp>

namespace WSDK
{
    // Super Size: 0x368
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorCrossBlendByCapturedBeastSize : public WSDK::UCameraStackBehaviorMultiCrossBlendStandalone
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x368

        // Functions.
    };


}
