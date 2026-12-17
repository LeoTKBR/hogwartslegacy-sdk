#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCustomAttribute
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCustomAttribute& operator=(const FCustomAttribute& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        int32 VariantType{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        TArray<float> Times{}; // 0x10
        uint8 padding_2[0x10]{}; // 0x20

        // Functions.
    };


}
