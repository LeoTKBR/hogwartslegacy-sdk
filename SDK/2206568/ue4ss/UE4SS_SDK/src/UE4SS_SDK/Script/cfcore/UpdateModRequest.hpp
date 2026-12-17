#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/CreateModRequest.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUpdateModRequest : public WSDK::FCreateModRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FUpdateModRequest& operator=(const FUpdateModRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
