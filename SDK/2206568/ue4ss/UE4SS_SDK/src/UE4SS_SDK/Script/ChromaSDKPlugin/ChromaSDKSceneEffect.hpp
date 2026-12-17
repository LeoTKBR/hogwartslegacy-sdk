#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/ChromaSDKDeviceFrameIndex.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/EChromaSDKSceneBlend.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/EChromaSDKSceneMode.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FChromaSDKSceneEffect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FChromaSDKSceneEffect& operator=(const FChromaSDKSceneEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Animation{}; // 0x0
        bool State{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        int32 PrimaryColor{}; // 0x14
        int32 SecondaryColor{}; // 0x18
        int32 Speed{}; // 0x1C
        TEnumAsByte<EChromaSDKSceneBlend::Type> Blend{}; // 0x20
        TEnumAsByte<EChromaSDKSceneMode::Type> Mode{}; // 0x21
        uint8 padding_2[0x6]{}; // 0x22
        FChromaSDKDeviceFrameIndex FrameIndex{}; // 0x28

        // Functions.
    };


}
