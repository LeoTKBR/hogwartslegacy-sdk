#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMaterialPermuterLoadingBundle;
    class UMaterialSwap;

    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_MaterialSwap : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        TWeakObjectPtr<UMaterialPermuterLoadingBundle> MaterialBundle{}; // 0x70
        UMaterialSwap* MaterialSwap{}; // 0x78

        // Functions.
    };


}
