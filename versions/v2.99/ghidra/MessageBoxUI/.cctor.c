// MessageBoxUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageBoxUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x29c1e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::_cctor(void *__this,void *method)

{
  undefined4 in_r3;
  uint uVar1;
  undefined4 in_r12;
  int aiStack_10 [4];
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x2ac1ea;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    uVar1 = *(uint *)((int)register0x00000054 + -4);
    if ((uVar1 & 0x40000000) == 0) break;
    *(undefined4 *)(*(int *)((int)register0x00000054 + -8) + 0x68) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(uint *)((int)register0x00000054 + 400) = uVar1 << 2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
