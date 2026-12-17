#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapHogwarts.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0xC80
    // Size: 0xCA0 (unaligned: 0xC98, alignment: 0x10)
    class RC_UE4SS_SDK_API UUI_BP_HogwartsMapClass_C : public WSDK::UMapHogwarts
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xC80
        FMulticastScriptDelegate MapItemSelected{}; // 0xC88

        // Functions.
        void ShowFastTavelMap(TMap<FString, FVector> Locations)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapClass.UI_BP_HogwartsMapClass_C:ShowFastTavelMap", 80)
            UE_COPY_PROPERTY_CUSTOM(Locations, TMap<FString, FVector>, 0x0)
            UE_CALL_FUNCTION()
        }
        void TestEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapClass.UI_BP_HogwartsMapClass_C:TestEvent", 0)
            UE_CALL_FUNCTION()
        }
        void OnMapItemSelected_Event(FString& ItemString, int32 ItemIndex, bool WasCanceled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapClass.UI_BP_HogwartsMapClass_C:OnMapItemSelected_Event", 21)
            UE_COPY_PROPERTY_CUSTOM(ItemString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(WasCanceled, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HogwartsMapClass(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapClass.UI_BP_HogwartsMapClass_C:ExecuteUbergraph_UI_BP_HogwartsMapClass", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MapItemSelected__DelegateSignature(FString& ItemString, int32 ItemIndex, bool WasCancelled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_HogwartsMapClass.UI_BP_HogwartsMapClass_C:MapItemSelected__DelegateSignature", 21)
            UE_COPY_PROPERTY_CUSTOM(ItemString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(WasCancelled, bool, 0x14)
            UE_CALL_FUNCTION()
        }
    };


}
