#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;
    class UPostProcessComponent;
    class USceneComponent;
    class UTimelineComponent;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x27C, alignment: 0x8)
    class RC_UE4SS_SDK_API AVFX_BP_ScreenFX_DamageDirection_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UPostProcessComponent* DamageDirection{}; // 0x250
        USceneComponent* DefaultSceneRoot{}; // 0x258
        float Damage_Dircetion_Spike_D93EC798415488C4E7D36D97047EF801{}; // 0x260
        float Damage_Dircetion_cloud_D93EC798415488C4E7D36D97047EF801{}; // 0x264
        float Damage_Dircetion_Direct_D93EC798415488C4E7D36D97047EF801{}; // 0x268
        TEnumAsByte<ETimelineDirection::Type> Damage_Dircetion__Direction_D93EC798415488C4E7D36D97047EF801{}; // 0x26C
        uint8 padding_1[0x3]{}; // 0x26D
        UTimelineComponent* DamageDircetion{}; // 0x270
        float ParameterValue{}; // 0x278

        // Functions.
        void DamageDircetion__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_DamageDirection.VFX_BP_ScreenFX_DamageDirection_C:Damage Dircetion__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void DamageDircetion__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_DamageDirection.VFX_BP_ScreenFX_DamageDirection_C:Damage Dircetion__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_DamageDirection.VFX_BP_ScreenFX_DamageDirection_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void DamageEffect(UObject* Caller, int32 Int1, int32 Int2)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_DamageDirection.VFX_BP_ScreenFX_DamageDirection_C:DamageEffect", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Int1, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Int2, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_VFX_BP_ScreenFX_DamageDirection(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/Screen_FX/Danger/VFX_BP_ScreenFX_DamageDirection.VFX_BP_ScreenFX_DamageDirection_C:ExecuteUbergraph_VFX_BP_ScreenFX_DamageDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
