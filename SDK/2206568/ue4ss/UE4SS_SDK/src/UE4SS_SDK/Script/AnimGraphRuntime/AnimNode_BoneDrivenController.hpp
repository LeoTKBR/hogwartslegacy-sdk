#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EDrivenBoneModificationMode.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EDrivenDestinationMode.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0xC8
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_BoneDrivenController : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x118;
        }

        FAnimNode_BoneDrivenController& operator=(const FAnimNode_BoneDrivenController& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference SourceBone{}; // 0xC8
        UCurveFloat* DrivingCurve{}; // 0xD8
        float Multiplier{}; // 0xE0
        float RangeMin{}; // 0xE4
        float RangeMax{}; // 0xE8
        float RemappedMin{}; // 0xEC
        float RemappedMax{}; // 0xF0
        FName ParameterName{}; // 0xF4
        FBoneReference TargetBone{}; // 0xFC
        EDrivenDestinationMode DestinationMode{}; // 0x10C
        EDrivenBoneModificationMode ModificationMode{}; // 0x10D
        TEnumAsByte<EComponentType::Type> SourceComponent{}; // 0x10E
        uint8 bUseRange : 1{}; // 0x10F (0x1)
        uint8 bAffectTargetTranslationX : 1{}; // 0x10F (0x2)
        uint8 bAffectTargetTranslationY : 1{}; // 0x10F (0x4)
        uint8 bAffectTargetTranslationZ : 1{}; // 0x10F (0x8)
        uint8 bAffectTargetRotationX : 1{}; // 0x10F (0x10)
        uint8 bAffectTargetRotationY : 1{}; // 0x10F (0x20)
        uint8 bAffectTargetRotationZ : 1{}; // 0x10F (0x40)
        uint8 bAffectTargetScaleX : 1{}; // 0x10F (0x80)
        uint8 bAffectTargetScaleY : 1{}; // 0x110 (0x1)
        uint8 bAffectTargetScaleZ : 1{}; // 0x110 (0x2)
        uint8 padding_1[0x7]{}; // 0x111

        // Functions.
    };


}
