#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXLocatorListPositionalSource.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialVectorProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXParameterDriver.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USkinFXParameterLocatorListLerpIndexDriver;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USkinFXParameterLocatorListLerpDriver : public WSDK::USkinFXParameterDriver
    {
    public:
        // Properties.
        FSkinFXMaterialVectorProperty Parameter{}; // 0x28
        TArray<FSkinFXLocatorListPositionalSource> Locators{}; // 0x30
        USkinFXParameterLocatorListLerpIndexDriver* LerpIndexDriver{}; // 0x40
        bool bLerpExtraColorsUsingHSV{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
