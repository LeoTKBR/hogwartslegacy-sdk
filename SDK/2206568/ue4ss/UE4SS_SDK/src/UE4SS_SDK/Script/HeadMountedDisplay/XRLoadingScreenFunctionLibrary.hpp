#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UXRLoadingScreenFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void ShowLoadingScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.XRLoadingScreenFunctionLibrary:ShowLoadingScreen", 0)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__XRLoadingScreenFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLoadingScreen(UTexture* Texture, FVector2D Scale, FVector Offset, bool bShowLoadingMovie, bool bShowOnSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.XRLoadingScreenFunctionLibrary:SetLoadingScreen", 30)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__XRLoadingScreenFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scale.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Scale.Y, 0x8, 0x4)
            UE_COPY_VECTOR(Offset, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bShowLoadingMovie, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bShowOnSet, bool, 0x1D)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HideLoadingScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.XRLoadingScreenFunctionLibrary:HideLoadingScreen", 0)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__XRLoadingScreenFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearLoadingScreenSplashes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.XRLoadingScreenFunctionLibrary:ClearLoadingScreenSplashes", 0)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__XRLoadingScreenFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddLoadingScreenSplash(UTexture* Texture, FVector Translation, FRotator Rotation, FVector2D size, FRotator DeltaRotation, bool bClearBeforeAdd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/HeadMountedDisplay.XRLoadingScreenFunctionLibrary:AddLoadingScreenSplash", 53)
            UE_SET_STATIC_SELF("/Script/HeadMountedDisplay.Default__XRLoadingScreenFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x0)
            UE_COPY_VECTOR(Translation, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x14, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.X, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Y, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Pitch, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Yaw, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Roll, 0x28, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bClearBeforeAdd, bool, 0x34)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
