#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbDoubleColumnInfo.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/TargetPoint.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconDisplayPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x248
    // Size: 0x418 (unaligned: 0x418, alignment: 0x8)
    class RC_UE4SS_SDK_API ABeaconLocation : public WSDK::ATargetPoint
    {
    public:
        // Properties.
        FVector HUDMarkerOffset{}; // 0x248
        uint8 padding_1[0x4]{}; // 0x254
        FDbDoubleColumnInfo ItemInfo{}; // 0x258
        FString BeaconID{}; // 0x330
        FString BeaconName{}; // 0x340
        FName BeaconableObjectID{}; // 0x350
        EBeaconType BeaconType{}; // 0x358
        uint8 padding_2[0x7]{}; // 0x359
        FDbSingleColumnInfo BeaconIcon{}; // 0x360
        FString DescriptionShort{}; // 0x3E8
        uint32 ActivationDistance{}; // 0x3F8
        uint32 EnterExitDistance{}; // 0x3FC
        EBeaconDisplayPriority BeaconPriority{}; // 0x400
        bool bMakeDynamic{}; // 0x401
        bool bHideWhenInactive{}; // 0x402
        bool bShowInWorld{}; // 0x403
        bool bStartInactive{}; // 0x404
        bool bIsSaveLocation{}; // 0x405
        bool bDrawDebug{}; // 0x406
        uint8 padding_3[0x1]{}; // 0x407
        TWeakObjectPtr<AActor> ParentObject{}; // 0x408
        uint8 padding_4[0x8]{}; // 0x410

        // Functions.
        void SetStartInactive(bool inStartInactive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetStartInactive", 1)
            UE_COPY_PROPERTY_CUSTOM(inStartInactive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowInWorld(bool inShowInWorld)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetShowInWorld", 1)
            UE_COPY_PROPERTY_CUSTOM(inShowInWorld, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetParentObject(AActor* inParentObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetParentObject", 8)
            UE_COPY_PROPERTY_CUSTOM(inParentObject, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMakeDynamic(bool inMakeDynamic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetMakeDynamic", 1)
            UE_COPY_PROPERTY_CUSTOM(inMakeDynamic, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsSaveLocation(bool isSaveLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetIsSaveLocation", 1)
            UE_COPY_PROPERTY_CUSTOM(isSaveLocation, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHudIconSuppressed(bool bInHudIconSuppressed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetHudIconSuppressed", 1)
            UE_COPY_PROPERTY_CUSTOM(bInHudIconSuppressed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHideWhenInactive(bool inHideWhenInactive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetHideWhenInactive", 1)
            UE_COPY_PROPERTY_CUSTOM(inHideWhenInactive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnterExitDistance(int32 InDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetEnterExitDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(InDistance, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDescriptionShort(FString& inNewShortDesc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetDescriptionShort", 16)
            UE_COPY_PROPERTY_CUSTOM(inNewShortDesc, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBeaconType(EBeaconType inBeaconType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetBeaconType", 1)
            UE_COPY_PROPERTY_CUSTOM(inBeaconType, EBeaconType, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBeaconPriority(EBeaconDisplayPriority InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetBeaconPriority", 1)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EBeaconDisplayPriority, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBeaconName(FString& inNewBeaconName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetBeaconName", 16)
            UE_COPY_PROPERTY_CUSTOM(inNewBeaconName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBeaconDebug(bool inDoDebug)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetBeaconDebug", 1)
            UE_COPY_PROPERTY_CUSTOM(inDoDebug, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBeaconableObjectID(FName inNewID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetBeaconableObjectID", 8)
            UE_COPY_PROPERTY_CUSTOM(inNewID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActivationDistance(int32 InDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:SetActivationDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(InDistance, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetStartInactive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetStartInactive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowInWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetShowInWorld", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetMakeDynamic()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetMakeDynamic", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsSaveLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetIsSaveLocation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetHideWhenInactive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetHideWhenInactive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetEnterExitDistance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetEnterExitDistance", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetDrawDebug()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetDrawDebug", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetDescriptionShort()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetDescriptionShort", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        EBeaconType GetBeaconType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetBeaconType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EBeaconType, 0x0)
        }
        EBeaconDisplayPriority GetBeaconPriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetBeaconPriority", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EBeaconDisplayPriority, 0x0)
        }
        FString GetBeaconName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetBeaconName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetBeaconID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetBeaconID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FDbSingleColumnInfo GetBeaconIcon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetBeaconIcon", 136)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FDbSingleColumnInfo, 0x0)
        }
        int32 GetBeaconHandle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetBeaconHandle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FName GetBeaconableObjectID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetBeaconableObjectID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        int32 GetActivationDistance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BeaconLocation:GetActivationDistance", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
