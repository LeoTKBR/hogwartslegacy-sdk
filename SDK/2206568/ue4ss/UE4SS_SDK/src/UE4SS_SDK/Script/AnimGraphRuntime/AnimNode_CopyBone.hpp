#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/EBoneControlSpace.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_CopyBone : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FAnimNode_CopyBone& operator=(const FAnimNode_CopyBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference SourceBone{}; // 0xC8
        FBoneReference TargetBone{}; // 0xD8
        bool bCopyTranslation{}; // 0xE8
        bool bCopyRotation{}; // 0xE9
        bool bCopyScale{}; // 0xEA
        TEnumAsByte<EBoneControlSpace> ControlSpace{}; // 0xEB
        uint8 padding_1[0x4]{}; // 0xEC

        // Functions.
    };


}
