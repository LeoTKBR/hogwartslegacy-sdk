#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/NodeObject.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNodeHierarchyData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FNodeHierarchyData& operator=(const FNodeHierarchyData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FNodeObject> Nodes{}; // 0x0
        TArray<FTransform> Transforms{}; // 0x10
        TMap<FName, int32> NodeNameToIndexMapping{}; // 0x20

        // Functions.
    };


}
