// UploadMithril - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UploadMithril___ctor (UploadMithril_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x2b65b8

/* WARNING: Possible PIC construction at 0x00bb322c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00bb3230) */
/* WARNING: Removing unreachable block (ram,0x00bb3244) */
/* WARNING: Removing unreachable block (ram,0x00bb3248) */
/* WARNING: Removing unreachable block (ram,0x00bb324c) */
/* WARNING: Removing unreachable block (ram,0x00bb3254) */
/* WARNING: Removing unreachable block (ram,0x00bed298) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadMithril::_ctor(UploadMithril *__this,UserState *userState,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 in_r3;
  void *obj;
  int *piVar8;
  int unaff_r5;
  int iVar9;
  int unaff_r6;
  int *piVar10;
  int iVar11;
  code *pcVar12;
  int *unaff_r8;
  undefined4 unaff_r9;
  uint uVar13;
  int *in_r12;
  undefined4 *puVar14;
  undefined1 *in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined1 uStack00000008;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  code *pcStack_c;
  
  piStack_10 = (int *)in_r3;
  pcStack_c = (code *)in_r12;
  func_0x00b9583c(0x3030);
  uRam00e72890 = 1;
  obj = *(void **)(unaff_r5 + 0xb4);
  System.Threading.Monitor::Enter((void *)0x0,obj,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar11 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x80);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar11 = UnityEngine.Mathf::Min((void *)0x0,iVar11,unaff_r6,(void *)0x0);
  pSVar2 = AntiCracking::CryptBufferStr((void *)0x0,iVar11,_DAT_00e7217c,(void *)0x0);
  piVar8 = piStack_10;
  *(System_String **)(unaff_r5 + 0x30) = pSVar2;
  if (obj == (void *)0x0) {
    uVar5 = func_0x00bc03e8(&UNK_00ce2d27,0,0);
    func_0x00bbf534(uVar5,0);
  }
  piStack_14 = (int *)pcStack_c;
  puVar14 = &uStack_18;
  uStack_18 = piStack_10;
  piStack_10 = (int *)register0x00000054;
  pcStack_c = _ctor + 6;
  piVar3 = (int *)func_0x00bb32c0();
  if (0 < piVar3[4] + -1) {
    piVar3[4] = piVar3[4] + -1;
    return;
  }
  pcVar12 = (code *)(piVar3 + 6);
  DataMemoryBarrier(0xb);
  do {
    iVar11 = *(int *)pcVar12;
    bVar1 = (bool)hasExclusiveAccess(pcVar12);
  } while (!bVar1);
  *(int *)pcVar12 = iVar11;
  DataMemoryBarrier(0xb);
  if (iVar11 != 0) {
    piVar8 = piVar3 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar8 == *piVar8 && piVar3[3] == piVar3[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar8);
        if (bVar1) {
          *piVar8 = 0;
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
    piVar8 = piVar3 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar8 == *piVar8 && piVar3[3] == piVar3[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar8);
        if (bVar1) {
          *piVar8 = 0;
          piVar3[3] = 0;
          DataMemoryBarrier(0xb);
          do {
            iVar11 = *(int *)pcVar12;
            bVar1 = (bool)hasExclusiveAccess(pcVar12);
          } while (!bVar1);
          *(int *)pcVar12 = iVar11;
          DataMemoryBarrier(0xb);
          if (iVar11 == 0) {
            return;
          }
LAB_00bb31a4:
          uVar7 = 1;
          puVar14 = (undefined4 *)&uStack00000008;
          piVar8 = uStack_18;
          piVar4 = piStack_14;
          piVar10 = piStack_10;
          pcVar12 = pcStack_c;
          goto LAB_00bed214;
        }
      }
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
    } while( true );
  }
  piVar4 = (int *)((int)obj + 4);
LAB_00bb31cc:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar4 != *piVar4) goto LAB_00bb31c4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = 0;
  piVar4 = piVar3 + 7;
  DataMemoryBarrier(0xb);
  func_0x00bee7f8(piVar4);
  DataMemoryBarrier(0xb);
  do {
    iVar11 = *(int *)pcVar12;
    bVar1 = (bool)hasExclusiveAccess(pcVar12);
  } while (!bVar1);
  *(int *)pcVar12 = iVar11;
  DataMemoryBarrier(0xb);
  if (iVar11 != 0) {
    piVar10 = piVar3 + 5;
    uVar7 = *(uint *)pcVar12;
    in_stack_00000004 = 0xbb3230;
    unaff_r8 = piVar3;
    in_stack_00000000 = (undefined1 *)register0x00000054;
LAB_00bed214:
    iVar11 = piVar3[5];
    *(undefined4 *)((int)puVar14 + -4) = in_stack_00000004;
    *(undefined1 **)((int)puVar14 + -8) = in_stack_00000000;
    *(undefined4 *)((int)puVar14 + -0xc) = unaff_r9;
    *(int **)((int)puVar14 + -0x10) = unaff_r8;
    *(code **)((int)puVar14 + -0x14) = pcVar12;
    *(int **)((int)puVar14 + -0x18) = piVar10;
    *(int **)((int)puVar14 + -0x1c) = piVar4;
    *(int **)((int)puVar14 + -0x20) = piVar8;
    iVar9 = iVar11 + 4;
    func_0x0011200c(iVar9);
    uVar13 = *(uint *)(iVar11 + 0xc);
    if (((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar13,uVar7) == 0 &&
        uVar13 + uVar7 <= *(uint *)(iVar11 + 0x14)) {
      *(uint *)(iVar11 + 0xc) = uVar13 + uVar7;
      func_0x00112d28(iVar11 + 8);
      func_0x00112dec(iVar9);
    }
    else {
      func_0x00112dec(iVar9);
    }
    return;
  }
  piVar8 = piVar3 + 2;
LAB_00bb3274:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar8 != *piVar8 || piVar3[3] != piVar3[3]) goto LAB_00bb326c;
    bVar1 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar1);
  *piVar8 = -1;
  piVar3[3] = -1;
  iVar11 = iRam00e76a84;
  piVar8 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
  } while (!bVar1);
  bVar1 = true;
  iVar6 = iRam00e76a84 + 1;
  *piVar3 = (int)piRam00e76a80;
  iVar9 = iRam00e76a84;
  piVar4 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    if (iRam00e76a84 != iVar11 || piRam00e76a80 != piVar8) goto LAB_00ba6ac4;
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
    bVar1 = !bVar1;
  } while (bVar1);
  piRam00e76a80 = piVar3;
  iRam00e76a84 = iVar6;
LAB_00ba6ac4:
  ClearExclusiveLocal();
  do {
    if (!bVar1) {
      return;
    }
    *piVar3 = (int)piVar4;
    iVar11 = iRam00e76a84;
    piVar8 = piRam00e76a80;
    bVar1 = true;
    DataMemoryBarrier(0xb);
    do {
      if (iRam00e76a84 != iVar9 || piRam00e76a80 != piVar4) goto LAB_00ba6afc;
      bVar1 = (bool)hasExclusiveAccess(0xe76a80);
      bVar1 = !bVar1;
    } while (bVar1);
    piRam00e76a80 = piVar3;
    iRam00e76a84 = iVar9 + 1;
LAB_00ba6afc:
    ClearExclusiveLocal();
    piVar4 = piVar8;
    iVar9 = iVar11;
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
