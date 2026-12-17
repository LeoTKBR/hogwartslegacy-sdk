#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FIKPoseFixupDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FIKPoseFixupDefinition& operator=(const FIKPoseFixupDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ControlledBoneName{}; // 0x0
        FName ReferenceBoneName{}; // 0x8
        FName IkInputTransformName{}; // 0x10
        UTransformProvider* ControlledOffsetProvider{}; // 0x18
        FTransform ControlledOffset{}; // 0x20
        FName IkInputAlphaName{}; // 0x50
        FName AlphaCurveName{}; // 0x58
        bool bApplyBlendToAlphaCurve{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        float BlendInTime{}; // 0x64
        float BlendOutTime{}; // 0x68
        bool TranslateOnly{}; // 0x6C
        uint8 padding_2[0x3]{}; // 0x6D
        float ReferenceScale{}; // 0x70
        FName IkInputCushionAmountName{}; // 0x74
        float CushionAmount{}; // 0x7C
        UTransformProvider* TargetTransform{}; // 0x80
        UTransformProvider* TargetOffsetProvider{}; // 0x88
        FTransform TargetOffset{}; // 0x90

        // Functions.
    };


}
