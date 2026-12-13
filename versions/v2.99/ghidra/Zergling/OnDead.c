// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling__OnDead (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb33750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00b43c8e) */
/* WARNING: Removing unreachable block (ram,0x00b44908) */
/* WARNING: Removing unreachable block (ram,0x00b43a1a) */
/* WARNING: Removing unreachable block (ram,0x00b44294) */
/* WARNING: Removing unreachable block (ram,0x00b44296) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::OnDead(Zergling *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack00000040;
  
  uStack00000040 = *(undefined4 *)((int)method + 0x14);
  iVar7 = (int)method + 0x20;
  iVar4 = iVar7 + (uint)((iVar7 * 0x80 & 0x80000000U) != 0) * -0x80000000;
  piVar3 = (int *)(*(int *)((int)method + 0x1c) * 0x200);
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
