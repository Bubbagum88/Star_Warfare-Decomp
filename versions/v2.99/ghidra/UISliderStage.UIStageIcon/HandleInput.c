// UISliderStage.UIStageIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderStage_UIStageIcon__HandleInput (UISliderStage_UIStageIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x50a154

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStage.UIStageIcon::HandleInput
               (UISliderStage_UIStageIcon *__this,UITouchInner touch,void *method)

{
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined8 in_d1;
  
  coprocessor_store(0,in_cr0,unaff_r8 + 0x1f0);
  coprocessor_load(0,in_cr0,unaff_r10 + 0x360);
  VectorShiftRight(in_d1,0x3c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
