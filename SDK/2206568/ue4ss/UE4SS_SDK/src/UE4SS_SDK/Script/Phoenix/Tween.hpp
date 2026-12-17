#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEasingFunction.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETransformProperty.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UObject;
    class UTween;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UTween : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UCurveFloat* EasingCurve{}; // 0x28
        FMulticastScriptDelegate OnTweenFinished{}; // 0x30
        uint8 padding_1[0x18]{}; // 0x40

        // Functions.
        UTween* TweenVector2DPropertyToEnd(UObject* ObjectIn, FName PropertyNameIn, FVector2D EndIn, float Duration, EEasingFunction EasingFunctionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:TweenVector2DPropertyToEnd", 40)
            UE_COPY_PROPERTY_CUSTOM(ObjectIn, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyNameIn, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.Y, 0x10, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(EasingFunctionIn, EEasingFunction, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x20)
        }
        UTween* TweenVector2DPropertyFromStartToEnd(UObject* ObjectIn, FName PropertyNameIn, FVector2D StartIn, FVector2D EndIn, float Duration, EEasingFunction EasingFunctionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:TweenVector2DPropertyFromStartToEnd", 48)
            UE_COPY_PROPERTY_CUSTOM(ObjectIn, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyNameIn, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartIn.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartIn.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.X, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.Y, 0x18, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(EasingFunctionIn, EEasingFunction, 0x24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x28)
        }
        UTween* TweenTransformPropertyToEnd(UObject* ObjectIn, ETransformProperty TransformProperty, FVector2D EndIn, float Duration, EEasingFunction EasingFunctionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:TweenTransformPropertyToEnd", 40)
            UE_COPY_PROPERTY_CUSTOM(ObjectIn, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TransformProperty, ETransformProperty, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.X, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.Y, 0xC, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(EasingFunctionIn, EEasingFunction, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x20)
        }
        UTween* TweenTransformPropertyFromStartToEnd(UObject* ObjectIn, ETransformProperty TransformProperty, FVector2D StartIn, FVector2D EndIn, float Duration, EEasingFunction EasingFunctionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:TweenTransformPropertyFromStartToEnd", 48)
            UE_COPY_PROPERTY_CUSTOM(ObjectIn, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TransformProperty, ETransformProperty, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartIn.X, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartIn.Y, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.X, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.Y, 0x14, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(EasingFunctionIn, EEasingFunction, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x28)
        }
        UTween* TweenIntPropertyToEnd(UObject* ObjectIn, FName ProertyNameIn, int32 EndIn, float Duration, EEasingFunction EasingFunctionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:TweenIntPropertyToEnd", 40)
            UE_COPY_PROPERTY_CUSTOM(ObjectIn, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ProertyNameIn, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EndIn, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(EasingFunctionIn, EEasingFunction, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x20)
        }
        UTween* TweenIntPropertyFromStartToEnd(UObject* ObjectIn, FName ProertyNameIn, int32 StartIn, int32 EndIn, float Duration, EEasingFunction EasingFunctionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:TweenIntPropertyFromStartToEnd", 40)
            UE_COPY_PROPERTY_CUSTOM(ObjectIn, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ProertyNameIn, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(StartIn, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(EndIn, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(EasingFunctionIn, EEasingFunction, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x20)
        }
        UTween* TweenFloatPropertyToEnd(UObject* ObjectIn, FName ProertyNameIn, float EndIn, float Duration, EEasingFunction EasingFunctionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:TweenFloatPropertyToEnd", 40)
            UE_COPY_PROPERTY_CUSTOM(ObjectIn, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ProertyNameIn, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EndIn, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(EasingFunctionIn, EEasingFunction, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x20)
        }
        UTween* TweenFloatPropertyFromStartToEnd(UObject* ObjectIn, FName ProertyNameIn, float StartIn, float EndIn, float Duration, EEasingFunction EasingFunctionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:TweenFloatPropertyFromStartToEnd", 40)
            UE_COPY_PROPERTY_CUSTOM(ObjectIn, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ProertyNameIn, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(StartIn, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(EndIn, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(EasingFunctionIn, EEasingFunction, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x20)
        }
        UTween* TweenColorPropertyToEnd(UObject* ObjectIn, FName PropertyNameIn, FLinearColor EndIn, float Duration, EEasingFunction EasingFunctionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:TweenColorPropertyToEnd", 48)
            UE_COPY_PROPERTY_CUSTOM(ObjectIn, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyNameIn, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(EasingFunctionIn, EEasingFunction, 0x24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x28)
        }
        UTween* TweenColorPropertyFromStartToEnd(UObject* ObjectIn, FName PropertyNameIn, FLinearColor StartIn, FLinearColor EndIn, float Duration, EEasingFunction EasingFunctionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:TweenColorPropertyFromStartToEnd", 64)
            UE_COPY_PROPERTY_CUSTOM(ObjectIn, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PropertyNameIn, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartIn.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartIn.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartIn.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StartIn.A, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.R, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.G, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.b, 0x20, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, EndIn.A, 0x20, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(EasingFunctionIn, EEasingFunction, 0x34)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x38)
        }
        UTween* Play()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:Play", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x0)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static UTween* ConstructTween()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Tween:ConstructTween", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Tween")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTween*, 0x0)
        }
    };


}
