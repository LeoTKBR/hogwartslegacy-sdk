#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/VFX/SkinFX/BP_SkinFX_ApparateParent/BP_SkinFX_ApparateParent_C.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    // Super Size: 0x670
    // Size: 0x678 (unaligned: 0x678, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SkinFX_ApparateLoop_C : public WSDK::ABP_SkinFX_ApparateParent_C
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x670

        // Functions.
        void SkinFXNotifyStart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateLoop.BP_SkinFX_ApparateLoop_C:SkinFXNotifyStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnApparateFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateLoop.BP_SkinFX_ApparateLoop_C:OnApparateFinished", 0)
            UE_CALL_FUNCTION()
        }
        void OnDisapparateFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateLoop.BP_SkinFX_ApparateLoop_C:OnDisapparateFinished", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SkinFX_ApparateLoop(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/VFX/SkinFX/BP_SkinFX_ApparateLoop.BP_SkinFX_ApparateLoop_C:ExecuteUbergraph_BP_SkinFX_ApparateLoop", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
