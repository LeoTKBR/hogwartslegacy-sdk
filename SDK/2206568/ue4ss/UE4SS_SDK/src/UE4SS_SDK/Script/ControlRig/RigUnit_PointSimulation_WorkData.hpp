#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CRSimPointContainer.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_PointSimulation_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FRigUnit_PointSimulation_WorkData& operator=(const FRigUnit_PointSimulation_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCRSimPointContainer Simulation{}; // 0x0
        TArray<FCachedRigElement> BoneIndices{}; // 0x78

        // Functions.
    };


}
