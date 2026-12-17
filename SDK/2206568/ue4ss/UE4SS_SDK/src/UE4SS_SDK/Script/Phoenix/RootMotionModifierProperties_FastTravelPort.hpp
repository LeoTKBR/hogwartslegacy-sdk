#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_FastTravelPort : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        bool bAllowYawRotation{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float YawToTargetThreshold{}; // 0x34
        float TimeToRotateToTarget{}; // 0x38
        bool bAllowTranslation{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D
        float TimeToTranslateToTarget{}; // 0x40
        bool bDebug{}; // 0x44
        uint8 padding_3[0x3]{}; // 0x45

        // Functions.
    };


}
