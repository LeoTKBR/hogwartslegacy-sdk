#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapScreenBase.hpp>

namespace WSDK
{
    class UMapHogsmeade;

    // Super Size: 0x4D8
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UHogsmeadeMapScreen : public WSDK::UMapScreenBase
    {
    public:
        // Properties.
        UMapHogsmeade* HogsmeadeMap{}; // 0x4D8

        // Functions.
        UMapHogsmeade* GetMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HogsmeadeMapScreen:GetMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapHogsmeade*, 0x0)
        }
    };


}
