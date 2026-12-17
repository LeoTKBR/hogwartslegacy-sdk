#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSessionServiceLog
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSessionServiceLog& operator=(const FSessionServiceLog& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Category{}; // 0x0
        FString Data{}; // 0x8
        FGuid InstanceId{}; // 0x18
        double TimeSeconds{}; // 0x28
        uint8 Verbosity{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
