#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FBlendBoneByChannelEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FBlendBoneByChannelEntry& operator=(const FBlendBoneByChannelEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference SourceBone{}; // 0x0
        FBoneReference TargetBone{}; // 0x10
        bool bBlendTranslation{}; // 0x20
        bool bBlendRotation{}; // 0x21
        bool bBlendScale{}; // 0x22
        uint8 padding_1[0x1]{}; // 0x23

        // Functions.
    };


}
