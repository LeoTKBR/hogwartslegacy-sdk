#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/NodeHierarchyWithUserData.hpp>
#include <UE4SS_SDK/Script/ControlRig/ConstraintNodeData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimationHierarchy : public WSDK::FNodeHierarchyWithUserData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FAnimationHierarchy& operator=(const FAnimationHierarchy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FConstraintNodeData> UserData{}; // 0x78

        // Functions.
    };


}
