#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/SkinFX/BP_SkinFX_NoGraph_Parent/BP_SkinFX_NoGraph_Parent_C.hpp>

namespace WSDK
{
    // Super Size: 0x5D0
    // Size: 0x5E8 (unaligned: 0x5E4, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SkinFX_CreatureCapture_C : public WSDK::ABP_SkinFX_NoGraph_Parent_C
    {
    public:
        // Properties.
        FLinearColor Color{}; // 0x5D0
        float FadeOutStart{}; // 0x5E0

        // Functions.
    };


}
