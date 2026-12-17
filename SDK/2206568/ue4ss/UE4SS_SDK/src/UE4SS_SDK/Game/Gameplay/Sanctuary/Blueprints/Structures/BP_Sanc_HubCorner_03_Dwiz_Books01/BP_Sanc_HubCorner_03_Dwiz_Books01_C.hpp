#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_Sanc_SelfArrangingBooksBase/BP_Sanc_SelfArrangingBooksBase_C.hpp>

namespace WSDK
{
    class USplineComponent;

    // Super Size: 0x250
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_HubCorner_03_Dwiz_Books01_C : public WSDK::ABP_Sanc_SelfArrangingBooksBase_C
    {
    public:
        // Properties.
        USplineComponent* Spline{}; // 0x250

        // Functions.
    };


}
