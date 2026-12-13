// UserStateUI.RemotePlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UserStateUI_RemotePlayerUI__get_PercentOfHp (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2c1c2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI.RemotePlayerUI::get_PercentOfHp(UserStateUI_RemotePlayerUI *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_10);
  coprocessor_movefromRt(10,1,0,in_cr2,in_cr0);
  coprocessor_movefromRt(0,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
