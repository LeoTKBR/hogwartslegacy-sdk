#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorSequence/EActorSequenceObjectReferenceType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActorSequenceObjectReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FActorSequenceObjectReference& operator=(const FActorSequenceObjectReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EActorSequenceObjectReferenceType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FGuid ActorId{}; // 0x4
        uint8 padding_2[0x4]{}; // 0x14
        FString PathToComponent{}; // 0x18

        // Functions.
    };


}
