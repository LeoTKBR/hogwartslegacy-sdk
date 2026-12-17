#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionSkinFXProviderParameterColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionSkinFXProviderParameterScalar.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionSkinFXProviderParameterVector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneActionSkinFXProviderParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSceneActionSkinFXProviderParameters& operator=(const FSceneActionSkinFXProviderParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FSceneActionSkinFXProviderParameterScalar> Scalars{}; // 0x0
        TArray<FSceneActionSkinFXProviderParameterVector> Vectors{}; // 0x10
        TArray<FSceneActionSkinFXProviderParameterColor> Colors{}; // 0x20

        // Functions.
    };


}
