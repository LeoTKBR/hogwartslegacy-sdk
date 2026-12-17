#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/MeshSculptBrushOpProps.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UViewAlignedSculptBrushOpProps : public WSDK::UMeshSculptBrushOpProps
    {
    public:
        // Properties.
        float Strength{}; // 0x60
        float Falloff{}; // 0x64

        // Functions.
    };


}
