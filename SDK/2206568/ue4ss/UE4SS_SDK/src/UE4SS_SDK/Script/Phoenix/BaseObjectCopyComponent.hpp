#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x220
    // Size: 0x250 (unaligned: 0x248, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UBaseObjectCopyComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FName ComponentName{}; // 0x218
        TArray<FName> ExcludedComponentNames{}; // 0x220
        bool bHideObjectWhileAlive{}; // 0x230
        uint8 padding_1[0x7]{}; // 0x231
        TArray<USceneComponent*> CopiedComponents{}; // 0x238

        // Functions.
        void SetExistingTemplateActorHidden(bool bIsHidden)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BaseObjectCopyComponent:SetExistingTemplateActorHidden", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsHidden, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
