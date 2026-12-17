#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ENavigationOptionFlag.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavigationPath : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate PathUpdatedNotifier{}; // 0x28
        TArray<FVector> PathPoints{}; // 0x38
        TEnumAsByte<ENavigationOptionFlag::Type> RecalculateOnInvalidation{}; // 0x48
        uint8 padding_1[0x3F]{}; // 0x49

        // Functions.
        bool IsValid()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationPath:IsValid", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStringPulled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationPath:IsStringPulled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPartial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationPath:IsPartial", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetPathLength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationPath:GetPathLength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPathCost()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationPath:GetPathCost", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FString GetDebugString()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationPath:GetDebugString", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void EnableRecalculationOnInvalidation(TEnumAsByte<ENavigationOptionFlag::Type> DoRecalculation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationPath:EnableRecalculationOnInvalidation", 1)
            UE_COPY_PROPERTY_CUSTOM(DoRecalculation, TEnumAsByte<ENavigationOptionFlag::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableDebugDrawing(bool bShouldDrawDebugData, FLinearColor PathColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavigationPath:EnableDebugDrawing", 20)
            UE_COPY_PROPERTY_CUSTOM(bShouldDrawDebugData, bool, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PathColor.R, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PathColor.G, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PathColor.b, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PathColor.A, 0x4, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
