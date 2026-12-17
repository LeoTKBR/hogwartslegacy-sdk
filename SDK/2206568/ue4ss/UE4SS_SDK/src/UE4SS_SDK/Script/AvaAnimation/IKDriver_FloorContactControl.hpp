#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BoneReferenceEx.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FCEShape.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FIKDriver_FloorContactControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1A0;
        }

        FIKDriver_FloorContactControl& operator=(const FIKDriver_FloorContactControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReferenceEx BoneRef{}; // 0x0
        FName AlphaVariableName{}; // 0x10
        FName TransformVariableName{}; // 0x18
        float RampInHeight{}; // 0x20
        float RampOutHeight{}; // 0x24
        float TranslationInterpRate{}; // 0x28
        float RotationInterpRate{}; // 0x2C
        float FixupHeight{}; // 0x30
        uint8 padding_1[0xC]{}; // 0x34
        FQuat FixupRotation{}; // 0x40
        TEnumAsByte<FCEShape::Type> Shape{}; // 0x50
        uint8 padding_2[0x3]{}; // 0x51
        FVector Extents{}; // 0x54
        FTransform Offset{}; // 0x60
        bool DrawDebug{}; // 0x90
        bool UseCustomScale{}; // 0x91
        uint8 padding_3[0x2]{}; // 0x92
        float CustomRayTraceStartScale{}; // 0x94
        float CustomRayTraceFinishScale{}; // 0x98
        uint8 padding_4[0x10]{}; // 0x9C
        bool bUseFKOrientation{}; // 0xAC
        uint8 padding_5[0x3]{}; // 0xAD
        float MeshOffset{}; // 0xB0
        float Alpha{}; // 0xB4
        uint8 padding_6[0xE8]{}; // 0xB8

        // Functions.
    };


}
