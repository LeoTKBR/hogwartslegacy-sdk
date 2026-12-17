#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_SanctuaryLoadZone : public WSDK::USceneRigActionState
    {
    public:
        // Properties.

        // Functions.
        void OnZoneLoadedAndVisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneActionState_SanctuaryLoadZone:OnZoneLoadedAndVisible", 0)
            UE_CALL_FUNCTION()
        }
    };


}
