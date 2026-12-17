#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_NeckLookAt_BoneRotation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FRigUnit_NeckLookAt_BoneRotation& operator=(const FRigUnit_NeckLookAt_BoneRotation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x0
        FRotator BoneRotation{}; // 0x8

        // Functions.
    };


}
