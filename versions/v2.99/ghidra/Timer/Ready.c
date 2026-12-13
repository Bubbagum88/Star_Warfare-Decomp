// Timer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Timer__Ready (Timer_o* __this, const MethodInfo* method);
// RVA 0x185abc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Timer::Ready(Timer *__this,void *method)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_cr13;
  undefined1 in_register_00000386;
  undefined1 auStack_1b0 [424];
  
  coprocessor_store(0,in_cr13,auStack_1b0);
  *(undefined1 *)&__this->klass = in_register_00000386;
  *unaff_r5 = 0xe79f0000;
  unaff_r5[1] = unaff_r5;
  unaff_r5[2] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
