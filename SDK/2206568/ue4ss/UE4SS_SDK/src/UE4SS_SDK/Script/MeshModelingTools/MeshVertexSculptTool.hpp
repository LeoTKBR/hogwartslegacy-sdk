#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/MeshSculptToolBase.hpp>

namespace WSDK
{
    class USimpleDynamicMeshComponent;
    class UVertexBrushSculptProperties;

    // Super Size: 0x9E0
    // Size: 0x1230 (unaligned: 0x1230, alignment: 0x10)
    class RC_UE4SS_SDK_API UMeshVertexSculptTool : public WSDK::UMeshSculptToolBase
    {
    public:
        // Properties.
        UVertexBrushSculptProperties* SculptProperties{}; // 0x9D8
        USimpleDynamicMeshComponent* DynamicMeshComponent{}; // 0x9E0
        uint8 padding_1[0x848]{}; // 0x9E8

        // Functions.
    };


}
