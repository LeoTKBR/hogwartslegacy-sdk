#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentMobility.hpp>
#include <UE4SS_SDK/Script/Engine/ENavDataGatheringMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UInstancedStaticMeshComponent;
    class USplineComponent;

    // Super Size: 0x248
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API AGlassWaller : public WSDK::AActor
    {
    public:
        // Properties.
        USplineComponent* SplineComponent{}; // 0x248
        UInstancedStaticMeshComponent* InstancedStaticMeshComponent{}; // 0x250
        ENavDataGatheringMode NavigationGeometryGatheringMode{}; // 0x258
        bool bDisableWhenPlayerMounted{}; // 0x259
        uint8 padding_1[0x26]{}; // 0x25A

        // Functions.
        bool WithEditor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GlassWaller:WithEditor", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetMobility(TEnumAsByte<EComponentMobility::Type> InMobility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GlassWaller:SetMobility", 1)
            UE_COPY_PROPERTY_CUSTOM(InMobility, TEnumAsByte<EComponentMobility::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
