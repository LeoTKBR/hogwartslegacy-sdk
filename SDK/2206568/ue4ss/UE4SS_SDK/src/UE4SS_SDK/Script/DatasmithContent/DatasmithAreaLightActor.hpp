#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithAreaLightActorShape.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithAreaLightActorType.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentMobility.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTextureLightProfile;

    // Super Size: 0x248
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API ADatasmithAreaLightActor : public WSDK::AActor
    {
    public:
        // Properties.
        TEnumAsByte<EComponentMobility::Type> Mobility{}; // 0x248
        EDatasmithAreaLightActorType LightType{}; // 0x249
        EDatasmithAreaLightActorShape LightShape{}; // 0x24A
        uint8 padding_1[0x1]{}; // 0x24B
        FVector2D Dimensions{}; // 0x24C
        float Intensity{}; // 0x254
        ELightUnits IntensityUnits{}; // 0x258
        uint8 padding_2[0x3]{}; // 0x259
        FLinearColor Color{}; // 0x25C
        float Temperature{}; // 0x26C
        UTextureLightProfile* IESTexture{}; // 0x270
        bool bUseIESBrightness{}; // 0x278
        uint8 padding_3[0x3]{}; // 0x279
        float IESBrightnessScale{}; // 0x27C
        FRotator Rotation{}; // 0x280
        float SourceRadius{}; // 0x28C
        float SourceLength{}; // 0x290
        float AttenuationRadius{}; // 0x294
        float SpotlightInnerAngle{}; // 0x298
        float SpotlightOuterAngle{}; // 0x29C

        // Functions.
    };


}
