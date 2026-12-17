#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FNiagaraPlatformSetCVarCondition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FNiagaraPlatformSetCVarCondition& operator=(const FNiagaraPlatformSetCVarCondition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName CVarName{}; // 0x0
        bool Value{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        int32 MinInt{}; // 0xC
        int32 MaxInt{}; // 0x10
        float MinFloat{}; // 0x14
        float MaxFloat{}; // 0x18
        uint8 bUseMinInt : 1{}; // 0x1C (0x1)
        uint8 bUseMaxInt : 1{}; // 0x1C (0x2)
        uint8 bUseMinFloat : 1{}; // 0x1C (0x4)
        uint8 bUseMaxFloat : 1{}; // 0x1C (0x8)
        uint8 padding_2[0xB]{}; // 0x1D

        // Functions.
    };


}
