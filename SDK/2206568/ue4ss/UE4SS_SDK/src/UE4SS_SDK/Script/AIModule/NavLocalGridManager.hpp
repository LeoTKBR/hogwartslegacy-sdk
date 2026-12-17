#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavLocalGridManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x28

        // Functions.
        static bool SetLocalNavigationGridDensity(UObject* WorldContextObject, float CellSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLocalGridManager:SetLocalNavigationGridDensity", 13)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__NavLocalGridManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CellSize, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static void RemoveLocalNavigationGrid(UObject* WorldContextObject, int32 GridId, bool bRebuildGrids)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLocalGridManager:RemoveLocalNavigationGrid", 13)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__NavLocalGridManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GridId, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bRebuildGrids, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool FindLocalNavigationGridPath(UObject* WorldContextObject, FVector& Start, FVector& End, TArray<FVector>& PathPoints)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLocalGridManager:FindLocalNavigationGridPath", 49)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__NavLocalGridManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Start, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(End, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(PathPoints, TArray<FVector>, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static int32 AddLocalNavigationGridForPoints(UObject* WorldContextObject, TArray<FVector>& Locations, int32 Radius2D, float Height, bool bRebuildGrids)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLocalGridManager:AddLocalNavigationGridForPoints", 40)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__NavLocalGridManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius2D, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bRebuildGrids, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Locations, TArray<FVector>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x24)
        }
        static int32 AddLocalNavigationGridForPoint(UObject* WorldContextObject, FVector& Location, int32 Radius2D, float Height, bool bRebuildGrids)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLocalGridManager:AddLocalNavigationGridForPoint", 36)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__NavLocalGridManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius2D, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bRebuildGrids, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x20)
        }
        static int32 AddLocalNavigationGridForCapsule(UObject* WorldContextObject, FVector& Location, float CapsuleRadius, float CapsuleHalfHeight, int32 Radius2D, float Height, bool bRebuildGrids)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLocalGridManager:AddLocalNavigationGridForCapsule", 44)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__NavLocalGridManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CapsuleRadius, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(CapsuleHalfHeight, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Radius2D, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bRebuildGrids, bool, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x28)
        }
        static int32 AddLocalNavigationGridForBox(UObject* WorldContextObject, FVector& Location, FVector Extent, FRotator Rotation, int32 Radius2D, float Height, bool bRebuildGrids)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.NavLocalGridManager:AddLocalNavigationGridForBox", 60)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__NavLocalGridManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Extent, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x20, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Radius2D, int32, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bRebuildGrids, bool, 0x34)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x38)
        }
    };


}
