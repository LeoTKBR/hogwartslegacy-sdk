#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>

namespace WSDK
{
    class UBackgroundBlur;

    // Super Size: 0x328
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamingSpinner : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x328
        UBackgroundBlur* SceneBlur{}; // 0x338
        uint8 padding_2[0x8]{}; // 0x340

        // Functions.
    };


}
