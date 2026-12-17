#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UVegetationInteractionComponent;

    // Super Size: 0x248
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API AVegetationInteractionArbitror : public WSDK::AActor
    {
    public:
        // Properties.
        UMaterialParameterCollection* MaterialParameterCollection{}; // 0x248
        float DisplacementCameraDistanceCutoff{}; // 0x250
        bool bSuspend{}; // 0x254
        uint8 padding_1[0x3]{}; // 0x255
        TSet<TWeakObjectPtr<UVegetationInteractionComponent>> VICs{}; // 0x258

        // Functions.
    };


}
