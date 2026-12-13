// SoloMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SoloMenuScript__HandleEvent (SoloMenuScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1df798

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001ef2f2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::HandleEvent
               (SoloMenuScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0,0,0,in_cr0,in_cr12);
  coprocessor_function(10,8,2,in_cr0,in_cr3,in_cr1);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
