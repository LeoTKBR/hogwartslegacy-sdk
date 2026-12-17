#ifndef UE4SS_SDK_BP_HW_ClocktowerPortcullis_HPP
#define UE4SS_SDK_BP_HW_ClocktowerPortcullis_HPP

class ABP_HW_ClocktowerPortcullis_C : public ABP_Portcullis_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0390 (size: 0x8)
    class UStaticMeshComponent* PortculisFrameRight;                                  // 0x0398 (size: 0x8)

    void LockChanged(const class UObject* Caller, const FLockManagerLock& Lock);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HW_ClocktowerPortcullis(int32 EntryPoint);
}; // Size: 0x3A0

#endif
