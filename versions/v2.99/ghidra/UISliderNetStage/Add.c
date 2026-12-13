// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__Add (UISliderNetStage_o* __this, UISliderNetStage_UIStageIcon_o* stage, const MethodInfo* method);
// RVA 0x501b18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Add
               (UISliderNetStage *__this,UISliderNetStage_UIStageIcon *stage,void *method)

{
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r10;
  undefined4 in_cr0;
  
  if ((int)&stage->klass + unaff_r10 + unaff_r4 == 0) {
    uRam00000000 = unaff_r6;
  }
  else {
    coprocessor_load(0,in_cr0,unaff_r4);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
