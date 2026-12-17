#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBulletinBoardType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMailType.hpp>
#include <UE4SS_SDK/Script/Phoenix/MailEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/UIMailInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMailManager;
    class UStationComponent;

    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMailManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xC8]{}; // 0x28

        // Functions.
        static void UpdateMailArchiveAndDeleteBP(FString& MailKey, FString& sender, bool& o_canArchive, bool& o_canDelete)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:UpdateMailArchiveAndDeleteBP", 34)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_COPY_PROPERTY_CUSTOM(MailKey, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(sender, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_canArchive, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_canDelete, bool, 0x21)
        }
        static bool StationKnownByMailManagerBP(UStationComponent* Station)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:StationKnownByMailManagerBP", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_COPY_PROPERTY_CUSTOM(Station, UStationComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        static void MailUIEventBP(bool bStart, TEnumAsByte<EMailType> mailType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:MailUIEventBP", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_COPY_PROPERTY_CUSTOM(bStart, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(mailType, TEnumAsByte<EMailType>, 0x1)
            UE_CALL_STATIC_FUNCTION()
        }
        void MailAvailableDelegate__DelegateSignature(FMailEntry Entry, int32 DisplayPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:MailAvailableDelegate__DelegateSignature", 92)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Entry.m_sender, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Entry.m_mailKey, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Entry.m_bShouldAutoPlay, 0x0, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DisplayPriority, int32, 0x58)
            UE_CALL_FUNCTION()
        }
        static void HandleMailUIButtonBP(int32 Button, FString& MailKey, FString& sender, bool bFromArchive, bool& o_bMailListChanged)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:HandleMailUIButtonBP", 42)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_COPY_PROPERTY_CUSTOM(Button, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MailKey, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(sender, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromArchive, bool, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_bMailListChanged, bool, 0x29)
        }
        int32 GetUnreadMailCountBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:GetUnreadMailCountBP", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static void GetRadiantTaskTextBP(TArray<FString>& o_iconNames, TArray<int32>& o_taskQuantities)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:GetRadiantTaskTextBP", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_iconNames, TArray<FString>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_taskQuantities, TArray<int32>, 0x10)
        }
        static void GetRadiantRewardIconsBP(TArray<FString>& o_rewardIcons)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:GetRadiantRewardIconsBP", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_rewardIcons, TArray<FString>, 0x0)
        }
        static bool GetMailOwlVisibilityBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:GetMailOwlVisibilityBP", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void GetMailItemsBP(bool bFromArchive, TArray<FUIMailInfo>& MailInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:GetMailItemsBP", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_COPY_PROPERTY_CUSTOM(bFromArchive, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MailInfo, TArray<FUIMailInfo>, 0x8)
        }
        static TEnumAsByte<EBulletinBoardType> GetBulletinBoardTypeBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:GetBulletinBoardTypeBP", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EBulletinBoardType>, 0x0)
        }
        static void GetBulletinBoardTextBP(TArray<int32>& o_mailIndexes, TArray<FString>& o_senders, TArray<bool>& o_acceptRadiantVisibles, TArray<FString>& o_descriptions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:GetBulletinBoardTextBP", 64)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_mailIndexes, TArray<int32>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_senders, TArray<FString>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_acceptRadiantVisibles, TArray<bool>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_descriptions, TArray<FString>, 0x30)
        }
        static UMailManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMailManager*, 0x0)
        }
        static void BulletinItemClickedBP(int32 ItemIndex, bool bRadiantVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:BulletinItemClickedBP", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRadiantVisible, bool, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AcceptBulletinBoardRadiantMissionBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MailManager:AcceptBulletinBoardRadiantMissionBP", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MailManager")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
