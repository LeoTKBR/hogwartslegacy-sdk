#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/HoudiniNiagara/EHoudiniPointCacheFileType.hpp>
#include <UE4SS_SDK/Script/HoudiniNiagara/PointIndexes.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UHoudiniPointCache : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString Filename{}; // 0x28
        int32 NumberOfSamples{}; // 0x38
        int32 NumberOfAttributes{}; // 0x3C
        int32 NumberOfPoints{}; // 0x40
        int32 NumberOfFrames{}; // 0x44
        float FirstFrame{}; // 0x48
        float LastFrame{}; // 0x4C
        float MinSampleTime{}; // 0x50
        float MaxSampleTime{}; // 0x54
        FString SourceCSVTitleRow{}; // 0x58
        TArray<FString> AttributeArray{}; // 0x68
        uint8 padding_1[0x8]{}; // 0x78
        TArray<float> FloatSampleData{}; // 0x80
        TArray<float> SpawnTimes{}; // 0x90
        TArray<float> LifeValues{}; // 0xA0
        TArray<int32> PointTypes{}; // 0xB0
        TArray<int32> SpecialAttributeIndexes{}; // 0xC0
        TArray<FPointIndexes> PointValueIndexes{}; // 0xD0
        bool UseCustomCSVTitleRow{}; // 0xE0
        EHoudiniPointCacheFileType FileType{}; // 0xE1
        uint8 padding_2[0x6]{}; // 0xE2

        // Functions.
        void SetUseCustomCSVTitleRow(bool bInUseCustomCSVTitleRow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:SetUseCustomCSVTitleRow", 1)
            UE_COPY_PROPERTY_CUSTOM(bInUseCustomCSVTitleRow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool GetVelocityValue(int32& SampleIndex, FVector& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetVelocityValue", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool GetVectorValueForString(int32& SampleIndex, FString& Attribute, FVector& Value, bool& DoSwap, bool& DoScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetVectorValueForString", 39)
            UE_COPY_PROPERTY_CUSTOM(Attribute, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(DoSwap, bool, 0x24)
            UE_COPY_OUT_PROPERTY_CUSTOM(DoScale, bool, 0x25)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x26)
        }
        bool GetVectorValue(int32& SampleIndex, int32& attrIndex, FVector& Value, bool& DoSwap, bool& DoScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetVectorValue", 23)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(attrIndex, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(DoSwap, bool, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(DoScale, bool, 0x15)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x16)
        }
        bool GetVector4ValueForString(int32& SampleIndex, FString& Attribute, FVector4& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetVector4ValueForString", 49)
            UE_COPY_PROPERTY_CUSTOM(Attribute, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector4, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool GetVector4Value(int32& SampleIndex, int32& attrIndex, FVector4& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetVector4Value", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(attrIndex, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool GetUseCustomCSVTitleRow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetUseCustomCSVTitleRow", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetTimeValue(int32& SampleIndex, float& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetTimeValue", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        TArray<int32> GetSpecialAttributeIndexes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetSpecialAttributeIndexes", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<int32>, 0x0)
        }
        TArray<float> GetSpawnTimes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetSpawnTimes", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<float>, 0x0)
        }
        bool GetSampleIndexesForPointAtTime(int32& POINTID, float& desiredTime, int32& PrevSampleIndex, int32& NextSampleIndex, float& PrevWeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetSampleIndexesForPointAtTime", 21)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(desiredTime, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(PrevSampleIndex, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(NextSampleIndex, int32, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(PrevWeight, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool GetQuatValueForString(int32& SampleIndex, FString& Attribute, FQuat& Value, bool& DoHoudiniToUnrealConversion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetQuatValueForString", 50)
            UE_COPY_PROPERTY_CUSTOM(Attribute, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FQuat, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(DoHoudiniToUnrealConversion, bool, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x31)
        }
        bool GetQuatValue(int32& SampleIndex, int32& attrIndex, FQuat& Value, bool& DoHoudiniToUnrealConversion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetQuatValue", 34)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(attrIndex, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FQuat, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(DoHoudiniToUnrealConversion, bool, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        bool GetPositionValue(int32& SampleIndex, FVector& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPositionValue", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool GetPointVectorValueAtTimeForString(int32 POINTID, FString& Attribute, float desiredTime, FVector& Vector, bool DoSwap, bool DoScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointVectorValueAtTimeForString", 43)
            UE_COPY_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Attribute, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(desiredTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DoSwap, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(DoScale, bool, 0x29)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vector, FVector, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2A)
        }
        bool GetPointVectorValueAtTime(int32 POINTID, int32 AttributeIndex, float desiredTime, FVector& Vector, bool DoSwap, bool DoScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointVectorValueAtTime", 27)
            UE_COPY_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttributeIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(desiredTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DoSwap, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DoScale, bool, 0x19)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vector, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1A)
        }
        bool GetPointVector4ValueAtTimeForString(int32 POINTID, FString& Attribute, float desiredTime, FVector4& Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointVector4ValueAtTimeForString", 49)
            UE_COPY_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Attribute, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(desiredTime, float, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vector, FVector4, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool GetPointVector4ValueAtTime(int32 POINTID, int32 AttributeIndex, float desiredTime, FVector4& Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointVector4ValueAtTime", 33)
            UE_COPY_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttributeIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(desiredTime, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vector, FVector4, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        TArray<FPointIndexes> GetPointValueIndexes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointValueIndexes", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FPointIndexes>, 0x0)
        }
        bool GetPointValueAtTimeForString(int32& POINTID, FString& Attribute, float& desiredTime, float& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointValueAtTimeForString", 33)
            UE_COPY_PROPERTY_CUSTOM(Attribute, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(desiredTime, float, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool GetPointValueAtTime(int32& POINTID, int32& AttributeIndex, float& desiredTime, float& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointValueAtTime", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AttributeIndex, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(desiredTime, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        TArray<int32> GetPointTypes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointTypes", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<int32>, 0x0)
        }
        bool GetPointType(int32& POINTID, int32& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointType", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, int32, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetPointQuatValueAtTimeForString(int32 POINTID, FString& Attribute, float desiredTime, FQuat& Quat, bool DoHoudiniToUnrealConversion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointQuatValueAtTimeForString", 50)
            UE_COPY_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Attribute, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(desiredTime, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DoHoudiniToUnrealConversion, bool, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Quat, FQuat, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x31)
        }
        bool GetPointQuatValueAtTime(int32 POINTID, int32 AttributeIndex, float desiredTime, FQuat& Quat, bool DoHoudiniToUnrealConversion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointQuatValueAtTime", 34)
            UE_COPY_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttributeIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(desiredTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DoHoudiniToUnrealConversion, bool, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Quat, FQuat, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        bool GetPointPositionAtTime(int32& POINTID, float& desiredTime, FVector& Vector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointPositionAtTime", 21)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(desiredTime, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Vector, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool GetPointLifeAtTime(int32& POINTID, float& desiredTime, float& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointLifeAtTime", 13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(desiredTime, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool GetPointLife(int32& POINTID, float& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointLife", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetPointInt32ValueAtTime(int32 POINTID, int32 AttributeIndex, float desiredTime, int32& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointInt32ValueAtTime", 17)
            UE_COPY_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttributeIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(desiredTime, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, int32, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool GetPointIDsToSpawnAtTime(float& desiredTime, int32& MinID, int32& MaxID, int32& Count, int32& LastSpawnedPointID, float& LastSpawnTime, float& LastSpawnTimeRequest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointIDsToSpawnAtTime", 29)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(desiredTime, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MinID, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxID, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Count, int32, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(LastSpawnedPointID, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(LastSpawnTime, float, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(LastSpawnTimeRequest, float, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        bool GetPointFloatValueAtTime(int32 POINTID, int32 AttributeIndex, float desiredTime, float& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetPointFloatValueAtTime", 17)
            UE_COPY_PROPERTY_CUSTOM(POINTID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttributeIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(desiredTime, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        int32 GetNumberOfSamples()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetNumberOfSamples", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNumberOfPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetNumberOfPoints", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNumberOfAttributes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetNumberOfAttributes", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetNormalValue(int32& SampleIndex, FVector& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetNormalValue", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        TArray<float> GetLifeValues()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetLifeValues", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<float>, 0x0)
        }
        bool GetLastSampleIndexAtTime(float& desiredTime, int32& lastSampleIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetLastSampleIndexAtTime", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(desiredTime, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(lastSampleIndex, int32, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetLastPointIDToSpawnAtTime(float& Time, int32& lastID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetLastPointIDToSpawnAtTime", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(lastID, int32, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetImpulseValue(int32& SampleIndex, float& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetImpulseValue", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool GetFloatValueForString(int32& SampleIndex, FString& Attribute, float& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetFloatValueForString", 29)
            UE_COPY_PROPERTY_CUSTOM(Attribute, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        bool GetFloatValue(int32& SampleIndex, int32& attrIndex, float& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetFloatValue", 13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(attrIndex, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        TArray<float> GetFloatSampleData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetFloatSampleData", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<float>, 0x0)
        }
        bool GetColorValue(int32& SampleIndex, FLinearColor& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetColorValue", 21)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SampleIndex, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FLinearColor, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool GetAttributeIndexInArrayFromString(FString& InAttribute, TArray<FString>& InAttributeArray, int32& OutAttributeIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetAttributeIndexInArrayFromString", 37)
            UE_SET_STATIC_SELF("/Script/HoudiniNiagara.Default__HoudiniPointCache")
            UE_COPY_PROPERTY_CUSTOM(InAttribute, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAttributeArray, TArray<FString>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAttributeIndex, int32, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        bool GetAttributeIndexFromString(FString& Attribute, int32& AttributeIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HoudiniNiagara.HoudiniPointCache:GetAttributeIndexFromString", 21)
            UE_COPY_PROPERTY_CUSTOM(Attribute, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AttributeIndex, int32, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
    };


}
