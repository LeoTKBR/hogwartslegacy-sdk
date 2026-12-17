#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EPostProcessingVarScalar.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPostProcessingVarScalarCurve
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FPostProcessingVarScalarCurve& operator=(const FPostProcessingVarScalarCurve& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        EPostProcessingVarScalar Var{}; // 0x8
        uint8 padding_2[0x7]{}; // 0x9
        FRuntimeFloatCurve Curve{}; // 0x10

        // Functions.
    };


}
