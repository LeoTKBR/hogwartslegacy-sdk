#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USculptMaxBrushProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        float MaxHeight{}; // 0x60
        bool bFreezeCurrentHeight{}; // 0x64
        uint8 padding_1[0x3]{}; // 0x65

        // Functions.
    };


}
