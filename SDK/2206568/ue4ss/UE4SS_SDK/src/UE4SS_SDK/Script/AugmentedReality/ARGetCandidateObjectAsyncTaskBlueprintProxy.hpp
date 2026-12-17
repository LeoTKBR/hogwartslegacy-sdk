#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARBaseAsyncTaskBlueprintProxy.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UARGetCandidateObjectAsyncTaskBlueprintProxy;
    class UObject;

    // Super Size: 0x50
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UARGetCandidateObjectAsyncTaskBlueprintProxy : public WSDK::UARBaseAsyncTaskBlueprintProxy
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnSuccess{}; // 0x50
        FMulticastScriptDelegate OnFailed{}; // 0x60
        uint8 padding_1[0x28]{}; // 0x70

        // Functions.
        static UARGetCandidateObjectAsyncTaskBlueprintProxy* ARGetCandidateObject(UObject* WorldContextObject, FVector Location, FVector Extent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARGetCandidateObjectAsyncTaskBlueprintProxy:ARGetCandidateObject", 40)
            UE_SET_STATIC_SELF("/Script/AugmentedReality.Default__ARGetCandidateObjectAsyncTaskBlueprintProxy")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_COPY_VECTOR(Extent, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UARGetCandidateObjectAsyncTaskBlueprintProxy*, 0x20)
        }
    };


}
