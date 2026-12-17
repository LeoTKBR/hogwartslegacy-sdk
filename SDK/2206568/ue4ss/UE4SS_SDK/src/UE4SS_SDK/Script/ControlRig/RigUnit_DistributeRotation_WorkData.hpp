#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_DistributeRotation_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRigUnit_DistributeRotation_WorkData& operator=(const FRigUnit_DistributeRotation_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FCachedRigElement> CachedItems{}; // 0x0
        TArray<int32> ItemRotationA{}; // 0x10
        TArray<int32> ItemRotationB{}; // 0x20
        TArray<float> ItemRotationT{}; // 0x30
        TArray<FTransform> ItemLocalTransforms{}; // 0x40

        // Functions.
    };


}
