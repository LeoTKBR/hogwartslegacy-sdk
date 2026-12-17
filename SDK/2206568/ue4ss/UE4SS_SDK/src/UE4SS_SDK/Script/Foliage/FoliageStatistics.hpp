#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UObject;
    class UStaticMesh;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UFoliageStatistics : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static int32 FoliageOverlappingSphereCount(UObject* WorldContextObject, UStaticMesh* StaticMesh, FVector CenterPosition, float Radius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Foliage.FoliageStatistics:FoliageOverlappingSphereCount", 36)
            UE_SET_STATIC_SELF("/Script/Foliage.Default__FoliageStatistics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StaticMesh, UStaticMesh*, 0x8)
            UE_COPY_VECTOR(CenterPosition, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x20)
        }
        static int32 FoliageOverlappingBoxCount(UObject* WorldContextObject, UStaticMesh* StaticMesh, FBox Box)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Foliage.FoliageStatistics:FoliageOverlappingBoxCount", 48)
            UE_SET_STATIC_SELF("/Script/Foliage.Default__FoliageStatistics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StaticMesh, UStaticMesh*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Box.Min, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Box.Max, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Box.IsValid, 0x10, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x2C)
        }
    };


}
