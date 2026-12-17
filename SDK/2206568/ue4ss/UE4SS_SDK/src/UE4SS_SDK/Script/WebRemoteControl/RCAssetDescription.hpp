#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCAssetDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FRCAssetDescription& operator=(const FRCAssetDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FName Class{}; // 0x8
        FName Path{}; // 0x10
        TMap<FName, FString> MetaData{}; // 0x18

        // Functions.
    };


}
