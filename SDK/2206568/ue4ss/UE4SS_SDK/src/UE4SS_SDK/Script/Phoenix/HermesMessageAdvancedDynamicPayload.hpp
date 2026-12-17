#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHermesMessageAdvancedDynamicPayloadType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHermesMessageAdvancedDynamicPayload
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FHermesMessageAdvancedDynamicPayload& operator=(const FHermesMessageAdvancedDynamicPayload& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EHermesMessageAdvancedDynamicPayloadType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FName Name{}; // 0x4
        bool Boolean{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD
        int32 Integer{}; // 0x10
        float Scalar{}; // 0x14

        // Functions.
    };


}
