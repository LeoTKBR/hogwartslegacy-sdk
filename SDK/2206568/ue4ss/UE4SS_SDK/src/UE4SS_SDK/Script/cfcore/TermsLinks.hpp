#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/TermsLink.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTermsLinks
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FTermsLinks& operator=(const FTermsLinks& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTermsLink website{}; // 0x0
        FTermsLink Terms{}; // 0x28
        FTermsLink privacy{}; // 0x50

        // Functions.
    };


}
