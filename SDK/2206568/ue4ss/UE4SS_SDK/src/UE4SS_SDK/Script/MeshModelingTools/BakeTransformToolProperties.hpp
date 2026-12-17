#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EBakeScaleMethod.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UBakeTransformToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bBakeRotation{}; // 0x60
        EBakeScaleMethod BakeScale{}; // 0x61
        bool bRecenterPivot{}; // 0x62
        uint8 padding_1[0x5]{}; // 0x63

        // Functions.
    };


}
