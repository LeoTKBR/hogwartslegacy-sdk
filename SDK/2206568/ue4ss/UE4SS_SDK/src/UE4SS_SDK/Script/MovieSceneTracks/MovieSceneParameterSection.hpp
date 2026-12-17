#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/BoolParameterNameAndCurve.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/ColorParameterNameAndCurves.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/ScalarParameterNameAndCurve.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/TransformParameterNameAndCurves.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/Vector2DParameterNameAndCurves.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/VectorParameterNameAndCurves.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneParameterSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        TArray<FBoolParameterNameAndCurve> BoolParameterNamesAndCurves{}; // 0xE8
        TArray<FScalarParameterNameAndCurve> ScalarParameterNamesAndCurves{}; // 0xF8
        TArray<FVector2DParameterNameAndCurves> Vector2DParameterNamesAndCurves{}; // 0x108
        TArray<FVectorParameterNameAndCurves> VectorParameterNamesAndCurves{}; // 0x118
        TArray<FColorParameterNameAndCurves> ColorParameterNamesAndCurves{}; // 0x128
        TArray<FTransformParameterNameAndCurves> TransformParameterNamesAndCurves{}; // 0x138

        // Functions.
        bool RemoveVectorParameter(FName InParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:RemoveVectorParameter", 9)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool RemoveVector2DParameter(FName InParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:RemoveVector2DParameter", 9)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool RemoveTransformParameter(FName InParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:RemoveTransformParameter", 9)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool RemoveScalarParameter(FName InParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:RemoveScalarParameter", 9)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool RemoveColorParameter(FName InParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:RemoveColorParameter", 9)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool RemoveBoolParameter(FName InParameterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:RemoveBoolParameter", 9)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void GetParameterNames(TSet<FName>& ParameterNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:GetParameterNames", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParameterNames, TSet<FName>, 0x0)
        }
        void AddVectorParameterKey(FName InParameterName, FFrameNumber InTime, FVector InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:AddVectorParameterKey", 24)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InTime.Value, 0x8, 0x0)
            UE_COPY_VECTOR(InValue, 0xC)
            UE_CALL_FUNCTION()
        }
        void AddVector2DParameterKey(FName InParameterName, FFrameNumber InTime, FVector2D InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:AddVector2DParameterKey", 20)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InTime.Value, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.X, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.Y, 0xC, 0x4)
            UE_CALL_FUNCTION()
        }
        void AddTransformParameterKey(FName InParameterName, FFrameNumber InTime, FTransform& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:AddTransformParameterKey", 64)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InTime.Value, 0x8, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FTransform, 0x10)
        }
        void AddScalarParameterKey(FName InParameterName, FFrameNumber InTime, float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:AddScalarParameterKey", 16)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InTime.Value, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void AddColorParameterKey(FName InParameterName, FFrameNumber InTime, FLinearColor InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:AddColorParameterKey", 28)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InTime.Value, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.R, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.G, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.b, 0xC, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.A, 0xC, 0xC)
            UE_CALL_FUNCTION()
        }
        void AddBoolParameterKey(FName InParameterName, FFrameNumber InTime, bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneParameterSection:AddBoolParameterKey", 13)
            UE_COPY_PROPERTY_CUSTOM(InParameterName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InTime.Value, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
