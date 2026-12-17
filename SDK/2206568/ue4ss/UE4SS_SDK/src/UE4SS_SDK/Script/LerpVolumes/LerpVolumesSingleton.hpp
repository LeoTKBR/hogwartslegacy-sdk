#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/ELerpVolumesGetTagValueMode.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/ELerpVolumesInterpolantType.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesInterpolants.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesInterpolantsEvaluator.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULerpVolumeFinalInterpolant;
    class ULerpVolumeInterpolant;
    class UObject;

    // Super Size: 0x248
    // Size: 0x8E0 (unaligned: 0x8E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ALerpVolumesSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        TArray<ULerpVolumeInterpolant*> Interpolants{}; // 0x250
        TArray<ULerpVolumeFinalInterpolant*> FinalInterpolants{}; // 0x260
        float Priority{}; // 0x270
        uint8 padding_2[0x4]{}; // 0x274
        FLerpVolumesInterpolants InterpolantDefaults{}; // 0x278
        FLerpVolumesInterpolantsEvaluator CurrentState{}; // 0x458
        uint8 padding_3[0xA8]{}; // 0x640
        FLerpVolumesInterpolantsEvaluator LocalState{}; // 0x6E8
        FVector LastLocalStatePosition{}; // 0x8D0
        bool bLastLocalStateValid{}; // 0x8DC
        uint8 padding_4[0x3]{}; // 0x8DD

        // Functions.
        static void LerpVolumesSetWorldVectorDefault(UObject* WorldContextObject, FName VariableName, FVector VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesSetWorldVectorDefault", 28)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_COPY_VECTOR(VariableValue, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LerpVolumesSetWorldUnitDirectionDefault(UObject* WorldContextObject, FName VariableName, FVector VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesSetWorldUnitDirectionDefault", 28)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_COPY_VECTOR(VariableValue, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LerpVolumesSetWorldTagDefaultName(UObject* WorldContextObject, FName VariableName, FName VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesSetWorldTagDefaultName", 24)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VariableValue, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LerpVolumesSetWorldTagDefault(UObject* WorldContextObject, FName VariableName, FString& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesSetWorldTagDefault", 32)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VariableValue, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LerpVolumesSetWorldScalarDefault(UObject* WorldContextObject, FName VariableName, float VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesSetWorldScalarDefault", 20)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VariableValue, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LerpVolumesSetWorldIntegerDefault(UObject* WorldContextObject, FName VariableName, int32 VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesSetWorldIntegerDefault", 20)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VariableValue, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LerpVolumesSetWorldColorDefault(UObject* WorldContextObject, FName VariableName, FLinearColor VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesSetWorldColorDefault", 32)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, VariableValue.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, VariableValue.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, VariableValue.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, VariableValue.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LerpVolumesIsWorldVector(UObject* WorldContextObject, FName VariableName, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesIsWorldVector", 17)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x10)
        }
        static void LerpVolumesIsWorldUnitDirection(UObject* WorldContextObject, FName VariableName, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesIsWorldUnitDirection", 17)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x10)
        }
        static void LerpVolumesIsWorldTag(UObject* WorldContextObject, FName VariableName, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesIsWorldTag", 17)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x10)
        }
        static void LerpVolumesIsWorldScalar(UObject* WorldContextObject, FName VariableName, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesIsWorldScalar", 17)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x10)
        }
        static void LerpVolumesIsWorldInteger(UObject* WorldContextObject, FName VariableName, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesIsWorldInteger", 17)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x10)
        }
        static void LerpVolumesIsWorldColor(UObject* WorldContextObject, FName VariableName, bool& bExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesIsWorldColor", 17)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bExists, bool, 0x10)
        }
        static bool LerpVolumesGetWorldVector(UObject* WorldContextObject, FName VariableName, FVector& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetWorldVector", 29)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static bool LerpVolumesGetWorldUnitDirection(UObject* WorldContextObject, FName VariableName, FVector& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetWorldUnitDirection", 29)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        static void LerpVolumesGetWorldType(UObject* WorldContextObject, FName VariableName, ELerpVolumesInterpolantType& VariableType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetWorldType", 17)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableType, ELerpVolumesInterpolantType, 0x10)
        }
        static bool LerpVolumesGetWorldTag(UObject* WorldContextObject, FName VariableName, FString& VariableValue, ELerpVolumesGetTagValueMode ValueMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetWorldTag", 34)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ValueMode, ELerpVolumesGetTagValueMode, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        static bool LerpVolumesGetWorldScalar(UObject* WorldContextObject, FName VariableName, float& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetWorldScalar", 21)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool LerpVolumesGetWorldInteger(UObject* WorldContextObject, FName VariableName, int32& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetWorldInteger", 21)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool LerpVolumesGetWorldColor(UObject* WorldContextObject, FName VariableName, FLinearColor& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetWorldColor", 33)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FLinearColor, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool LerpVolumesGetVectorAtPosition(UObject* WorldContextObject, FVector Position, FName VariableName, FVector& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetVectorAtPosition", 41)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FVector, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool LerpVolumesGetUnitDirectionAtPosition(UObject* WorldContextObject, FVector Position, FName VariableName, FVector& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetUnitDirectionAtPosition", 41)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FVector, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool LerpVolumesGetTagAtPosition(UObject* WorldContextObject, FVector Position, FName VariableName, FString& VariableValue, ELerpVolumesGetTagValueMode ValueMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetTagAtPosition", 50)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ValueMode, ELerpVolumesGetTagValueMode, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FString, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x31)
        }
        static bool LerpVolumesGetScalarAtPosition(UObject* WorldContextObject, FVector Position, FName VariableName, float& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetScalarAtPosition", 33)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, float, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool LerpVolumesGetIntegerAtPosition(UObject* WorldContextObject, FVector Position, FName VariableName, int32& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetIntegerAtPosition", 33)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, int32, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool LerpVolumesGetColorAtPosition(UObject* WorldContextObject, FVector Position, FName VariableName, FLinearColor& VariableValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LerpVolumes.LerpVolumesSingleton:LerpVolumesGetColorAtPosition", 45)
            UE_SET_STATIC_SELF("/Script/LerpVolumes.Default__LerpVolumesSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Position, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VariableName, FName, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VariableValue, FLinearColor, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2C)
        }
    };


}
