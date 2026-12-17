#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/ESpaceCurveControlPointFalloffType.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/ESpaceCurveControlPointOriginMode.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/ESpaceCurveControlPointTransformMode.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API USpaceCurveDeformationMechanicPropertySet : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        ESpaceCurveControlPointTransformMode TransformMode{}; // 0x60
        ESpaceCurveControlPointOriginMode TransformOrigin{}; // 0x64
        float Softness{}; // 0x68
        ESpaceCurveControlPointFalloffType SoftFalloff{}; // 0x6C

        // Functions.
    };


}
