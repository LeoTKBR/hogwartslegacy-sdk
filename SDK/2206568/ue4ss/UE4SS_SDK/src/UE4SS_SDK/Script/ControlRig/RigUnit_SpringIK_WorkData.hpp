#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimPointContainer.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SpringIK_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FRigUnit_SpringIK_WorkData& operator=(const FRigUnit_SpringIK_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FCachedRigElement> CachedBones{}; // 0x0
        FCachedRigElement CachedPoleVector{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x24
        TArray<FTransform> Transforms{}; // 0x28
        FCRSimPointContainer Simulation{}; // 0x38

        // Functions.
    };


}
