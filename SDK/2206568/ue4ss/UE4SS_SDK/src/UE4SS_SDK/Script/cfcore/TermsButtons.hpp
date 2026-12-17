#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/TermsButton.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTermsButtons
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FTermsButtons& operator=(const FTermsButtons& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTermsButton agree{}; // 0x0
        FTermsButton disagree{}; // 0x10

        // Functions.
    };


}
