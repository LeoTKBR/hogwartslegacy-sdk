#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/ModelingOperators/EUVProjectionMethod.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UUVProjectionToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EUVProjectionMethod UVProjectionMethod{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        FVector ProjectionPrimitiveScale{}; // 0x64
        float CylinderProjectToTopOrBottomAngleThreshold{}; // 0x70
        FVector2D UVScale{}; // 0x74
        FVector2D UVOffset{}; // 0x7C
        bool bWorldSpaceUVScale{}; // 0x84
        uint8 padding_2[0x3]{}; // 0x85

        // Functions.
    };


}
