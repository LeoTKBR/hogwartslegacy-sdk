#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/SkinFX/BP_SkinFX_Graph_Parent/BP_SkinFX_Graph_Parent_C.hpp>

namespace WSDK
{
    class USkinFXPreviewComponent;

    // Super Size: 0x5D0
    // Size: 0x5D8 (unaligned: 0x5D8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SkinFX_Squished2Fit_C : public WSDK::ABP_SkinFX_Graph_Parent_C
    {
    public:
        // Properties.
        USkinFXPreviewComponent* SkinFXPreview{}; // 0x5D0

        // Functions.
    };


}
