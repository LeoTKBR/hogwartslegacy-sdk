#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAnimPhysPlanarLimit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FAnimPhysPlanarLimit& operator=(const FAnimPhysPlanarLimit& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference DrivingBone{}; // 0x0
        FTransform PlaneTransform{}; // 0x10

        // Functions.
    };


}
