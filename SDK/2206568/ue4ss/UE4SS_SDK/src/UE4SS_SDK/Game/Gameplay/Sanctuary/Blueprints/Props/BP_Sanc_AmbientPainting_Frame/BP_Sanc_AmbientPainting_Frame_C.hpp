#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/VFX/Blueprints/AmbientPainitngs/VFX_BP_AmbientPainting_Frame/VFX_BP_AmbientPainting_Frame_C.hpp>

namespace WSDK
{
    class UObjectStateComponent;

    // Super Size: 0x2E0
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sanc_AmbientPainting_Frame_C : public WSDK::AVFX_BP_AmbientPainting_Frame_C
    {
    public:
        // Properties.
        UObjectStateComponent* ObjectState_0{}; // 0x2E0

        // Functions.
    };


}
