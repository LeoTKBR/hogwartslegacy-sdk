#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTRUCT_SubOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FSTRUCT_SubOptions& operator=(const FSTRUCT_SubOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Name_9_E857B4CF49E43AE6712365A5DC6ED9B9{}; // 0x0
        int64 ID_6_D4738370417C2441EF0CC686B2EA0298{}; // 0x10
        FString ImageUrl_12_BAEEA6314264A840A88ECBADC10CFCC4{}; // 0x18

        // Functions.
    };


}
