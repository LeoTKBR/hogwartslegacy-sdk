#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAddPatchToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        float Width{}; // 0x60
        float Rotation{}; // 0x64
        int32 Subdivisions{}; // 0x68
        float Shift{}; // 0x6C

        // Functions.
    };


}
