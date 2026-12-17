#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UControlRig;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API AControlRigControlActor : public WSDK::AActor
    {
    public:
        // Properties.
        AActor* ActorToTrack{}; // 0x248
        TSubclassOf<UControlRig> ControlRigClass{}; // 0x250
        bool bRefreshOnTick{}; // 0x258
        bool bIsSelectable{}; // 0x259
        uint8 padding_1[0x6]{}; // 0x25A
        UMaterialInterface* MaterialOverride{}; // 0x260
        FString ColorParameter{}; // 0x268
        bool bCastShadows{}; // 0x278
        uint8 padding_2[0x7]{}; // 0x279
        USceneComponent* ActorRootComponent{}; // 0x280
        UControlRig* ControlRig{}; // 0x288
        TArray<FName> ControlNames{}; // 0x290
        TArray<FTransform> GizmoTransforms{}; // 0x2A0
        TArray<UStaticMeshComponent*> Components{}; // 0x2B0
        TArray<UMaterialInstanceDynamic*> Materials{}; // 0x2C0
        FName ColorParameterName{}; // 0x2D0
        uint8 padding_3[0x8]{}; // 0x2D8

        // Functions.
        void Refresh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigControlActor:Refresh", 0)
            UE_CALL_FUNCTION()
        }
        void Clear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigControlActor:Clear", 0)
            UE_CALL_FUNCTION()
        }
    };


}
