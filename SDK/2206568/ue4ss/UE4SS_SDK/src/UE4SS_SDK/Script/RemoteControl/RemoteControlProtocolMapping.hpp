#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FieldPath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRemoteControlProtocolMapping
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FRemoteControlProtocolMapping& operator=(const FRemoteControlProtocolMapping& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid ID{}; // 0x0
        TArray<uint8> InterpolationRangePropertyData{}; // 0x10
        TArray<uint8> InterpolationMappingPropertyData{}; // 0x20
        TArray<uint8> InterpolationRangePropertyDataCache{}; // 0x30
        TArray<uint8> InterpolationMappingPropertyDataCache{}; // 0x40
        int32 InterpolationMappingPropertyElementNum{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        TFieldPath<FProperty> BoundPropertyPath{}; // 0x58

        // Functions.
    };


}
