// PlasmaHitInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlasmaHitInfo___ctor (PlasmaHitInfo_o* __this, const MethodInfo* method);
// RVA 0x2f6ea0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00307fa2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaHitInfo::_ctor(PlasmaHitInfo *__this,void *method)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_pc;
  
  iVar1 = unaff_r6 * 4;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = unaff_r6 << 2;
  *(int *)(iVar1 + 8) = unaff_r6;
  *(undefined4 *)(iVar1 + 0xc) = unaff_r7;
  iVar1 = unaff_pc + (unaff_r4 >> 2);
  if (iVar1 < 0 == SCARRY4(unaff_pc,unaff_r4 >> 2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(iVar1 * 2) = iVar1;
  *(int *)(unaff_r5 + iVar1) = unaff_r4;
                    /* WARNING: Read-only address (ram,0x00308768) is written */
  _UNK_00308768 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



