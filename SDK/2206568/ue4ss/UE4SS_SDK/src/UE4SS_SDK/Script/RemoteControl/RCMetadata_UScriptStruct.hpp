#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RCFieldMetadata.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UScriptStruct;

    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCMetadata_UScriptStruct : public WSDK::FRCFieldMetadata
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRCMetadata_UScriptStruct& operator=(const FRCMetadata_UScriptStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UScriptStruct> DefaultValue{}; // 0x8

        // Functions.
    };


}
