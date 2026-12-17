#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithAreaLightActorShape.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithAreaLightActorType.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>
#include <UE4SS_SDK/Script/Engine/TextureLightProfile.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UTextureLightProfile;

    // Super Size: 0x30
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithAreaLightActorTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        EDatasmithAreaLightActorType LightType{}; // 0x30
        EDatasmithAreaLightActorShape LightShape{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32
        FVector2D Dimensions{}; // 0x34
        FLinearColor Color{}; // 0x3C
        float Intensity{}; // 0x4C
        ELightUnits IntensityUnits{}; // 0x50
        uint8 padding_2[0x3]{}; // 0x51
        float Temperature{}; // 0x54
        TSoftObjectPtr<UTextureLightProfile> IESTexture{}; // 0x58
        bool bUseIESBrightness{}; // 0x80
        uint8 padding_3[0x3]{}; // 0x81
        float IESBrightnessScale{}; // 0x84
        FRotator Rotation{}; // 0x88
        float SourceRadius{}; // 0x94
        float SourceLength{}; // 0x98
        float AttenuationRadius{}; // 0x9C

        // Functions.
    };


}
