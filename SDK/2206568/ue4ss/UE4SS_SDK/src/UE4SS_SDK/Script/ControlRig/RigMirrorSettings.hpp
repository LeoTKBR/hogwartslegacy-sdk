#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EAxis.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigMirrorSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigMirrorSettings& operator=(const FRigMirrorSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EAxis::Type> MirrorAxis{}; // 0x0
        TEnumAsByte<EAxis::Type> AxisToFlip{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        FString OldName{}; // 0x8
        FString NewName{}; // 0x18

        // Functions.
    };


}
