#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GlobalLightGroups/LightGroupWindowMaterialsResources.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULightGroupComponent;

    // Super Size: 0x248
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API ALightGroupWindowMaterialsVolume : public WSDK::AActor
    {
    public:
        // Properties.
        ULightGroupComponent* LightGroup{}; // 0x248
        FName WindowGroupMaterialParameter{}; // 0x250
        FLightGroupWindowMaterialsResources Resources{}; // 0x258

        // Functions.
        void RefreshBuildResults()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightGroups.LightGroupWindowMaterialsVolume:RefreshBuildResults", 0)
            UE_CALL_FUNCTION()
        }
    };


}
