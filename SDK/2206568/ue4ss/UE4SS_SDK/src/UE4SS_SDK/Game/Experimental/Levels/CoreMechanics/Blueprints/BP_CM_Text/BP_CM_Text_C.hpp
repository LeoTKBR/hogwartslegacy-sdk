#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class USceneComponent;
    class UTextRenderComponent;

    // Super Size: 0x248
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_CM_Text_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UTextRenderComponent* TextRender{}; // 0x250
        USceneComponent* Scene{}; // 0x258
        FText Text{}; // 0x260

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Experimental/Levels/CoreMechanics/Blueprints/BP_CM_Text.BP_CM_Text_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Experimental/Levels/CoreMechanics/Blueprints/BP_CM_Text.BP_CM_Text_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void StartText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Experimental/Levels/CoreMechanics/Blueprints/BP_CM_Text.BP_CM_Text_C:StartText", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_CM_Text(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Experimental/Levels/CoreMechanics/Blueprints/BP_CM_Text.BP_CM_Text_C:ExecuteUbergraph_BP_CM_Text", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
