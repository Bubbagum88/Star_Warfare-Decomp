// AssistMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantis___ctor (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x3f1a7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::_ctor(AssistMantis *__this,void *method)

{
  int iVar1;
  int extraout_r2;
  undefined4 extraout_r12;
  undefined1 auStack_10 [8];
  
  iVar1 = func_0x001b55e0(__this);
  *(int *)(extraout_r2 * 0x40000) = extraout_r2 << 0x11;
  func_0x005347e8(0,iVar1 + 0x401fa5 >> 4,extraout_r2 + -8,0x96400000,0x96400000,extraout_r12,
                  auStack_10,0x402d42);
  func_0x0052a810(0,0x20);
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
