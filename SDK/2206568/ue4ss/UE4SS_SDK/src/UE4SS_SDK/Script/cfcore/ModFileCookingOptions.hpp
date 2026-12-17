#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreAutoCookingType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModFileCookingOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FModFileCookingOptions& operator=(const FModFileCookingOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool isSourceFile{}; // 0x0
        ECFCoreAutoCookingType autoCookingType{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        FString CookerVersion{}; // 0x8

        // Functions.
    };


}
