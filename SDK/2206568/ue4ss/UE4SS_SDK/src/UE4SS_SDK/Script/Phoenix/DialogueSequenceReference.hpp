#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDialogueSequenceReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FDialogueSequenceReference& operator=(const FDialogueSequenceReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString EventID{}; // 0x0
        FString SequenceID{}; // 0x10

        // Functions.
    };


}
