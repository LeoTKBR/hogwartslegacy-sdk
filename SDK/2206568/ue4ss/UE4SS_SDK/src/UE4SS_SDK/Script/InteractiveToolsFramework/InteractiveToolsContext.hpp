#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolManager.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UInputRouter;
    class UInteractiveGizmoManager;
    class UInteractiveToolManager;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UInteractiveToolsContext : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x28
        UInputRouter* InputRouter{}; // 0x58
        UInteractiveToolManager* ToolManager{}; // 0x60
        UInteractiveGizmoManager* GizmoManager{}; // 0x68
        TSoftClassPtr<UInteractiveToolManager> ToolManagerClass{}; // 0x70

        // Functions.
    };


}
