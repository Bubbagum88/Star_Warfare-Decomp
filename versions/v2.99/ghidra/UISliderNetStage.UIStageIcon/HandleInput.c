// UISliderNetStage.UIStageIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderNetStage_UIStageIcon__HandleInput (UISliderNetStage_UIStageIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x5035e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage.UIStageIcon::HandleInput
               (UISliderNetStage_UIStageIcon *__this,UITouchInner touch,void *method)

{
  undefined4 *puVar1;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  
  puVar1 = (undefined4 *)((touch.fingerId & 0xfffffffU) >> 4);
  *puVar1 = unaff_r5;
  *(undefined4 *)touch.fingerId = unaff_r5;
  *(undefined4 *)(touch.fingerId + 4) = unaff_r7;
  *(char *)puVar1 = (char)unaff_r5;
  if (puVar1 == (undefined4 *)0x0) {
    uRam00000000 = unaff_r6;
  }
  else {
    coprocessor_load(0,in_cr0,__this);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
