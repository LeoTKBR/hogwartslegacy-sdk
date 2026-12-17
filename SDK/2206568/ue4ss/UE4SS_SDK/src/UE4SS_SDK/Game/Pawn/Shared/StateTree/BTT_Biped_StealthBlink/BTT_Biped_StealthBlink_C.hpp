#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class AActor;
    class UParticleSystemComponent;

    // Super Size: 0x150
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_StealthBlink_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        float invulnerableTime{}; // 0x158
        bool IKRestoreState{}; // 0x15C
        uint8 padding_1[0x3]{}; // 0x15D
        UParticleSystemComponent* ShadowParticleEmitter{}; // 0x160
        AActor* Victim{}; // 0x168

        // Functions.
        void DestroyShadowBlinkFX()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_StealthBlink.BTT_Biped_StealthBlink_C:DestroyShadowBlinkFX", 0)
            UE_CALL_FUNCTION()
        }
        void CreateShadowBlinkFX()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_StealthBlink.BTT_Biped_StealthBlink_C:CreateShadowBlinkFX", 0)
            UE_CALL_FUNCTION()
        }
        void FallingTest(bool& Falling)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_StealthBlink.BTT_Biped_StealthBlink_C:FallingTest", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Falling, bool, 0x0)
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_StealthBlink.BTT_Biped_StealthBlink_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_StealthBlink.BTT_Biped_StealthBlink_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StealthBlinkTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_StealthBlink.BTT_Biped_StealthBlink_C:StealthBlinkTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_StealthBlink(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_StealthBlink.BTT_Biped_StealthBlink_C:ExecuteUbergraph_BTT_Biped_StealthBlink", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
