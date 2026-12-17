#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/NavRelevantComponent.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UNavArea;

    // Super Size: 0x100
    // Size: 0x160 (unaligned: 0x160, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UNavModifierComponent : public WSDK::UNavRelevantComponent
    {
    public:
        // Properties.
        TSubclassOf<UNavArea> AreaClass{}; // 0x100
        FVector FailsafeExtent{}; // 0x108
        uint8 bIncludeAgentHeight : 1{}; // 0x114 (0x1)
        uint8 padding_1[0x4B]{}; // 0x115

        // Functions.
        void SetAreaClass(TSubclassOf<UNavArea> NewAreaClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.NavModifierComponent:SetAreaClass", 8)
            UE_COPY_PROPERTY_CUSTOM(NewAreaClass, TSubclassOf<UNavArea>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
