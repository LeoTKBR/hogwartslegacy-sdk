#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UActorComponent;
    class UMultiFX2_Base;
    class UObject;

    // Super Size: 0x7F0
    // Size: 0x8D8 (unaligned: 0x8D8, alignment: 0x8)
    class RC_UE4SS_SDK_API AReparoSpellTool : public WSDK::ASpellTool
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> FailedFX2{}; // 0x7F0
        TArray<UMultiFX2_Base*> EndFX2{}; // 0x800
        bool bOnlyHitTarget{}; // 0x810
        uint8 padding_1[0x3]{}; // 0x811
        float TargetQueryCapsuleRadius{}; // 0x814
        float TargetQueryCapsuleOffsetX{}; // 0x818
        uint8 padding_2[0xBC]{}; // 0x81C

        // Functions.
        void ReparoExpired()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ReparoSpellTool:ReparoExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ReparoCancel(UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ReparoSpellTool:ReparoCancel", 8)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        static void DisableReparoAOE(bool Disable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ReparoSpellTool:DisableReparoAOE", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ReparoSpellTool")
            UE_COPY_PROPERTY_CUSTOM(Disable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void ARepairComplete(UActorComponent* Comp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ReparoSpellTool:ARepairComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Comp, UActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
