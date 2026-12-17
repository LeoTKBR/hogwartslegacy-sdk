#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/ComboSplitData.hpp>
#include <UE4SS_SDK/Script/Phoenix/WandTool.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ABP_ExpelliarmusSpell_C;
    class ABP_OppugnoSpell_C;
    class UDataTable;
    class UMaterialInstanceDynamic;
    class UMeshComponent;
    class UNiagaraComponent;
    class UObject;
    class USkeletalMesh;
    class USkeletalMeshComponent;
    class UTexture2D;

    // Super Size: 0x5C0
    // Size: 0x6E0 (unaligned: 0x6D8, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_WandTool_C : public WSDK::AWandTool
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x5C0
        USkeletalMeshComponent* SK_Wand{}; // 0x5C8
        FComboSplitData ComboSplitData{}; // 0x5D0
        FTimerHandle FinisherTimerHandle{}; // 0x608
        FTimerHandle ComboTimerHandle{}; // 0x610
        FComboSplitData HeavyComboSplitData{}; // 0x618
        FTimerHandle HeavyFinisherTimerHandle{}; // 0x650
        FTimerHandle HeavyComboTimerHandle{}; // 0x658
        UNiagaraComponent* ComboFinisherEffect{}; // 0x660
        bool MothFollowing{}; // 0x668
        uint8 padding_1[0x7]{}; // 0x669
        ABP_OppugnoSpell_C* HardRefToOppugnoSpell{}; // 0x670
        ABP_ExpelliarmusSpell_C* HardRefToExpelliarmusSpell{}; // 0x678
        UDataTable* WandStyleData{}; // 0x680
        USkeletalMesh* CurrentWandMeshAsset{}; // 0x688
        UMaterialInstanceDynamic* WandDynamicMaterial{}; // 0x690
        bool StarterWand{}; // 0x698
        uint8 padding_2[0x3]{}; // 0x699
        float StarterWandProjectileSpeedMultiplier{}; // 0x69C
        FName WandStyle{}; // 0x6A0
        UTexture2D* Tip_DTexture{}; // 0x6A8
        UTexture2D* Tip_NTexture{}; // 0x6B0
        UTexture2D* Tip_MROTexture{}; // 0x6B8
        UTexture2D* Handle_DTexture{}; // 0x6C0
        UTexture2D* Handle_NTexture{}; // 0x6C8
        UTexture2D* Handle_MROTexture{}; // 0x6D0

        // Functions.
        void ResetStyleTextureReferences()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:ResetStyleTextureReferences", 0)
            UE_CALL_FUNCTION()
        }
        UMeshComponent* GetWandMesh()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:GetWandMesh", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMeshComponent*, 0x0)
        }
        void CreateWand(USkeletalMesh*& NewWandMeshAsset, UTexture2D* TipDTexture, UTexture2D* TipNTexture, UTexture2D* TipMROTexture, UTexture2D* HandleDTexture, UTexture2D* HandleNTexture, UTexture2D* HandleMROTexture, bool Force, UMaterialInstanceDynamic*& WandMID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:Create Wand", 72)
            UE_COPY_PROPERTY_CUSTOM(TipDTexture, UTexture2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TipNTexture, UTexture2D*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TipMROTexture, UTexture2D*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(HandleDTexture, UTexture2D*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(HandleNTexture, UTexture2D*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(HandleMROTexture, UTexture2D*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(Force, bool, 0x38)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewWandMeshAsset, USkeletalMesh*, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(WandMID, UMaterialInstanceDynamic*, 0x40)
        }
        // Function 'Assign Skeletal Mesh Asset' omitted: a parameter or return type is not representable in this SDK.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_A0077CDF44E6650F785A2BACCB20E9AD(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:OnLoaded_A0077CDF44E6650F785A2BACCB20E9AD", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_A0077CDF44E6650F785A2BAC2881D8FA(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:OnLoaded_A0077CDF44E6650F785A2BAC2881D8FA", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_0055B6AC46721F5CE836AA9E366D0F29(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:OnLoaded_0055B6AC46721F5CE836AA9E366D0F29", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_227F03C34C43721E008652B57453C981(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:OnLoaded_227F03C34C43721E008652B57453C981", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_5867A7E746A9CA997A25E3AD69B69E55(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:OnLoaded_5867A7E746A9CA997A25E3AD69B69E55", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_37A9E9014EFC37E0A67828B37114B2E4(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:OnLoaded_37A9E9014EFC37E0A67828B37114B2E4", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_A0077CDF44E6650F785A2BACA8ABDA2C(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:OnLoaded_A0077CDF44E6650F785A2BACA8ABDA2C", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void HideWand(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:HideWand", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowWand(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:ShowWand", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartComboSplitTimer(FComboSplitData ComboSplitData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:StartComboSplitTimer", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ComboSplitData.SplitFrame, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ComboSplitData.TimeOutFrame, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSubclassOf<UAblAbility>, ComboSplitData.SplitToAbilityBeforeFrame, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSubclassOf<UAblAbility>, ComboSplitData.SplitToAbilityAfterFrame, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGameplayTagContainer, ComboSplitData.PerksRequiredForPauseCombo, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void FinisherTimerElapsed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:FinisherTimerElapsed", 0)
            UE_CALL_FUNCTION()
        }
        void CancelComboSplitTimer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:CancelComboSplitTimer", 0)
            UE_CALL_FUNCTION()
        }
        void ComboTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:ComboTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void ResetCombos()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:ResetCombos", 0)
            UE_CALL_FUNCTION()
        }
        void StartHeavyComboSplitTimer(FComboSplitData ComboSplitData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:StartHeavyComboSplitTimer", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ComboSplitData.SplitFrame, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ComboSplitData.TimeOutFrame, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSubclassOf<UAblAbility>, ComboSplitData.SplitToAbilityBeforeFrame, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSubclassOf<UAblAbility>, ComboSplitData.SplitToAbilityAfterFrame, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FGameplayTagContainer, ComboSplitData.PerksRequiredForPauseCombo, 0x0, 0x18)
            UE_CALL_FUNCTION()
        }
        void HeavyFinisherTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:HeavyFinisherTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void HeavyComboTimerExpired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:HeavyComboTimerExpired", 0)
            UE_CALL_FUNCTION()
        }
        void CancelHeavyComboSplitTimer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:CancelHeavyComboSplitTimer", 0)
            UE_CALL_FUNCTION()
        }
        void ResetLightCombo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:ResetLightCombo", 0)
            UE_CALL_FUNCTION()
        }
        void ResetHeavyCombo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:ResetHeavyCombo", 0)
            UE_CALL_FUNCTION()
        }
        void SetWandStyle(FName WandStyle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:SetWandStyle", 8)
            UE_COPY_PROPERTY_CUSTOM(WandStyle, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_WandTool(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/ToolSet/Items/Wand/BP_WandTool.BP_WandTool_C:ExecuteUbergraph_BP_WandTool", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
