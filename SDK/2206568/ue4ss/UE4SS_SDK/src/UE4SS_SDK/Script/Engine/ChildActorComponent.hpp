#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x220
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UChildActorComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        TSubclassOf<AActor> ChildActorClass{}; // 0x218
        AActor* ChildActor{}; // 0x220
        AActor* ChildActorTemplate{}; // 0x228
        uint8 padding_1[0x20]{}; // 0x230

        // Functions.
        void SetChildActorClass(TSubclassOf<AActor> InClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ChildActorComponent:SetChildActorClass", 8)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<AActor>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
