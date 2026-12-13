// UserStateUI.RemotePlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI_RemotePlayerUI__set_RemotePlayer (UserStateUI_RemotePlayerUI_o* __this, RemotePlayer_o* value, const MethodInfo* method);
// RVA 0x2c1654

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.RemotePlayerUI::set_RemotePlayer
               (UserStateUI_RemotePlayerUI *__this,RemotePlayer *value,void *method)

{
  int unaff_r7;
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
  
  bRam00000000 = *(byte *)(unaff_r7 * 4 + 0xe);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  *(undefined2 *)(uint)bRam00000000 = 0;
  coprocessor_movefromRt(5,1,7,in_cr9,in_cr14);
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,auStack_18);
  coprocessor_store(0,in_cr13,&uStack00000050);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
