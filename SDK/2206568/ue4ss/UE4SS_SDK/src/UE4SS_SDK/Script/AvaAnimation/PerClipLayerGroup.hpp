#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/PerClipLayerGroupLayer.hpp>
#include <UE4SS_SDK/Script/Engine/AnimMetaData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UPerClipLayerGroup : public WSDK::UAnimMetaData
    {
    public:
        // Properties.
        TArray<FPerClipLayerGroupLayer> LayerContent{}; // 0x28

        // Functions.
    };


}
