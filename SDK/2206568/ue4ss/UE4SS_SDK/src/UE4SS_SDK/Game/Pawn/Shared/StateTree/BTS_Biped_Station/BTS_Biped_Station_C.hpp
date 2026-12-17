#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTService_AvaAITree_Input.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xF8
    // Size: 0x130 (unaligned: 0x129, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTS_Biped_Station_C : public WSDK::UBTService_AvaAITree_Input
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xF8
        bool InteractionInitiated{}; // 0x100
        uint8 padding_1[0x7]{}; // 0x101
        FTimerHandle ButtslideSurfaceTimer{}; // 0x108
        bool IsMoving{}; // 0x110
        uint8 padding_2[0x3]{}; // 0x111
        FVector WorldDirection{}; // 0x114
        float SlideForwardSpeed{}; // 0x120
        float FrictionOverride{}; // 0x124
        bool RestoreIKState{}; // 0x128

        // Functions.
        void SetContexts(bool Flag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Station.BTS_Biped_Station_C:SetContexts", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServiceEnd(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Station.BTS_Biped_Station_C:ServiceEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServiceBegin(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Station.BTS_Biped_Station_C:ServiceBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTS_Biped_Station(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Shared/StateTree/BTS_Biped_Station.BTS_Biped_Station_C:ExecuteUbergraph_BTS_Biped_Station", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
