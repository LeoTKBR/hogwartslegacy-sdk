#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellTool.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInterface;
    class UMultiFX2_Base;
    class UObject;

    // Super Size: 0x7F0
    // Size: 0x858 (unaligned: 0x858, alignment: 0x8)
    class RC_UE4SS_SDK_API ADisillusionmentSpellTool : public WSDK::ASpellTool
    {
    public:
        // Properties.
        UMaterialInterface* DisillusionmentMat{}; // 0x7F0
        TArray<UMultiFX2_Base*> DisillusionmentFX2{}; // 0x7F8
        TArray<UMultiFX2_Base*> FailedFX2{}; // 0x808
        TArray<UMultiFX2_Base*> EndMuzzleFX2{}; // 0x818
        bool bSlowWalk{}; // 0x828
        uint8 padding_1[0x7]{}; // 0x829
        TArray<FString> TalentStrings{}; // 0x830
        int32 Level{}; // 0x840
        uint8 padding_2[0x14]{}; // 0x844

        // Functions.
        void OnDisillusionmentStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentSpellTool:OnDisillusionmentStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnDisillusionmentEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentSpellTool:OnDisillusionmentEnd", 0)
            UE_CALL_FUNCTION()
        }
        bool DeactivateDisillusionment(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentSpellTool:DeactivateDisillusionment", 17)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void CasterHealthZero(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentSpellTool:CasterHealthZero", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ActivateDisillusionment(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentSpellTool:ActivateDisillusionment", 17)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
