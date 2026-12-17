#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x520
    // Size: 0x540 (unaligned: 0x540, alignment: 0x10)
    class RC_UE4SS_SDK_API ULandscapeMeshProxyComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        FGuid LandscapeGuid{}; // 0x518
        TArray<FIntPoint> ProxyComponentBases{}; // 0x528
        int8 ProxyLOD{}; // 0x538
        uint8 padding_1[0x7]{}; // 0x539

        // Functions.
    };


}
