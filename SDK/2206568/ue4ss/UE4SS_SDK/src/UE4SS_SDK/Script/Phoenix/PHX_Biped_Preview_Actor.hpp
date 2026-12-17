#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Biped_Character.hpp>

namespace WSDK
{
    class UCustomizableCharacterComponent;

    // Super Size: 0x1B70
    // Size: 0x1B80 (unaligned: 0x1B80, alignment: 0x10)
    class RC_UE4SS_SDK_API APHX_Biped_Preview_Actor : public WSDK::ABiped_Character
    {
    public:
        // Properties.
        UCustomizableCharacterComponent* Customization{}; // 0x1B70
        uint8 padding_1[0x8]{}; // 0x1B78

        // Functions.
    };


}
