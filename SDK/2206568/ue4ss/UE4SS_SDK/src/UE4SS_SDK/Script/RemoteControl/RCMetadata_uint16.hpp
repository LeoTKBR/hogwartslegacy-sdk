#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RCFieldMetadata.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCMetadata_uint16 : public WSDK::FRCFieldMetadata
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRCMetadata_uint16& operator=(const FRCMetadata_uint16& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint16 Min{}; // 0x8
        uint16 Max{}; // 0xA
        uint16 DefaultValue{}; // 0xC
        uint8 padding_1[0x2]{}; // 0xE

        // Functions.
    };


}
