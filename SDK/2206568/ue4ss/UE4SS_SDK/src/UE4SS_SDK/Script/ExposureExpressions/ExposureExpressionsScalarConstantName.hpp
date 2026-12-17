#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsDropdownName.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExposureExpressionsScalarConstantName : public WSDK::FExposureExpressionsDropdownName
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FExposureExpressionsScalarConstantName& operator=(const FExposureExpressionsScalarConstantName& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
