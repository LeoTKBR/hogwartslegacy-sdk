#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DynamicSplinesRuntime/DynamicSplineUsage.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterface.hpp>

namespace WSDK
{
    class AActor;
    class UDynamicSplineSet;
    class USkeletalMeshComponent;
    class UStaticMeshComponent;

    // Super Size: 0x38
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicSplineNDI : public WSDK::UNiagaraDataInterface
    {
    public:
        // Properties.
        AActor* HostActor{}; // 0x38
        UDynamicSplineSet* SplineSet{}; // 0x40
        FDynamicSplineUsage SplineUsage{}; // 0x48
        USkeletalMeshComponent* ComputedSkeletalMesh{}; // 0x50
        UStaticMeshComponent* ComputedStaticMesh{}; // 0x58
        uint8 padding_1[0x8]{}; // 0x60

        // Functions.
    };


}
