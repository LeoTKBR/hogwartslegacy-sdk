#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UBodySetup;
    class UNavAreaBase;

    // Super Size: 0x480
    // Size: 0x4A0 (unaligned: 0x498, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UShapeComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        UBodySetup* ShapeBodySetup{}; // 0x480
        TSubclassOf<UNavAreaBase> AreaClass{}; // 0x488
        FColor ShapeColor{}; // 0x490
        uint8 bDrawOnlyIfSelected : 1{}; // 0x494 (0x1)
        uint8 bShouldCollideWhenPlacing : 1{}; // 0x494 (0x2)
        uint8 bDynamicObstacle : 1{}; // 0x494 (0x4)
        uint8 padding_1[0x3]{}; // 0x495

        // Functions.
    };
    #pragma pack(pop)


}
