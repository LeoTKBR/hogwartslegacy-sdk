#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/Biped_Player.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ABP_Avatar_Dynamic_LightRig_C;
    class ADynamicCharacterLightRig;
    class UAnimMontage;
    class UBP_PlayerPerceptionPoint_C;
    class UCameraStackComponent;
    class UExtendedOdcRepulsorComponent;
    class UMaterialInstanceDynamic;
    class UObject;
    class UOverlapAudioComponent;
    class UPhysicalAnimationComponent;
    class UStationComponent;
    class UWaterInteractionComponent;
    class UWidget_DebugHUD_C;

    // Super Size: 0x3F60
    // Size: 0x4000 (unaligned: 0x3FF4, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_Biped_Player_C : public WSDK::ABiped_Player
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3F60
        UOverlapAudioComponent* OverlapAudio{}; // 0x3F68
        UWaterInteractionComponent* WaterInteraction{}; // 0x3F70
        UExtendedOdcRepulsorComponent* OdcRepulsor{}; // 0x3F78
        UCameraStackComponent* CameraStack{}; // 0x3F80
        UPhysicalAnimationComponent* PhysicalAnimation{}; // 0x3F88
        UBP_PlayerPerceptionPoint_C* PlayerPerceptionPoint{}; // 0x3F90
        UWidget_DebugHUD_C* DebugWidget{}; // 0x3F98
        UObject* InGameMenuReference{}; // 0x3FA0
        bool cloakVis{}; // 0x3FA8
        uint8 padding_1[0x7]{}; // 0x3FA9
        UMaterialInstanceDynamic* jacketMAT{}; // 0x3FB0
        bool TestingAsync{}; // 0x3FB8
        uint8 padding_2[0x7]{}; // 0x3FB9
        TSubclassOf<ABP_Avatar_Dynamic_LightRig_C> DynamicLightRigClass{}; // 0x3FC0
        ADynamicCharacterLightRig* DynamicLightRig{}; // 0x3FC8
        bool IsAttacking{}; // 0x3FD0
        bool ChainAttack{}; // 0x3FD1
        uint8 padding_3[0x2]{}; // 0x3FD2
        int32 Combo{}; // 0x3FD4
        UAnimMontage* Combo_AllMontage{}; // 0x3FD8
        bool LandscapeDebugActive{}; // 0x3FE0
        uint8 padding_4[0x7]{}; // 0x3FE1
        FTimerHandle LandscapeLogTimer{}; // 0x3FE8
        bool Disable_alt_cast{}; // 0x3FF0
        bool R3Pressed{}; // 0x3FF1
        bool L2Pressed{}; // 0x3FF2
        bool R1Pressed{}; // 0x3FF3

        // Functions.
        void AttachLightRig(bool AttachTheLightRig)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:AttachLightRig", 1)
            UE_COPY_PROPERTY_CUSTOM(AttachTheLightRig, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupDamageEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:SetupDamageEffect", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateDebugHUD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:UpdateDebugHUD", 0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CM_GamePad_LeftTrigger_K2Node_InputActionEvent_6(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:InpActEvt_CM_GamePad_LeftTrigger_K2Node_InputActionEvent_6", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CM_GamePad_LeftTrigger_K2Node_InputActionEvent_5(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:InpActEvt_CM_GamePad_LeftTrigger_K2Node_InputActionEvent_5", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CM_GamePad_RightShoulder_K2Node_InputActionEvent_4(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:InpActEvt_CM_GamePad_RightShoulder_K2Node_InputActionEvent_4", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CM_GamePad_RightShoulder_K2Node_InputActionEvent_3(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:InpActEvt_CM_GamePad_RightShoulder_K2Node_InputActionEvent_3", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CM_GamePad_ThumbStickButtonRIght_K2Node_InputActionEvent_2(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:InpActEvt_CM_GamePad_ThumbStickButtonRIght_K2Node_InputActionEvent_2", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CM_GamePad_ThumbStickButtonRIght_K2Node_InputActionEvent_1(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:InpActEvt_CM_GamePad_ThumbStickButtonRIght_K2Node_InputActionEvent_1", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InpActEvt_CM_GamePad_DpadUp_K2Node_InputActionEvent_0(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:InpActEvt_CM_GamePad_DpadUp_K2Node_InputActionEvent_0", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBuffStatusApplied(FString& SourceID, int32 SlotNo, float Ticks)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:OnBuffStatusApplied", 24)
            UE_COPY_PROPERTY_CUSTOM(SourceID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotNo, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Ticks, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void OnBuffStatusRemoved(FString& SourceID, int32 SlotNo)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:OnBuffStatusRemoved", 20)
            UE_COPY_PROPERTY_CUSTOM(SourceID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotNo, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void DisableDebug()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:DisableDebug", 0)
            UE_CALL_FUNCTION()
        }
        void EnableDebug()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:EnableDebug", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleDebug()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:Toggle Debug", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExitComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:ExitComplete", 0)
            UE_CALL_FUNCTION()
        }
        void StationStoryEndedWithoutConsent(UStationComponent* InStationComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:StationStoryEndedWithoutConsent", 8)
            UE_COPY_PROPERTY_CUSTOM(InStationComponent, UStationComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Biped_Player(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_Biped_Player.BP_Biped_Player_C:ExecuteUbergraph_BP_Biped_Player", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
