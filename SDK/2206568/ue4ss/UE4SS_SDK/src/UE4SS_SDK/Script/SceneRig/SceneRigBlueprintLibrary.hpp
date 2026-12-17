#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRig.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameters.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ULevelSequence;
    class UObject;
    class USceneRig;
    class USceneRigStageParameterBlock;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetWorldContext(FSceneRigParameters& InParameter, UObject* WorldContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigBlueprintLibrary:SetWorldContext", 144)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameter, FSceneRigParameters, 0x0)
        }
        static void SetStageParameters(FSceneRigParameters& InParameter, USceneRigStageParameterBlock* StageParameterBlock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigBlueprintLibrary:SetStageParameters", 144)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(StageParameterBlock, USceneRigStageParameterBlock*, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameter, FSceneRigParameters, 0x0)
        }
        static void RebindSequencePossessableReferences(UObject* WorldContextObject, ULevelSequence* Sequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigBlueprintLibrary:RebindSequencePossessableReferences", 16)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Sequence, ULevelSequence*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool PlayCinematicFromPath(UObject* WorldContextObject, FString& InSceneRigPath, FName LevelNameToReturnToWhenFinished, FName DefaultLevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigBlueprintLibrary:PlayCinematicFromPath", 41)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSceneRigPath, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LevelNameToReturnToWhenFinished, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DefaultLevelName, FName, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool PlayCinematic(UObject* InWorldContextObject, TSoftObjectPtr<USceneRig> InSceneRig, FName InLevelNameToReturnToWhenFinished, FName DefaultLevelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigBlueprintLibrary:PlayCinematic", 65)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSceneRig, TSoftObjectPtr<USceneRig>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InLevelNameToReturnToWhenFinished, FName, 0x30)
            UE_COPY_PROPERTY_CUSTOM(DefaultLevelName, FName, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static void AssignTransformParameter(FSceneRigParameters& InParameter, FString& ParameterName, FTransform& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigBlueprintLibrary:AssignTransformParameter", 208)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameter, FSceneRigParameters, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FTransform, 0xA0)
        }
        static void AssignStringParameter(FSceneRigParameters& InParameter, FString& ParameterName, FString& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigBlueprintLibrary:AssignStringParameter", 168)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InValue, FString, 0x98)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameter, FSceneRigParameters, 0x0)
        }
        static void AssignObjectParameter(FSceneRigParameters& InParameter, FString& ParameterName, UObject* InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigBlueprintLibrary:AssignObjectParameter", 160)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InValue, UObject*, 0x98)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameter, FSceneRigParameters, 0x0)
        }
        static void AssignIntParameter(FSceneRigParameters& InParameter, FString& ParameterName, int32 InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigBlueprintLibrary:AssignIntParameter", 156)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InValue, int32, 0x98)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameter, FSceneRigParameters, 0x0)
        }
        static void AssignFloatParameter(FSceneRigParameters& InParameter, FString& ParameterName, float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigBlueprintLibrary:AssignFloatParameter", 156)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x98)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameter, FSceneRigParameters, 0x0)
        }
        static void AssignBoolParameter(FSceneRigParameters& InParameter, FString& ParameterName, bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigBlueprintLibrary:AssignBoolParameter", 153)
            UE_SET_STATIC_SELF("/Script/SceneRig.Default__SceneRigBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x98)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParameter, FSceneRigParameters, 0x0)
        }
    };


}
