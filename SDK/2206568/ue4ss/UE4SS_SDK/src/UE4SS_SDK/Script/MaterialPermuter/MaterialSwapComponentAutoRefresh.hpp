#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapPriority.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapComponent.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfo.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapParameters.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialSwapComponentAutoRefresh;
    class UMaterialSwapInfoObjectBase;

    // Super Size: 0xE8
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialSwapComponentAutoRefresh : public WSDK::UMaterialSwapComponent
    {
    public:
        // Properties.
        FMaterialSwapParameters Parameters{}; // 0xE8
        UMaterialSwapInfoObjectBase* SavedSwapInfo{}; // 0x138

        // Functions.
        static void HasAutoRefreshMaterialSwap(AActor* Actor, bool& bHasMaterialSwap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponentAutoRefresh:HasAutoRefreshMaterialSwap", 9)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapComponentAutoRefresh")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasMaterialSwap, bool, 0x8)
        }
        static void GetAutoRefreshMaterialSwap(AActor* Actor, UMaterialSwapComponentAutoRefresh*& MaterialSwapAutoRefreshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponentAutoRefresh:GetAutoRefreshMaterialSwap", 16)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapComponentAutoRefresh")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialSwapAutoRefreshComponent, UMaterialSwapComponentAutoRefresh*, 0x8)
        }
        static bool CreateSwapAutoRefresh(AActor* Actor, UMaterialSwapComponentAutoRefresh*& MaterialSwapComponent, EMaterialSwapPriority Priority, FName Group, FName SubType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponentAutoRefresh:CreateSwapAutoRefresh", 37)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapComponentAutoRefresh")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EMaterialSwapPriority, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Group, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(SubType, FName, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialSwapComponent, UMaterialSwapComponentAutoRefresh*, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static bool CreateSwapAdvancedAutoRefresh(AActor* Actor, UMaterialSwapComponentAutoRefresh*& MaterialSwapComponent, FMaterialSwapInfo& SwapInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MaterialPermuter.MaterialSwapComponentAutoRefresh:CreateSwapAdvancedAutoRefresh", 401)
            UE_SET_STATIC_SELF("/Script/MaterialPermuter.Default__MaterialSwapComponentAutoRefresh")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialSwapComponent, UMaterialSwapComponentAutoRefresh*, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SwapInfo, FMaterialSwapInfo, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x190)
        }
    };


}
