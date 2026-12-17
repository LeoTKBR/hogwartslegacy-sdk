#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/DebugMapData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class APhoenixPathActor;
    class ULevelStreamingDynamic;
    class UMapPath;
    class UMapPathData;

    // Super Size: 0x28
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UOverlandPathFinder : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UMapPath* ClosestPathToStart{}; // 0x28
        UMapPath* ClosestPathToEnd{}; // 0x30
        TArray<FVector> PathPoints{}; // 0x38
        float MaxSpliceDistance{}; // 0x48
        bool ShowUnknownRoads{}; // 0x4C
        uint8 padding_1[0x3]{}; // 0x4D
        TArray<APhoenixPathActor*> MapPathActors{}; // 0x50
        FLinearColor Road50Color{}; // 0x60
        FLinearColor Road100Color{}; // 0x70
        FLinearColor Road200Color{}; // 0x80
        FLinearColor RoadUnknownColor{}; // 0x90
        FDebugMapData debugAStarSearchData{}; // 0xA0
        UMapPathData* AllRoads{}; // 0xF0
        UMapPathData* AllFlights{}; // 0xF8
        uint8 padding_2[0x68]{}; // 0x100
        TArray<ULevelStreamingDynamic*> StreamingLevels{}; // 0x168
        uint8 padding_3[0x10]{}; // 0x178

        // Functions.
        void RoadSplineTileLoadedCallback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OverlandPathFinder:RoadSplineTileLoadedCallback", 0)
            UE_CALL_FUNCTION()
        }
        void MapCreateRoadSplineData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OverlandPathFinder:MapCreateRoadSplineData", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FVector> GetPath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OverlandPathFinder:GetPath", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x0)
        }
    };


}
