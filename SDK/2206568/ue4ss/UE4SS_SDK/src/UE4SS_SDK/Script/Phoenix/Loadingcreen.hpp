#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELoadingScreenLocation.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTexture2D;

    // Super Size: 0x328
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API ULoadingcreen : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        UImage* LoadingImage{}; // 0x328
        TArray<FString> Tips{}; // 0x330
        FString BackgroundID{}; // 0x340
        TArray<FString> DebugBackgroundIDs{}; // 0x350
        uint8 padding_1[0x20]{}; // 0x360

        // Functions.
        void SetTextureByName(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Loadingcreen:SetTextureByName", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTexture(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Loadingcreen:SetTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PickBackgroundID(ELoadingScreenLocation DestinationLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Loadingcreen:PickBackgroundID", 1)
            UE_COPY_PROPERTY_CUSTOM(DestinationLocation, ELoadingScreenLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDisplayNextTip(FString& TipKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Loadingcreen:OnDisplayNextTip", 16)
            UE_COPY_PROPERTY_CUSTOM(TipKey, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GenerateTipList(ELoadingScreenLocation DestinationLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Loadingcreen:GenerateTipList", 1)
            UE_COPY_PROPERTY_CUSTOM(DestinationLocation, ELoadingScreenLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisplayPrevTip()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Loadingcreen:DisplayPrevTip", 0)
            UE_CALL_FUNCTION()
        }
        void DisplayNextTip()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Loadingcreen:DisplayNextTip", 0)
            UE_CALL_FUNCTION()
        }
    };


}
