#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/Engine/InsideVolumeDistanceField.hpp>
#include <UE4SS_SDK/Script/Engine/InsideVolumeOptionsMask.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UAvaInsideVolumeLightClippingComponent;

    // Super Size: 0x220
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAvaInsideVolumeComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        uint8 bVisibleInside : 1{}; // 0x220 (0x1)
        uint8 bIgnoreForProbeLighting : 1{}; // 0x220 (0x2)
        uint8 bIgnoreForAudio : 1{}; // 0x220 (0x4)
        uint8 bIgnoreForStreaming : 1{}; // 0x220 (0x8)
        uint8 bIgnoreForGame : 1{}; // 0x220 (0x10)
        uint8 bIgnoreForWeather : 1{}; // 0x220 (0x20)
        uint8 bIgnoreForWindMask : 1{}; // 0x220 (0x40)
        uint8 padding_2 : 1{}; // 0x220 (0x80)
        uint8 padding_3[0x3]{}; // 0x221
        FInsideVolumeOptionsMask CachedOptionsMask{}; // 0x224
        uint8 bMakeDistanceField : 1{}; // 0x228 (0x1)
        uint8 padding_4 : 1{}; // 0x228 (0x2)
        uint8 padding_5 : 1{}; // 0x228 (0x4)
        uint8 padding_6 : 1{}; // 0x228 (0x8)
        uint8 padding_7 : 1{}; // 0x228 (0x10)
        uint8 padding_8 : 1{}; // 0x228 (0x20)
        uint8 padding_9 : 1{}; // 0x228 (0x40)
        uint8 padding_10 : 1{}; // 0x228 (0x80)
        uint8 padding_11[0x3]{}; // 0x229
        FIntVector DistanceFieldResolution{}; // 0x22C
        FInsideVolumeDistanceField DistanceField{}; // 0x238
        uint8 FXMask{}; // 0x250
        uint8 padding_12[0x7]{}; // 0x251
        UAvaInsideVolumeLightClippingComponent* LightClippingComponent{}; // 0x258
        uint8 padding_13[0x50]{}; // 0x260

        // Functions.
        void CacheBrush()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AvaInsideVolumeComponent:CacheBrush", 0)
            UE_CALL_FUNCTION()
        }
    };


}
