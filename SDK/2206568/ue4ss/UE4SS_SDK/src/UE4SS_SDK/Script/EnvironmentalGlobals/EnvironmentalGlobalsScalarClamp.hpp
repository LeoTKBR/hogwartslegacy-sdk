#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EEnvironmentalGlobalsScalarConversion.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsScalarClamp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FEnvironmentalGlobalsScalarClamp& operator=(const FEnvironmentalGlobalsScalarClamp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ClampMin{}; // 0x0
        float ClampMax{}; // 0x4
        EEnvironmentalGlobalsScalarConversion ClampMinMaxConversion{}; // 0x8
        uint8 bUseMin : 1{}; // 0x9 (0x1)
        uint8 bUseMax : 1{}; // 0x9 (0x2)
        uint8 padding_1[0x2]{}; // 0xA

        // Functions.
    };


}
