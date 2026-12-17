#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPhysicalResponseConfig;

    // Super Size: 0x220
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPhysicalResponseComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        TArray<UPhysicalResponseConfig*> Responses{}; // 0x218
        UPhysicalResponseConfig* CurResponse{}; // 0x228
        TArray<UPhysicalResponseConfig*> ValidResponses{}; // 0x230
        uint8 padding_1[0x90]{}; // 0x240

        // Functions.
    };


}
