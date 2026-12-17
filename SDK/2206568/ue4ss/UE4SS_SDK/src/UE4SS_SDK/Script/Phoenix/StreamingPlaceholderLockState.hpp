#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStreamingPlaceholderLockState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FStreamingPlaceholderLockState& operator=(const FStreamingPlaceholderLockState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDbSingleColumnInfo Lock{}; // 0x0
        TSoftClassPtr<AActor> Actor{}; // 0x88

        // Functions.
    };


}
