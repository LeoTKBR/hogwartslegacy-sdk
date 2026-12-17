#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindAffectedParameters.hpp>
#include <UE4SS_SDK/Script/Wind/WindAffectedScaleOrientToTickingComponent.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x290
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindAffectedUberTickingComponent : public WSDK::UWindAffectedScaleOrientToTickingComponent
    {
    public:
        // Properties.
        UMaterialInstanceDynamic* WindAffectedMaterial{}; // 0x288
        FWindAffectedParameters WindAffectedParameters{}; // 0x290
        uint8 padding_1[0xC]{}; // 0x2B4

        // Functions.
    };


}
