#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UVisualLoggerKismetLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void RedirectVislog(UObject* SourceOwner, UObject* DestinationOwner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VisualLoggerKismetLibrary:RedirectVislog", 16)
            UE_SET_STATIC_SELF("/Script/Engine.Default__VisualLoggerKismetLibrary")
            UE_COPY_PROPERTY_CUSTOM(SourceOwner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DestinationOwner, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LogText(UObject* WorldContextObject, FString& Text, FName LogCategory, bool bAddToMessageLog)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VisualLoggerKismetLibrary:LogText", 33)
            UE_SET_STATIC_SELF("/Script/Engine.Default__VisualLoggerKismetLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LogCategory, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bAddToMessageLog, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LogSegment(UObject* WorldContextObject, FVector SegmentStart, FVector SegmentEnd, FString& Text, FLinearColor ObjectColor, float Thickness, FName CategoryName, bool bAddToMessageLog)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VisualLoggerKismetLibrary:LogSegment", 77)
            UE_SET_STATIC_SELF("/Script/Engine.Default__VisualLoggerKismetLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(SegmentStart, 0x8)
            UE_COPY_VECTOR(SegmentEnd, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.R, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.G, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.b, 0x30, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.A, 0x30, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x40)
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x44)
            UE_COPY_PROPERTY_CUSTOM(bAddToMessageLog, bool, 0x4C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LogLocation(UObject* WorldContextObject, FVector Location, FString& Text, FLinearColor ObjectColor, float Radius, FName LogCategory, bool bAddToMessageLog)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VisualLoggerKismetLibrary:LogLocation", 69)
            UE_SET_STATIC_SELF("/Script/Engine.Default__VisualLoggerKismetLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.R, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.G, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.b, 0x28, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.A, 0x28, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x38)
            UE_COPY_PROPERTY_CUSTOM(LogCategory, FName, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(bAddToMessageLog, bool, 0x44)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LogBox(UObject* WorldContextObject, FBox BoxShape, FString& Text, FLinearColor ObjectColor, FName LogCategory, bool bAddToMessageLog)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VisualLoggerKismetLibrary:LogBox", 81)
            UE_SET_STATIC_SELF("/Script/Engine.Default__VisualLoggerKismetLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, BoxShape.Min, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, BoxShape.Max, 0x8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, BoxShape.IsValid, 0x8, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.R, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.G, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.b, 0x38, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ObjectColor.A, 0x38, 0xC)
            UE_COPY_PROPERTY_CUSTOM(LogCategory, FName, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bAddToMessageLog, bool, 0x50)
            UE_CALL_STATIC_FUNCTION()
        }
        static void EnableRecording(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VisualLoggerKismetLibrary:EnableRecording", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__VisualLoggerKismetLibrary")
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
