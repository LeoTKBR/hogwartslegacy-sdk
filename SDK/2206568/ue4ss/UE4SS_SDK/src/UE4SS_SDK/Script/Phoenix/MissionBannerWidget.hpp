#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/BannerUpdateType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENotificationCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x2E8
    // Size: 0x530 (unaligned: 0x530, alignment: 0x8)
    class RC_UE4SS_SDK_API UMissionBannerWidget : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x2E8
        bool StepUpdateInProgress{}; // 0x318
        bool MissionStepsShowing{}; // 0x319
        bool WaypointShowing{}; // 0x31A
        uint8 padding_2[0x215]{}; // 0x31B

        // Functions.
        void UpdateExistingStepBanner(TArray<FString>& objectiveText, TArray<bool>& objectiveChecked, TArray<bool>& objectiveCheckChanged, TArray<int32>& objectiveRuntimeValue1, TArray<int32>& objectiveRuntimeValue2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBannerWidget:UpdateExistingStepBanner", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveText, TArray<FString>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveChecked, TArray<bool>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveCheckChanged, TArray<bool>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue1, TArray<int32>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue2, TArray<int32>, 0x40)
        }
        void UpdateColorBlindColors(FLinearColor ObjectiveTintColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBannerWidget:UpdateColorBlindColors", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void ShowBPStepBanner(TEnumAsByte<BannerUpdateType> updateType, FName updateTitle, FName bannerText, FName bannerText2, bool bShowTrackMission, TArray<FString>& objectiveText, TArray<bool>& objectiveChecked, TArray<bool>& objectiveCheckChanged, TArray<int32>& objectiveRuntimeValue1, TArray<int32>& objectiveRuntimeValue2, FString& MissionDescription, FString& MissionTypeIcon, FString& MissionObjectiveIcon, FLinearColor ObjectiveTintColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBannerWidget:ShowBPStepBanner", 176)
            UE_COPY_PROPERTY_CUSTOM(updateType, TEnumAsByte<BannerUpdateType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(updateTitle, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bannerText, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bannerText2, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bShowTrackMission, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(MissionDescription, FString, 0x70)
            UE_COPY_PROPERTY_CUSTOM(MissionTypeIcon, FString, 0x80)
            UE_COPY_PROPERTY_CUSTOM(MissionObjectiveIcon, FString, 0x90)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.R, 0xA0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.G, 0xA0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.b, 0xA0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectiveTintColor.A, 0xA0, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveText, TArray<FString>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveChecked, TArray<bool>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveCheckChanged, TArray<bool>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue1, TArray<int32>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue2, TArray<int32>, 0x60)
        }
        void ShowBPMissionBanner(TEnumAsByte<BannerUpdateType> updateType, FName updateTitle, FName bannerText, FName bannerText2, bool bShowTrackMission, TArray<FString>& objectiveText, TArray<bool>& objectiveChecked, TArray<bool>& objectiveCheckChanged, TArray<int32>& objectiveRuntimeValue1, TArray<int32>& objectiveRuntimeValue2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBannerWidget:ShowBPMissionBanner", 112)
            UE_COPY_PROPERTY_CUSTOM(updateType, TEnumAsByte<BannerUpdateType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(updateTitle, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bannerText, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bannerText2, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bShowTrackMission, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveText, TArray<FString>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveChecked, TArray<bool>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveCheckChanged, TArray<bool>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue1, TArray<int32>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue2, TArray<int32>, 0x60)
        }
        void ShowBPCelebrationBanner(TEnumAsByte<BannerUpdateType> updateType, FName updateTitle, FName bannerText, FName bannerText2, bool bShowTrackMission, TArray<FString>& objectiveText, TArray<bool>& objectiveChecked, TArray<bool>& objectiveCheckChanged, TArray<int32>& objectiveRuntimeValue1, TArray<int32>& objectiveRuntimeValue2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBannerWidget:ShowBPCelebrationBanner", 112)
            UE_COPY_PROPERTY_CUSTOM(updateType, TEnumAsByte<BannerUpdateType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(updateTitle, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bannerText, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bannerText2, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bShowTrackMission, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveText, TArray<FString>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveChecked, TArray<bool>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveCheckChanged, TArray<bool>, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue1, TArray<int32>, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(objectiveRuntimeValue2, TArray<int32>, 0x60)
        }
        void BeginOrEndPlay(bool endPlay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBannerWidget:BeginOrEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(endPlay, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BannerComplete(ENotificationCategory Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MissionBannerWidget:BannerComplete", 1)
            UE_COPY_PROPERTY_CUSTOM(Category, ENotificationCategory, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
