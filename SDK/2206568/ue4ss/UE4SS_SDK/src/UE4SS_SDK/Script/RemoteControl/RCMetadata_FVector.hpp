#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RCFieldMetadata.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCMetadata_FVector : public WSDK::FRCFieldMetadata
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRCMetadata_FVector& operator=(const FRCMetadata_FVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector DefaultValue{}; // 0x8
        FVector MinimumValue{}; // 0x14
        FVector MaximumValue{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
