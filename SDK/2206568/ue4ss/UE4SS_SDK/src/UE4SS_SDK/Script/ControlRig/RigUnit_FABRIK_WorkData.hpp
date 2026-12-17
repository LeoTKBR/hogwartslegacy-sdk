#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/FABRIKChainLink.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_FABRIK_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FRigUnit_FABRIK_WorkData& operator=(const FRigUnit_FABRIK_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FFABRIKChainLink> Chain{}; // 0x0
        TArray<FCachedRigElement> CachedItems{}; // 0x10
        FCachedRigElement CachedEffector{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
