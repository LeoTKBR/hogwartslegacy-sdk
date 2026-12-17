#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UStereoLayerFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void ShowSplashScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerFunctionLibrary:ShowSplashScreen", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__StereoLayerFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSplashScreen(UTexture* Texture, FVector2D Scale, FVector Offset, bool bShowLoadingMovie, bool bShowOnSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerFunctionLibrary:SetSplashScreen", 30)
            UE_SET_STATIC_SELF("/Script/Engine.Default__StereoLayerFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scale.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scale.Y, 0x8, 0x4)
            UE_COPY_VECTOR(Offset, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bShowLoadingMovie, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bShowOnSet, bool, 0x1D)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HideSplashScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerFunctionLibrary:HideSplashScreen", 0)
            UE_SET_STATIC_SELF("/Script/Engine.Default__StereoLayerFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void EnableAutoLoadingSplashScreen(bool InAutoShowEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StereoLayerFunctionLibrary:EnableAutoLoadingSplashScreen", 1)
            UE_SET_STATIC_SELF("/Script/Engine.Default__StereoLayerFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(InAutoShowEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
