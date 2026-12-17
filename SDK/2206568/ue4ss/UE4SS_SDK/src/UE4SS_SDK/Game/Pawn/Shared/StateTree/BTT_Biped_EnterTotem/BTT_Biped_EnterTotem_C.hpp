#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTTask_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x150
    // Size: 0x1A8 (unaligned: 0x1A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Biped_EnterTotem_C : public WSDK::UBTTask_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x150
        AActor* Totem{}; // 0x158
        FVector PlayerToStation{}; // 0x160
        FRotator DesiredRotation{}; // 0x16C
        FVector Up{}; // 0x178
        float InterpSpeed{}; // 0x184
        float RotationSpeed{}; // 0x188
        float InterpPosSpeed{}; // 0x18C
        float DistFromSite{}; // 0x190
        bool GettingIntoPosition{}; // 0x194
        bool HasLeftStickBeenPressed{}; // 0x195
        uint8 padding_1[0x2]{}; // 0x196
        float ValueToAdd{}; // 0x198
        FVector DesiredLocation{}; // 0x19C

        // Functions.
        void SetDesiredLocationAndRotation(AActor* Player)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_EnterTotem.BTT_Biped_EnterTotem_C:SetDesiredLocationAndRotation", 8)
            UE_COPY_PROPERTY_CUSTOM(Player, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecute(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_EnterTotem.BTT_Biped_EnterTotem_C:ReceiveExecute", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExitTask(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_EnterTotem.BTT_Biped_EnterTotem_C:ExitTask", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Biped_EnterTotem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTT_Biped_EnterTotem.BTT_Biped_EnterTotem_C:ExecuteUbergraph_BTT_Biped_EnterTotem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
