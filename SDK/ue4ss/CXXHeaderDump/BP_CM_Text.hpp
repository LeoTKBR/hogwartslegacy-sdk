#ifndef UE4SS_SDK_BP_CM_Text_HPP
#define UE4SS_SDK_BP_CM_Text_HPP

class ABP_CM_Text_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UTextRenderComponent* TextRender;                                           // 0x0250 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0258 (size: 0x8)
    FText Text;                                                                       // 0x0260 (size: 0x18)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void StartText();
    void ExecuteUbergraph_BP_CM_Text(int32 EntryPoint);
}; // Size: 0x278

#endif
