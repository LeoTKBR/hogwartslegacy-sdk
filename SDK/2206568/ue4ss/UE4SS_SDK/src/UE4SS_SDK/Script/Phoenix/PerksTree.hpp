#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerkState.hpp>
#include <UE4SS_SDK/Script/Phoenix/PerkTreeEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPerksTree;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPerksTree : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xB8]{}; // 0x28

        // Functions.
        bool UpgradePerk(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:UpgradePerk", 17)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool UpdatePerkPoints(int32 Amount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:UpdatePerkPoints", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PerksTree")
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool ReturnPerk(FString& InPerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:ReturnPerk", 17)
            UE_COPY_PROPERTY_CUSTOM(InPerkID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool ResetPerksByCategory(FString& categoryId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:ResetPerksByCategory", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PerksTree")
            UE_COPY_PROPERTY_CUSTOM(categoryId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool ResetPerks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:ResetPerks", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PerksTree")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void RemovePerk(FString& InPerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:RemovePerk", 16)
            UE_COPY_PROPERTY_CUSTOM(InPerkID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        static FPerkTreeEntry RefreshDataForSlot(FString& PerkCategory, int32 Row, int32 Column)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:RefreshDataForSlot", 136)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PerksTree")
            UE_COPY_PROPERTY_CUSTOM(PerkCategory, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Row, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Column, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPerkTreeEntry, 0x18)
        }
        bool PurchasePerk(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PurchasePerk", 17)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void PerkUpdatePoints(int32 Amount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkUpdatePoints", 4)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerkShowPurchasedCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkShowPurchasedCount", 0)
            UE_CALL_FUNCTION()
        }
        void PerkShowPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkShowPoints", 0)
            UE_CALL_FUNCTION()
        }
        void PerkSetLevel(FString& PerkID, int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkSetLevel", 20)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void PerkResetAllPerks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkResetAllPerks", 0)
            UE_CALL_FUNCTION()
        }
        void PerkPurchase(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkPurchase", 16)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerkIsUpgradeable(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkIsUpgradeable", 16)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerkIsAvailable(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkIsAvailable", 16)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerkIsActive(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkIsActive", 16)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerkCurriculumRefresh(FString& Curriculum, int32 Year)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkCurriculumRefresh", 20)
            UE_COPY_PROPERTY_CUSTOM(Curriculum, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void PerkActivateAllInCategory(FString& Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkActivateAllInCategory", 16)
            UE_COPY_PROPERTY_CUSTOM(Category, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerkActivateAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkActivateAll", 0)
            UE_CALL_FUNCTION()
        }
        void PerkActivate(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:PerkActivate", 16)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        bool IsPerkUpgradeable(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:IsPerkUpgradeable", 17)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsPerkPurchased(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:IsPerkPurchased", 17)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsPerkAvailable(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:IsPerkAvailable", 17)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static int32 GetTotalPerks(FString& categoryId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:GetTotalPerks", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PerksTree")
            UE_COPY_PROPERTY_CUSTOM(categoryId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static int32 GetPurchasedPerkCount(FString& categoryId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:GetPurchasedPerkCount", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PerksTree")
            UE_COPY_PROPERTY_CUSTOM(categoryId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        EPerkState GetPerkState(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:GetPerkState", 17)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EPerkState, 0x10)
        }
        static int32 GetPerkPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:GetPerkPoints", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PerksTree")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetPerkLevel(FString& PerkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:GetPerkLevel", 20)
            UE_COPY_PROPERTY_CUSTOM(PerkID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static TArray<FPerkTreeEntry> GetAllPerks(bool UIDisplayOnly, FString& categoryId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:GetAllPerks", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PerksTree")
            UE_COPY_PROPERTY_CUSTOM(UIDisplayOnly, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(categoryId, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FPerkTreeEntry>, 0x18)
        }
        static UPerksTree* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PerksTree:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PerksTree")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPerksTree*, 0x0)
        }
    };


}
