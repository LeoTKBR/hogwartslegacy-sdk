#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigBoneType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElement.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigBone : public WSDK::FRigElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FRigBone& operator=(const FRigBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParentName{}; // 0x18
        int32 ParentIndex{}; // 0x20
        uint8 padding_1[0xC]{}; // 0x24
        FTransform InitialTransform{}; // 0x30
        FTransform GlobalTransform{}; // 0x60
        FTransform LocalTransform{}; // 0x90
        TArray<int32> Dependents{}; // 0xC0
        ERigBoneType Type{}; // 0xD0
        uint8 padding_2[0xF]{}; // 0xD1

        // Functions.
    };


}
