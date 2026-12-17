#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AInstancedFoliageActor;
    class ALandscapeProxy;
    class UFoliageRemoverBoundsComponent;
    class UWorld;

    // Super Size: 0x28
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFoliageRemoverContainer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<TWeakObjectPtr<UFoliageRemoverBoundsComponent>> ActiveFoliageRemoverBoundsComponents{}; // 0x30
        TArray<TWeakObjectPtr<UFoliageRemoverBoundsComponent>> PendingRegisterComponents{}; // 0x40
        TArray<TWeakObjectPtr<UFoliageRemoverBoundsComponent>> PendingUnregisterComponents{}; // 0x50
        uint8 padding_2[0x20]{}; // 0x60
        TArray<TWeakObjectPtr<UFoliageRemoverBoundsComponent>> RetryRemoveGrassComponents{}; // 0x80
        TArray<TWeakObjectPtr<UFoliageRemoverBoundsComponent>> RetryRemoveFoliageComponents{}; // 0x90
        uint8 padding_3[0x10]{}; // 0xA0
        UWorld* CachedWorld{}; // 0xB0
        TArray<TWeakObjectPtr<AInstancedFoliageActor>> CachedInstancedFoliageActors{}; // 0xB8
        TArray<TWeakObjectPtr<ALandscapeProxy>> CachedLandscapeProxies{}; // 0xC8
        uint8 padding_4[0x10]{}; // 0xD8

        // Functions.
        void UnregisterFoliageRemoverBoundsComponent(UFoliageRemoverBoundsComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoliageRemoverContainer:UnregisterFoliageRemoverBoundsComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(Component, UFoliageRemoverBoundsComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RegisterFoliageRemoverBoundsComponent(UFoliageRemoverBoundsComponent* Component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoliageRemoverContainer:RegisterFoliageRemoverBoundsComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(Component, UFoliageRemoverBoundsComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAnyLevelLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FoliageRemoverContainer:OnAnyLevelLoaded", 0)
            UE_CALL_FUNCTION()
        }
    };


}
