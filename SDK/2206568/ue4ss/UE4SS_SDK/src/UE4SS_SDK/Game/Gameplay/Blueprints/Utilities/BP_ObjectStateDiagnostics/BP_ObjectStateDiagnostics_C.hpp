#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class USceneComponent;
    class UWidgetComponent;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_ObjectStateDiagnostics_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UWidgetComponent* Widget{}; // 0x250
        USceneComponent* DefaultSceneRoot{}; // 0x258

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Utilities/BP_ObjectStateDiagnostics.BP_ObjectStateDiagnostics_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Utilities/BP_ObjectStateDiagnostics.BP_ObjectStateDiagnostics_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_ObjectStateDiagnostics(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Utilities/BP_ObjectStateDiagnostics.BP_ObjectStateDiagnostics_C:ExecuteUbergraph_BP_ObjectStateDiagnostics", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
