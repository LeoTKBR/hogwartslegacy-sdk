#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneControlSpace.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_ObserveBone : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FAnimNode_ObserveBone& operator=(const FAnimNode_ObserveBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference BoneToObserve{}; // 0xC8
        TEnumAsByte<EBoneControlSpace> DisplaySpace{}; // 0xD8
        bool bRelativeToRefPose{}; // 0xD9
        uint8 padding_1[0x2]{}; // 0xDA
        FVector Translation{}; // 0xDC
        FRotator Rotation{}; // 0xE8
        FVector Scale{}; // 0xF4

        // Functions.
    };


}
