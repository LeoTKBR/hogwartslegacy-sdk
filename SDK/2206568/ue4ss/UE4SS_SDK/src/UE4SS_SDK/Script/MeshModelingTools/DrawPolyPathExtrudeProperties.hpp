#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EDrawPolyPathExtrudeDirection.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UDrawPolyPathExtrudeProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EDrawPolyPathExtrudeDirection Direction{}; // 0x60
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
