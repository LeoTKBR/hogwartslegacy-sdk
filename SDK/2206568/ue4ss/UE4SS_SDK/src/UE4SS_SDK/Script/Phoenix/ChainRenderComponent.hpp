#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/InstancedStaticMeshComponent.hpp>

namespace WSDK
{
    class USplineComponent;

    // Super Size: 0x5D0
    // Size: 0x600 (unaligned: 0x600, alignment: 0x10)
    class RC_UE4SS_SDK_API UChainRenderComponent : public WSDK::UInstancedStaticMeshComponent
    {
    public:
        // Properties.
        float InstanceDistance{}; // 0x5C8
        FRotator InstanceRotation{}; // 0x5CC
        FRotator RotationBetweenInstances{}; // 0x5D8
        FVector InstanceScale{}; // 0x5E4
        float DistanceOffset{}; // 0x5F0
        uint8 padding_1[0xC]{}; // 0x5F4

        // Functions.
        void SetSpline(USplineComponent* InSplineComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ChainRenderComponent:SetSpline", 8)
            UE_COPY_PROPERTY_CUSTOM(InSplineComponent, USplineComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
