#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UClothingInteractor;

    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UClothingSimulationInteractor : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TMap<FName, UClothingInteractor*> ClothingInteractors{}; // 0x28
        uint8 padding_1[0x18]{}; // 0x78

        // Functions.
        void SetNumSubsteps(int32 NumSubsteps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:SetNumSubsteps", 4)
            UE_COPY_PROPERTY_CUSTOM(NumSubsteps, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNumIterations(int32 NumIterations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:SetNumIterations", 4)
            UE_COPY_PROPERTY_CUSTOM(NumIterations, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaxNumIterations(int32 MaxNumIterations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:SetMaxNumIterations", 4)
            UE_COPY_PROPERTY_CUSTOM(MaxNumIterations, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimDriveSpringStiffness(float InStiffness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:SetAnimDriveSpringStiffness", 4)
            UE_COPY_PROPERTY_CUSTOM(InStiffness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PhysicsAssetUpdated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:PhysicsAssetUpdated", 0)
            UE_CALL_FUNCTION()
        }
        float GetSimulationTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:GetSimulationTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetNumSubsteps()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:GetNumSubsteps", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNumKinematicParticles()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:GetNumKinematicParticles", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNumIterations()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:GetNumIterations", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNumDynamicParticles()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:GetNumDynamicParticles", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetNumCloths()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:GetNumCloths", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        UClothingInteractor* GetClothingInteractor(FString& ClothingAssetName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:GetClothingInteractor", 24)
            UE_COPY_PROPERTY_CUSTOM(ClothingAssetName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClothingInteractor*, 0x10)
        }
        void EnableGravityOverride(FVector& InVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:EnableGravityOverride", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InVector, FVector, 0x0)
        }
        void DisableGravityOverride()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:DisableGravityOverride", 0)
            UE_CALL_FUNCTION()
        }
        void ClothConfigUpdated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ClothingSystemRuntimeInterface.ClothingSimulationInteractor:ClothConfigUpdated", 0)
            UE_CALL_FUNCTION()
        }
    };


}
