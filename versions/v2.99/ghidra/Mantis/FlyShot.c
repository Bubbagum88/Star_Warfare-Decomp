// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__FlyShot (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28ef78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyShot(Mantis *__this,void *method)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  undefined4 *unaff_r6;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 auStack_18 [8];
  
  puVar5 = (undefined1 *)0xe3a01000;
  uVar6 = *unaff_r6;
  iVar3 = -0x717fc000;
  puVar7 = auStack_18;
  while( true ) {
    bVar8 = SBORROW4(iVar3,0x48);
    coprocessor_loadlong(0,in_cr0,(int)__this * -0x80000000 + 0x2e4);
    *(undefined4 *)(puVar7 + -4) = 0x29ff5a;
    *(undefined1 **)(puVar7 + -8) = puVar7;
    *(undefined4 *)(puVar7 + -0xc) = uVar6;
    *(undefined4 *)(puVar7 + -0x10) = 0x78;
    *(undefined4 *)(puVar7 + -0x14) = in_r3;
    *(int *)(puVar7 + -0x18) = (int)puVar5 << 2;
    *(int *)(puVar7 + 0x48) = (int)unaff_r6 << 0xe;
    puVar5 = puVar7 + 600;
    iVar3 = (int)puVar5 * 4;
    iVar4 = (int)puVar5 * 4;
    uVar2 = coprocessor_movefromRt(0,3,5,in_cr4,in_cr9);
    coprocessor_moveto(0,2,5,uVar2,in_cr12,in_cr9);
    if (iVar4 == 0 || iVar4 < 0 != bVar8) break;
    __this = (Mantis *)((int)puVar5 * 0x400);
    __this->klass = __this;
    puVar7 = puVar7 + -0x18;
  }
  uVar1 = *(ushort *)(iVar4 + 0x4f);
  *(undefined4 *)(puVar7 + -0x1c) = 0x2a0602;
  *(undefined1 **)(puVar7 + -0x20) = puVar7 + -0x18;
  *(undefined4 *)(puVar7 + -0x24) = uVar6;
  *(uint *)(puVar7 + -0x28) = (uint)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
