#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/HLODProxyMesh.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UHLODProxyDesc;

    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UHLODProxy : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FHLODProxyMesh> ProxyMeshes{}; // 0x28
        TMap<UHLODProxyDesc*, FHLODProxyMesh> HLODActors{}; // 0x38

        // Functions.
    };


}
