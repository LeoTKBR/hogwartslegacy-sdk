#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerMatchActor.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UStencilManagerMatchActorHasStaticMesh : public WSDK::UStencilManagerMatchActor
    {
    public:
        // Properties.
        TSoftObjectPtr<UStaticMesh> Mesh{}; // 0x28
        bool bIncludeChildActors{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51

        // Functions.
    };


}
