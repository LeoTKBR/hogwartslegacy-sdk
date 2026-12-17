#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_NotificationPanel_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void I_AddChallengeCompleteNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedLevel, int32 MaxLevels)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_NotificationPanel.UI_BPI_NotificationPanel_C:I_AddChallengeCompleteNotification", 24)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChallengeCategory, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CompletedLevel, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MaxLevels, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void I_AddCollectionObtainedNotification(FName CollectionID, FName CollectionCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_NotificationPanel.UI_BPI_NotificationPanel_C:I_AddCollectionObtainedNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CollectionID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectionCategory, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void I_AddCollectionKnownNotification(FName CollectionID, FName CollectionCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_NotificationPanel.UI_BPI_NotificationPanel_C:I_AddCollectionKnownNotification", 16)
            UE_COPY_PROPERTY_CUSTOM(CollectionID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollectionCategory, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void I_AddGenericNotification(FString& HeaderText, FString& SubheaderText, FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_NotificationPanel.UI_BPI_NotificationPanel_C:I_AddGenericNotification", 48)
            UE_COPY_PROPERTY_CUSTOM(HeaderText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SubheaderText, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x20)
            UE_CALL_FUNCTION()
        }
        void I_ItemCollected(FString& Name, FString& IconName, int32 Count, FString& Header, bool SpecialCollection, FName Variation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_NotificationPanel.UI_BPI_NotificationPanel_C:I_ItemCollected", 68)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Header, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(SpecialCollection, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x3C)
            UE_CALL_FUNCTION()
        }
    };


}
