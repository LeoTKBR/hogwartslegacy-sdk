#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/BoneSocketTarget.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneControlSpace.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneRotationSource.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x190 (unaligned: 0x190, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAnimNode_Fabrik : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x190;
        }

        FAnimNode_Fabrik& operator=(const FAnimNode_Fabrik& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0xC8
        FTransform EffectorTransform{}; // 0xD0
        FBoneSocketTarget EffectorTarget{}; // 0x100
        FBoneReference TipBone{}; // 0x160
        FBoneReference RootBone{}; // 0x170
        float Precision{}; // 0x180
        int32 MaxIterations{}; // 0x184
        TEnumAsByte<EBoneControlSpace> EffectorTransformSpace{}; // 0x188
        TEnumAsByte<EBoneRotationSource> EffectorRotationSource{}; // 0x189
        uint8 padding_2[0x6]{}; // 0x18A

        // Functions.
    };


}
