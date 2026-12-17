#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindAffectedComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FVector WindDirection{}; // 0x218
        float WindSpeed{}; // 0x224
        bool bInside{}; // 0x228
        uint8 padding_1[0x7]{}; // 0x229
        FMulticastScriptDelegate WindUpdatedEvent{}; // 0x230

        // Functions.
    };


}
