#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMapRegionType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapMarkupComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        bool ShowBannerWhenEntering{}; // 0xD0
        TEnumAsByte<EMapRegionType> Type{}; // 0xD1
        uint8 padding_1[0x6]{}; // 0xD2
        FDbSingleColumnInfo DbId{}; // 0xD8
        FString RegionName{}; // 0x160
        uint8 padding_2[0x18]{}; // 0x170

        // Functions.
        bool IsStairs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapMarkupComponent:IsStairs", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsRoom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapMarkupComponent:IsRoom", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFloor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapMarkupComponent:IsFloor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TEnumAsByte<EMapRegionType> GetType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapMarkupComponent:GetType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EMapRegionType>, 0x0)
        }
    };


}
