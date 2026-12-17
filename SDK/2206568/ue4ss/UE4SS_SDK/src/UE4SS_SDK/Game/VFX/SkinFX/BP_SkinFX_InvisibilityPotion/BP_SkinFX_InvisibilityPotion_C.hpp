#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <UE4SS_SDK/SkinFX/BP_SkinFX_Graph_Parent/BP_SkinFX_Graph_Parent_C.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTimelineComponent;

    // Super Size: 0x5D0
    // Size: 0x5F0 (unaligned: 0x5F0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SkinFX_InvisibilityPotion_C : public WSDK::ABP_SkinFX_Graph_Parent_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x5D0
        float Timeline_0_NewTrack_2_7CA3028A4E086227129F9C99BDE5B8A9{}; // 0x5D8
        float Timeline_0_NewTrack_1_7CA3028A4E086227129F9C99BDE5B8A9{}; // 0x5DC
        float Timeline_0_NewTrack_0_7CA3028A4E086227129F9C99BDE5B8A9{}; // 0x5E0
        TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_7CA3028A4E086227129F9C99BDE5B8A9{}; // 0x5E4
        uint8 padding_1[0x3]{}; // 0x5E5
        UTimelineComponent* Timeline_0{}; // 0x5E8

        // Functions.
        void Timeline_0__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_InvisibilityPotion.BP_SkinFX_InvisibilityPotion_C:Timeline_0__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_0__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_InvisibilityPotion.BP_SkinFX_InvisibilityPotion_C:Timeline_0__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_InvisibilityPotion.BP_SkinFX_InvisibilityPotion_C:SkinFXNotifyStart", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyKill()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_InvisibilityPotion.BP_SkinFX_InvisibilityPotion_C:SkinFXNotifyKill", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyRetrigger(float CurrentTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_InvisibilityPotion.BP_SkinFX_InvisibilityPotion_C:SkinFXNotifyRetrigger", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_InvisibilityPotion.BP_SkinFX_InvisibilityPotion_C:SkinFXNotifyEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SkinFX_InvisibilityPotion(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_InvisibilityPotion.BP_SkinFX_InvisibilityPotion_C:ExecuteUbergraph_BP_SkinFX_InvisibilityPotion", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
