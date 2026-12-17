#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UKelvinBrushProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        float FalloffDistance{}; // 0x60
        float Stiffness{}; // 0x64
        float Incompressiblity{}; // 0x68
        int32 BrushSteps{}; // 0x6C

        // Functions.
    };


}
