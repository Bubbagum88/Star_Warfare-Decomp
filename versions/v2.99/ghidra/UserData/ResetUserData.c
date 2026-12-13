// UserData - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserData__ResetUserData (UserData_o* __this, const MethodInfo* method);
// RVA 0x2b69c8

/* WARNING: Possible PIC construction at 0x00bb322c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00bb3230) */
/* WARNING: Removing unreachable block (ram,0x00bb3244) */
/* WARNING: Removing unreachable block (ram,0x00bb3248) */
/* WARNING: Removing unreachable block (ram,0x00bb324c) */
/* WARNING: Removing unreachable block (ram,0x00bb3254) */
/* WARNING: Removing unreachable block (ram,0x00bed298) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserData::ResetUserData(UserData *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  GameApp *__this_00;
  UserState *pUVar3;
  System_String *pSVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 unaff_r4;
  int iVar10;
  void *obj;
  int *piVar11;
  int *unaff_r5;
  PlayerLoginGameServerResponse *__this_01;
  int *unaff_r6;
  int *piVar12;
  uint *unaff_r7;
  int iVar13;
  uint *puVar14;
  int *unaff_r8;
  undefined4 unaff_r9;
  uint uVar15;
  int unaff_r11;
  undefined4 *puVar16;
  undefined4 unaff_lr;
  undefined4 uStack_20;
  int *piStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  
  puVar2 = (undefined *)(uint)bRam00e72869;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x3003);
    puVar2 = &UNK_00babe61;
    method = (void *)0x1;
    bRam00e72869 = 1;
  }
  __this_01 = __this->playerLogin;
  if (__this_01 == (PlayerLoginGameServerResponse *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  PlayerLoginGameServerResponse::ResetUserStateFromNet(__this_01,(void *)0x0);
  if (__this->battleStatesResponse != (GetBattleStateResponse *)0x0) {
    GetBattleStateResponse::ResetBattleStateFromNet(__this->battleStatesResponse,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(__this_00,(void *)0x0);
  iVar10 = __this->mithril;
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  piStack_18 = (int *)unaff_r4;
  uStack_14 = (uint *)unaff_r5;
  if (cRam00e72890 == '\0') {
    func_0x00b9583c(0x3030);
    cRam00e72890 = '\x01';
  }
  obj = pUVar3->syncMithrilLock;
  System.Threading.Monitor::Enter((void *)0x0,obj,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar13 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x80);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar10 = UnityEngine.Mathf::Min((void *)0x0,iVar13,iVar10,(void *)0x0);
  pSVar4 = AntiCracking::CryptBufferStr((void *)0x0,iVar10,_DAT_00e7217c,(void *)0x0);
  piVar11 = piStack_18;
  pUVar3->mithril = pSVar4;
  if (obj == (void *)0x0) {
    uVar8 = func_0x00bc03e8(&UNK_00ce2d27,0,0);
    func_0x00bbf534(uVar8,0);
  }
  piStack_1c = (int *)uStack_14;
  puVar16 = &uStack_20;
  iVar10 = (int)register0x00000054 + -8;
  uStack_20 = piStack_18;
  piStack_18 = unaff_r6;
  uStack_14 = unaff_r7;
  piVar5 = (int *)func_0x00bb32c0();
  if (0 < piVar5[4] + -1) {
    piVar5[4] = piVar5[4] + -1;
    return;
  }
  puVar14 = (uint *)(piVar5 + 6);
  DataMemoryBarrier(0xb);
  do {
    uVar6 = *puVar14;
    bVar1 = (bool)hasExclusiveAccess(puVar14);
  } while (!bVar1);
  *puVar14 = uVar6;
  DataMemoryBarrier(0xb);
  if (uVar6 != 0) {
    piVar11 = piVar5 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar11 == *piVar11 && piVar5[3] == piVar5[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar11);
        if (bVar1) {
          *piVar11 = 0;
          piVar5[3] = 0;
          DataMemoryBarrier(0xb);
          goto LAB_00bb31a4;
        }
      }
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
    } while( true );
  }
  if (piVar5[8] != 0) {
    piVar11 = piVar5 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar11 == *piVar11 && piVar5[3] == piVar5[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar11);
        if (bVar1) {
          *piVar11 = 0;
          piVar5[3] = 0;
          DataMemoryBarrier(0xb);
          do {
            uVar6 = *puVar14;
            bVar1 = (bool)hasExclusiveAccess(puVar14);
          } while (!bVar1);
          *puVar14 = uVar6;
          DataMemoryBarrier(0xb);
          if (uVar6 == 0) {
            return;
          }
LAB_00bb31a4:
          uVar6 = 1;
          piVar11 = uStack_20;
          piVar7 = piStack_1c;
          piVar12 = piStack_18;
          puVar14 = uStack_14;
          iVar10 = unaff_r11;
          puVar16 = (undefined4 *)register0x00000054;
          goto LAB_00bed214;
        }
      }
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
    } while( true );
  }
  piVar7 = (int *)((int)obj + 4);
LAB_00bb31cc:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar7 != *piVar7) goto LAB_00bb31c4;
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = 0;
  piVar7 = piVar5 + 7;
  DataMemoryBarrier(0xb);
  func_0x00bee7f8(piVar7);
  DataMemoryBarrier(0xb);
  do {
    uVar6 = *puVar14;
    bVar1 = (bool)hasExclusiveAccess(puVar14);
  } while (!bVar1);
  *puVar14 = uVar6;
  DataMemoryBarrier(0xb);
  if (uVar6 != 0) {
    piVar12 = piVar5 + 5;
    uVar6 = *puVar14;
    unaff_lr = 0xbb3230;
    unaff_r8 = piVar5;
LAB_00bed214:
    iVar13 = piVar5[5];
    *(undefined4 *)((int)puVar16 + -4) = unaff_lr;
    *(int *)((int)puVar16 + -8) = iVar10;
    *(undefined4 *)((int)puVar16 + -0xc) = unaff_r9;
    *(int **)((int)puVar16 + -0x10) = unaff_r8;
    *(uint **)((int)puVar16 + -0x14) = puVar14;
    *(int **)((int)puVar16 + -0x18) = piVar12;
    *(int **)((int)puVar16 + -0x1c) = piVar7;
    *(int **)((int)puVar16 + -0x20) = piVar11;
    iVar10 = iVar13 + 4;
    func_0x0011200c(iVar10);
    uVar15 = *(uint *)(iVar13 + 0xc);
    if (((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar15,uVar6) == 0 &&
        uVar15 + uVar6 <= *(uint *)(iVar13 + 0x14)) {
      *(uint *)(iVar13 + 0xc) = uVar15 + uVar6;
      func_0x00112d28(iVar13 + 8);
      func_0x00112dec(iVar10);
    }
    else {
      func_0x00112dec(iVar10);
    }
    return;
  }
  piVar11 = piVar5 + 2;
LAB_00bb3274:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar11 != *piVar11 || piVar5[3] != piVar5[3]) goto LAB_00bb326c;
    bVar1 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar1);
  *piVar11 = -1;
  piVar5[3] = -1;
  iVar10 = iRam00e76a84;
  piVar11 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
  } while (!bVar1);
  bVar1 = true;
  iVar9 = iRam00e76a84 + 1;
  *piVar5 = (int)piRam00e76a80;
  iVar13 = iRam00e76a84;
  piVar7 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    if (iRam00e76a84 != iVar10 || piRam00e76a80 != piVar11) goto LAB_00ba6ac4;
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
    bVar1 = !bVar1;
  } while (bVar1);
  piRam00e76a80 = piVar5;
  iRam00e76a84 = iVar9;
LAB_00ba6ac4:
  ClearExclusiveLocal();
  do {
    if (!bVar1) {
      return;
    }
    *piVar5 = (int)piVar7;
    iVar10 = iRam00e76a84;
    piVar11 = piRam00e76a80;
    bVar1 = true;
    DataMemoryBarrier(0xb);
    do {
      if (iRam00e76a84 != iVar13 || piRam00e76a80 != piVar7) goto LAB_00ba6afc;
      bVar1 = (bool)hasExclusiveAccess(0xe76a80);
      bVar1 = !bVar1;
    } while (bVar1);
    piRam00e76a80 = piVar5;
    iRam00e76a84 = iVar13 + 1;
LAB_00ba6afc:
    ClearExclusiveLocal();
    piVar7 = piVar11;
    iVar13 = iVar10;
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
