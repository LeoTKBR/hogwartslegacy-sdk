#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldFoliageData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AInstancedFoliageActor;
    class UFoliageInstancedStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x3A8 (unaligned: 0x3A8, alignment: 0x8)
    class RC_UE4SS_SDK_API ADynamicFarFoliageManager : public WSDK::AActor
    {
    public:
        // Properties.
        AInstancedFoliageActor* HostInstancedFoliageActor{}; // 0x248
        TArray<UFoliageInstancedStaticMeshComponent*> HostInstancedFoliageComponents{}; // 0x250
        TArray<int32> ComponentsInstanceCount{}; // 0x260
        TArray<FWorldFoliageData> WorldFoliageData{}; // 0x270
        uint8 padding_1[0x10]{}; // 0x280
        int32 TotalInstancesCount{}; // 0x290
        uint8 padding_2[0x114]{}; // 0x294

        // Functions.
        void MainProcessIteration(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicFarFoliageManager:MainProcessIteration", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
