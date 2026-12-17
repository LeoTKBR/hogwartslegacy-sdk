#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSurfaceWorldFXBlueprint.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class USceneComponent;

    // Super Size: 0x268
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API AVFX_BP_Weather_DistantLightning_C : public WSDK::AWeatherSurfaceWorldFXBlueprint
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UNiagaraComponent* N_Lightning{}; // 0x270
        USceneComponent* DefaultSceneRoot{}; // 0x278
        float LightIntensity{}; // 0x280
        FVector LOC_Camera{}; // 0x284
        FVector LOC_Strike{}; // 0x290
        float LightningDelayMax{}; // 0x29C
        float LightningDelayMin{}; // 0x2A0
        uint8 padding_1[0x4]{}; // 0x2A4
        FTimerHandle NewVar_0{}; // 0x2A8
        float BaseHeight{}; // 0x2B0
        bool Debug{}; // 0x2B4
        uint8 padding_2[0x3]{}; // 0x2B5
        float DistanceRange{}; // 0x2B8
        float ForwardBiasWeight{}; // 0x2BC

        // Functions.
        void LightningLoop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Weather/Lightning/VFX_BP_Weather_DistantLightning.VFX_BP_Weather_DistantLightning_C:LightningLoop", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Weather/Lightning/VFX_BP_Weather_DistantLightning.VFX_BP_Weather_DistantLightning_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_VFX_BP_Weather_DistantLightning(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Weather/Lightning/VFX_BP_Weather_DistantLightning.VFX_BP_Weather_DistantLightning_C:ExecuteUbergraph_VFX_BP_Weather_DistantLightning", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
