#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAvatarPresetType.hpp>
#include <UE4SS_SDK/Script/Phoenix/UIDummyActor.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EFacialEmotion.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAnimationComponent;
    class UCustomizableCharacterComponent;
    class UFacialComponent;
    class UManagedCharacterComponent;
    class USpringArmComponent;
    class UWidgetComponent;

    // Super Size: 0x540
    // Size: 0x5A0 (unaligned: 0x598, alignment: 0x10)
    class RC_UE4SS_SDK_API AUI_BP_DummyActor_C : public WSDK::AUIDummyActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x540
        UWidgetComponent* UIWidget{}; // 0x548
        UManagedCharacterComponent* ManagedCharacter{}; // 0x550
        UAnimationComponent* Animation{}; // 0x558
        USpringArmComponent* FaceSpringArm{}; // 0x560
        UFacialComponent* Facial{}; // 0x568
        UCustomizableCharacterComponent* CustomizableCharacter{}; // 0x570
        bool IsGearLoading{}; // 0x578
        bool IsBodyLoading{}; // 0x579
        bool bDelegatesSetup{}; // 0x57A
        bool EnableClothSimulation{}; // 0x57B
        float ClothSimulationVelocityScale{}; // 0x57C
        bool OverrideFacialEmotion{}; // 0x580
        EFacialEmotion OverrideEmotion{}; // 0x581
        bool BeginPlay{}; // 0x582
        uint8 padding_1[0x5]{}; // 0x583
        FMulticastScriptDelegate FullBodyPresetLoaded{}; // 0x588

        // Functions.
        void EnableClothSimulation(bool Enable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:Enable Cloth Simulation", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DoCameraCutThisFrame()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:DoCameraCutThisFrame", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleVisibility(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:ToggleVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetDummyPreset(EAvatarPresetType PresetType, FName PresetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:I_SetDummyPreset", 12)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void I_SyncDummy(FName CharID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:I_SyncDummy", 8)
            UE_COPY_PROPERTY_CUSTOM(CharID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_EquipDummyGear(FString& GearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:I_EquipDummyGear", 16)
            UE_COPY_PROPERTY_CUSTOM(GearID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void SetFullBodyPreset(FName PresetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:SetFullBodyPreset", 8)
            UE_COPY_PROPERTY_CUSTOM(PresetName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSinglePreset(EAvatarPresetType PresetType, FName PresetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:SetSinglePreset", 12)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void GearLoadComplete(AActor* Actor, bool bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:GearLoadComplete", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void CharLoadComplete(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:CharLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideDummy()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:HideDummy", 0)
            UE_CALL_FUNCTION()
        }
        void ShowDummy()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:ShowDummy", 0)
            UE_CALL_FUNCTION()
        }
        void SetupDelegates()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:SetupDelegates", 0)
            UE_CALL_FUNCTION()
        }
        void OnAddOnMeshesChanged(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:OnAddOnMeshesChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPresetLoadFinished(AActor* Actor, bool Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:OnPresetLoadFinished", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Success, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFinishedLoadingFullbodyPreset(AActor* Actor, bool Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:OnFinishedLoadingFullbodyPreset", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Success, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void I_SetDummyFullbody(FName PresetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:I_SetDummyFullbody", 8)
            UE_COPY_PROPERTY_CUSTOM(PresetName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_DummyActor(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:ExecuteUbergraph_UI_BP_DummyActor", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void FullBodyPresetLoaded__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/UI_BP_DummyActor.UI_BP_DummyActor_C:FullBodyPresetLoaded__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
