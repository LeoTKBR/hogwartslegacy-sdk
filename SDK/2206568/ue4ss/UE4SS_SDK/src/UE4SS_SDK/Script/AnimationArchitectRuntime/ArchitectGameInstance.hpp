#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameInstance.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UArchitectGameInstance;
    class UInteractionArchitectAsset;
    class UObjectArchitectMonolithicAsset;
    class UPreLoadArchitectMonolithicAsset;

    // Super Size: 0x1A8
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API UArchitectGameInstance : public WSDK::UGameInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x1A8
        TArray<UInteractionArchitectAsset*> HardInteractionArchitectAssets{}; // 0x1C8
        UObjectArchitectMonolithicAsset* MonolithicObjectArchitectAsset{}; // 0x1D8
        UPreLoadArchitectMonolithicAsset* PreloadMonolithicArchitectAsset{}; // 0x1E0
        uint8 padding_2[0x48]{}; // 0x1E8

        // Functions.
        static UArchitectGameInstance* GetArchitectGameInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AnimationArchitectRuntime.ArchitectGameInstance:GetArchitectGameInstance", 8)
            UE_SET_STATIC_SELF("/Script/AnimationArchitectRuntime.Default__ArchitectGameInstance")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UArchitectGameInstance*, 0x0)
        }
    };


}
