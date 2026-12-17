#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPrerequisiteType.hpp>

namespace WSDK
{
    class AFlyingBroom;
    class APawn;
    class UCreature_MountComponent;

    // Super Size: 0x280
    // Size: 0x3B8 (unaligned: 0x3B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AMountZoneVolumeBase : public WSDK::AVolume
    {
    public:
        // Properties.
        bool bDisableOnHighEndPlatforms{}; // 0x280
        uint8 IgnoredMounts{}; // 0x281
        EPrerequisiteType PrerequisiteType{}; // 0x282
        uint8 padding_1[0x5]{}; // 0x283
        FDbSingleColumnInfo MissionID{}; // 0x288
        uint8 MissionStates{}; // 0x310
        uint8 padding_2[0x7]{}; // 0x311
        FDbSingleColumnInfo LockId{}; // 0x318
        uint8 padding_3[0x18]{}; // 0x3A0

        // Functions.
        bool IsIgnored(EMountTypes InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountZoneVolumeBase:IsIgnored", 2)
            UE_COPY_PROPERTY_CUSTOM(InType, EMountTypes, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool GetMountType(APawn* InPawn, EMountTypes& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountZoneVolumeBase:GetMountType", 10)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MountZoneVolumeBase")
            UE_COPY_PROPERTY_CUSTOM(InPawn, APawn*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, EMountTypes, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static UCreature_MountComponent* GetMount(APawn* InPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountZoneVolumeBase:GetMount", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MountZoneVolumeBase")
            UE_COPY_PROPERTY_CUSTOM(InPawn, APawn*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreature_MountComponent*, 0x8)
        }
        static bool GetEquivalentGroundType(EMountTypes InType, EMountTypes& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountZoneVolumeBase:GetEquivalentGroundType", 3)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MountZoneVolumeBase")
            UE_COPY_PROPERTY_CUSTOM(InType, EMountTypes, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, EMountTypes, 0x1)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool GetEquivalentFlyingType(EMountTypes InType, EMountTypes& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountZoneVolumeBase:GetEquivalentFlyingType", 3)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MountZoneVolumeBase")
            UE_COPY_PROPERTY_CUSTOM(InType, EMountTypes, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, EMountTypes, 0x1)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static AFlyingBroom* GetBroom(APawn* InPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountZoneVolumeBase:GetBroom", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MountZoneVolumeBase")
            UE_COPY_PROPERTY_CUSTOM(InPawn, APawn*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AFlyingBroom*, 0x8)
        }
        void EnableZone(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MountZoneVolumeBase:EnableZone", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
