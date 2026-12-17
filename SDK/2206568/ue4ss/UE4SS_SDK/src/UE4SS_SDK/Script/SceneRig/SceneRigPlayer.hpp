#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigPlayer.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class USceneActionState_PlayBinkMedia;
    class USceneActionState_PlayFMV;
    class UUserWidget;

    // Super Size: 0x288
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigPlayer : public WSDK::UTimeRigPlayer
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x288
        FMulticastScriptDelegate OnSceneRigPlayerInitialized{}; // 0x2B0
        USceneActionState_PlayFMV* OverridingFMV{}; // 0x2C0
        USceneActionState_PlayBinkMedia* OverridingBinkMedia{}; // 0x2C8
        UUserWidget* SkipWidget{}; // 0x2D0
        uint8 padding_2[0x8]{}; // 0x2D8

        // Functions.
        bool UpdateTransformParameter(FString& ParameterName, FTransform& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigPlayer:UpdateTransformParameter", 65)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InValue, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        bool UpdateStringParameter(FString& ParameterName, FString& InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigPlayer:UpdateStringParameter", 33)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool UpdateObjectParameter(FString& ParameterName, UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigPlayer:UpdateObjectParameter", 25)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool UpdateIntParameter(FString& ParameterName, int32 InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigPlayer:UpdateIntParameter", 21)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool UpdateFloatParameter(FString& ParameterName, float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigPlayer:UpdateFloatParameter", 21)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool UpdateBoolParameter(FString& ParameterName, bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigPlayer:UpdateBoolParameter", 18)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        void ShowSkipUI(bool bShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigPlayer:ShowSkipUI", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplyParameterUpdatesImmediately()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRigPlayer:ApplyParameterUpdatesImmediately", 0)
            UE_CALL_FUNCTION()
        }
    };


}
