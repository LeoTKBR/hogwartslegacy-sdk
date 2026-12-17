#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXDefinition.hpp>

namespace WSDK
{
    class USceneComponent;
    class USkinFXPreviewComponent;

    // Super Size: 0x5C0
    // Size: 0x5D0 (unaligned: 0x5D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SkinFX_NoGraph_Parent_C : public WSDK::ASkinFXDefinition
    {
    public:
        // Properties.
        USkinFXPreviewComponent* SkinFXPreview{}; // 0x5C0
        USceneComponent* DefaultSceneRoot{}; // 0x5C8

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/SkinFX/BP_SkinFX_NoGraph_Parent.BP_SkinFX_NoGraph_Parent_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
