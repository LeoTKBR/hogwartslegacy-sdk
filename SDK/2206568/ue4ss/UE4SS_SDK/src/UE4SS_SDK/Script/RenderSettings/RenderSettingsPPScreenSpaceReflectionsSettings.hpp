#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/RenderSettings/RenderSettingsPPScreenSpaceReflections.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API URenderSettingsPPScreenSpaceReflectionsSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FRenderSettingsPPScreenSpaceReflections> Settings{}; // 0x30

        // Functions.
    };


}
