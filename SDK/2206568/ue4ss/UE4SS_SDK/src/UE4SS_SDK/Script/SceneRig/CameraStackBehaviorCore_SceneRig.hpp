#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorCore.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorCore_SceneRig : public WSDK::UCameraStackBehaviorCore
    {
    public:
        // Properties.
        bool bCounteractAccumulatedRotation{}; // 0x50
        bool bMaintainArmOrigin{}; // 0x51
        bool bAlignArmWithAccumulatedRotation{}; // 0x52
        uint8 padding_1[0xD5]{}; // 0x53

        // Functions.
    };


}
