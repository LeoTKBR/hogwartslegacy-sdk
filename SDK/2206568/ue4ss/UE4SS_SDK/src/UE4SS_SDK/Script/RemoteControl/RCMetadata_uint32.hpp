#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RCFieldMetadata.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCMetadata_uint32 : public WSDK::FRCFieldMetadata
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRCMetadata_uint32& operator=(const FRCMetadata_uint32& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 Min{}; // 0x8
        uint32 Max{}; // 0xC
        uint32 DefaultValue{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14

        // Functions.
    };


}
