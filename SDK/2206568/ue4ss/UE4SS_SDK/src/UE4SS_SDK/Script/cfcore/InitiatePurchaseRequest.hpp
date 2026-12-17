#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreExternalAuthProvider.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInitiatePurchaseRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FInitiatePurchaseRequest& operator=(const FInitiatePurchaseRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 modId{}; // 0x0
        ECFCoreExternalAuthProvider Provider{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FString Token{}; // 0x10

        // Functions.
    };


}
