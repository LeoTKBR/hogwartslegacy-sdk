#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicCharacterLightRig.hpp>

namespace WSDK
{
    class USpotLightComponent;
    class UStaticMeshComponent;

    // Super Size: 0x308
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Avatar_Dynamic_LightRig_C : public WSDK::ADynamicCharacterLightRig
    {
    public:
        // Properties.
        UStaticMeshComponent* DebugCenter{}; // 0x308
        USpotLightComponent* CameraVariableFill{}; // 0x310
        USpotLightComponent* Rim2{}; // 0x318
        USpotLightComponent* Hairlight{}; // 0x320
        USpotLightComponent* MainRim{}; // 0x328

        // Functions.
    };


}
