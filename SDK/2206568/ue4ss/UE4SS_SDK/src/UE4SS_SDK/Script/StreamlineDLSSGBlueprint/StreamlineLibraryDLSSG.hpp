#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/StreamlineBlueprint/EStreamlineFeatureSupport.hpp>
#include <UE4SS_SDK/Script/StreamlineDLSSGBlueprint/EStreamlineDLSSGMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UStreamlineLibraryDLSSG : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetDLSSGMode(EStreamlineDLSSGMode DLSSGMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG:SetDLSSGMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSGBlueprint.Default__StreamlineLibraryDLSSG")
            UE_COPY_PROPERTY_CUSTOM(DLSSGMode, EStreamlineDLSSGMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ReleaseDLSSGResources()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG:ReleaseDLSSGResources", 0)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSGBlueprint.Default__StreamlineLibraryDLSSG")
            UE_CALL_STATIC_FUNCTION()
        }
        static EStreamlineFeatureSupport QueryDLSSGSupport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG:QueryDLSSGSupport", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSGBlueprint.Default__StreamlineLibraryDLSSG")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineFeatureSupport, 0x0)
        }
        static bool IsDLSSGSupported()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG:IsDLSSGSupported", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSGBlueprint.Default__StreamlineLibraryDLSSG")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsDLSSGModeSupported(EStreamlineDLSSGMode DLSSGMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG:IsDLSSGModeSupported", 2)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSGBlueprint.Default__StreamlineLibraryDLSSG")
            UE_COPY_PROPERTY_CUSTOM(DLSSGMode, EStreamlineDLSSGMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static TArray<EStreamlineDLSSGMode> GetSupportedDLSSGModes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG:GetSupportedDLSSGModes", 16)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSGBlueprint.Default__StreamlineLibraryDLSSG")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<EStreamlineDLSSGMode>, 0x0)
        }
        static EStreamlineDLSSGMode GetDLSSGMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG:GetDLSSGMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSGBlueprint.Default__StreamlineLibraryDLSSG")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineDLSSGMode, 0x0)
        }
        static bool GetDLSSGIsVsyncSupportAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG:GetDLSSGIsVsyncSupportAvailable", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSGBlueprint.Default__StreamlineLibraryDLSSG")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void GetDLSSGFrameTiming(float& FrameRateInHertz, int32& FramesPresented)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG:GetDLSSGFrameTiming", 8)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSGBlueprint.Default__StreamlineLibraryDLSSG")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FrameRateInHertz, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(FramesPresented, int32, 0x4)
        }
        static EStreamlineDLSSGMode GetDefaultDLSSGMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StreamlineDLSSGBlueprint.StreamlineLibraryDLSSG:GetDefaultDLSSGMode", 1)
            UE_SET_STATIC_SELF("/Script/StreamlineDLSSGBlueprint.Default__StreamlineLibraryDLSSG")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EStreamlineDLSSGMode, 0x0)
        }
    };


}
