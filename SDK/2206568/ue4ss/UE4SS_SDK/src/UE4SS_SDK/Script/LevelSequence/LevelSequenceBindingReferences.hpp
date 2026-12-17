#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/LevelSequence/LevelSequenceBindingReferenceArray.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLevelSequenceBindingReferences
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FLevelSequenceBindingReferences& operator=(const FLevelSequenceBindingReferences& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FGuid, FLevelSequenceBindingReferenceArray> BindingIdToReferences{}; // 0x0
        TSet<FGuid> AnimSequenceInstances{}; // 0x50

        // Functions.
    };


}
