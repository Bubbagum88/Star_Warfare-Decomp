// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling__RandomRunAnimation (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb336bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00b43c8e) */
/* WARNING: Removing unreachable block (ram,0x00b44908) */
/* WARNING: Removing unreachable block (ram,0x00b43a1a) */
/* WARNING: Removing unreachable block (ram,0x00b44294) */
/* WARNING: Removing unreachable block (ram,0x00b44296) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::RandomRunAnimation(Zergling *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_r5;
  int iVar4;
  undefined4 uVar5;
  int unaff_r7;
  undefined4 uVar6;
  int in_r12;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 uStack00000000;
  undefined1 *puStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  undefined4 uStack00000050;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr10);
  puStack00000008 = &uStack00000010;
  uStack00000000 = *(undefined4 *)(*(ushort *)(unaff_r5 + unaff_r7) + 4);
  uStack0000000c = 0xb43756;
  uStack00000050 = *(undefined4 *)(in_r12 + 0x14);
  iVar7 = in_r12 + 0x20;
  iVar4 = iVar7 + (uint)((iVar7 * 0x80 & 0x80000000U) != 0) * -0x80000000;
  piVar3 = (int *)(*(int *)(in_r12 + 0x1c) * 0x200);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar3 = (int)(piVar3 + -0x2f);
  piVar3[1] = (int)(piVar3 + -0x2f);
  puVar2 = (undefined4 *)(uint)*(byte *)(iVar4 + 4);
  if (iVar4 == 0 || iVar4 < 0 != SBORROW4(iVar4,6)) {
    uVar5 = *(undefined4 *)(iVar4 + 0x14);
    uVar6 = *(undefined4 *)(iVar4 + 0x18);
    *puVar2 = *(undefined4 *)(iVar4 + 0x10);
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = iVar4 + -6;
    puVar2[4] = uVar5;
    puVar2[5] = uVar5;
    software_interrupt(0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x30,0xb44794);
    (*pcVar1)();
  }
  *(int *)((int)puVar2 + iVar7) = iVar7 * 0x100;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
