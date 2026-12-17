#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Engine/WCullingPlane.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULightCullingProvider;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x10)
    class RC_UE4SS_SDK_API ULightCullingComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        ULightCullingProvider* LightProvider{}; // 0x218
        TArray<FWCullingPlane> WCullingPlanes{}; // 0x220

        // Functions.
    };


}
