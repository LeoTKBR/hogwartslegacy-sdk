#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/ELerpVolumesInterpolantType.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesInterpolants.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesInterpolantsEvaluator.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULerpVolumesLibrary;

    // Super Size: 0x220
    // Size: 0x620 (unaligned: 0x620, alignment: 0x10)
    class RC_UE4SS_SDK_API ULerpVolumesLocalEvaluationComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float SecondsPerUpdate{}; // 0x218
        float DistanceThreshold{}; // 0x21C
        bool bUseDistanceThreshold{}; // 0x220
        bool bUpdatesEnabled{}; // 0x221
        uint8 padding_1[0x6]{}; // 0x222
        FMulticastScriptDelegate EvaluationDelegate{}; // 0x228
        ULerpVolumesLibrary* LocalLibrary{}; // 0x238
        FLerpVolumesInterpolants LocalInterpolantDefaults{}; // 0x240
        FLerpVolumesInterpolantsEvaluator LocalState{}; // 0x420
        float UpdateCountdown{}; // 0x608
        FVector LastPosition{}; // 0x60C
        bool bLastPositionValid{}; // 0x618
        uint8 padding_2[0x7]{}; // 0x619

        // Functions.
        void SetUpdatesEnabled(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:SetUpdatesEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLocalLibrary(ULerpVolumesLibrary* NewLocalLibrary)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:SetLocalLibrary", 8)
            UE_COPY_PROPERTY_CUSTOM(NewLocalLibrary, ULerpVolumesLibrary*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsLocalVector(FName VariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:IsLocalVector", 9)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLocalUnitDirection(FName VariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:IsLocalUnitDirection", 9)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLocalTag(FName VariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:IsLocalTag", 9)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLocalScalar(FName VariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:IsLocalScalar", 9)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLocalInteger(FName VariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:IsLocalInteger", 9)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLocalColor(FName VariableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:IsLocalColor", 9)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetLocalVector(FName VariableName, FVector& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:GetLocalVector", 21)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool GetLocalUnitDirection(FName VariableName, FVector& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:GetLocalUnitDirection", 21)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        void GetLocalType(FName VariableName, ELerpVolumesInterpolantType& VariableType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:GetLocalType", 9)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableType, ELerpVolumesInterpolantType, 0x8)
        }
        bool GetLocalTag(FName VariableName, FString& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:GetLocalTag", 25)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FString, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool GetLocalScalar(FName VariableName, float& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:GetLocalScalar", 13)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool GetLocalInteger(FName VariableName, int32& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:GetLocalInteger", 13)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, int32, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool GetLocalColor(FName VariableName, FLinearColor& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:GetLocalColor", 25)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FLinearColor, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void ForceUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:ForceUpdate", 0)
            UE_CALL_FUNCTION()
        }
        bool AreUpdatesEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesLocalEvaluationComponent:AreUpdatesEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
