#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialPermuterLoadingPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterKeyProperty.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UMaterialPermuterLoadingBundle;

    // Super Size: 0x248
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API AMaterialPreLoadKeysActor : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<FMaterialPermuterKeyProperty> MaterialPermuterKeys{}; // 0x248
        EMaterialPermuterLoadingPriority Priority{}; // 0x258
        bool bStaticLoad{}; // 0x259
        uint8 padding_1[0x6]{}; // 0x25A
        TArray<UMaterialInterface*> PreLoadedMaterials{}; // 0x260
        TArray<UMaterialInterface*> DynamicallyLoadedMaterials{}; // 0x270
        UMaterialPermuterLoadingBundle* LoadingBundle{}; // 0x280

        // Functions.
        void BuildPreLoads()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialPreLoadKeysActor:BuildPreLoads", 0)
            UE_CALL_FUNCTION()
        }
    };


}
