// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__FlyAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2907bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyAttack(Mantis *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 in_cr0;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x2a07c2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    unaff_r4 = 0x1a000000;
    *(undefined1 *)(in_r3 + 1) = 0;
    coprocessor_store(0,in_cr0,unaff_r8);
    coprocessor_load(0,in_cr0,0x1a0002e4);
    in_r12 = in_r12 + -0x2e4;
    coprocessor_storelong(0,in_cr0,in_r12);
    coprocessor_load(0,in_cr0,unaff_r8 + -0x2e4);
    *(undefined4 *)((int)method + 0xd0) = 0;
    *(undefined4 *)((int)method + 0xd4) = 0x5c;
    *(undefined4 **)((int)method + 0xd8) = (undefined4 *)((int)method + 0xd0);
    *(int *)((int)method + 0xdc) = in_r3;
    *(int *)((int)method + 0xe0) = unaff_r7;
    unaff_r7 = unaff_r7 + -0x35;
    method = (void *)(unaff_r7 * 4);
  } while( true );
}
