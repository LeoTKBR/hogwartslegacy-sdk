#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/PreviewMesh.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0x4D0 (unaligned: 0x4D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPolyEditPreviewMesh : public WSDK::UPreviewMesh
    {
    public:
        // Properties.
        uint8 padding_1[0x3F0]{}; // 0xE0

        // Functions.
    };


}
