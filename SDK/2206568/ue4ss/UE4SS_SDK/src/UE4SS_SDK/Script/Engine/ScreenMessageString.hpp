#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FScreenMessageString
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FScreenMessageString& operator=(const FScreenMessageString& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint64 Key{}; // 0x0
        FString ScreenMessage{}; // 0x8
        FColor DisplayColor{}; // 0x18
        float TimeToDisplay{}; // 0x1C
        float CurrentTimeDisplayed{}; // 0x20
        FVector2D TextScale{}; // 0x24
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
