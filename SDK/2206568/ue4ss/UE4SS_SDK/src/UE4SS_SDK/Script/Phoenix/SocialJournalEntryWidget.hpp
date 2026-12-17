#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API USocialJournalEntryWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UPhoenixTextBlock* Count{}; // 0x268
        UImage* IconObserver{}; // 0x270
        UImage* IconObserverType{}; // 0x278
        UImage* IconSource{}; // 0x280

        // Functions.
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialJournalEntryWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
        void InitDetails(FString& inIconObserverName, FString& inIconObserverTypeName, FString& inIconSourceName, int32 InCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialJournalEntryWidget:InitDetails", 52)
            UE_COPY_PROPERTY_CUSTOM(inIconObserverName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inIconObserverTypeName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inIconSourceName, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InCount, int32, 0x30)
            UE_CALL_FUNCTION()
        }
    };


}
