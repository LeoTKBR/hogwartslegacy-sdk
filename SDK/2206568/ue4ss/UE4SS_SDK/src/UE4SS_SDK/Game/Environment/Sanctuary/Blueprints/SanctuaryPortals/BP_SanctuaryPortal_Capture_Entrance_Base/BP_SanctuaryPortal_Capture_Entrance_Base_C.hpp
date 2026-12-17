#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/SanctuaryPortalCaptureEntrance.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x270
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SanctuaryPortal_Capture_Entrance_Base_C : public WSDK::ASanctuaryPortalCaptureEntrance
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x270
        FHermesBPDelegateHandle RevokeControlEventHandle{}; // 0x278

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/Sanctuary/Blueprints/SanctuaryPortals/BP_SanctuaryPortal_Capture_Entrance_Base.BP_SanctuaryPortal_Capture_Entrance_Base_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void BiomeEntryAboutToRevokeControl(UObject* Caller, FName& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/Sanctuary/Blueprints/SanctuaryPortals/BP_SanctuaryPortal_Capture_Entrance_Base.BP_SanctuaryPortal_Capture_Entrance_Base_C:BiomeEntryAboutToRevokeControl", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(String, FName, 0x8)
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/Sanctuary/Blueprints/SanctuaryPortals/BP_SanctuaryPortal_Capture_Entrance_Base.BP_SanctuaryPortal_Capture_Entrance_Base_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SanctuaryPortal_Capture_Entrance_Base(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Environment/Sanctuary/Blueprints/SanctuaryPortals/BP_SanctuaryPortal_Capture_Entrance_Base.BP_SanctuaryPortal_Capture_Entrance_Base_C:ExecuteUbergraph_BP_SanctuaryPortal_Capture_Entrance_Base", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
