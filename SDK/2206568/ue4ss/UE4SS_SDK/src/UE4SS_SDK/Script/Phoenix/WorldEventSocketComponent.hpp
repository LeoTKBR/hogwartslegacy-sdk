#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    class UShapeComponent;
    class USplineComponent;

    // Super Size: 0x220
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API UWorldEventSocketComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        USplineComponent* SplineComponent{}; // 0x220
        UShapeComponent* ShapeComponent{}; // 0x228
        uint8 padding_2[0x8]{}; // 0x230
        FGameplayTagContainer SocketDescriptors{}; // 0x238
        uint8 padding_3[0x8]{}; // 0x258

        // Functions.
        void SetSocketOccupied(bool bInOccupied)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSocketComponent:SetSocketOccupied", 1)
            UE_COPY_PROPERTY_CUSTOM(bInOccupied, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsSocketOccupied()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSocketComponent:IsSocketOccupied", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        USplineComponent* GetSplineComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSocketComponent:GetSplineComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USplineComponent*, 0x0)
        }
        FGameplayTagContainer GetSocketDescriptors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSocketComponent:GetSocketDescriptors", 32)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x0)
        }
        UShapeComponent* GetShapeComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSocketComponent:GetShapeComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShapeComponent*, 0x0)
        }
        void Construct(FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventSocketComponent:Construct", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
        }
    };


}
