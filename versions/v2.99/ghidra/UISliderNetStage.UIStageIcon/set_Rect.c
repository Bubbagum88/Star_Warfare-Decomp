// UISliderNetStage.UIStageIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage_UIStageIcon__set_Rect (UISliderNetStage_UIStageIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x502a6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::set_Rect
               (UISliderNetStage_UIStageIcon *__this,UnityEngine_Rect value,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int in_r2;
  int iVar3;
  
  uVar2 = _SetAllEnable;
  *(short *)&__this->klass = (short)method;
  iVar3 = in_r2 * 0x10;
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = in_r2 << 2;
  *(undefined4 *)(iVar3 + 8) = uVar2;
  *(undefined4 *)(in_r2 + 0x95) = 0;
  iVar3 = iVar3 + 0x98 >> 2;
  iVar1 = UnsignedSaturate(iVar3,0x15);
  UnsignedDoesSaturate(iVar3,0x15);
  if (iVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
