#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_JumpSplineData.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_Spline.hpp>

namespace WSDK
{
    class USplineNavLinkComponent;

    // Super Size: 0x268
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API ANPC_SplineNavLink : public WSDK::ANPC_Spline
    {
    public:
        // Properties.
        USplineNavLinkComponent* NavLinkComponent{}; // 0x268
        FNPC_JumpSplineData JSData{}; // 0x270

        // Functions.
    };


}
