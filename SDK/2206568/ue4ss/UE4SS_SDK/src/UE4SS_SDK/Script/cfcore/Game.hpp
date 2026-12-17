#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreApiStatus.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreStatus.hpp>
#include <UE4SS_SDK/Script/cfcore/GameAssets.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGame
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FGame& operator=(const FGame& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 ID{}; // 0x0
        FString Name{}; // 0x8
        FString slug{}; // 0x18
        FDateTime dateModified{}; // 0x28
        FGameAssets assets{}; // 0x30
        ECFCoreStatus status{}; // 0x60
        ECFCoreApiStatus apiStatus{}; // 0x61
        uint8 padding_1[0x6]{}; // 0x62

        // Functions.
    };


}
