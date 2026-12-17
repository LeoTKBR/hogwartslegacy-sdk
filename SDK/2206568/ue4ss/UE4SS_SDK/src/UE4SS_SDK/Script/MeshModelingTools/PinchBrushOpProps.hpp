#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/MeshSculptBrushOpProps.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UPinchBrushOpProps : public WSDK::UMeshSculptBrushOpProps
    {
    public:
        // Properties.
        float Strength{}; // 0x60
        float Falloff{}; // 0x64
        float Depth{}; // 0x68
        bool bPerpDamping{}; // 0x6C
        uint8 padding_1[0x3]{}; // 0x6D

        // Functions.
    };


}
