#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RCFieldMetadata.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCMetadata_int8 : public WSDK::FRCFieldMetadata
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRCMetadata_int8& operator=(const FRCMetadata_int8& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int8 Min{}; // 0x8
        int8 Max{}; // 0x9
        int8 DefaultValue{}; // 0xA
        uint8 padding_1[0x5]{}; // 0xB

        // Functions.
    };


}
