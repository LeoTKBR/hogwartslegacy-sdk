#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/AstronomyMiniGameSolutionEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/AstronomyMiniGameSolveState.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UDataTable;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAstronomyMiniGameSolutions : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UpdateAstronomyMiniGameSolvedLerp(AActor* Actor, FAstronomyMiniGameSolveState SolveState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:UpdateAstronomyMiniGameSolvedLerp", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, SolveState.FOV, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRotator, SolveState.Rotator, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UpdateAstronomyMiniGameSolve(AActor* Actor, FAstronomyMiniGameSolveState SolveState, bool& bIsSolved)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:UpdateAstronomyMiniGameSolve", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, SolveState.FOV, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRotator, SolveState.Rotator, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSolved, bool, 0x18)
        }
        static void SetupAstronomyMiniGameSolve(AActor* Actor, FName PointOfInterest, FAstronomyMiniGameSolutionEntry& Solution, FAstronomyMiniGameSolveState SolveState, FString& Extra)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:SetupAstronomyMiniGameSolve", 96)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PointOfInterest, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, SolveState.FOV, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRotator, SolveState.Rotator, 0x40, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Extra, FString, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Solution, FAstronomyMiniGameSolutionEntry, 0x10)
        }
        static void SetAstronomyMiniGameDone(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:SetAstronomyMiniGameDone", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetAstronomyMiniGameSolved(bool& bIsSolved)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:GetAstronomyMiniGameSolved", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSolved, bool, 0x0)
        }
        static void GetAstronomyMiniGameSolution(UDataTable* SolutionTable, FName PointOfInterest, FAstronomyMiniGameSolutionEntry& Solution, bool& bValidSolution)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:GetAstronomyMiniGameSolution", 65)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_COPY_PROPERTY_CUSTOM(SolutionTable, UDataTable*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PointOfInterest, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Solution, FAstronomyMiniGameSolutionEntry, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bValidSolution, bool, 0x40)
        }
        static void GetAstronomyMiniGameIsRunning(bool& bIsRunning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:GetAstronomyMiniGameIsRunning", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsRunning, bool, 0x0)
        }
        static void GetAstronomyMiniGameInfo(AActor*& Telescope, FName& PointOfInterest, FAstronomyMiniGameSolutionEntry& Solution, FAstronomyMiniGameSolveState& SolveState, bool& bIsValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:GetAstronomyMiniGameInfo", 81)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Telescope, AActor*, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(PointOfInterest, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Solution, FAstronomyMiniGameSolutionEntry, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SolveState, FAstronomyMiniGameSolveState, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsValid, bool, 0x50)
        }
        static float GetAstronomyMiniGameDistanceFromSolution()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:GetAstronomyMiniGameDistanceFromSolution", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static void GetAstronomyMiniGameApproachRotationRollLerp(float& ApproachRotationRollLerp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:GetAstronomyMiniGameApproachRotationRollLerp", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ApproachRotationRollLerp, float, 0x0)
        }
        static void GetAstronomyMiniGameApproachRotationPitchYawLerp(float& ApproachRotationPitchYawLerp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:GetAstronomyMiniGameApproachRotationPitchYawLerp", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ApproachRotationPitchYawLerp, float, 0x0)
        }
        static void GetAstronomyMiniGameApproachLerp(float& ApproachLerp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:GetAstronomyMiniGameApproachLerp", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ApproachLerp, float, 0x0)
        }
        static void GetAstronomyMiniGameApproachFOVLerp(float& ApproachFOVLerp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:GetAstronomyMiniGameApproachFOVLerp", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ApproachFOVLerp, float, 0x0)
        }
        static void AstronomyMiniGameSolutionLogRow(FName PointOfInterestRowName, FAstronomyMiniGameSolutionEntry Solution, bool bWithRowHeader)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:AstronomyMiniGameSolutionLogRow", 57)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_COPY_PROPERTY_CUSTOM(PointOfInterestRowName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Solution.FOV, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRotator, Solution.Rotator, 0x8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Solution.minFOV, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Solution.maxFOV, 0x8, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Solution.Log, 0x8, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Solution.FOVTolerance, 0x8, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Solution.RotationTolerance, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Solution.HighlightIntensityMod, 0x8, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(bWithRowHeader, bool, 0x38)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AstronomyMiniGameConstellationOverride(int32& ConstellationOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:AstronomyMiniGameConstellationOverride", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ConstellationOverride, int32, 0x0)
        }
        static void AstronomyMiniGameAllowSolving(bool& bAllowSolving)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AstronomyMiniGameSolutions:AstronomyMiniGameAllowSolving", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AstronomyMiniGameSolutions")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bAllowSolving, bool, 0x0)
        }
    };


}
