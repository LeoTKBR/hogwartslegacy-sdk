#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_SetMultiControlFloat_Entry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FRigUnit_SetMultiControlFloat_Entry& operator=(const FRigUnit_SetMultiControlFloat_Entry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Control{}; // 0x0
        float FloatValue{}; // 0x8

        // Functions.
    };


}
