// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddMithril (UserState_o* __this, int32_t _mithrilGot, const MethodInfo* method);
// RVA 0x2bbb74

/* WARNING: Possible PIC construction at 0x00bb322c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00bb3230) */
/* WARNING: Removing unreachable block (ram,0x00bb3244) */
/* WARNING: Removing unreachable block (ram,0x00bb3248) */
/* WARNING: Removing unreachable block (ram,0x00bb324c) */
/* WARNING: Removing unreachable block (ram,0x00bb3254) */
/* WARNING: Removing unreachable block (ram,0x00bed298) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddMithril(UserState *__this,int _mithrilGot,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  void *method_00;
  void *extraout_r1;
  int iVar7;
  void *method_01;
  int *piVar8;
  undefined4 unaff_r4;
  void *obj;
  int *unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  int iVar9;
  uint *puVar10;
  int *unaff_r8;
  undefined4 unaff_r9;
  uint uVar11;
  undefined1 *unaff_r11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 unaff_lr;
  undefined1 auStack_a0 [128];
  
  if (cRam00e72891 == '\0') {
    func_0x00b9583c(0x3006);
    cRam00e72891 = '\x01';
  }
  obj = __this->syncMithrilLock;
  System.Threading.Monitor::Enter((void *)0x0,obj,(void *)0x0);
  method_00 = (void *)(uint)*(byte *)(_DAT_00e6504c + 0xb2);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
     (method_00 = *(void **)(_DAT_00e6504c + 0x60), method_00 == (void *)0x0)) {
    func_0x00ba83b8();
    method_00 = extraout_r1;
  }
  iVar9 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x80);
  iVar2 = GetMithril(__this,method_00);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = UnityEngine.Mathf::Min((void *)0x0,iVar9,iVar2 + _mithrilGot,(void *)0x0);
  SetMithril(__this,iVar2,method_01);
  if (obj == (void *)0x0) {
    uVar6 = func_0x00bc03e8(&UNK_00ce2d27,0,0);
    func_0x00bbf534(uVar6,0);
  }
  puVar13 = auStack_a0 + 0x80;
  puVar12 = auStack_a0 + 0x98;
  piVar3 = (int *)func_0x00bb32c0();
  if (0 < piVar3[4] + -1) {
    piVar3[4] = piVar3[4] + -1;
    return;
  }
  puVar10 = (uint *)(piVar3 + 6);
  DataMemoryBarrier(0xb);
  do {
    uVar4 = *puVar10;
    bVar1 = (bool)hasExclusiveAccess(puVar10);
  } while (!bVar1);
  *puVar10 = uVar4;
  DataMemoryBarrier(0xb);
  if (uVar4 != 0) {
    piVar5 = piVar3 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar5 == *piVar5 && piVar3[3] == piVar3[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        if (bVar1) {
          *piVar5 = 0;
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
    piVar5 = piVar3 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar5 == *piVar5 && piVar3[3] == piVar3[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar5);
        if (bVar1) {
          *piVar5 = 0;
          piVar3[3] = 0;
          DataMemoryBarrier(0xb);
          do {
            uVar4 = *puVar10;
            bVar1 = (bool)hasExclusiveAccess(puVar10);
          } while (!bVar1);
          *puVar10 = uVar4;
          DataMemoryBarrier(0xb);
          if (uVar4 == 0) {
            return;
          }
LAB_00bb31a4:
          uVar4 = 1;
          puVar10 = unaff_r7;
          puVar12 = unaff_r11;
          puVar13 = (undefined1 *)register0x00000054;
          goto LAB_00bed214;
        }
      }
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
    } while( true );
  }
  piVar5 = (int *)((int)obj + 4);
LAB_00bb31cc:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar5 != *piVar5) goto LAB_00bb31c4;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = 0;
  unaff_r5 = piVar3 + 7;
  DataMemoryBarrier(0xb);
  func_0x00bee7f8(unaff_r5);
  DataMemoryBarrier(0xb);
  do {
    uVar4 = *puVar10;
    bVar1 = (bool)hasExclusiveAccess(puVar10);
  } while (!bVar1);
  *puVar10 = uVar4;
  DataMemoryBarrier(0xb);
  if (uVar4 != 0) {
    unaff_r6 = piVar3 + 5;
    uVar4 = *puVar10;
    unaff_lr = 0xbb3230;
    unaff_r8 = piVar3;
LAB_00bed214:
    iVar2 = piVar3[5];
    *(undefined4 *)(puVar13 + -4) = unaff_lr;
    *(undefined1 **)(puVar13 + -8) = puVar12;
    *(undefined4 *)(puVar13 + -0xc) = unaff_r9;
    *(int **)(puVar13 + -0x10) = unaff_r8;
    *(uint **)(puVar13 + -0x14) = puVar10;
    *(int **)(puVar13 + -0x18) = unaff_r6;
    *(int **)(puVar13 + -0x1c) = unaff_r5;
    *(undefined4 *)(puVar13 + -0x20) = unaff_r4;
    iVar9 = iVar2 + 4;
    func_0x0011200c(iVar9);
    uVar11 = *(uint *)(iVar2 + 0xc);
    if (((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar11,uVar4) == 0 &&
        uVar11 + uVar4 <= *(uint *)(iVar2 + 0x14)) {
      *(uint *)(iVar2 + 0xc) = uVar11 + uVar4;
      func_0x00112d28(iVar2 + 8);
      func_0x00112dec(iVar9);
    }
    else {
      func_0x00112dec(iVar9);
    }
    return;
  }
  piVar5 = piVar3 + 2;
LAB_00bb3274:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar5 != *piVar5 || piVar3[3] != piVar3[3]) goto LAB_00bb326c;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = -1;
  piVar3[3] = -1;
  iVar2 = iRam00e76a84;
  piVar5 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
  } while (!bVar1);
  bVar1 = true;
  iVar7 = iRam00e76a84 + 1;
  *piVar3 = (int)piRam00e76a80;
  iVar9 = iRam00e76a84;
  piVar8 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    if (iRam00e76a84 != iVar2 || piRam00e76a80 != piVar5) goto LAB_00ba6ac4;
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
    bVar1 = !bVar1;
  } while (bVar1);
  piRam00e76a80 = piVar3;
  iRam00e76a84 = iVar7;
LAB_00ba6ac4:
  ClearExclusiveLocal();
  do {
    if (!bVar1) {
      return;
    }
    *piVar3 = (int)piVar8;
    iVar2 = iRam00e76a84;
    piVar5 = piRam00e76a80;
    bVar1 = true;
    DataMemoryBarrier(0xb);
    do {
      if (iRam00e76a84 != iVar9 || piRam00e76a80 != piVar8) goto LAB_00ba6afc;
      bVar1 = (bool)hasExclusiveAccess(0xe76a80);
      bVar1 = !bVar1;
    } while (bVar1);
    piRam00e76a80 = piVar3;
    iRam00e76a84 = iVar9 + 1;
LAB_00ba6afc:
    ClearExclusiveLocal();
    piVar8 = piVar5;
    iVar9 = iVar2;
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
