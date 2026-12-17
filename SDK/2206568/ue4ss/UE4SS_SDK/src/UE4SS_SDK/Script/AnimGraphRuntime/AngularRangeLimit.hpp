#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAngularRangeLimit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAngularRangeLimit& operator=(const FAngularRangeLimit& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector LimitMin{}; // 0x0
        FVector LimitMax{}; // 0xC
        FBoneReference Bone{}; // 0x18

        // Functions.
    };


}
