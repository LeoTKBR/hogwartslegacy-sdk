#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/HydraManager/MOTD.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAccountLinkStatus.hpp>
#include <UE4SS_SDK/Script/Phoenix/OnlineOfferStruct.hpp>
#include <UE4SS_SDK/Script/Phoenix/WBPNAccountDetails.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UPopupScreen;
    class UTexture2DDynamic;
    class UUIOnlineManager;
    class UWBPNClient;

    // Super Size: 0x28
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UUIOnlineManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28
        FMulticastScriptDelegate OnFullGameNotInstalledPopupClosed{}; // 0x40
        uint8 padding_2[0x8]{}; // 0x50
        UPopupScreen* ControllerDisconnectPopup{}; // 0x58
        uint8 padding_3[0x20]{}; // 0x60
        UPopupScreen* FullGameNotInstalledPopup{}; // 0x80
        uint8 padding_4[0xA8]{}; // 0x88
        UPopupScreen* LoginStatusChangedPopup{}; // 0x130
        uint8 padding_5[0xB0]{}; // 0x138
        UWBPNClient* m_wbpnClient{}; // 0x1E8
        uint8 padding_6[0x140]{}; // 0x1F0

        // Functions.
        void WBPNStartSilentLogin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:WBPNStartSilentLogin", 0)
            UE_CALL_FUNCTION()
        }
        void WBPNRequestAccountInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:WBPNRequestAccountInfo", 0)
            UE_CALL_FUNCTION()
        }
        void WBPNPollForWWLink()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:WBPNPollForWWLink", 0)
            UE_CALL_FUNCTION()
        }
        void WBPNPollForCFLink(bool bStopPolling)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:WBPNPollForCFLink", 1)
            UE_COPY_PROPERTY_CUSTOM(bStopPolling, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WBPNGenerateDeviceToken(bool bPollLogin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:WBPNGenerateDeviceToken", 1)
            UE_COPY_PROPERTY_CUSTOM(bPollLogin, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WBPNExitDeviceFlow(bool bContinuePolling)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:WBPNExitDeviceFlow", 1)
            UE_COPY_PROPERTY_CUSTOM(bContinuePolling, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WBPNCheckLinkStatus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:WBPNCheckLinkStatus", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateProfileActiveMods()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:UpdateProfileActiveMods", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateNetworkNotification()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:UpdateNetworkNotification", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFullGameNotInstalledMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:UpdateFullGameNotInstalledMessage", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPlatformLogo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:ShowPlatformLogo", 0)
            UE_CALL_FUNCTION()
        }
        void ShowFullGameNotInstalledMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:ShowFullGameNotInstalledMessage", 0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentEulaAcceptance(bool isAccepted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:SetCurrentEulaAcceptance", 1)
            UE_COPY_PROPERTY_CUSTOM(isAccepted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SendWizardingWorldData(FString& AttributeKey, FString& AttributeValue, bool Update)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:SendWizardingWorldData", 33)
            UE_COPY_PROPERTY_CUSTOM(AttributeKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttributeValue, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Update, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void RetryConnection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:RetryConnection", 0)
            UE_CALL_FUNCTION()
        }
        void ResetWBPNLogin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:ResetWBPNLogin", 0)
            UE_CALL_FUNCTION()
        }
        void RequestWizardWords()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:RequestWizardWords", 0)
            UE_CALL_FUNCTION()
        }
        void RequestMOTD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:RequestMOTD", 0)
            UE_CALL_FUNCTION()
        }
        void RequestEULA()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:RequestEULA", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshRichPresenceString()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:RefreshRichPresenceString", 0)
            UE_CALL_FUNCTION()
        }
        void QueryStoreReceipts()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:QueryStoreReceipts", 0)
            UE_CALL_FUNCTION()
        }
        void QueryStoreOffers()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:QueryStoreOffers", 0)
            UE_CALL_FUNCTION()
        }
        void PurchaseDLC(FString& OfferId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:PurchaseDLC", 16)
            UE_COPY_PROPERTY_CUSTOM(OfferId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFullGameNotInstalledMessageClosed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:OnFullGameNotInstalledMessageClosed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnControllerDisconnectedPopupRemoved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:OnControllerDisconnectedPopupRemoved", 0)
            UE_CALL_FUNCTION()
        }
        void OnControllerDisconnectedPopupClosed(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:OnControllerDisconnectedPopupClosed", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsNetworkConnected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:IsNetworkConnected", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLoggedIn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:IsLoggedIn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHydraLoggedIn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:IsHydraLoggedIn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFullGameInstalled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:IsFullGameInstalled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDay0PatchInstalled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:IsDay0PatchInstalled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsConnectedToOnlineServices()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:IsConnectedToOnlineServices", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCFLinked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:IsCFLinked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HidePlatformLogo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:HidePlatformLogo", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GetWizardWords()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetWizardWords", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        FString GetWBPNUrl()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetWBPNUrl", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetWBPNUnlink()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetWBPNUnlink", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetWBPNShortcode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetWBPNShortcode", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UTexture2DDynamic* GetWBPNQRCode(int32 texWidth, int32 texHeight, bool bUnlink)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetWBPNQRCode", 24)
            UE_COPY_PROPERTY_CUSTOM(texWidth, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(texHeight, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUnlink, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture2DDynamic*, 0x10)
        }
        EAccountLinkStatus GetWBPNLinkStatus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetWBPNLinkStatus", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAccountLinkStatus, 0x0)
        }
        bool GetWBPNConnectionStatus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetWBPNConnectionStatus", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FWBPNAccountDetails GetWBPNAccountDetails()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetWBPNAccountDetails", 64)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FWBPNAccountDetails, 0x0)
        }
        static UUIOnlineManager* GetUIOnlineManagerPure()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetUIOnlineManagerPure", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIOnlineManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUIOnlineManager*, 0x0)
        }
        void GetStoreState(FString& StoreState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetStoreState", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StoreState, FString, 0x0)
        }
        void GetStoreOffers(TArray<FOnlineOfferStruct>& Offers)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetStoreOffers", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Offers, TArray<FOnlineOfferStruct>, 0x0)
        }
        void GetProfileName(FString& ProfileName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetProfileName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ProfileName, FString, 0x0)
        }
        TArray<FString> GetPendingRewardNotifications()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetPendingRewardNotifications", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        TArray<FMOTD> GetMOTD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetMOTD", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMOTD>, 0x0)
        }
        FString GetHydraID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetHydraID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        float GetFullGameInstallCompletionPercent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetFullGameInstallCompletionPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FString GetExternalConfig(FString& LinkType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetExternalConfig", 32)
            UE_COPY_PROPERTY_CUSTOM(LinkType, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FText GetEULA()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetEULA", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        bool GetCurrentEulaAcceptance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetCurrentEulaAcceptance", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static FString GetCountryCode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:GetCountryCode", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIOnlineManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static UUIOnlineManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__UIOnlineManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUIOnlineManager*, 0x0)
        }
        void ForceRichPresenceString(FString& RichPresenceString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:ForceRichPresenceString", 16)
            UE_COPY_PROPERTY_CUSTOM(RichPresenceString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void DismissRewardNotification(FString& RewardID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:DismissRewardNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(RewardID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckModdingPrivileges(FScriptDelegate PrivilegeCallback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:CheckModdingPrivileges", 16)
            UE_COPY_PROPERTY_CUSTOM(PrivilegeCallback, FScriptDelegate, 0x0)
            UE_CALL_FUNCTION()
        }
        bool CheckEulaVersion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:CheckEulaVersion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AsyncUpdateEULAVersion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIOnlineManager:AsyncUpdateEULAVersion", 0)
            UE_CALL_FUNCTION()
        }
    };


}
