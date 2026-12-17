#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUIMailInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FUIMailInfo& operator=(const FUIMailInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString MailKey{}; // 0x0
        FString SenderName{}; // 0x10
        bool IsRead{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        FString SendDate{}; // 0x28
        int32 AttachedContainerSize{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        FString AttachedContainerID{}; // 0x40
        bool CanArchive{}; // 0x50
        bool CanDelete{}; // 0x51
        uint8 padding_3[0x6]{}; // 0x52

        // Functions.
    };


}
