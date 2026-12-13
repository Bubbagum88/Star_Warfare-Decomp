// UploadMithril - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UploadMithril__GetBytes (UploadMithril_o* __this, const MethodInfo* method);
// RVA 0x2b65d8

/* WARNING: Possible PIC construction at 0x00bb322c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00bb3230) */
/* WARNING: Removing unreachable block (ram,0x00bb3244) */
/* WARNING: Removing unreachable block (ram,0x00bb3248) */
/* WARNING: Removing unreachable block (ram,0x00bb324c) */
/* WARNING: Removing unreachable block (ram,0x00bb3254) */
/* WARNING: Removing unreachable block (ram,0x00bed298) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadMithril::GetBytes(UploadMithril *__this,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 in_r3;
  void *unaff_r4;
  int *piVar9;
  int unaff_r5;
  int iVar10;
  int unaff_r6;
  int *piVar11;
  int iVar12;
  code *pcVar13;
  int *unaff_r8;
  undefined4 unaff_r9;
  uint uVar14;
  int *in_r12;
  undefined4 *puVar15;
  undefined1 *in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined1 uStack00000008;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  code *pcStack_c;
  
  piStack_10 = (int *)in_r3;
  pcStack_c = (code *)in_r12;
  System.Threading.Monitor::Enter((void *)0x0,unaff_r4,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar12 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x80);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar12 = UnityEngine.Mathf::Min((void *)0x0,iVar12,unaff_r6,(void *)0x0);
  pSVar2 = AntiCracking::CryptBufferStr((void *)0x0,iVar12,_DAT_00e7217c,(void *)0x0);
  piVar9 = piStack_10;
  *(System_String **)(unaff_r5 + 0x30) = pSVar2;
  if (unaff_r4 == (void *)0x0) {
    uVar6 = func_0x00bc03e8(&UNK_00ce2d27);
    func_0x00bbf534(uVar6,0);
  }
  piStack_14 = (int *)pcStack_c;
  puVar15 = &uStack_18;
  uStack_18 = piStack_10;
  piStack_10 = (int *)register0x00000054;
  pcStack_c = GetBytes + 6;
  piVar3 = (int *)func_0x00bb32c0();
  pvVar4 = (void *)(piVar3[4] + -1);
  if (0 < (int)pvVar4) {
    piVar3[4] = (int)pvVar4;
    return pvVar4;
  }
  pcVar13 = (code *)(piVar3 + 6);
  DataMemoryBarrier(0xb);
  do {
    iVar12 = *(int *)pcVar13;
    bVar1 = (bool)hasExclusiveAccess(pcVar13);
  } while (!bVar1);
  *(int *)pcVar13 = iVar12;
  DataMemoryBarrier(0xb);
  if (iVar12 != 0) {
    piVar9 = piVar3 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar9 == *piVar9 && piVar3[3] == piVar3[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar9);
        if (bVar1) {
          *piVar9 = 0;
          piVar3[3] = 0;
          DataMemoryBarrier(0xb);
          goto LAB_00bb31a4;
        }
      }
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
    } while( true );
  }
  if (piVar3[8] != 0) {
    piVar9 = piVar3 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar9 == *piVar9 && piVar3[3] == piVar3[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar9);
        if (bVar1) {
          *piVar9 = 0;
          piVar3[3] = 0;
          DataMemoryBarrier(0xb);
          do {
            iVar12 = *(int *)pcVar13;
            bVar1 = (bool)hasExclusiveAccess(pcVar13);
          } while (!bVar1);
          *(int *)pcVar13 = iVar12;
          DataMemoryBarrier(0xb);
          if (iVar12 == 0) {
            return (void *)0x0;
          }
LAB_00bb31a4:
          uVar8 = 1;
          puVar15 = (undefined4 *)&uStack00000008;
          piVar9 = uStack_18;
          piVar5 = piStack_14;
          piVar11 = piStack_10;
          pcVar13 = pcStack_c;
          goto LAB_00bed214;
        }
      }
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
    } while( true );
  }
  piVar5 = (int *)((int)unaff_r4 + 4);
LAB_00bb31cc:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar5 != *piVar5) goto LAB_00bb31c4;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = 0;
  piVar5 = piVar3 + 7;
  DataMemoryBarrier(0xb);
  func_0x00bee7f8(piVar5);
  DataMemoryBarrier(0xb);
  do {
    iVar12 = *(int *)pcVar13;
    bVar1 = (bool)hasExclusiveAccess(pcVar13);
  } while (!bVar1);
  *(int *)pcVar13 = iVar12;
  DataMemoryBarrier(0xb);
  if (iVar12 != 0) {
    piVar11 = piVar3 + 5;
    uVar8 = *(uint *)pcVar13;
    in_stack_00000004 = 0xbb3230;
    unaff_r8 = piVar3;
    in_stack_00000000 = (undefined1 *)register0x00000054;
LAB_00bed214:
    iVar12 = piVar3[5];
    *(undefined4 *)((int)puVar15 + -4) = in_stack_00000004;
    *(undefined1 **)((int)puVar15 + -8) = in_stack_00000000;
    *(undefined4 *)((int)puVar15 + -0xc) = unaff_r9;
    *(int **)((int)puVar15 + -0x10) = unaff_r8;
    *(code **)((int)puVar15 + -0x14) = pcVar13;
    *(int **)((int)puVar15 + -0x18) = piVar11;
    *(int **)((int)puVar15 + -0x1c) = piVar5;
    *(int **)((int)puVar15 + -0x20) = piVar9;
    iVar10 = iVar12 + 4;
    func_0x0011200c(iVar10);
    uVar14 = *(uint *)(iVar12 + 0xc);
    bVar1 = ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar14,uVar8) == 0 &&
            uVar14 + uVar8 <= *(uint *)(iVar12 + 0x14);
    if (bVar1) {
      *(uint *)(iVar12 + 0xc) = uVar14 + uVar8;
      func_0x00112d28(iVar12 + 8);
      func_0x00112dec(iVar10);
    }
    else {
      func_0x00112dec(iVar10);
    }
    return (void *)(uint)bVar1;
  }
  piVar9 = piVar3 + 2;
LAB_00bb3274:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar9 != *piVar9 || piVar3[3] != piVar3[3]) goto LAB_00bb326c;
    bVar1 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar1);
  *piVar9 = -1;
  piVar3[3] = -1;
  iVar12 = iRam00e76a84;
  piVar9 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
  } while (!bVar1);
  bVar1 = true;
  iVar7 = iRam00e76a84 + 1;
  *piVar3 = (int)piRam00e76a80;
  iVar10 = iRam00e76a84;
  piVar5 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    if (iRam00e76a84 != iVar12 || piRam00e76a80 != piVar9) goto LAB_00ba6ac4;
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
    bVar1 = !bVar1;
  } while (bVar1);
  piRam00e76a80 = piVar3;
  iRam00e76a84 = iVar7;
LAB_00ba6ac4:
  ClearExclusiveLocal();
  do {
    if (!bVar1) {
      return piVar3;
    }
    *piVar3 = (int)piVar5;
    iVar12 = iRam00e76a84;
    piVar9 = piRam00e76a80;
    bVar1 = true;
    DataMemoryBarrier(0xb);
    do {
      if (iRam00e76a84 != iVar10 || piRam00e76a80 != piVar5) goto LAB_00ba6afc;
      bVar1 = (bool)hasExclusiveAccess(0xe76a80);
      bVar1 = !bVar1;
    } while (bVar1);
    piRam00e76a80 = piVar3;
    iRam00e76a84 = iVar10 + 1;
LAB_00ba6afc:
    ClearExclusiveLocal();
    piVar5 = piVar9;
    iVar10 = iVar12;
  } while( true );
LAB_00bb31c4:
  ClearExclusiveLocal();
  DataMemoryBarrier(0xb);
  goto LAB_00bb31cc;
LAB_00bb326c:
  ClearExclusiveLocal();
  DataMemoryBarrier(0xb);
  goto LAB_00bb3274;
}
