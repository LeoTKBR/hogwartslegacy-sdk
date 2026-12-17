#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AncientMagicNova.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UAncientMagicEffect_Nova;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x268
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_CM_NovaDiscover_C : public WSDK::AAncientMagicNova
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UStaticMeshComponent* Sphere{}; // 0x270
        USceneComponent* DefaultSceneRoot{}; // 0x278
        UAncientMagicEffect_Nova* Parent{}; // 0x280
        FMulticastScriptDelegate OnCollide{}; // 0x288

        // Functions.
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Experimental/Levels/CoreMechanics/Blueprints/BP_CM_NovaDiscover.BP_CM_NovaDiscover_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_CM_NovaDiscover(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Experimental/Levels/CoreMechanics/Blueprints/BP_CM_NovaDiscover.BP_CM_NovaDiscover_C:ExecuteUbergraph_BP_CM_NovaDiscover", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCollide__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Experimental/Levels/CoreMechanics/Blueprints/BP_CM_NovaDiscover.BP_CM_NovaDiscover_C:OnCollide__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
