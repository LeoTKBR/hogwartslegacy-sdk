#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETutorialPersistence.hpp>
#include <UE4SS_SDK/Script/Phoenix/NewTutorialInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNewTutorialSequence : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FNewTutorialSequence& operator=(const FNewTutorialSequence& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName TutorialName{}; // 0x8
        ETutorialPersistence Persistence{}; // 0x10
        bool WaitForNotificationsToClear{}; // 0x11
        bool MissionBannerNotification{}; // 0x12
        bool LevelUpNotification{}; // 0x13
        bool MissionStepNotification{}; // 0x14
        bool OwlMailNotification{}; // 0x15
        bool KnowledgeNotification{}; // 0x16
        bool XPNotification{}; // 0x17
        bool SpellNotification{}; // 0x18
        bool ConversationActive{}; // 0x19
        bool VendorScreenActive{}; // 0x1A
        bool FieldGuideToastActive{}; // 0x1B
        bool ShouldKeepCheckingForExitCondition{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        TArray<FName> HermesMessagesOnTutorialStart{}; // 0x20
        TArray<FNewTutorialInfo> TutorialSequence{}; // 0x30
        TArray<FName> HermesMessagesOnTutorialCompletion{}; // 0x40
        TArray<FName> KnowledgeCategories{}; // 0x50
        TArray<FName> KnowledgeUnlocks{}; // 0x60
        bool CanReplayTutorial{}; // 0x70
        uint8 padding_2[0x7]{}; // 0x71

        // Functions.
    };


}
