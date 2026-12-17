#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ansel/EUIControlEffectTarget.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnselFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void StopSession(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:StopSession", 8)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartSession(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:StartSession", 8)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetUIControlVisibility(UObject* WorldContextObject, TEnumAsByte<EUIControlEffectTarget> UIControlTarget, bool bIsVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:SetUIControlVisibility", 10)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UIControlTarget, TEnumAsByte<EUIControlEffectTarget>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIsVisible, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSettleFrames(int32 NumSettleFrames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:SetSettleFrames", 4)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(NumSettleFrames, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetIsPhotographyAllowed(bool bIsPhotographyAllowed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:SetIsPhotographyAllowed", 1)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(bIsPhotographyAllowed, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCameraMovementSpeed(float TranslationSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:SetCameraMovementSpeed", 4)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(TranslationSpeed, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCameraConstraintDistance(float MaxCameraDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:SetCameraConstraintDistance", 4)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(MaxCameraDistance, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCameraConstraintCameraSize(float CameraSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:SetCameraConstraintCameraSize", 4)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(CameraSize, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetAutoPostprocess(bool bShouldAutoPostprocess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:SetAutoPostprocess", 1)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(bShouldAutoPostprocess, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetAutoPause(bool bShouldAutoPause)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:SetAutoPause", 1)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(bShouldAutoPause, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsPhotographyAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:IsPhotographyAvailable", 1)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsPhotographyAllowed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:IsPhotographyAllowed", 1)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void ConstrainCameraByGeometry(UObject* WorldContextObject, FVector NewCameraLocation, FVector PreviousCameraLocation, FVector OriginalCameraLocation, FVector& OutCameraLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:ConstrainCameraByGeometry", 56)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(NewCameraLocation, 0x8)
            UE_COPY_VECTOR(PreviousCameraLocation, 0x14)
            UE_COPY_VECTOR(OriginalCameraLocation, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCameraLocation, FVector, 0x2C)
        }
        static void ConstrainCameraByDistance(UObject* WorldContextObject, FVector NewCameraLocation, FVector PreviousCameraLocation, FVector OriginalCameraLocation, FVector& OutCameraLocation, float MaxDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ansel.AnselFunctionLibrary:ConstrainCameraByDistance", 60)
            UE_SET_STATIC_SELF("/Script/Ansel.Default__AnselFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(NewCameraLocation, 0x8)
            UE_COPY_VECTOR(PreviousCameraLocation, 0x14)
            UE_COPY_VECTOR(OriginalCameraLocation, 0x20)
            UE_COPY_PROPERTY_CUSTOM(MaxDistance, float, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCameraLocation, FVector, 0x2C)
        }
    };


}
