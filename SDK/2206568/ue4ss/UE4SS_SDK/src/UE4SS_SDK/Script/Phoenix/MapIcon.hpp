#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapFadeState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapIconState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapToolTipTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/HoverDataEvent.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AMapFilterRegion;
    class UBeaconInfo;
    class UMapIconInstance;
    class UMapIconWidget;
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapIcon : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UBeaconInfo* BeaconInfo{}; // 0x28
        uint8 padding_1[0x8]{}; // 0x30
        UMapIconWidget* NameWidget{}; // 0x38
        AMapFilterRegion* FilterRegion{}; // 0x40
        UTexture2D* FilterRegionTexture{}; // 0x48
        UTexture2D* Texture{}; // 0x50
        uint8 padding_2[0x50]{}; // 0x58
        EMapToolTipTypes IconType{}; // 0xA8
        uint8 padding_3[0x3]{}; // 0xA9
        FHoverDataEvent EventData{}; // 0xAC
        uint8 padding_4[0xAC]{}; // 0xBC
        UMapIconInstance* IconInstance{}; // 0x168
        UMapIconInstance* IconInstanceBadge{}; // 0x170
        uint8 padding_5[0x10]{}; // 0x178

        // Functions.
        void StopAnimationAndChain(TEnumAsByte<EMapIconState> NextState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:StopAnimationAndChain", 1)
            UE_COPY_PROPERTY_CUSTOM(NextState, TEnumAsByte<EMapIconState>, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopAnimation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:StopAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void SetTargetScale(float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:SetTargetScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetColor(FLinearColor pTargetColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:SetTargetColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, pTargetColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, pTargetColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, pTargetColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, pTargetColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetState(TEnumAsByte<EMapIconState> IconState, bool SaveState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:SetState", 2)
            UE_COPY_PROPERTY_CUSTOM(IconState, TEnumAsByte<EMapIconState>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SaveState, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetStartingScale(float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:SetStartingScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScale(float ScaleIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:SetScale", 4)
            UE_COPY_PROPERTY_CUSTOM(ScaleIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconVisibility(bool pVisbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:SetIconVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(pVisbility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconPriority(int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:SetIconPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconFlags(int32 flags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:SetIconFlags", 4)
            UE_COPY_PROPERTY_CUSTOM(flags, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconBadgeVisibility(bool pVisbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:SetIconBadgeVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(pVisbility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetColor(FLinearColor ColorIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:SetColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ColorIn.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ColorIn.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ColorIn.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ColorIn.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetBadgeName(FString& pBadgeName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:SetBadgeName", 16)
            UE_COPY_PROPERTY_CUSTOM(pBadgeName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsStopping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:IsStopping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBadgeStopping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:IsBadgeStopping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetTargetScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetTargetScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TEnumAsByte<EMapIconState> GetState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EMapIconState>, 0x0)
        }
        float GetStartingScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetStartingScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetIconPriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetIconPriority", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetIconFlags()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetIconFlags", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TEnumAsByte<EMapFadeState> GetFadeState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetFadeState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EMapFadeState>, 0x0)
        }
        FVector GetBeaconWorldPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetBeaconWorldPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        EBeaconType GetBeaconType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetBeaconType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EBeaconType, 0x0)
        }
        FString GetBeaconName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetBeaconName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetBeaconIcon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetBeaconIcon", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetBeaconFastTravelLocationID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetBeaconFastTravelLocationID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetBeaconDescShort()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:GetBeaconDescShort", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void ExcludeIconFromStackedFade(bool pExcludeFromStackedFade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIcon:ExcludeIconFromStackedFade", 1)
            UE_COPY_PROPERTY_CUSTOM(pExcludeFromStackedFade, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
