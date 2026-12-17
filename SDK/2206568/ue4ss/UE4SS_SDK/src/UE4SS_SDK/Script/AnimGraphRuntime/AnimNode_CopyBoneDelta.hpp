#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/CopyBoneDeltaMode.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0xC8
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_CopyBoneDelta : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FAnimNode_CopyBoneDelta& operator=(const FAnimNode_CopyBoneDelta& Other)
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
        CopyBoneDeltaMode CopyMode{}; // 0xEB
        float TranslationMultiplier{}; // 0xEC
        float RotationMultiplier{}; // 0xF0
        float ScaleMultiplier{}; // 0xF4

        // Functions.
    };


}
