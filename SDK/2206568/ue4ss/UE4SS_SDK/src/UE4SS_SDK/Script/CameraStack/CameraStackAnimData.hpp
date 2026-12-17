#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeletalMesh;

    // Super Size: 0x0
    // Size: 0x150 (unaligned: 0x150, alignment: 0x10)
    struct RC_UE4SS_SDK_API FCameraStackAnimData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x150;
        }

        FCameraStackAnimData& operator=(const FCameraStackAnimData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USkeletalMesh* SkeletalMesh{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x8
        FTransform RootOffsetTransform{}; // 0x10
        FName EyeBoneName{}; // 0x40
        FName TargetBoneName{}; // 0x48
        FName SecondaryTargetBoneName{}; // 0x50
        FName FocusDistanceCurveName{}; // 0x58
        FName EnableDynamicFocusDistanceCurveName{}; // 0x60
        FName DynamicFocusDistanceBlendCurveName{}; // 0x68
        FName ApertureCurveName{}; // 0x70
        FName FocalLengthCurveName{}; // 0x78
        FName TargetFramingCurveName{}; // 0x80
        FName TargetPositioningCurveName{}; // 0x88
        uint8 padding_2[0xC0]{}; // 0x90

        // Functions.
    };


}
