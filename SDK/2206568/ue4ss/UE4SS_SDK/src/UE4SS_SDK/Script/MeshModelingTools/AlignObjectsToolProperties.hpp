#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EAlignObjectsAlignToOptions.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EAlignObjectsAlignTypes.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EAlignObjectsBoxPoint.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAlignObjectsToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EAlignObjectsAlignTypes AlignType{}; // 0x60
        EAlignObjectsAlignToOptions AlignTo{}; // 0x64
        EAlignObjectsBoxPoint BoxPosition{}; // 0x68
        bool bAlignX{}; // 0x6C
        bool bAlignY{}; // 0x6D
        bool bAlignZ{}; // 0x6E
        uint8 padding_1[0x1]{}; // 0x6F

        // Functions.
    };


}
