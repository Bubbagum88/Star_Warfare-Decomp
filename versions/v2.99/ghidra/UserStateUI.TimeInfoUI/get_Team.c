// UserStateUI.TimeInfoUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserStateUI_TimeInfoUI__get_Team (UserStateUI_TimeInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1df8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.TimeInfoUI::get_Team(UserStateUI_TimeInfoUI *__this,void *method)

{
  int in_r2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 uStack00000050;
  undefined1 auStack_18 [16];
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  *(short *)(((int)__this >> 0x20) + in_r2) = (short)((int)__this >> 0x1f);
  coprocessor_movefromRt(5,1,7,in_cr9,in_cr14);
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  uRam00000000 = (char)in_r2;
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,auStack_18);
  coprocessor_store(0,in_cr13,&uStack00000050);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
