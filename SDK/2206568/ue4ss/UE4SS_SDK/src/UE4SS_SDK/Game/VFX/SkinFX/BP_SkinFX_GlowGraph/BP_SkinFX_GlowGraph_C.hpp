#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineDirection.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <UE4SS_SDK/SkinFX/BP_SkinFX_Graph_Parent/BP_SkinFX_Graph_Parent_C.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTimelineComponent;

    // Super Size: 0x5D0
    // Size: 0x600 (unaligned: 0x5FC, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SkinFX_GlowGraph_C : public WSDK::ABP_SkinFX_Graph_Parent_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x5D0
        float EmissiveAmount_EmissiveAmount_FBC318D54D7DAED5FB1ABCB52741A5DC{}; // 0x5D8
        TEnumAsByte<ETimelineDirection::Type> EmissiveAmount__Direction_FBC318D54D7DAED5FB1ABCB52741A5DC{}; // 0x5DC
        uint8 padding_1[0x3]{}; // 0x5DD
        UTimelineComponent* EmissiveAmount{}; // 0x5E0
        FLinearColor Color{}; // 0x5E8
        float FadeOutStart{}; // 0x5F8

        // Functions.
        void EmissiveAmount__FinishedFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_GlowGraph.BP_SkinFX_GlowGraph_C:EmissiveAmount__FinishedFunc", 0)
            UE_CALL_FUNCTION()
        }
        void EmissiveAmount__UpdateFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_GlowGraph.BP_SkinFX_GlowGraph_C:EmissiveAmount__UpdateFunc", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_GlowGraph.BP_SkinFX_GlowGraph_C:SkinFXNotifyEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SkinFXInitialUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_GlowGraph.BP_SkinFX_GlowGraph_C:SkinFXInitialUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_GlowGraph.BP_SkinFX_GlowGraph_C:SkinFXNotifyStart", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyRetrigger(float CurrentTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_GlowGraph.BP_SkinFX_GlowGraph_C:SkinFXNotifyRetrigger", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyKill()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_GlowGraph.BP_SkinFX_GlowGraph_C:SkinFXNotifyKill", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SkinFX_GlowGraph(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_GlowGraph.BP_SkinFX_GlowGraph_C:ExecuteUbergraph_BP_SkinFX_GlowGraph", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
