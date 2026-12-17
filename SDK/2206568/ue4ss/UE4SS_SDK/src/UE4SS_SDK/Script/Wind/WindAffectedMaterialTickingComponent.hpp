#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindAffectedParameters.hpp>
#include <UE4SS_SDK/Script/Wind/WindAffectedTickingComponent.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x250
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindAffectedMaterialTickingComponent : public WSDK::UWindAffectedTickingComponent
    {
    public:
        // Properties.
        UMaterialInstanceDynamic* WindAffectedMaterial{}; // 0x248
        FWindAffectedParameters WindAffectedParameters{}; // 0x250
        uint8 padding_1[0xC]{}; // 0x274

        // Functions.
    };


}
