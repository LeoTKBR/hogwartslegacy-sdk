#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UCameraShakeBase;
    class UCameraShakeSourceComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActiveCameraShakeInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FActiveCameraShakeInfo& operator=(const FActiveCameraShakeInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCameraShakeBase* ShakeInstance{}; // 0x0
        TWeakObjectPtr<UCameraShakeSourceComponent> ShakeSource{}; // 0x8
        bool bIsCustomInitialized{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
