#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/FreeStandingClock.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UAkComponent;

    // Super Size: 0x310
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_FreeStandingClock_Parent_C : public WSDK::AFreeStandingClock
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x310
        UAkComponent* AkChime{}; // 0x318
        UAkComponent* AkTick{}; // 0x320
        TMap<int32, UAkAudioEvent*> ChimeAudio{}; // 0x328

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FreeStandingClock_Parent.BP_Sanc_FreeStandingClock_Parent_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectConjured()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FreeStandingClock_Parent.BP_Sanc_FreeStandingClock_Parent_C:ObjectConjured", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectTransformationCancelled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FreeStandingClock_Parent.BP_Sanc_FreeStandingClock_Parent_C:ObjectTransformationCancelled", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectTransformationConfirmed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FreeStandingClock_Parent.BP_Sanc_FreeStandingClock_Parent_C:ObjectTransformationConfirmed", 0)
            UE_CALL_FUNCTION()
        }
        void ObjectVanished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FreeStandingClock_Parent.BP_Sanc_FreeStandingClock_Parent_C:ObjectVanished", 0)
            UE_CALL_FUNCTION()
        }
        void SecondTick()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FreeStandingClock_Parent.BP_Sanc_FreeStandingClock_Parent_C:SecondTick", 0)
            UE_CALL_FUNCTION()
        }
        void OnClockChime()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FreeStandingClock_Parent.BP_Sanc_FreeStandingClock_Parent_C:OnClockChime", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Sanc_FreeStandingClock_Parent(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Props/BP_Sanc_FreeStandingClock_Parent.BP_Sanc_FreeStandingClock_Parent_C:ExecuteUbergraph_BP_Sanc_FreeStandingClock_Parent", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
