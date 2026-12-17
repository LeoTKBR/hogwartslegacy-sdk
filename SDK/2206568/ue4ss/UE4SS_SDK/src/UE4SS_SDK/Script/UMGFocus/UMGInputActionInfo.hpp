#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x1)
    struct RC_UE4SS_SDK_API FUMGInputActionInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FUMGInputActionInfo& operator=(const FUMGInputActionInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EUMGInputAction InputAction{}; // 0x0
        TEnumAsByte<EInputEvent> InputEvent{}; // 0x1

        // Functions.
    };


}
