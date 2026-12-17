#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RCFieldMetadata.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCMetadata_FString : public WSDK::FRCFieldMetadata
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRCMetadata_FString& operator=(const FRCMetadata_FString& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString DefaultValue{}; // 0x8

        // Functions.
    };


}
