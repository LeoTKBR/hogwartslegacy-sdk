#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RCFieldMetadata.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCMetadata_float : public WSDK::FRCFieldMetadata
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRCMetadata_float& operator=(const FRCMetadata_float& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Min{}; // 0x8
        float Max{}; // 0xC
        float DefaultValue{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14

        // Functions.
    };


}
