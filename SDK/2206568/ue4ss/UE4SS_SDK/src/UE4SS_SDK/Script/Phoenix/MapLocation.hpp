#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/MarkupData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AMapLocationActor;
    class UMapLocation;
    class UMapMarkupComponent;

    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapLocation : public RC::Unreal::UObject
    {
    public:
        // Properties.
        AMapLocationActor* locationActor{}; // 0x28
        UMapMarkupComponent* MapMarkupComponent{}; // 0x30
        uint8 padding_1[0x58]{}; // 0x38
        TArray<UMapLocation*> Children{}; // 0x90

        // Functions.
        void SetParent(UMapLocation* ParentIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(ParentIn, UMapLocation*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsPrimary(bool IsPrimaryIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:SetIsPrimary", 1)
            UE_COPY_PROPERTY_CUSTOM(IsPrimaryIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        UMapLocation* RemoveLocation(UMapLocation* LocationIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:RemoveLocation", 16)
            UE_COPY_PROPERTY_CUSTOM(LocationIn, UMapLocation*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapLocation*, 0x8)
        }
        bool IsRoot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:IsRoot", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPrimary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:IsPrimary", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetVolume()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetVolume", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FRotator GetRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        UMapLocation* GetPrimaryInTree()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetPrimaryInTree", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapLocation*, 0x0)
        }
        UMapLocation* GetParent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetParent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapLocation*, 0x0)
        }
        UMapMarkupComponent* GetMapMarkupComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetMapMarkupComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapMarkupComponent*, 0x0)
        }
        FString GetLocationId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetLocationId", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UMapLocation* GetLocationByName(FString& LocationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetLocationByName", 24)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapLocation*, 0x10)
        }
        AMapLocationActor* GetLocationActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetLocationActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMapLocationActor*, 0x0)
        }
        FVector GetLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetExtent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetExtent", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        TArray<UMapLocation*> GetChildren()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetChildren", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMapLocation*>, 0x0)
        }
        FVector GetCenter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:GetCenter", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        int32 Depth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:Depth", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static UMapLocation* CreateLocationUsingComponent(FString& RegionIn, AMapLocationActor* LocationActorIn, FMarkupData MarkupDataIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:CreateLocationUsingComponent", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MapLocation")
            UE_COPY_PROPERTY_CUSTOM(RegionIn, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LocationActorIn, AMapLocationActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapLocation*, 0x20)
        }
        static UMapLocation* CreateLocation(FString& RegionIn, FString& LocationIdIn, FVector LocationIn, FVector ExtentIn, FRotator RotationIn, FMarkupData MarkupDataIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:CreateLocation", 88)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MapLocation")
            UE_COPY_PROPERTY_CUSTOM(RegionIn, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LocationIdIn, FString, 0x10)
            UE_COPY_VECTOR(LocationIn, 0x20)
            UE_COPY_VECTOR(ExtentIn, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RotationIn.Pitch, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RotationIn.Yaw, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RotationIn.Roll, 0x38, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapLocation*, 0x50)
        }
        bool ContainsPoint(FVector Point)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:ContainsPoint", 13)
            UE_COPY_VECTOR(Point, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool ContainsLocation(FString& LocationIdIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:ContainsLocation", 17)
            UE_COPY_PROPERTY_CUSTOM(LocationIdIn, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool AddLocation(UMapLocation* MapLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapLocation:AddLocation", 9)
            UE_COPY_PROPERTY_CUSTOM(MapLocation, UMapLocation*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
