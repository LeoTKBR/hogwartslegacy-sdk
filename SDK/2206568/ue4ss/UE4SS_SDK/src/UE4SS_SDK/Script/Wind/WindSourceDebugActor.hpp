#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UInstancedStaticMeshComponent;
    class UMaterialInterface;
    class UStaticMesh;
    class UWindSourceDebugUpdateComponent;

    // Super Size: 0x248
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AWindSourceDebugActor : public WSDK::AActor
    {
    public:
        // Properties.
        int32 PointsXY{}; // 0x248
        int32 PointsZ{}; // 0x24C
        float SpacingXY{}; // 0x250
        float SpacingZ{}; // 0x254
        FVector2D WindSpeedMinMax{}; // 0x258
        FVector2D WindSpeedLengthScaleMinMax{}; // 0x260
        UStaticMesh* WindArrowMesh{}; // 0x268
        UMaterialInterface* WindArrowMeshMaterialOverride{}; // 0x270
        FVector ScaleXYZ{}; // 0x278
        bool bExactIndoors{}; // 0x284
        bool bPerSampleInsideTesting{}; // 0x285
        bool bWindSpeedLengthScaling{}; // 0x286
        uint8 padding_1[0x1]{}; // 0x287
        UWindSourceDebugUpdateComponent* UpdatePump{}; // 0x288
        UInstancedStaticMeshComponent* WindArrows{}; // 0x290

        // Functions.
    };


}
