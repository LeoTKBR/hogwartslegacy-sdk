#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFXPostProcessingDuplicateAction.hpp>

namespace WSDK
{
    class UMultiFX2_PostProcessingDefinition;

    // Super Size: 0x68
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_PostProcessing : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        UMultiFX2_PostProcessingDefinition* Definition{}; // 0x68
        float AutoBlendInTime{}; // 0x70
        float AutoBlendOutTime{}; // 0x74
        float DefaultBlendOutTime{}; // 0x78
        bool bUseAutoBlendIn{}; // 0x7C
        bool bUseAutoBlendOut{}; // 0x7D
        uint8 padding_1[0x2]{}; // 0x7E
        float Priority{}; // 0x80
        EFXPostProcessingDuplicateAction IfAlreadyRunning{}; // 0x84
        uint8 padding_2[0x3]{}; // 0x85

        // Functions.
    };


}
