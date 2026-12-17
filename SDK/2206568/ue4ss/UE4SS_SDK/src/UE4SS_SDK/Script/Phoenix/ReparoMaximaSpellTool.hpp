#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UActorComponent;
    class UMultiFX2_Base;

    // Super Size: 0x870
    // Size: 0x8E0 (unaligned: 0x8E0, alignment: 0x8)
    class RC_UE4SS_SDK_API AReparoMaximaSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> RestoreLocationFX2{}; // 0x870
        float FailSafeTime{}; // 0x880
        uint8 padding_1[0x5C]{}; // 0x884

        // Functions.
        void ARepairComplete(UActorComponent* Comp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ReparoMaximaSpellTool:ARepairComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Comp, UActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
