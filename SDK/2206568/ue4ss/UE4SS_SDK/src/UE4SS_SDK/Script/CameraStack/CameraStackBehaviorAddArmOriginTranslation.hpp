#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAddArmOriginTranslation : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        FVector ArmOriginTranslation{}; // 0x1B8
        bool bRelativeToTargetUpright{}; // 0x1C4
        uint8 padding_1[0x3]{}; // 0x1C5

        // Functions.
    };


}
