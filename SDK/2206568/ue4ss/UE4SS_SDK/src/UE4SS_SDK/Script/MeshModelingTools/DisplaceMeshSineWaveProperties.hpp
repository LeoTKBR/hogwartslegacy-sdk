#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UDisplaceMeshSineWaveProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        float SineWaveFrequency{}; // 0x60
        float SineWavePhaseShift{}; // 0x64
        FVector SineWaveDirection{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x74

        // Functions.
    };


}
