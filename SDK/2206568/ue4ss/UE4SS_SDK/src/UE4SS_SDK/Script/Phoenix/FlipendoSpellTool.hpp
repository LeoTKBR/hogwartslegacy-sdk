#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <UE4SS_SDK/Script/Phoenix/FlipendoLevelData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UPrimitiveComponent;

    // Super Size: 0x870
    // Size: 0x898 (unaligned: 0x898, alignment: 0x8)
    class RC_UE4SS_SDK_API AFlipendoSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        TArray<FFlipendoLevelData> LevelDataArray{}; // 0x870
        float CharacterImpulseScale{}; // 0x880
        uint8 padding_1[0x4]{}; // 0x884
        TSubclassOf<AMunitionType_Base> AOEMunition{}; // 0x888
        uint8 padding_2[0x8]{}; // 0x890

        // Functions.
        void FlipTarget(AActor* InTargetActor, UPrimitiveComponent* InTargetComp, FVector& ImpactLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlipendoSpellTool:FlipTarget", 28)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetComp, UPrimitiveComponent*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactLocation, FVector, 0x10)
        }
    };


}
