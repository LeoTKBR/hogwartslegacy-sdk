#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcNavLinkComponent.hpp>

namespace WSDK
{
    class USplineComponent;

    // Super Size: 0x280
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x10)
    class RC_UE4SS_SDK_API USplineNavLinkComponent : public WSDK::UOdcNavLinkComponent
    {
    public:
        // Properties.
        USplineComponent* SplineComponent{}; // 0x280
        FVector SplineLinkStart{}; // 0x288
        FVector SplineLinkEnd{}; // 0x294
        uint8 padding_1[0x10]{}; // 0x2A0

        // Functions.
        void RegisterNavLink()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SplineNavLinkComponent:RegisterNavLink", 0)
            UE_CALL_FUNCTION()
        }
    };


}
