// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__FlyLaserStart (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28ff54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyLaserStart(Mantis *__this,void *method)

{
  undefined1 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  int in_r2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  int iVar4;
  int unaff_r6;
  undefined4 in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x29ff5a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(int *)((int)register0x00000054 + -0x18) = in_r2;
    *(Mantis **)((int)register0x00000054 + 0x48) = __this;
    puVar1 = (undefined1 *)((int)register0x00000054 + 600);
    iVar4 = (int)puVar1 * 4;
    uVar3 = coprocessor_movefromRt(0,3,5,in_cr4,in_cr9);
    coprocessor_moveto(0,2,5,uVar3,in_cr12,in_cr9);
    if (iVar4 == 0 || iVar4 < 0 != (bool)in_OV) break;
    *(int *)((int)puVar1 * 0x400) = (int)puVar1 * 0x400;
    in_OV = SBORROW4((int)puVar1 * 4,0x48);
    coprocessor_loadlong(0,in_cr0,0x2e4);
    __this = (Mantis *)(unaff_r6 << 0xe);
    unaff_r4 = 0x78;
    in_r2 = (int)puVar1 * 4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  }
  uVar2 = *(ushort *)(iVar4 + 0x4f);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x2a0602;
  *(undefined1 **)((int)register0x00000054 + -0x20) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0x24) = in_r12;
  *(uint *)((int)register0x00000054 + -0x28) = (uint)uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
