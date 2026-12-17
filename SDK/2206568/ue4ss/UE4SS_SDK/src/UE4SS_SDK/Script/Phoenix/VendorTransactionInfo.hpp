#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVendorTransactionInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FVendorTransactionInfo& operator=(const FVendorTransactionInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ItemName{}; // 0x0
        FName ItemGroup{}; // 0x8
        bool bIsBuying{}; // 0x10
        bool bIsStolen{}; // 0x11
        uint8 padding_1[0x2]{}; // 0x12

        // Functions.
    };


}
