#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/RegionPopuplData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x328
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapRegionInfoWidget : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x328

        // Functions.
        void ShowBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapRegionInfoWidget:ShowBP", 0)
            UE_CALL_FUNCTION()
        }
        void Show()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapRegionInfoWidget:Show", 0)
            UE_CALL_FUNCTION()
        }
        void SetDataBP(FString& RegionName, FString& EnemyLevel, int32 MinLevel, int32 MaxLevel, TArray<FRegionPopuplData>& RegionData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapRegionInfoWidget:SetDataBP", 56)
            UE_COPY_PROPERTY_CUSTOM(RegionName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EnemyLevel, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MinLevel, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(MaxLevel, int32, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RegionData, TArray<FRegionPopuplData>, 0x28)
        }
        void SetData(FString& RegionName, FString& EnemyLevel, int32 MinLevel, int32 MaxLevel, TArray<FRegionPopuplData>& RegionData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapRegionInfoWidget:SetData", 56)
            UE_COPY_PROPERTY_CUSTOM(MinLevel, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(MaxLevel, int32, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RegionName, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(EnemyLevel, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(RegionData, TArray<FRegionPopuplData>, 0x28)
        }
        void HideBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapRegionInfoWidget:HideBP", 0)
            UE_CALL_FUNCTION()
        }
        void Hide()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapRegionInfoWidget:Hide", 0)
            UE_CALL_FUNCTION()
        }
    };


}
