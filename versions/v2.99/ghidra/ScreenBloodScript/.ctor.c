// ScreenBloodScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ScreenBloodScript___ctor (ScreenBloodScript_o* __this, const MethodInfo* method);
// RVA 0x1cb640

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScreenBloodScript::_ctor(ScreenBloodScript *__this,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 unaff_s30;
  undefined1 auStack_a0 [152];
  
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr12);
  coprocessor_store(0,in_cr13,auStack_a0);
  uRame3a0363e = unaff_s30;
  *(short *)(*(ushort *)(uRamf1d01b0f + 0x9c) + 0x2e) = *(short *)(unaff_r5 + 0x2c) << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
