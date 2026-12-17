#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationStructureBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;
    class USceneComponent;
    class USplineComponent;

    // Super Size: 0x2A8
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SelfArrangingBookshelf_Parent_C : public WSDK::ATransfigurationStructureBase
    {
    public:
        // Properties.
        USceneComponent* DefaultSceneRoot{}; // 0x2A8

        // Functions.
        void SetUpSplineEffects(UObject* ChildActor, TArray<USplineComponent*>& SplineArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_SelfArrangingBookshelf_Parent.BP_SelfArrangingBookshelf_Parent_C:SetUpSplineEffects", 24)
            UE_COPY_PROPERTY_CUSTOM(ChildActor, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SplineArray, TArray<USplineComponent*>, 0x8)
        }
        void SetUpBookChildActor(UObject* ChildActor, TArray<USplineComponent*>& SplineArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Sanctuary/Blueprints/Structures/BP_SelfArrangingBookshelf_Parent.BP_SelfArrangingBookshelf_Parent_C:SetUpBookChildActor", 24)
            UE_COPY_PROPERTY_CUSTOM(ChildActor, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SplineArray, TArray<USplineComponent*>, 0x8)
        }
    };


}
