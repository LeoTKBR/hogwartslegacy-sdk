#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AFieldGuideHotSpot;
    class UCurveFloat;
    class UMaterialParameterCollection;
    class UMultiFX2_Base;
    class URevealComponent;

    // Super Size: 0x7F0
    // Size: 0x9B0 (unaligned: 0x9B0, alignment: 0x8)
    class RC_UE4SS_SDK_API ARevelioSpellTool : public WSDK::ASpellTool
    {
    public:
        // Properties.
        float FadeTime{}; // 0x7F0
        int32 MaxRevealsPerFrame{}; // 0x7F4
        bool bRevealHiddenOnCastOnly{}; // 0x7F8
        uint8 padding_1[0x3]{}; // 0x7F9
        float StandardRange{}; // 0x7FC
        UCurveFloat* StandardRadiusPercentAtTime{}; // 0x800
        float HogwartsRange{}; // 0x808
        uint8 padding_2[0x4]{}; // 0x80C
        UCurveFloat* HogwartsRadiusPercentAtTime{}; // 0x810
        float OverlandRange{}; // 0x818
        uint8 padding_3[0x4]{}; // 0x81C
        UCurveFloat* OverlandRadiusPercentAtTime{}; // 0x820
        float BroomRange{}; // 0x828
        float BroomFieldGuideHotspotRange{}; // 0x82C
        UCurveFloat* BroomRadiusPercentAtTime{}; // 0x830
        float HiddenObjectRange{}; // 0x838
        float IntroHiddenObjectRange{}; // 0x83C
        float BaseRangeScale{}; // 0x840
        uint8 padding_4[0x4]{}; // 0x844
        TArray<UMultiFX2_Base*> GlobalFX2{}; // 0x848
        TArray<UMultiFX2_Base*> InteractiveFX2{}; // 0x858
        TArray<UMultiFX2_Base*> ImportantFX2{}; // 0x868
        TArray<UMultiFX2_Base*> HiddenFX2{}; // 0x878
        TArray<UMultiFX2_Base*> HiddenFarAwayFX2{}; // 0x888
        TArray<UMultiFX2_Base*> EnemyFX2{}; // 0x898
        TArray<UMultiFX2_Base*> TaggedFX2{}; // 0x8A8
        UMaterialParameterCollection* ShowOccludedMaterialParameterCollection{}; // 0x8B8
        FName ShowOccludedParameter{}; // 0x8C0
        float CurrentRadius{}; // 0x8C8
        float CurrentInnerRadius{}; // 0x8CC
        TArray<URevealComponent*> RevelioComponents{}; // 0x8D0
        TArray<AActor*> IgnoreActorArray{}; // 0x8E0
        TSet<AActor*> IgnoreActorSet{}; // 0x8F0
        TArray<TWeakObjectPtr<AFieldGuideHotSpot>> HotspotArray{}; // 0x940
        TArray<TWeakObjectPtr<AActor>> HiddenFarAwayArray{}; // 0x950
        uint8 padding_5[0x50]{}; // 0x960

        // Functions.
        void RevealHiddenActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevelioSpellTool:RevealHiddenActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetHiddenObjectRange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevelioSpellTool:GetHiddenObjectRange", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFieldGuideHotspotRange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevelioSpellTool:GetFieldGuideHotspotRange", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetCurrentOuterRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevelioSpellTool:GetCurrentOuterRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetCurrentInnerRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevelioSpellTool:GetCurrentInnerRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void BeginRevealFade()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RevelioSpellTool:BeginRevealFade", 0)
            UE_CALL_FUNCTION()
        }
    };


}
