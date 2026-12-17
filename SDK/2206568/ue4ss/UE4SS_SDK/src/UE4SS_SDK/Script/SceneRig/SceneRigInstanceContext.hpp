#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneParameterChangeRequest.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameters.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigInstanceContext.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULevelStreaming;
    class UObject;

    // Super Size: 0x6B8
    // Size: 0xB70 (unaligned: 0xB70, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigInstanceContext : public WSDK::UTimeRigInstanceContext
    {
    public:
        // Properties.
        uint8 padding_1[0x80]{}; // 0x6B8
        TMap<UObject*, UObject*> ProviderStateMap{}; // 0x738
        uint8 padding_2[0x1A0]{}; // 0x788
        TArray<ULevelStreaming*> StreamingLevels{}; // 0x928
        uint8 padding_3[0x60]{}; // 0x938
        FSceneRigParameters Parameters{}; // 0x998
        TArray<FSceneParameterChangeRequest> ParameterChangeRequests{}; // 0xA20
        uint8 padding_4[0x50]{}; // 0xA30
        TMap<FName, UObject*> BoundObjects{}; // 0xA80
        uint8 padding_5[0xA0]{}; // 0xAD0

        // Functions.
    };


}
