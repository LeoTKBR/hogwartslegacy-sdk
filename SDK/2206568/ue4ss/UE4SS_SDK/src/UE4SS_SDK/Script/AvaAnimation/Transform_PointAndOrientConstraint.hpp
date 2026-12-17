#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransform_PointAndOrientConstraint : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        UTransformProvider* TranslationParent{}; // 0x28
        FVector TranslationInParentSpace{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x3C
        UTransformProvider* RotationParent{}; // 0x40
        FRotator RotationInParentSpace{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x54

        // Functions.
    };


}
