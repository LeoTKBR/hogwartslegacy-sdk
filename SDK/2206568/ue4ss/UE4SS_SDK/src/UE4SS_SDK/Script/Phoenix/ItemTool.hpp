#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Toolset/Tool.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ACharacter;
    class UItemToolRecord;
    class UObject;
    class UStaticMeshComponent;

    // Super Size: 0x2E0
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API AItemTool : public WSDK::ATool
    {
    public:
        // Properties.
        UStaticMeshComponent* Mesh{}; // 0x2E0
        UClass* AbleExecutionClass{}; // 0x2E8

        // Functions.
        UItemToolRecord* GetItemToolRecord()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ItemTool:GetItemToolRecord", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UItemToolRecord*, 0x0)
        }
        ACharacter* GetCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ItemTool:GetCharacter", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACharacter*, 0x0)
        }
    };


}
