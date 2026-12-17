#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTimeRigElementState;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTimeRigEventToHandle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FTimeRigEventToHandle& operator=(const FTimeRigEventToHandle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTimeRigElementState* ElementState{}; // 0x0
        FName EventName{}; // 0x8
        uint8 padding_1[0x8]{}; // 0x10

        // Functions.
    };


}
