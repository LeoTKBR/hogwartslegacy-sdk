#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMapPathComponent;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API APhoenixPathActor : public WSDK::AActor
    {
    public:
        // Properties.
        UMaterialInstanceDynamic* PathDynamicMaterial{}; // 0x248
        UMaterialInterface* PathMaterial{}; // 0x250
        UMaterialInterface* WorldPathMaterial{}; // 0x258
        TArray<FVector> ManagedPathPoints{}; // 0x260
        float PathWidth{}; // 0x270
        uint8 padding_1[0x4]{}; // 0x274
        UMapPathComponent* PathComponent{}; // 0x278

        // Functions.
    };


}
