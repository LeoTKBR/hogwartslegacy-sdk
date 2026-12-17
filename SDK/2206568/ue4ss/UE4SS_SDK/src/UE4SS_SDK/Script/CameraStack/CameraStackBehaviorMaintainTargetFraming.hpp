#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorMaintainTargetFraming : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        bool bDrawDebug{}; // 0x1B8
        uint8 padding_1[0x5F]{}; // 0x1B9

        // Functions.
    };


}
