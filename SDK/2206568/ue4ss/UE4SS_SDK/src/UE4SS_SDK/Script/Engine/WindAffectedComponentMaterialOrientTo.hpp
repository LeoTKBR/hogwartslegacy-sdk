#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindAffectedComponentOrientTo.hpp>
#include <UE4SS_SDK/Script/Engine/WindAffectedParameters.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x250
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindAffectedComponentMaterialOrientTo : public WSDK::UWindAffectedComponentOrientTo
    {
    public:
        // Properties.
        UMaterialInstanceDynamic* WindAffectedMaterial{}; // 0x250
        FWindAffectedParameters WindAffectedParameters{}; // 0x258
        uint8 padding_1[0x4]{}; // 0x27C

        // Functions.
    };


}
