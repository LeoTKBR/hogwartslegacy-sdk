#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETutorialTransparency.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMediaSource;

    // Super Size: 0x370
    // Size: 0x3D8 (unaligned: 0x3D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTutorialScreen : public WSDK::UScreen
    {
    public:
        // Properties.
        FName TutorialName{}; // 0x370
        FName TutorialAlias{}; // 0x378
        int32 TutorialStep{}; // 0x380
        ETutorialTransparency TransparencyType{}; // 0x384
        uint8 padding_1[0x3]{}; // 0x385
        TMap<EUMGInputAction, bool> CompletionButtons{}; // 0x388

        // Functions.
        void SetTutorialVideoReady(UMediaSource* MediaSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialScreen:SetTutorialVideoReady", 8)
            UE_COPY_PROPERTY_CUSTOM(MediaSource, UMediaSource*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTutorialVideoIsLoading(bool IsLoading)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialScreen:SetTutorialVideoIsLoading", 1)
            UE_COPY_PROPERTY_CUSTOM(IsLoading, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTutorialTitle(FString& TitleString, bool IsTranslatable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialScreen:SetTutorialTitle", 17)
            UE_COPY_PROPERTY_CUSTOM(TitleString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsTranslatable, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetTutorialLegendItems(TArray<FLegendItemData>& LegendItems)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialScreen:SetTutorialLegendItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItems, TArray<FLegendItemData>, 0x0)
        }
        void SetTutorialImageName(FString& ImageString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialScreen:SetTutorialImageName", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTutorialExpiryTimerProgress(float progress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialScreen:SetTutorialExpiryTimerProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTutorialCompletionAction(EUMGInputAction InputAction, bool bMustHold)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialScreen:SetTutorialCompletionAction", 2)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bMustHold, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetTutorialBody(FString& BodyString, bool IsTranslatable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialScreen:SetTutorialBody", 17)
            UE_COPY_PROPERTY_CUSTOM(BodyString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsTranslatable, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnSetTutorialPosition(FVector2D Position, FVector2D Alignment)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialScreen:OnSetTutorialPosition", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Alignment.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Alignment.Y, 0x8, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
