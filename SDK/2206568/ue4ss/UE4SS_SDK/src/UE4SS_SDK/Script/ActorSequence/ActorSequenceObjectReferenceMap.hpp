#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorSequence/ActorSequenceObjectReferences.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActorSequenceObjectReferenceMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FActorSequenceObjectReferenceMap& operator=(const FActorSequenceObjectReferenceMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FGuid> BindingIds{}; // 0x0
        TArray<FActorSequenceObjectReferences> References{}; // 0x10

        // Functions.
    };


}
