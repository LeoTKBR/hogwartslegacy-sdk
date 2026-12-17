#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/FluidSim/FluidSimParams.hpp>

namespace WSDK
{
    class UCurveLinearColor;
    class UTexture2D;

    // Super Size: 0x220
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UFluidSimComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FFluidSimParams FluidSimParams{}; // 0x218
        UTexture2D* ColorMap{}; // 0x2A0
        uint8 padding_1[0x18]{}; // 0x2A8

        // Functions.
        void SetVorticityTrails(float VorticityTrailsIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetVorticityTrails", 4)
            UE_COPY_PROPERTY_CUSTOM(VorticityTrailsIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVorticity(float VorticityIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetVorticity", 4)
            UE_COPY_PROPERTY_CUSTOM(VorticityIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumeScale(FVector VolumeScaleIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetVolumeScale", 12)
            UE_COPY_VECTOR(VolumeScaleIn, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumeMotion(bool VolumeMotionIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetVolumeMotion", 1)
            UE_COPY_PROPERTY_CUSTOM(VolumeMotionIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVelocityDissipation(float VelocityDissipationIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetVelocityDissipation", 4)
            UE_COPY_PROPERTY_CUSTOM(VelocityDissipationIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTimeStep(float TimeStepIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetTimeStep", 4)
            UE_COPY_PROPERTY_CUSTOM(TimeStepIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSourceDissipation(float SourceDissipationIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetSourceDissipation", 4)
            UE_COPY_PROPERTY_CUSTOM(SourceDissipationIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMotionVectorStrength(float MotionVectorStrengthIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetMotionVectorStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(MotionVectorStrengthIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFadeEdges(bool FadeEdgesIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetFadeEdges", 1)
            UE_COPY_PROPERTY_CUSTOM(FadeEdgesIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool EnabledIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(EnabledIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDrawDebugBounds(bool DrawDebugBoundsIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetDrawDebugBounds", 1)
            UE_COPY_PROPERTY_CUSTOM(DrawDebugBoundsIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDensity(float DensityIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetDensity", 4)
            UE_COPY_PROPERTY_CUSTOM(DensityIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetComputeDimensions(FVector ComputeDimensionsIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetComputeDimensions", 12)
            UE_COPY_VECTOR(ComputeDimensionsIn, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetColorIntensity(float ColorIntensityIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetColorIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(ColorIntensityIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetColorCurveScale(float ColorCurveScaleIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetColorCurveScale", 4)
            UE_COPY_PROPERTY_CUSTOM(ColorCurveScaleIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetColorCurve(UCurveLinearColor* ColorCurveIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetColorCurve", 8)
            UE_COPY_PROPERTY_CUSTOM(ColorCurveIn, UCurveLinearColor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBuoyancyGravity(FVector BuoyancyGravityIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:SetBuoyancyGravity", 12)
            UE_COPY_VECTOR(BuoyancyGravityIn, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetVorticityTrails()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetVorticityTrails", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetVorticity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetVorticity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetVolumeScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetVolumeScale", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        bool GetVolumeMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetVolumeMotion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetVelocityDissipation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetVelocityDissipation", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetTimeStep()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetTimeStep", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMotionVectorStrength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetMotionVectorStrength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetFadeEdges()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetFadeEdges", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetDrawDebugBounds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetDrawDebugBounds", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetDensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetDensity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetComputeDimensions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetComputeDimensions", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        float GetColorIntensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetColorIntensity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetColorCurveScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetColorCurveScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UCurveLinearColor* GetColorCurve()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetColorCurve", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCurveLinearColor*, 0x0)
        }
        FVector GetBuoyancyGravity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimComponent:GetBuoyancyGravity", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
    };


}
