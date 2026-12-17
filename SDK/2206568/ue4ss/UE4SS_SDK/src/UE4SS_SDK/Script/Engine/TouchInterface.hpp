#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/TouchInputControl.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UTouchInterface : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FTouchInputControl> Controls{}; // 0x28
        float ActiveOpacity{}; // 0x38
        float InactiveOpacity{}; // 0x3C
        float TimeUntilDeactive{}; // 0x40
        float TimeUntilReset{}; // 0x44
        float ActivationDelay{}; // 0x48
        bool bPreventRecenter{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D
        float StartupDelay{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54

        // Functions.
    };


}
