#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UTimeRigElement;
    class UTimeRigEvent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTimeRigEventSymbol
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FTimeRigEventSymbol& operator=(const FTimeRigEventSymbol& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TWeakObjectPtr<UTimeRigElement> OwningElement{}; // 0x8
        UTimeRigEvent* Event{}; // 0x10

        // Functions.
    };


}
