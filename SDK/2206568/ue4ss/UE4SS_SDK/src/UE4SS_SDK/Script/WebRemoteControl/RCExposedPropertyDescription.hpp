#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCObjectDescription.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCPropertyDescription.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCExposedPropertyDescription
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x118;
        }

        FRCExposedPropertyDescription& operator=(const FRCExposedPropertyDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName DisplayName{}; // 0x0
        FString ID{}; // 0x8
        FRCPropertyDescription UnderlyingProperty{}; // 0x18
        TMap<FName, FString> MetaData{}; // 0xB8
        TArray<FRCObjectDescription> OwnerObjects{}; // 0x108

        // Functions.
    };


}
