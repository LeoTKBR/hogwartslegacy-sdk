#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialParameterCollection;
    class UMaterialParameterCollectionInstance;
    class UNiagaraParameterCollection;
    class UNiagaraParameterCollectionInstance;
    class UWorld;

    // Super Size: 0x0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLerpVolumesApplyWorldContext
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FLerpVolumesApplyWorldContext& operator=(const FLerpVolumesApplyWorldContext& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UWorld* World{}; // 0x0
        AActor* sender{}; // 0x8
        AActor* Receiver{}; // 0x10
        TMap<UMaterialParameterCollection*, UMaterialParameterCollectionInstance*> MPCs{}; // 0x18
        TMap<UNiagaraParameterCollection*, UNiagaraParameterCollectionInstance*> NPCs{}; // 0x68
        int32 Mode{}; // 0xB8
        uint8 padding_1[0x4]{}; // 0xBC

        // Functions.
    };


}
