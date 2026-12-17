#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/cfcore/MePhasingData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMe
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FMe& operator=(const FMe& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 ID{}; // 0x0
        FString DisplayName{}; // 0x8
        FString username{}; // 0x18
        FString email{}; // 0x28
        FString avatarUrl{}; // 0x38
        FDateTime dateCreated{}; // 0x48
        bool hasConnectedAccount{}; // 0x50
        uint8 padding_1[0x3]{}; // 0x51
        FMePhasingData phasingData{}; // 0x54
        FDateTime eulaLastAgreed{}; // 0x60

        // Functions.
    };


}
