// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderNetStage__Sort (UISliderNetStage_o* __this, UISliderNetStage_UIStageIcon_o* icon, const MethodInfo* method);
// RVA 0x502af8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00512be2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::Sort
               (UISliderNetStage *__this,UISliderNetStage_UIStageIcon *icon,void *method)

{
  undefined4 unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  if (icon == (UISliderNetStage_UIStageIcon *)0x0) {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
    uRam00000004 = 0xe59f00ac;
    uRam00000000 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
