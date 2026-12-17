#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class AActor;
    class UStaticMeshComponent;

    // Super Size: 0xD0
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UObjectBuoyancyComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        AActor* Owner{}; // 0xD0
        UStaticMeshComponent* TargetMesh{}; // 0xD8
        float TargetMass{}; // 0xE0
        FVector TargetLoc{}; // 0xE4
        float HoverHeight{}; // 0xF0
        float TargetBuoyancy{}; // 0xF4
        float ForcePercent{}; // 0xF8
        FBoxSphereBounds targetBounds{}; // 0xFC
        float meshOrigin{}; // 0x118
        float meshExtent{}; // 0x11C
        bool bTicking{}; // 0x120
        uint8 padding_1[0x7]{}; // 0x121

        // Functions.
        void ToggleOn(bool bToggle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ObjectBuoyancyComponent:ToggleOn", 1)
            UE_COPY_PROPERTY_CUSTOM(bToggle, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
