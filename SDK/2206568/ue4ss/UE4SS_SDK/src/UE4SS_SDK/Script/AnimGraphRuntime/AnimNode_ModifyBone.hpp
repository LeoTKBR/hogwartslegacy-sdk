#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EBoneModificationMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneControlSpace.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_ModifyBone : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FAnimNode_ModifyBone& operator=(const FAnimNode_ModifyBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference BoneToModify{}; // 0xC8
        FVector Translation{}; // 0xD8
        FRotator Rotation{}; // 0xE4
        FVector Scale{}; // 0xF0
        TEnumAsByte<EBoneModificationMode> TranslationMode{}; // 0xFC
        TEnumAsByte<EBoneModificationMode> RotationMode{}; // 0xFD
        TEnumAsByte<EBoneModificationMode> ScaleMode{}; // 0xFE
        TEnumAsByte<EBoneControlSpace> TranslationSpace{}; // 0xFF
        TEnumAsByte<EBoneControlSpace> RotationSpace{}; // 0x100
        TEnumAsByte<EBoneControlSpace> ScaleSpace{}; // 0x101
        uint8 padding_1[0x6]{}; // 0x102

        // Functions.
    };


}
