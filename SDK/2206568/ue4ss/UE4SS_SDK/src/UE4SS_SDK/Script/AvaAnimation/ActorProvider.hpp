#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ObjectProvider.hpp>

namespace WSDK
{
    class AActor;
    class UActorSpawner;
    class UObject;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorProvider : public WSDK::UObjectProvider
    {
    public:
        // Properties.
        UActorSpawner* PreviewSpawner{}; // 0x28
        uint8 padding_1[0x8]{}; // 0x30

        // Functions.
        AActor* GetActor(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AvaAnimation.ActorProvider:GetActor", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
    };


}
