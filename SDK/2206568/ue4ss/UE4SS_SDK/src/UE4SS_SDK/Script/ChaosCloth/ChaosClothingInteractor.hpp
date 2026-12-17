#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothingInteractor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UChaosClothingInteractor : public WSDK::UClothingInteractor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x30

        // Functions.
        void SetWindVelocityScale(float WindVelocityScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:SetWindVelocityScale", 4)
            UE_COPY_PROPERTY_CUSTOM(WindVelocityScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVelocityScale(FVector LinearVelocityScale, float AngularVelocityScale, float FictitiousAngularScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:SetVelocityScale", 20)
            UE_COPY_VECTOR(LinearVelocityScale, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AngularVelocityScale, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(FictitiousAngularScale, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetMaterialLinear(float EdgeStiffness, float BendingStiffness, float AreaStiffness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:SetMaterialLinear", 12)
            UE_COPY_PROPERTY_CUSTOM(EdgeStiffness, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BendingStiffness, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(AreaStiffness, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetLongRangeAttachmentLinear(float TetherStiffness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:SetLongRangeAttachmentLinear", 4)
            UE_COPY_PROPERTY_CUSTOM(TetherStiffness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLongRangeAttachment(FVector2D TetherStiffness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:SetLongRangeAttachment", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TetherStiffness.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TetherStiffness.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetGravity(float GravityScale, bool bIsGravityOverridden, FVector GravityOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:SetGravity", 20)
            UE_COPY_PROPERTY_CUSTOM(GravityScale, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsGravityOverridden, bool, 0x4)
            UE_COPY_VECTOR(GravityOverride, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetDamping(float DampingCoefficient)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:SetDamping", 4)
            UE_COPY_PROPERTY_CUSTOM(DampingCoefficient, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCollision(float CollisionThickness, float FrictionCoefficient, bool bUseCCD, float SelfCollisionThickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:SetCollision", 16)
            UE_COPY_PROPERTY_CUSTOM(CollisionThickness, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrictionCoefficient, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bUseCCD, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SelfCollisionThickness, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetAnimDriveLinear(float AnimDriveStiffness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:SetAnimDriveLinear", 4)
            UE_COPY_PROPERTY_CUSTOM(AnimDriveStiffness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimDrive(FVector2D AnimDriveStiffness, FVector2D AnimDriveDamping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:SetAnimDrive", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AnimDriveStiffness.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AnimDriveStiffness.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AnimDriveDamping.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AnimDriveDamping.Y, 0x8, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAerodynamics(float DragCoefficient, float LiftCoefficient, FVector WindVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:SetAerodynamics", 20)
            UE_COPY_PROPERTY_CUSTOM(DragCoefficient, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LiftCoefficient, float, 0x4)
            UE_COPY_VECTOR(WindVelocity, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResetAndTeleport(bool bReset, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosCloth.ChaosClothingInteractor:ResetAndTeleport", 2)
            UE_COPY_PROPERTY_CUSTOM(bReset, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
