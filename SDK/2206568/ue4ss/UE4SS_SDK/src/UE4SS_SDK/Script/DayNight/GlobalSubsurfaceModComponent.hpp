#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMaterialParameterCollection;

    // Super Size: 0xD0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalSubsurfaceModComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UMaterialParameterCollection* GlobalSubsurfaceMPC{}; // 0xD0
        UCurveFloat* GlobalSubsurfaceCurve{}; // 0xD8
        float CurrentModValue{}; // 0xE0
        bool bOutdoorsOnly{}; // 0xE4
        bool bDisable{}; // 0xE5
        uint8 padding_1[0x2]{}; // 0xE6

        // Functions.
    };


}
