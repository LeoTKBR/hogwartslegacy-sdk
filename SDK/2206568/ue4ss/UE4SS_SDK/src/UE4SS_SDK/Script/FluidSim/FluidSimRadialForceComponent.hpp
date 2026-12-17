#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SphereComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4A0
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UFluidSimRadialForceComponent : public WSDK::USphereComponent
    {
    public:
        // Properties.
        float Force{}; // 0x4A0
        uint8 padding_1[0xC]{}; // 0x4A4

        // Functions.
        void SetRadialForce(float ForceIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimRadialForceComponent:SetRadialForce", 4)
            UE_COPY_PROPERTY_CUSTOM(ForceIn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetRadialForce()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FluidSim.FluidSimRadialForceComponent:GetRadialForce", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
