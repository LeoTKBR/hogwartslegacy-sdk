#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackData.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCameraStackSettings;
    class UObject;

    // Super Size: 0x30
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackSettings : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FCameraStackData StackData{}; // 0x30
        TMap<FName, UCameraStackSettings*> StyleOverrides{}; // 0x48

        // Functions.
        FCameraStackData GetStackData(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraStackSettings:GetStackData", 32)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCameraStackData, 0x8)
        }
    };


}
