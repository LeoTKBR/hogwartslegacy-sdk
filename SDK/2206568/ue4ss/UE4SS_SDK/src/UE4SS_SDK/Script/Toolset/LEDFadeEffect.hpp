#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Toolset/LEDFadeEffectProperty.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API ULEDFadeEffect : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FLEDFadeEffectProperty> FadeEffectProperties{}; // 0x28
        bool loop{}; // 0x38
        bool SetOnEnd{}; // 0x39
        uint8 padding_1[0xE]{}; // 0x3A

        // Functions.
    };


}
