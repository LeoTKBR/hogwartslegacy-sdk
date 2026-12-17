#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <UE4SS_SDK/SkinFX/BP_SkinFX_Graph_Parent/BP_SkinFX_Graph_Parent_C.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AMunitionType_Base;
    class UObject;
    class UTimelineComponent;

    // Super Size: 0x5D0
    // Size: 0x5F8 (unaligned: 0x5F8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SkinFX_MaximaPotion_C : public WSDK::ABP_SkinFX_Graph_Parent_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x5D0
        float Timeline_0_NewTrack_1_63F33BB74A32786DC2EA72B7E6537515{}; // 0x5D8
        TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_63F33BB74A32786DC2EA72B7E6537515{}; // 0x5DC
        uint8 padding_1[0x3]{}; // 0x5DD
        UTimelineComponent* Timeline_0{}; // 0x5E0
        FHermesBPDelegateHandle Handle{}; // 0x5E8

        // Functions.
        void Timeline_0__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_MaximaPotion.BP_SkinFX_MaximaPotion_C:Timeline_0__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_0__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_MaximaPotion.BP_SkinFX_MaximaPotion_C:Timeline_0__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void MunitionCreatedWithData(UObject* Caller, AMunitionType_Base* MunitionType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_MaximaPotion.BP_SkinFX_MaximaPotion_C:MunitionCreatedWithData", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MunitionType, AMunitionType_Base*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_MaximaPotion.BP_SkinFX_MaximaPotion_C:SkinFXNotifyStart", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_MaximaPotion.BP_SkinFX_MaximaPotion_C:SkinFXNotifyEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyRetrigger(float CurrentTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_MaximaPotion.BP_SkinFX_MaximaPotion_C:SkinFXNotifyRetrigger", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SkinFX_MaximaPotion(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_MaximaPotion.BP_SkinFX_MaximaPotion_C:ExecuteUbergraph_BP_SkinFX_MaximaPotion", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
