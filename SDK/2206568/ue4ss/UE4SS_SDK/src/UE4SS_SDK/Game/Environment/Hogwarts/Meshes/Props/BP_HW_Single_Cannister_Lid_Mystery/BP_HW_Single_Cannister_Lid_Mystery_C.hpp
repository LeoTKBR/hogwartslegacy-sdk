#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_HW_Single_Cannister_Lid_Mystery_C : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* StaticMesh_Lid{}; // 0x248
        USceneComponent* SharedRoot{}; // 0x250

        // Functions.
    };


}
