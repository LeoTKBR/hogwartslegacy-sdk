#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RCFieldMetadata.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCMetadata_double : public WSDK::FRCFieldMetadata
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FRCMetadata_double& operator=(const FRCMetadata_double& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        double Min{}; // 0x8
        double Max{}; // 0x10
        double DefaultValue{}; // 0x18

        // Functions.
    };


}
