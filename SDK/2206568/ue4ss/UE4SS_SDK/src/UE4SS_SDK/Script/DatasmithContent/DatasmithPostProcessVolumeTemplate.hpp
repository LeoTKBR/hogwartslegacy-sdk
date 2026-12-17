#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithObjectTemplate.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/DatasmithPostProcessSettingsTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    class RC_UE4SS_SDK_API UDatasmithPostProcessVolumeTemplate : public WSDK::UDatasmithObjectTemplate
    {
    public:
        // Properties.
        FDatasmithPostProcessSettingsTemplate Settings{}; // 0x30
        uint8 bEnabled : 1{}; // 0x70 (0x1)
        uint8 bUnbound : 1{}; // 0x70 (0x2)
        uint8 padding_1[0xF]{}; // 0x71

        // Functions.
    };


}
