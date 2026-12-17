#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_TwoBoneIK_DebugSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_TwoBoneIK_WorkData.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_TwoBoneIK : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D0;
        }

        FRigUnit_TwoBoneIK& operator=(const FRigUnit_TwoBoneIK& Other)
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
        float PoleVectorLengthMultiplier{}; // 0xB8
        bool bEnableStretch{}; // 0xBC
        uint8 padding_1[0x3]{}; // 0xBD
        float StretchStartRatio{}; // 0xC0
        float StretchMaximumRatio{}; // 0xC4
        float weight{}; // 0xC8
        float CushionAmount{}; // 0xCC
        FRigUnit_TwoBoneIK_DebugSettings DebugSettings{}; // 0xD0
        FRigUnit_TwoBoneIK_WorkData WorkData{}; // 0x110
        uint8 padding_2[0x8]{}; // 0x1C8

        // Functions.
    };


}
