#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDLSSNRMaskLUTEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FDLSSNRMaskLUTEntry& operator=(const FDLSSNRMaskLUTEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Name{}; // 0x0
        float Intensity{}; // 0x10
        float LocalToneStrength{}; // 0x14
        float LocalStructuralStrength{}; // 0x18
        float GlobalToneStrength{}; // 0x1C

        // Functions.
    };


}
