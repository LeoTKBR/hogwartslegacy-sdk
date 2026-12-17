#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Wind/WindAffectedScale.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWindAffectedScales
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FWindAffectedScales& operator=(const FWindAffectedScales& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FWindAffectedScale ScaleX{}; // 0x0
        FWindAffectedScale ScaleY{}; // 0x10
        FWindAffectedScale ScaleZ{}; // 0x20
        uint8 bUseScaleX : 1{}; // 0x30 (0x1)
        uint8 bUseScaleY : 1{}; // 0x30 (0x2)
        uint8 bUseScaleZ : 1{}; // 0x30 (0x4)
        uint8 padding_1[0x3]{}; // 0x31

        // Functions.
    };


}
