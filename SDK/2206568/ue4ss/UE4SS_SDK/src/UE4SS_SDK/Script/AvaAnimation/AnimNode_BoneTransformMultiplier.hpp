#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneControlSpace.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_BoneTransformMultiplier : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FAnimNode_BoneTransformMultiplier& operator=(const FAnimNode_BoneTransformMultiplier& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference BoneToModify{}; // 0xC8
        FVector TranslationMultiplier{}; // 0xD8
        FVector RotationMultiplier{}; // 0xE4
        FVector ScaleMultiplier{}; // 0xF0
        TEnumAsByte<EBoneControlSpace> TransformSpace{}; // 0xFC
        uint8 padding_1[0x3]{}; // 0xFD

        // Functions.
    };


}
