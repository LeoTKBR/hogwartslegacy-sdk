#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    class RC_UE4SS_SDK_API UFixedPlaneBrushProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        bool bPropertySetEnabled{}; // 0x60
        bool bShowGizmo{}; // 0x61
        bool bSnapToGrid{}; // 0x62
        uint8 padding_1[0x1]{}; // 0x63
        FVector Position{}; // 0x64
        FQuat Rotation{}; // 0x70

        // Functions.
    };


}
