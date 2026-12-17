#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractiveState.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UInteractiveObjectComponent;

    // Super Size: 0x2B0
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ASphinxPuzzle : public WSDK::AWorldObject
    {
    public:
        // Properties.
        UInteractiveObjectComponent* InteractiveObjectComponent{}; // 0x2B0
        FString GuidString{}; // 0x2B8
        FString PuzzleTypeName{}; // 0x2C8
        uint8 padding_1[0x10]{}; // 0x2D8

        // Functions.
        void NotifyBeginPuzzle(EInteractiveState State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SphinxPuzzle:NotifyBeginPuzzle", 1)
            UE_COPY_PROPERTY_CUSTOM(State, EInteractiveState, 0x0)
            UE_CALL_FUNCTION()
        }
        void CleanUpObject(AActor* actorToDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SphinxPuzzle:CleanUpObject", 8)
            UE_COPY_PROPERTY_CUSTOM(actorToDestroy, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
