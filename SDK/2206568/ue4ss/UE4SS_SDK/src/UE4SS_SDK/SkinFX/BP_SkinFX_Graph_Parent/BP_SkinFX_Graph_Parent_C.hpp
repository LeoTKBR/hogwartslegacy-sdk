#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXDefinitionGraph.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x5C8
    // Size: 0x5D0 (unaligned: 0x5D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SkinFX_Graph_Parent_C : public WSDK::ASkinFXDefinitionGraph
    {
    public:
        // Properties.
        USceneComponent* DefaultSceneRoot{}; // 0x5C8

        // Functions.
    };


}
