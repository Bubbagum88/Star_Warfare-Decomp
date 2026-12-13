// ScreenBloodScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ScreenBloodScript__Start (ScreenBloodScript_o* __this, const MethodInfo* method);
// RVA 0x1cb6b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenBloodScript::Start(ScreenBloodScript *__this,void *method)

{
  short unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 unaff_s30;
  undefined1 auStack_90 [136];
  
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr12);
  coprocessor_store(0,in_cr13,auStack_90);
  uRame3a0363e = unaff_s30;
  *(short *)(*(ushort *)(uRamf1d01b0f + 0x9c) + 0x2e) = unaff_r6 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
