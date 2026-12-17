#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <UE4SS_SDK/Script/Phoenix/AudioMultiSourceAudioEvent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAkComponent;
    class UStaticMesh;

    // Super Size: 0x280
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API AAudioMultiSourceActor : public WSDK::AVolume
    {
    public:
        // Properties.
        TArray<TSoftObjectPtr<UStaticMesh>> StaticMeshes{}; // 0x280
        TArray<FAudioMultiSourceAudioEvent> Events{}; // 0x290
        float DensityScale{}; // 0x2A0
        uint32 RandomSeed{}; // 0x2A4
        float ClumpingFactor{}; // 0x2A8
        uint8 padding_1[0x4]{}; // 0x2AC
        TArray<FVector> SamplePoints{}; // 0x2B0
        bool bManuallyModifiedSamplePoints{}; // 0x2C0
        uint8 padding_2[0x3]{}; // 0x2C1
        FVector OnConstructionLocation{}; // 0x2C4
        TArray<UAkComponent*> AudioComponents{}; // 0x2D0

        // Functions.
    };


}
