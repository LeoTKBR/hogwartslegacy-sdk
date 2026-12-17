#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshStatesAndData.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialSwapMeshStatesBaseComponent;

    // Super Size: 0xD0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapMeshStatesBaseComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMaterialSwapMeshStatesAndData MeshStatesAndData{}; // 0xD0
        FName MeshStatesTag{}; // 0xF0

        // Functions.
        static void KillMaterialSwapMeshStatesComponent(UMaterialSwapMeshStatesBaseComponent* MaterialSwapMeshStatesComponent, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapMeshStatesBaseComponent:KillMaterialSwapMeshStatesComponent", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapMeshStatesBaseComponent")
            UE_COPY_PROPERTY_CUSTOM(MaterialSwapMeshStatesComponent, UMaterialSwapMeshStatesBaseComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x8)
        }
        static void KillAllMaterialSwapMeshStatesComponentsByTag(AActor* Target, FName Tag, int32& CountOfDestroyed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapMeshStatesBaseComponent:KillAllMaterialSwapMeshStatesComponentsByTag", 20)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapMeshStatesBaseComponent")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CountOfDestroyed, int32, 0x10)
        }
        static void CountAllMaterialSwapMeshStatesComponentsByTag(AActor* Target, FName Tag, int32& ActiveCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapMeshStatesBaseComponent:CountAllMaterialSwapMeshStatesComponentsByTag", 20)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapMeshStatesBaseComponent")
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ActiveCount, int32, 0x10)
        }
    };


}
