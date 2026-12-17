#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ESeasonEnum.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API USeasonChanger : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static void SetCurrentSeason(ESeasonEnum NewSeason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SeasonChanger:SetCurrentSeason", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SeasonChanger")
            UE_COPY_PROPERTY_CUSTOM(NewSeason, ESeasonEnum, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
