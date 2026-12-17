#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightCompassParams.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTextRenderComponent;

    // Super Size: 0x220
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UDayNightCompass : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UMaterialInterface* TextMaterial{}; // 0x218
        UTextRenderComponent* North{}; // 0x220
        UTextRenderComponent* South{}; // 0x228
        UTextRenderComponent* East{}; // 0x230
        UTextRenderComponent* West{}; // 0x238
        FDayNightCompassParams Params{}; // 0x240

        // Functions.
    };


}
