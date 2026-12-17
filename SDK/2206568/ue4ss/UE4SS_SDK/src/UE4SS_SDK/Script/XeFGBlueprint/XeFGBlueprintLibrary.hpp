#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/XeFGBlueprint/EXeFGMode.hpp>
#include <UE4SS_SDK/Script/XeFGBlueprint/EXeFGUICompositionState.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UXeFGBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetXeFGUICompositionState(EXeFGUICompositionState State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeFGBlueprint.XeFGBlueprintLibrary:SetXeFGUICompositionState", 1)
            UE_SET_STATIC_SELF("/Script/XeFGBlueprint.Default__XeFGBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(State, EXeFGUICompositionState, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetXeFGMode(EXeFGMode Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeFGBlueprint.XeFGBlueprintLibrary:SetXeFGMode", 1)
            UE_SET_STATIC_SELF("/Script/XeFGBlueprint.Default__XeFGBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(Mode, EXeFGMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsXeFGSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeFGBlueprint.XeFGBlueprintLibrary:IsXeFGSupported", 1)
            UE_SET_STATIC_SELF("/Script/XeFGBlueprint.Default__XeFGBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IfRelaunchRequiredByXeFG()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeFGBlueprint.XeFGBlueprintLibrary:IfRelaunchRequiredByXeFG", 1)
            UE_SET_STATIC_SELF("/Script/XeFGBlueprint.Default__XeFGBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static EXeFGUICompositionState GetXeFGUICompositionState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeFGBlueprint.XeFGBlueprintLibrary:GetXeFGUICompositionState", 1)
            UE_SET_STATIC_SELF("/Script/XeFGBlueprint.Default__XeFGBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EXeFGUICompositionState, 0x0)
        }
        static EXeFGMode GetXeFGMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeFGBlueprint.XeFGBlueprintLibrary:GetXeFGMode", 1)
            UE_SET_STATIC_SELF("/Script/XeFGBlueprint.Default__XeFGBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EXeFGMode, 0x0)
        }
        static TArray<EXeFGMode> GetSupportedXeFGModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/XeFGBlueprint.XeFGBlueprintLibrary:GetSupportedXeFGModes", 16)
            UE_SET_STATIC_SELF("/Script/XeFGBlueprint.Default__XeFGBlueprintLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EXeFGMode>, 0x0)
        }
    };


}
