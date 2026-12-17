#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UTesselatedPlaneComponent;

    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API ATesselatedPlane : public WSDK::AActor
    {
    public:
        // Properties.
        UTesselatedPlaneComponent* PlaneMesh{}; // 0x248
        UMaterialInterface* PlaneMaterial{}; // 0x250
        bool bUseDynamicMaterial{}; // 0x258
        uint8 padding_1[0x7]{}; // 0x259
        UMaterialInstanceDynamic* PlaneDynamicMaterial{}; // 0x260

        // Functions.
        void Construct()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TesselatedPlane:Construct", 0)
            UE_CALL_FUNCTION()
        }
    };


}
