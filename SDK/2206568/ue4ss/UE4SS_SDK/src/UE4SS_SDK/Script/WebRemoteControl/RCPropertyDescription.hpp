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
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCPropertyDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FRCPropertyDescription& operator=(const FRCPropertyDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Name{}; // 0x0
        FString Description{}; // 0x10
        FString Type{}; // 0x20
        FString ContainerType{}; // 0x30
        FString KeyType{}; // 0x40
        TMap<FName, FString> MetaData{}; // 0x50

        // Functions.
    };


}
