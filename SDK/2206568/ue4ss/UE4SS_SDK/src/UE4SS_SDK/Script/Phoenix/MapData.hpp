#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMapData;
    class UMapLocation;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UMapLocation* Root{}; // 0x28

        // Functions.
        UMapLocation* FindLocationThatContainsPoint(FVector Point, UMapLocation* StartLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapData:FindLocationThatContainsPoint", 32)
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartLocation, UMapLocation*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapLocation*, 0x18)
        }
        UMapLocation* FindLocationByName(FString& Name, UMapLocation* StartLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapData:FindLocationByName", 32)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartLocation, UMapLocation*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapLocation*, 0x18)
        }
        int32 FindDepthOfLocation(UMapLocation* LocationIn, UMapLocation* SearchRoot, int32 CurrentDepth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapData:FindDepthOfLocation", 24)
            UE_COPY_PROPERTY_CUSTOM(LocationIn, UMapLocation*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SearchRoot, UMapLocation*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CurrentDepth, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        static UMapData* CreateMapData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapData:CreateMapData", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__MapData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapData*, 0x0)
        }
        bool ContainsLocation(FString& LocationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapData:ContainsLocation", 17)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool AddLocationInternal(UMapLocation* MapLocation, UMapLocation* Parent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapData:AddLocationInternal", 17)
            UE_COPY_PROPERTY_CUSTOM(MapLocation, UMapLocation*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Parent, UMapLocation*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool AddLocation(UMapLocation* MapLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapData:AddLocation", 9)
            UE_COPY_PROPERTY_CUSTOM(MapLocation, UMapLocation*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
