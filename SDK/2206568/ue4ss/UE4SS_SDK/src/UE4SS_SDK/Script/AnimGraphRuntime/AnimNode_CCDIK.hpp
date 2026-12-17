#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/BoneSocketTarget.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneControlSpace.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x180 (unaligned: 0x180, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAnimNode_CCDIK : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x180;
        }

        FAnimNode_CCDIK& operator=(const FAnimNode_CCDIK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector EffectorLocation{}; // 0xC8
        TEnumAsByte<EBoneControlSpace> EffectorLocationSpace{}; // 0xD4
        uint8 padding_1[0xB]{}; // 0xD5
        FBoneSocketTarget EffectorTarget{}; // 0xE0
        FBoneReference TipBone{}; // 0x140
        FBoneReference RootBone{}; // 0x150
        float Precision{}; // 0x160
        int32 MaxIterations{}; // 0x164
        bool bStartFromTail{}; // 0x168
        bool bEnableRotationLimit{}; // 0x169
        uint8 padding_2[0x6]{}; // 0x16A
        TArray<float> RotationLimitPerJoints{}; // 0x170

        // Functions.
    };


}
