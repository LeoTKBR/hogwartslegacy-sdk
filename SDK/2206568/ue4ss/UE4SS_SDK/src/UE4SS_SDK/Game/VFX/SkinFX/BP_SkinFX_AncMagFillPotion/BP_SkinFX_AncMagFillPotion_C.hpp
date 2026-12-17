#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SkinFX/ESkinFXEffectEndStyle.hpp>
#include <UE4SS_SDK/SkinFX/BP_SkinFX_Graph_Parent/BP_SkinFX_Graph_Parent_C.hpp>

namespace WSDK
{
    // Super Size: 0x5D0
    // Size: 0x5D8 (unaligned: 0x5D8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SkinFX_AncMagFillPotion_C : public WSDK::ABP_SkinFX_Graph_Parent_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x5D0

        // Functions.
        void SkinFXNotifyStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_AncMagFillPotion.BP_SkinFX_AncMagFillPotion_C:SkinFXNotifyStart", 0)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_AncMagFillPotion.BP_SkinFX_AncMagFillPotion_C:SkinFXNotifyEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(EndStyle, ESkinFXEffectEndStyle, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SkinFXNotifyRetrigger(float CurrentTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_AncMagFillPotion.BP_SkinFX_AncMagFillPotion_C:SkinFXNotifyRetrigger", 4)
            UE_COPY_PROPERTY_CUSTOM(CurrentTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SkinFX_AncMagFillPotion(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_AncMagFillPotion.BP_SkinFX_AncMagFillPotion_C:ExecuteUbergraph_BP_SkinFX_AncMagFillPotion", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
