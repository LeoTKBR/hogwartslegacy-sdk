#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleSystem.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemAdvancedOptions.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCascadeSystemParam.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCullDistance.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXMaterialOverrideList.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UParticleSystem;
    class UWorldFXCascadeInstanceParametersBase;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXCascadeSystem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FWorldFXCascadeSystem& operator=(const FWorldFXCascadeSystem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UParticleSystem> ParticleSystem{}; // 0x0
        FWorldFXMaterialOverrideList Materials{}; // 0x28
        TArray<FWorldFXCascadeSystemParam> InstanceParameters{}; // 0x38
        UWorldFXCascadeInstanceParametersBase* NewInstanceParameters{}; // 0x48
        FWorldFXCullDistance CullDistance{}; // 0x50
        FWorldFXCascadeSystemAdvancedOptions AdvancedOptions{}; // 0x58
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
