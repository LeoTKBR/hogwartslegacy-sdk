#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsScalarValue.hpp>

namespace WSDK
{
    class UExposureExpressionsScalarValue;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UExposureExpressionsScalarValueSingle : public WSDK::UExposureExpressionsScalarValue
    {
    public:
        // Properties.
        UExposureExpressionsScalarValue* Value{}; // 0x28

        // Functions.
    };


}
