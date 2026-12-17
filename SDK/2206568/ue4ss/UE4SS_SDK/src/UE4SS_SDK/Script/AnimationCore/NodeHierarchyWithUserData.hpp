#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/NodeHierarchyData.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNodeHierarchyWithUserData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FNodeHierarchyWithUserData& operator=(const FNodeHierarchyWithUserData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FNodeHierarchyData Hierarchy{}; // 0x8

        // Functions.
    };


}
