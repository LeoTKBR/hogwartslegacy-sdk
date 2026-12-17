#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreSessionType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGamePlaySessionParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FGamePlaySessionParams& operator=(const FGamePlaySessionParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 sessionLengthInSecs{}; // 0x0
        ECFCoreSessionType sessionType{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        TArray<int64> modIds{}; // 0x8
        FString serverName{}; // 0x18

        // Functions.
    };


}
