#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/BoolClothInteractorValue.hpp>
#include <UE4SS_SDK/Script/Phoenix/FloatClothInteractorValue.hpp>
#include <UE4SS_SDK/Script/Phoenix/IntClothInteractorValue.hpp>
#include <UE4SS_SDK/Script/Phoenix/Vector2DClothInteractorValue.hpp>
#include <UE4SS_SDK/Script/Phoenix/VectorClothInteractorValue.hpp>

namespace WSDK
{
    class UChaosClothConfig;
    class UChaosClothSharedSimConfig;
    class UChaosClothingInteractor;
    class USkeletalMesh;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UClothInteractorBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static UChaosClothSharedSimConfig* GetChaosClothSharedSimConfig(USkeletalMesh* SkeletalMesh, UChaosClothingInteractor* ChaosClothingInteractor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ClothInteractorBlueprintLibrary:GetChaosClothSharedSimConfig", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ClothInteractorBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SkeletalMesh, USkeletalMesh*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChaosClothingInteractor, UChaosClothingInteractor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UChaosClothSharedSimConfig*, 0x10)
        }
        static UChaosClothConfig* GetChaosClothConfig(USkeletalMesh* SkeletalMesh, UChaosClothingInteractor* ChaosClothingInteractor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ClothInteractorBlueprintLibrary:GetChaosClothConfig", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ClothInteractorBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(SkeletalMesh, USkeletalMesh*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChaosClothingInteractor, UChaosClothingInteractor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UChaosClothConfig*, 0x10)
        }
        static FVector EvaluateVectorClothInteractorValue(FVectorClothInteractorValue& ClothInteractorValue, FVector& DefaultValue, float BlendAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ClothInteractorBlueprintLibrary:EvaluateVectorClothInteractorValue", 44)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ClothInteractorBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(BlendAlpha, float, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClothInteractorValue, FVectorClothInteractorValue, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DefaultValue, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x20)
        }
        static FVector2D EvaluateVector2DClothInteractorValue(FVector2DClothInteractorValue& ClothInteractorValue, FVector2D& DefaultValue, float BlendAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ClothInteractorBlueprintLibrary:EvaluateVector2DClothInteractorValue", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ClothInteractorBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(BlendAlpha, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClothInteractorValue, FVector2DClothInteractorValue, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DefaultValue, FVector2D, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x18)
        }
        static int32 EvaluateIntClothInteractorValue(FIntClothInteractorValue& ClothInteractorValue, int32& DefaultValue, float BlendAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ClothInteractorBlueprintLibrary:EvaluateIntClothInteractorValue", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ClothInteractorBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(BlendAlpha, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClothInteractorValue, FIntClothInteractorValue, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DefaultValue, int32, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static float EvaluateFloatClothInteractorValue(FFloatClothInteractorValue& ClothInteractorValue, float& DefaultValue, float BlendAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ClothInteractorBlueprintLibrary:EvaluateFloatClothInteractorValue", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ClothInteractorBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(BlendAlpha, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClothInteractorValue, FFloatClothInteractorValue, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DefaultValue, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static bool EvaluateBoolClothInteractorValue(FBoolClothInteractorValue& ClothInteractorValue, bool& DefaultValue, float BlendAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ClothInteractorBlueprintLibrary:EvaluateBoolClothInteractorValue", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ClothInteractorBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(BlendAlpha, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClothInteractorValue, FBoolClothInteractorValue, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DefaultValue, bool, 0x2)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
