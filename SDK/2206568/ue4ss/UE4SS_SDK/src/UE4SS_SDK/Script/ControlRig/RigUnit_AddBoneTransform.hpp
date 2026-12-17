#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_AddBoneTransform : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FRigUnit_AddBoneTransform& operator=(const FRigUnit_AddBoneTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x68
        FTransform Transform{}; // 0x70
        float weight{}; // 0xA0
        bool bPostMultiply{}; // 0xA4
        bool bPropagateToChildren{}; // 0xA5
        uint8 padding_1[0x2]{}; // 0xA6
        FCachedRigElement CachedBone{}; // 0xA8
        uint8 padding_2[0x4]{}; // 0xBC

        // Functions.
    };


}
