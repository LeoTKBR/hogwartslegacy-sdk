#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationStructureBase.hpp>

namespace WSDK
{
    class USceneComponent;
    class UStaticMeshComponent;
    class UTransformationFxInfoComponent;

    // Super Size: 0x2A8
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_FloorHub_Mzoo_C : public WSDK::ATransfigurationStructureBase
    {
    public:
        // Properties.
        UTransformationFxInfoComponent* TransformationFxInfo{}; // 0x2A8
        UStaticMeshComponent* SM_Sanc_Alcove_01_Dwiz1{}; // 0x2B0
        USceneComponent* DefaultSceneRoot2{}; // 0x2B8
        USceneComponent* DefaultSceneRoot{}; // 0x2C0

        // Functions.
    };


}
