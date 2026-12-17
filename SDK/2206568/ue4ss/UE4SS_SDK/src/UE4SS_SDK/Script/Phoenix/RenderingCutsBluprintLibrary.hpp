#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/RenderingCutBits.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API URenderingCutsBluprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void TriggerRenderingCut(UObject* WorldContextObject, FRenderingCutBits RenderingCuts)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RenderingCutsBluprintLibrary:TriggerRenderingCut", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__RenderingCutsBluprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, RenderingCuts.RenderingCuts, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, RenderingCuts.Frames, 0x8, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TriggerCameraCut(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RenderingCutsBluprintLibrary:TriggerCameraCut", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__RenderingCutsBluprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
