#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EVisibilityGroupMask.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsGroundShadowsCutOut.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsGroundShadowsParams.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsParams.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UDirectionalLightComponent;
    class UVolumetricCloudsGroundWorldState;

    // Super Size: 0x220
    // Size: 0x770 (unaligned: 0x770, alignment: 0x10)
    class RC_UE4SS_SDK_API UVolumetricCloudsComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        FVolumetricCloudsParams Params{}; // 0x220
        uint8 padding_2[0x230]{}; // 0x4A0
        float Height{}; // 0x6D0
        float HeightOffset{}; // 0x6D4
        uint8 padding_3[0x8]{}; // 0x6D8
        TWeakObjectPtr<UDirectionalLightComponent> PrimaryDirectionalLight{}; // 0x6E0
        TWeakObjectPtr<UDirectionalLightComponent> SecondaryDirectionalLight{}; // 0x6E8
        FVolumetricCloudsGroundShadowsParams GroundShadows{}; // 0x6F0
        FVolumetricCloudsGroundShadowsCutOut GroundShadowsCutOut{}; // 0x750
        float GroundShadowsStrength{}; // 0x758
        uint8 padding_4[0x4]{}; // 0x75C
        UVolumetricCloudsGroundWorldState* GroundShadowsState{}; // 0x760
        uint8 bIsIntro : 1{}; // 0x768 (0x1)
        uint8 padding_5 : 1{}; // 0x768 (0x2)
        uint8 padding_6 : 1{}; // 0x768 (0x4)
        uint8 padding_7 : 1{}; // 0x768 (0x8)
        uint8 padding_8 : 1{}; // 0x768 (0x10)
        uint8 padding_9 : 1{}; // 0x768 (0x20)
        uint8 padding_10 : 1{}; // 0x768 (0x40)
        uint8 padding_11 : 1{}; // 0x768 (0x80)
        EVisibilityGroupMask VisibilityGroupMask{}; // 0x769
        uint8 padding_12[0x6]{}; // 0x76A

        // Functions.
    };


}
