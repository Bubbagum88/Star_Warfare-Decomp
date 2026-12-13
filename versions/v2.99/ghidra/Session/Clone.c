// Session - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* Session__Clone (Session_o* __this, const MethodInfo* method);
// RVA 0x1cf840

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Session::Clone(Session *__this,void *method)

{
  int extraout_r1;
  int in_r3;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  undefined4 in_s1;
  float in_s2;
  float in_s6;
  float in_s14;
  undefined1 *puStack00000000;
  undefined4 uStack00000004;
  undefined1 uStack00000008;
  
  coprocessor_store(0xc,in_cr8,unaff_r4 + 0x1c0);
  puStack00000000 = &uStack00000008;
  coprocessor_loadlong(0,in_cr0,(in_r3 << 7 & (uint)method) + 0x314);
  uStack00000004 = 0x1df602;
  func_0x004ee670(-2.125 / in_s6,in_s1,in_s2 + in_s0 * in_s14);
  *(int *)(extraout_r1 * 0x800) = extraout_r1 << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
