#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPlayerCentricPostProcessingOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FPlayerCentricPostProcessingOverride& operator=(const FPlayerCentricPostProcessingOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UObject> Owner{}; // 0x0
        float PostProcessingViewpoint{}; // 0x8
        float LerpAlpha{}; // 0xC

        // Functions.
    };


}
