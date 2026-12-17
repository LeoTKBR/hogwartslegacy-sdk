#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCameraStackOperationBase;
    class UCameraStackOperationScratchData;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCameraStackOperationState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FCameraStackOperationState& operator=(const FCameraStackOperationState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCameraStackOperationBase* Operation{}; // 0x0
        UCameraStackOperationScratchData* ScratchData{}; // 0x8

        // Functions.
    };


}
