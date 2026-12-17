#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/EFKIKBranchType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FKIKBone
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FKIKBone& operator=(const FKIKBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName FKBoneName{}; // 0x0
        FName IKBoneName{}; // 0x8
        TEnumAsByte<EFKIKBranchType> FKIKBranch{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}
