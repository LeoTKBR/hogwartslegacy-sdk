#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/EntitlementCampaign.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEntitlementsRedeemCodeResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FEntitlementsRedeemCodeResponse& operator=(const FEntitlementsRedeemCodeResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEntitlementCampaign Data{}; // 0x0

        // Functions.
    };


}
