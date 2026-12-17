#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigBoneHierarchy.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigControlHierarchy.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigCurveContainer.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigSpaceHierarchy.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigHierarchyContainer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x368;
        }

        FRigHierarchyContainer& operator=(const FRigHierarchyContainer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigBoneHierarchy BoneHierarchy{}; // 0x0
        FRigSpaceHierarchy SpaceHierarchy{}; // 0x98
        FRigControlHierarchy ControlHierarchy{}; // 0x128
        FRigCurveContainer CurveContainer{}; // 0x230
        int32 Version{}; // 0x2C8
        uint8 padding_1[0x9C]{}; // 0x2CC

        // Functions.
    };


}
