// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__HideUIWhenWaitingRebirth (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x17091c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::HideUIWhenWaitingRebirth(HUDBattle *__this,void *method)

{
  undefined4 uVar1;
  int in_r2;
  uint unaff_r4;
  
  func_0x0016ad1c(0,method,in_r2 >> ((uint)method & 0xff));
  if ((unaff_r4 & 0x7fff) == 0) {
    uVar1 = func_0x0008af5c();
    *(undefined4 *)uVar1 = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
