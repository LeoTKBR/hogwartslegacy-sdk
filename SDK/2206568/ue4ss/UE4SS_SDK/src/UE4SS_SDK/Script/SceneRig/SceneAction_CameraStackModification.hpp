#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCameraStackModificationSettings;
    class USceneRigParameter;

    // Super Size: 0xA0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CameraStackModification : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UCameraStackModificationSettings* Operations{}; // 0xA0
        TMap<FString, USceneRigParameter*> Parameters{}; // 0xA8
        float BlendInDuration{}; // 0xF8
        float BlendOutDuration{}; // 0xFC

        // Functions.
    };


}
