#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreExternalAuthProvider.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFinalizePurchaseRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FFinalizePurchaseRequest& operator=(const FFinalizePurchaseRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString transactionId{}; // 0x0
        ECFCoreExternalAuthProvider Provider{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        FString Token{}; // 0x18
        TMap<FString, FString> tracking{}; // 0x28

        // Functions.
    };


}
