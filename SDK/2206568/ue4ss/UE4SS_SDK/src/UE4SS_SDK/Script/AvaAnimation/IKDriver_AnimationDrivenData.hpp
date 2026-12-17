#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneIndexProperty.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CurveIndexProperty.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/CurveNameProperty.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKTaskReferenceProperty.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FIKDriver_AnimationDrivenData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FIKDriver_AnimationDrivenData& operator=(const FIKDriver_AnimationDrivenData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FIKTaskReferenceProperty Task{}; // 0x0
        FBoneIndexProperty RotationTargetBone{}; // 0x4
        FBoneIndexProperty TranslationTargetBone{}; // 0x8
        FCurveIndexProperty RotationWeightCurve{}; // 0xC
        FCurveIndexProperty TranslationWeightCurve{}; // 0xE
        FCurveNameProperty RotationWeightCurveName{}; // 0x10
        FCurveNameProperty TranslationWeightCurveName{}; // 0x1C

        // Functions.
    };


}
