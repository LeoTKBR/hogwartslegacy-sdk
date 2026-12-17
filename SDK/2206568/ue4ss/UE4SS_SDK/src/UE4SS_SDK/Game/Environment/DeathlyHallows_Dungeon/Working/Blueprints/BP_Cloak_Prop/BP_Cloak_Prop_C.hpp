#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/FXUtil/ObjectFadeParamsSpeedDuration.hpp>

namespace WSDK
{
    class USceneComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x26C, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Cloak_Prop_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        USkeletalMeshComponent* SkeletalMesh{}; // 0x250
        USceneComponent* DefaultSceneRoot{}; // 0x258
        FObjectFadeParamsSpeedDuration Setup{}; // 0x260

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/DeathlyHallows_Dungeon/Working/Blueprints/BP_Cloak_Prop.BP_Cloak_Prop_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_Cloak_Prop(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/DeathlyHallows_Dungeon/Working/Blueprints/BP_Cloak_Prop.BP_Cloak_Prop_C:ExecuteUbergraph_BP_Cloak_Prop", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
