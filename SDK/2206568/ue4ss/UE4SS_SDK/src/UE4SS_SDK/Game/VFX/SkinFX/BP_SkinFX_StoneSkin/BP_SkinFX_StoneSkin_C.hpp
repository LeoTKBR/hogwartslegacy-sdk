#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <UE4SS_SDK/SkinFX/BP_SkinFX_Graph_Parent/BP_SkinFX_Graph_Parent_C.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTimelineComponent;

    // Super Size: 0x5D0
    // Size: 0x600 (unaligned: 0x600, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SkinFX_StoneSkin_C : public WSDK::ABP_SkinFX_Graph_Parent_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x5D0
        float Timeline_1_NewTrack_0_461AD6A145C277F47E9CACA8B97F7887{}; // 0x5D8
        TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_461AD6A145C277F47E9CACA8B97F7887{}; // 0x5DC
        uint8 padding_1[0x3]{}; // 0x5DD
        UTimelineComponent* Timeline_1{}; // 0x5E0
        float Timeline_0_NewTrack_1_13D198C14C93B8D3DBC74EBF02E16550{}; // 0x5E8
        float Timeline_0_NewTrack_0_13D198C14C93B8D3DBC74EBF02E16550{}; // 0x5EC
        TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_13D198C14C93B8D3DBC74EBF02E16550{}; // 0x5F0
        uint8 padding_2[0x7]{}; // 0x5F1
        UTimelineComponent* Timeline_0{}; // 0x5F8

        // Functions.
        void Timeline_0__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_StoneSkin.BP_SkinFX_StoneSkin_C:Timeline_0__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_0__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_StoneSkin.BP_SkinFX_StoneSkin_C:Timeline_0__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_1__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_StoneSkin.BP_SkinFX_StoneSkin_C:Timeline_1__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void Timeline_1__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_StoneSkin.BP_SkinFX_StoneSkin_C:Timeline_1__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyRetrigger(float CurrentTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_StoneSkin.BP_SkinFX_StoneSkin_C:SkinFXNotifyRetrigger", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_StoneSkin.BP_SkinFX_StoneSkin_C:SkinFXNotifyStart", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_StoneSkin.BP_SkinFX_StoneSkin_C:SkinFXNotifyEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_StoneSkin.BP_SkinFX_StoneSkin_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SkinFX_StoneSkin(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_StoneSkin.BP_SkinFX_StoneSkin_C:ExecuteUbergraph_BP_SkinFX_StoneSkin", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
