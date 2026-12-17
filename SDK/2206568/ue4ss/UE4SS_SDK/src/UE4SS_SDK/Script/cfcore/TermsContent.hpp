#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/TermsButtons.hpp>
#include <UE4SS_SDK/Script/cfcore/TermsLinks.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTermsContent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FTermsContent& operator=(const FTermsContent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Language{}; // 0x0
        FString plainText{}; // 0x10
        FString html{}; // 0x20
        FTermsButtons buttons{}; // 0x30
        FTermsLinks links{}; // 0x50

        // Functions.
    };


}
