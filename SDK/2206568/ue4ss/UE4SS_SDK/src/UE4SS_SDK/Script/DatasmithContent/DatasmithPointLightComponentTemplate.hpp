#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UDatasmithPointLightComponentTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        ELightUnits IntensityUnits{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float SourceRadius{}; // 0x34
        float SourceLength{}; // 0x38
        float AttenuationRadius{}; // 0x3C

        // Functions.
    };


}
