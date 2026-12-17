#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionType_Subsonic.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ASpellTool;
    class UPrimitiveComponent;

    // Super Size: 0x468
    // Size: 0x488 (unaligned: 0x488, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_PhoenixSubsonic : public WSDK::AMunitionType_Subsonic
    {
    public:
        // Properties.
        bool bCanOppugnoAfterProtego{}; // 0x468
        uint8 padding_1[0x7]{}; // 0x469
        TSubclassOf<AActor> OppugnoPhysicsObjectClass{}; // 0x470
        uint8 padding_2[0x8]{}; // 0x478
        ASpellTool* SpellTool{}; // 0x480

        // Functions.
        ASpellTool* GetSpellTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_PhoenixSubsonic:GetSpellTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ASpellTool*, 0x0)
        }
        void BeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_PhoenixSubsonic:BeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
    };


}
