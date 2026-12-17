#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/EHandleSourcesMethod.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UOnAcceptHandleSourcesProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EHandleSourcesMethod OnToolAccept{}; // 0x60
        uint8 padding_1[0x7]{}; // 0x61

        // Functions.
    };


}
