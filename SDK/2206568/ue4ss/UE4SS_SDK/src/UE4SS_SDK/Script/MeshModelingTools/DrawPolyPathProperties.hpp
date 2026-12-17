#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EDrawPolyPathHeightMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EDrawPolyPathOutputMode.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EDrawPolyPathWidthMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UDrawPolyPathProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EDrawPolyPathOutputMode OutputType{}; // 0x60
        EDrawPolyPathWidthMode WidthMode{}; // 0x64
        float Width{}; // 0x68
        EDrawPolyPathHeightMode HeightMode{}; // 0x6C
        float Height{}; // 0x70
        float RampStartRatio{}; // 0x74
        bool bSnapToWorldGrid{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
    };


}
