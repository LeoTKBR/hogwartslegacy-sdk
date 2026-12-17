#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMeshSculptFalloffType.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EMeshVertexSculptBrushType.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UVertexBrushSculptProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EMeshVertexSculptBrushType PrimaryBrushType{}; // 0x60
        EMeshSculptFalloffType PrimaryFalloffType{}; // 0x61
        bool bFreezeTarget{}; // 0x62
        bool bSmoothErases{}; // 0x63
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
