#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LevelScriptActor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class APostProcessVolumeWithBlendDomain;

    // Super Size: 0x250
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AOverland_Global_Sky_C : public WSDK::ALevelScriptActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x250
        APostProcessVolumeWithBlendDomain* LowEndFog{}; // 0x258

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/Overland/Overland_Global_Sky_LevelInstance_1.Overland_Global_Sky_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_Overland_Global_Sky(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/Overland/Overland_Global_Sky_LevelInstance_1.Overland_Global_Sky_C:ExecuteUbergraph_Overland_Global_Sky", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
