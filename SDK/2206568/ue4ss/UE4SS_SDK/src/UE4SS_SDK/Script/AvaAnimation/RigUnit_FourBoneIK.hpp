#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_FourBoneIK_DebugSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_FourBoneIK_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x210 (unaligned: 0x210, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_FourBoneIK : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x210;
        }

        FRigUnit_FourBoneIK& operator=(const FRigUnit_FourBoneIK& Other)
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
        FVector HelperAOffset{}; // 0xB8
        FVector HelperBOffset{}; // 0xC4
        float PoleVectorLengthMultiplier{}; // 0xD0
        bool bEnableStretch{}; // 0xD4
        uint8 padding_1[0x3]{}; // 0xD5
        float StretchStartRatio{}; // 0xD8
        float StretchMaximumRatio{}; // 0xDC
        float weight{}; // 0xE0
        uint8 padding_2[0xC]{}; // 0xE4
        FRigUnit_FourBoneIK_DebugSettings DebugSettings{}; // 0xF0
        FRigUnit_FourBoneIK_WorkData WorkData{}; // 0x130
        uint8 padding_3[0x8]{}; // 0x208

        // Functions.
    };


}
