#ifndef UE4SS_SDK_BP_Door_Template_HPP
#define UE4SS_SDK_BP_Door_Template_HPP

class ABP_Door_Template_C : public APadlockDoor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    TEnumAsByte<EEnvironment::Type> environment;                                      // 0x0540 (size: 0x1)
    FRandomStream Random Seed;                                                        // 0x0544 (size: 0x8)

    void UserConstructionScript();
    void ExecuteUbergraph_BP_Door_Template(int32 EntryPoint);
}; // Size: 0x54C

#endif
