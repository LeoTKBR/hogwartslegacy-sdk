#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreEntitlmentCampaignType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEntitlementCampaign
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FEntitlementCampaign& operator=(const FEntitlementCampaign& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 ID{}; // 0x0
        int64 gameId{}; // 0x8
        FString Name{}; // 0x10
        FDateTime createdAt{}; // 0x20
        FDateTime expiresAt{}; // 0x28
        ECFCoreEntitlmentCampaignType Type{}; // 0x30
        bool isDeleted{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32
        int32 codeLength{}; // 0x34
        FString extraData{}; // 0x38

        // Functions.
    };


}
