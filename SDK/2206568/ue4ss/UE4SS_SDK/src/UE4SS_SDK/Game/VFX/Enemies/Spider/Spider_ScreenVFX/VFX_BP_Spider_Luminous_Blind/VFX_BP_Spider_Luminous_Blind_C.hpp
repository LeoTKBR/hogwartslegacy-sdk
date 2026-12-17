#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class APlayerCameraManager;
    class UNiagaraComponent;
    class UPointLightComponent;
    class UPostProcessComponent;
    class USceneComponent;
    class UTimelineComponent;

    // Super Size: 0x248
    // Size: 0x2C8 (unaligned: 0x2C4, alignment: 0x8)
    class RC_UE4SS_SDK_API AVFX_BP_Spider_Luminous_Blind_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UNiagaraComponent* NS_Flashes{}; // 0x250
        UPointLightComponent* PointLight{}; // 0x258
        UPostProcessComponent* PostProcess{}; // 0x260
        USceneComponent* DefaultSceneRoot{}; // 0x268
        float Timeline_0_Lightintisity_70DECC1E46B965328A5BFAA068EB7A70{}; // 0x270
        float Timeline_0_Strength_70DECC1E46B965328A5BFAA068EB7A70{}; // 0x274
        TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_70DECC1E46B965328A5BFAA068EB7A70{}; // 0x278
        uint8 padding_1[0x7]{}; // 0x279
        UTimelineComponent* Timeline_0{}; // 0x280
        float LightIntesity{}; // 0x288
        uint8 padding_2[0x4]{}; // 0x28C
        USceneComponent* NewVar_0{}; // 0x290
        APlayerCameraManager* NewVar_1{}; // 0x298
        FVector NewVar_2{}; // 0x2A0
        FVector NewVar_3{}; // 0x2AC
        FRotator NewVar_4{}; // 0x2B8

        // Functions.
        void Timeline_0__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Enemies/Spider/Spider_ScreenVFX/VFX_BP_Spider_Luminous_Blind.VFX_BP_Spider_Luminous_Blind_C:Timeline_0__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_0__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Enemies/Spider/Spider_ScreenVFX/VFX_BP_Spider_Luminous_Blind.VFX_BP_Spider_Luminous_Blind_C:Timeline_0__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Enemies/Spider/Spider_ScreenVFX/VFX_BP_Spider_Luminous_Blind.VFX_BP_Spider_Luminous_Blind_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_VFX_BP_Spider_Luminous_Blind(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Enemies/Spider/Spider_ScreenVFX/VFX_BP_Spider_Luminous_Blind.VFX_BP_Spider_Luminous_Blind_C:ExecuteUbergraph_VFX_BP_Spider_Luminous_Blind", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
