#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MunitionType_SubsonicSpell.hpp>

namespace WSDK
{
    // Super Size: 0x538
    // Size: 0x538 (unaligned: 0x538, alignment: 0x8)
    class RC_UE4SS_SDK_API ASubSonic_VenomousTentacula_Bulb : public WSDK::AMunitionType_SubsonicSpell
    {
    public:
        // Properties.

        // Functions.
        void SetupProjectile()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SubSonic_VenomousTentacula_Bulb:SetupProjectile", 0)
            UE_CALL_FUNCTION()
        }
    };


}
