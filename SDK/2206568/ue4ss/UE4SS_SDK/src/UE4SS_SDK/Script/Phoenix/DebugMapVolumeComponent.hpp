#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ProceduralMeshComponent/ProceduralMeshComponent.hpp>

namespace WSDK
{
    // Super Size: 0x510
    // Size: 0x570 (unaligned: 0x570, alignment: 0x10)
    class RC_UE4SS_SDK_API UDebugMapVolumeComponent : public WSDK::UProceduralMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x60]{}; // 0x510

        // Functions.
    };


}
