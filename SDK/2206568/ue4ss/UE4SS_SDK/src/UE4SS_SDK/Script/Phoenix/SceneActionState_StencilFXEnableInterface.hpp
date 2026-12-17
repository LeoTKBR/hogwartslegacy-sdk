#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_StencilFXEnableInterface : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x70
        bool bInsideInterval{}; // 0x78
        uint8 padding_2[0x7]{}; // 0x79

        // Functions.
    };


}
