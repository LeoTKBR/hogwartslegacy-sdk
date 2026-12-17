#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UEnum;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetNodeHelperLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void MarkBit(int32& Data, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:MarkBit", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, int32, 0x0)
        }
        static bool HasUnmarkedBit(int32 Data, int32 NumBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:HasUnmarkedBit", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Data, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumBits, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool HasMarkedBit(int32 Data, int32 NumBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:HasMarkedBit", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Data, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumBits, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static uint8 GetValidValue(UEnum* Enum, uint8 EnumeratorValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:GetValidValue", 10)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Enum, UEnum*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EnumeratorValue, uint8, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x9)
        }
        static int32 GetUnmarkedBit(int32 Data, int32 StartIdx, int32 NumBits, bool bRandom)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:GetUnmarkedBit", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Data, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartIdx, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(NumBits, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bRandom, bool, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static int32 GetRandomUnmarkedBit(int32 Data, int32 StartIdx, int32 NumBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:GetRandomUnmarkedBit", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Data, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartIdx, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(NumBits, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static int32 GetFirstUnmarkedBit(int32 Data, int32 StartIdx, int32 NumBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:GetFirstUnmarkedBit", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Data, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartIdx, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(NumBits, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static uint8 GetEnumeratorValueFromIndex(UEnum* Enum, uint8 EnumeratorIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:GetEnumeratorValueFromIndex", 10)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Enum, UEnum*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EnumeratorIndex, uint8, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x9)
        }
        static FString GetEnumeratorUserFriendlyName(UEnum* Enum, uint8 EnumeratorValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:GetEnumeratorUserFriendlyName", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Enum, UEnum*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EnumeratorValue, uint8, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FName GetEnumeratorName(UEnum* Enum, uint8 EnumeratorValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:GetEnumeratorName", 20)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Enum, UEnum*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EnumeratorValue, uint8, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0xC)
        }
        static void ClearBit(int32& Data, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:ClearBit", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, int32, 0x0)
        }
        static void ClearAllBits(int32& Data)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:ClearAllBits", 4)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, int32, 0x0)
        }
        static bool BitIsMarked(int32 Data, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetNodeHelperLibrary:BitIsMarked", 9)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetNodeHelperLibrary")
            UE_COPY_PROPERTY_CUSTOM(Data, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
