#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EDrawDebugItemType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FQueuedDrawDebugItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FQueuedDrawDebugItem& operator=(const FQueuedDrawDebugItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EDrawDebugItemType::Type> ItemType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector StartLoc{}; // 0x4
        FVector EndLoc{}; // 0x10
        FVector Center{}; // 0x1C
        FRotator Rotation{}; // 0x28
        float Radius{}; // 0x34
        float size{}; // 0x38
        int32 Segments{}; // 0x3C
        FColor Color{}; // 0x40
        bool bPersistentLines{}; // 0x44
        uint8 padding_2[0x3]{}; // 0x45
        float LifeTime{}; // 0x48
        float Thickness{}; // 0x4C
        FString Message{}; // 0x50
        FVector2D TextScale{}; // 0x60

        // Functions.
    };


}
