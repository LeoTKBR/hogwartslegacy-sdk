#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/OppugnoSpellTool.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UAkComponent;
    class UCameraShakeBase;
    class USceneComponent;

    // Super Size: 0xC50
    // Size: 0xC70 (unaligned: 0xC70, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_OppugnoSpell_C : public WSDK::AOppugnoSpellTool
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xC50
        UAkComponent* Ak_audiolocation{}; // 0xC58
        USceneComponent* DefaultSceneRoot{}; // 0xC60
        TSubclassOf<UCameraShakeBase> CamShake{}; // 0xC68

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Oppugno/BP_OppugnoSpell.BP_OppugnoSpell_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void OnCastSpell(AActor* Target, FVector& Location, FVector& MuzzleLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Oppugno/BP_OppugnoSpell.BP_OppugnoSpell_C:OnCastSpell", 32)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(MuzzleLocation, FVector, 0x14)
        }
        void ExecuteUbergraph_BP_OppugnoSpell(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Spells/Oppugno/BP_OppugnoSpell.BP_OppugnoSpell_C:ExecuteUbergraph_BP_OppugnoSpell", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
