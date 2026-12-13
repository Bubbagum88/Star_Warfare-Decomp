// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp__DestoryNetWorkIAP (GameApp_o* __this, const MethodInfo* method);
// RVA 0x150d88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::DestoryNetWorkIAP(GameApp *__this,void *method)

{
  uint uVar1;
  int in_r2;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined **)((int)method + 0x72c828) = &UNK_0072c828;
  }
  *(undefined4 *)(&UNK_0072c828 + in_r2) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
