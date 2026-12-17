#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/MeshSculptBrushOpProps.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UBaseKelvinletBrushOpProps : public WSDK::UMeshSculptBrushOpProps
    {
    public:
        // Properties.
        float Stiffness{}; // 0x60
        float Incompressiblity{}; // 0x64
        int32 BrushSteps{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
    };


}
