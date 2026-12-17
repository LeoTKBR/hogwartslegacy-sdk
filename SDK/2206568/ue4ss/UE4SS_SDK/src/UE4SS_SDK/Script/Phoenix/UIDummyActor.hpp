#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/AnimationArchitect_Character.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UObjectStateComponent;

    // Super Size: 0x4F0
    // Size: 0x540 (unaligned: 0x540, alignment: 0x10)
    class RC_UE4SS_SDK_API AUIDummyActor : public WSDK::AAnimationArchitect_Character
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x4F0
        UObjectStateComponent* ObjectStateComponent{}; // 0x4F8
        FMulticastScriptDelegate OnDummyMeshLoadComplete{}; // 0x500
        FMulticastScriptDelegate OnDummyGearLoadComplete{}; // 0x510
        bool DesiredVisibility{}; // 0x520
        uint8 padding_2[0x1F]{}; // 0x521

        // Functions.
        void ShowDummy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIDummyActor:ShowDummy", 0)
            UE_CALL_FUNCTION()
        }
        void HideDummy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.UIDummyActor:HideDummy", 0)
            UE_CALL_FUNCTION()
        }
    };


}
