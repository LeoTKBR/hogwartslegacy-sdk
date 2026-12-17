#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>
#include <UE4SS_SDK/Script/FluidSim/FluidSimEmitterParams.hpp>

namespace WSDK
{
    // Super Size: 0x520
    // Size: 0x560 (unaligned: 0x560, alignment: 0x10)
    class RC_UE4SS_SDK_API UFluidSimEmitterComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x518
        FFluidSimEmitterParams EmitterParams{}; // 0x520

        // Functions.
        void SetMotionVectorStrength(float MotionVectorStrengthIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimEmitterComponent:SetMotionVectorStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(MotionVectorStrengthIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEmitterPos(FVector4& EmitterPosIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimEmitterComponent:SetEmitterPos", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EmitterPosIn, FVector4, 0x0)
        }
        void SetEmitterMultiplier(float EmitterMultiplierIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimEmitterComponent:SetEmitterMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(EmitterMultiplierIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEmitterDir(FVector4& EmitterDirIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimEmitterComponent:SetEmitterDir", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EmitterDirIn, FVector4, 0x0)
        }
        void SetEmitterBias(float EmitterBiasIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimEmitterComponent:SetEmitterBias", 4)
            UE_COPY_PROPERTY_CUSTOM(EmitterBiasIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetMotionVectorStrength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimEmitterComponent:GetMotionVectorStrength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetEmitterMultiplier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimEmitterComponent:GetEmitterMultiplier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector4 GetEmitterDir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimEmitterComponent:GetEmitterDir", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector4, 0x0)
        }
        float GetEmitterBias()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimEmitterComponent:GetEmitterBias", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
