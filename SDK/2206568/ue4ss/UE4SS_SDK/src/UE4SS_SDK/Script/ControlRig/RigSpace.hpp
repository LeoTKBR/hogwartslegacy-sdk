#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigSpaceType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElement.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x90 (unaligned: 0x90, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigSpace : public WSDK::FRigElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRigSpace& operator=(const FRigSpace& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERigSpaceType SpaceType{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        FName ParentName{}; // 0x1C
        int32 ParentIndex{}; // 0x24
        uint8 padding_2[0x8]{}; // 0x28
        FTransform InitialTransform{}; // 0x30
        FTransform LocalTransform{}; // 0x60

        // Functions.
    };


}
