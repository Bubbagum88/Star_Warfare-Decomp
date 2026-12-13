// UISliderStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStage__Add (UISliderStage_o* __this, UISliderStage_UIStageIcon_o* stage, const MethodInfo* method);
// RVA 0x947f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Add(UISliderStage *__this,UISliderStage_UIStageIcon *stage,void *method)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (stage != (UISliderStage_UIStageIcon *)0x0) {
    UISliderStage.UIStageIcon::SetParentEx(stage,__this,method);
    if (__this->m_StageIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,stage);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStack_18;
  return;
}
