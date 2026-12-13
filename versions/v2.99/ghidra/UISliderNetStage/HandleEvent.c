// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__HandleEvent (UISliderNetStage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x503254

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::HandleEvent
               (UISliderNetStage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  uint unaff_r4;
  undefined4 unaff_r9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 auStack_7ffffffe [2147483630];
  
  coprocessor_moveto(7,0,0,__this,in_cr0,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr14,in_cr0);
  coprocessor_function(0,0,2,in_cr4,in_cr0,in_cr0);
  uVar1 = coprocessor_movefromRt(10,0,0,in_cr12,in_cr6);
  coprocessor_load(0,in_cr1,unaff_r9);
  *(undefined2 *)((unaff_r4 & 0x1a000006) + 0x1a000006) = 0;
  coprocessor_function(10,0xb,1,in_cr0,in_cr13,in_cr4);
  coprocessor_store(0,in_cr5,(int)register0x00000054 + 0x340);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
  *(undefined4 *)(((((int)register0x00000054 + 0x204 >> 1) + 0x1a000000U >> 1) + 0x1a000000) * 2) =
       uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
