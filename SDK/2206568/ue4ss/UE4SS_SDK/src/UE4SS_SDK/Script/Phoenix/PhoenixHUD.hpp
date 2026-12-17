#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterStateHUD.hpp>
#include <UE4SS_SDK/Script/Phoenix/MailEntry.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMaterialInterface;
    class UObject;
    class UPhoenixHUDWidget;
    class UReticule;
    class UTexture2D;
    class UUserWidget;
    class Ufont;

    // Super Size: 0x338
    // Size: 0x610 (unaligned: 0x610, alignment: 0x8)
    class RC_UE4SS_SDK_API APhoenixHUD : public WSDK::ACharacterStateHUD
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x338
        Ufont* VerdanaFont{}; // 0x348
        Ufont* UE4Font{}; // 0x350
        float DefaultFontScale{}; // 0x358
        float GlobalHUDMult{}; // 0x35C
        UTexture2D* CursorMain{}; // 0x360
        UTexture2D* CursorHoveringButton{}; // 0x368
        UTexture2D* ButtonBackground{}; // 0x370
        UMaterialInterface* MaterialBackground{}; // 0x378
        float m_subReticuleMoveToTargetTime{}; // 0x380
        uint8 padding_2[0x4]{}; // 0x384
        TSubclassOf<UUserWidget> m_ReticuleWidgetClass{}; // 0x388
        TSubclassOf<UUserWidget> LoadingScreenWidgetClass{}; // 0x390
        UPhoenixHUDWidget* HUDWidgetRef{}; // 0x398
        bool KnowledgeNotificationShown{}; // 0x3A0
        uint8 padding_3[0x7]{}; // 0x3A1
        FString KnowledgeNotificationSubject{}; // 0x3A8
        uint8 padding_4[0x1F0]{}; // 0x3B8
        bool bShowAnimDebugInfo{}; // 0x5A8
        uint8 padding_5[0x3]{}; // 0x5A9
        float StickX{}; // 0x5AC
        float StickY{}; // 0x5B0
        float ModifiedStickX{}; // 0x5B4
        float ModifiedStickY{}; // 0x5B8
        uint8 padding_6[0x4]{}; // 0x5BC
        UCurveFloat* DeadZoneCurve{}; // 0x5C0
        UCurveFloat* SpeedCurve{}; // 0x5C8
        uint8 padding_7[0x40]{}; // 0x5D0

        // Functions.
        void ToggleHUD(bool Show, bool AllowSelectiveTicking, bool AllowAnimation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:ToggleHUD", 3)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AllowSelectiveTicking, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(AllowAnimation, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void StartSettingHUDVisible(bool bNewValue, EStandardManagedPriority Priority, UObject* Provider, bool AllowAnimation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:StartSettingHUDVisible", 17)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AllowAnimation, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void ShowHUDGroup(FString& GroupName, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:ShowHUDGroup", 24)
            UE_COPY_PROPERTY_CUSTOM(GroupName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetDefaultHUDVisible(bool bDefaultValue, bool AllowSelectiveTicking)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:SetDefaultHUDVisible", 2)
            UE_COPY_PROPERTY_CUSTOM(bDefaultValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AllowSelectiveTicking, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ReadActiveOwlMail()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:ReadActiveOwlMail", 0)
            UE_CALL_FUNCTION()
        }
        void OnMailRecieved(FMailEntry Entry, int32 DisplayPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:OnMailRecieved", 92)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Entry.m_sender, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Entry.m_mailKey, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Entry.m_bShouldAutoPlay, 0x0, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DisplayPriority, int32, 0x58)
            UE_CALL_FUNCTION()
        }
        void HideHUDGroup(FString& GroupName, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:HideHUDGroup", 24)
            UE_COPY_PROPERTY_CUSTOM(GroupName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x10)
            UE_CALL_FUNCTION()
        }
        void HandleHUDGroupUnregistration(UObject* i_caller, FName& HUDGroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:HandleHUDGroupUnregistration", 16)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HUDGroupName, FName, 0x8)
        }
        void HandleHUDGroupRegistration(UObject* i_caller, FName& HUDGroupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:HandleHUDGroupRegistration", 16)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HUDGroupName, FName, 0x8)
        }
        UReticule* GetReticuleWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:GetReticuleWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UReticule*, 0x0)
        }
        void FinishSettingHUDVisible(EStandardManagedPriority Priority, UObject* Provider, bool AllowAnimation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:FinishSettingHUDVisible", 17)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AllowAnimation, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void EnableAnimDebugInfo(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixHUD:EnableAnimDebugInfo", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
