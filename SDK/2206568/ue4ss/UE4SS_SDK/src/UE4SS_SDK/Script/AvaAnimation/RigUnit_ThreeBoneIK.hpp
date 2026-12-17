#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_ThreeBoneIK_DebugSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_ThreeBoneIK_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_ThreeBoneIK : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1F0;
        }

        FRigUnit_ThreeBoneIK& operator=(const FRigUnit_ThreeBoneIK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName EndBone{}; // 0x68
        FTransform EndEffector{}; // 0x70
        float TranslationLimitDistance{}; // 0xA0
        float StretchToMaxExtension{}; // 0xA4
        float MaxExtensionPercentage{}; // 0xA8
        FVector PrimaryAxis{}; // 0xAC
        FVector HelperOffset{}; // 0xB8
        float PoleVectorLengthMultiplier{}; // 0xC4
        bool bEnableStretch{}; // 0xC8
        uint8 padding_1[0x3]{}; // 0xC9
        float StretchStartRatio{}; // 0xCC
        float StretchMaximumRatio{}; // 0xD0
        float weight{}; // 0xD4
        uint8 padding_2[0x8]{}; // 0xD8
        FRigUnit_ThreeBoneIK_DebugSettings DebugSettings{}; // 0xE0
        FRigUnit_ThreeBoneIK_WorkData WorkData{}; // 0x120
        uint8 padding_3[0x8]{}; // 0x1E8

        // Functions.
    };


}
