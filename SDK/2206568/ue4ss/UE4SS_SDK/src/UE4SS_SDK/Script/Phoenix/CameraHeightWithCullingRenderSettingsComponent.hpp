#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CameraHeightRenderSettingsComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/CameraHeightRenderSettingsCullVolume.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0xAF0
    // Size: 0xB10 (unaligned: 0xB08, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UCameraHeightWithCullingRenderSettingsComponent : public WSDK::UCameraHeightRenderSettingsComponent
    {
    public:
        // Properties.
        TArray<FCameraHeightRenderSettingsCullVolume> CullVolumes{}; // 0xAE8
        TArray<FCameraHeightRenderSettingsCullVolume> SortedCullVolumes{}; // 0xAF8

        // Functions.
    };
    #pragma pack(pop)


}
