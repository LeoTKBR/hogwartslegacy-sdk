#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/EOffsetTypeEnum.hpp>
#include <UE4SS_SDK/Script/AbleCore/ERelativeToEnum.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRelativeTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRelativeTime& operator=(const FRelativeTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Offset{}; // 0x0
        EOffsetTypeEnum OffsetType{}; // 0x4
        ERelativeToEnum RelativeToType{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6
        UObject* RelativeToObject{}; // 0x8
        bool bEditable{}; // 0x10
        uint8 padding_2[0x7]{}; // 0x11

        // Functions.
    };


}
