// TestSocketScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TestSocketScript__OnApplicationQuit (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x185ee0

/* WARNING: Possible PIC construction at 0x00bb322c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00bb3230) */
/* WARNING: Removing unreachable block (ram,0x00bb3244) */
/* WARNING: Removing unreachable block (ram,0x00bb3248) */
/* WARNING: Removing unreachable block (ram,0x00bb324c) */
/* WARNING: Removing unreachable block (ram,0x00bb3254) */
/* WARNING: Removing unreachable block (ram,0x00bed298) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestSocketScript::OnApplicationQuit(TestSocketScript *__this,void *method)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 unaff_r4;
  NetworkManager *pNVar9;
  void *obj;
  undefined4 uVar10;
  int *unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  uint *puVar11;
  int *unaff_r8;
  undefined4 unaff_r9;
  uint uVar12;
  int unaff_r11;
  int iVar13;
  undefined4 *puVar14;
  undefined4 unaff_lr;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  
  pNVar9 = __this->nm;
  if (pNVar9 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  obj = pNVar9->lockThis;
  uStack_18 = (int *)unaff_r4;
  System.Threading.Monitor::Enter((void *)0x0,obj,(void *)0x0);
  if (pNVar9->conn != (Connection *)0x0) {
    Connection::Close(pNVar9->conn,(void *)0x0);
  }
  pNVar9->conn = (Connection *)0x0;
  if (pNVar9->receivedPacketCache != (ReceivedPacketCache *)0x0) {
    ReceivedPacketCache::Clear(pNVar9->receivedPacketCache,(void *)0x0);
  }
  if (pNVar9->sendPacketCache != (SendPacketCache *)0x0) {
    SendPacketCache::Clear(pNVar9->sendPacketCache,(void *)0x0);
  }
  uVar10 = uStack_18;
  if (obj == (void *)0x0) {
    uVar5 = func_0x00bc03e8(&UNK_00ce2d27,0,0);
    func_0x00bbf534(uVar5,0);
  }
  puVar14 = &uStack_20;
  iVar13 = (int)register0x00000054 + -8;
  uStack_20 = uStack_18;
  piStack_1c = unaff_r5;
  uStack_18 = unaff_r6;
  piVar2 = (int *)func_0x00bb32c0();
  if (0 < piVar2[4] + -1) {
    piVar2[4] = piVar2[4] + -1;
    return;
  }
  puVar11 = (uint *)(piVar2 + 6);
  DataMemoryBarrier(0xb);
  do {
    uVar3 = *puVar11;
    bVar1 = (bool)hasExclusiveAccess(puVar11);
  } while (!bVar1);
  *puVar11 = uVar3;
  DataMemoryBarrier(0xb);
  if (uVar3 != 0) {
    piVar4 = piVar2 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar4 == *piVar4 && piVar2[3] == piVar2[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
        if (bVar1) {
          *piVar4 = 0;
          piVar2[3] = 0;
          DataMemoryBarrier(0xb);
          goto LAB_00bb31a4;
        }
      }
      ClearExclusiveLocal();
      DataMemoryBarrier(0xb);
    } while( true );
  }
  if (piVar2[8] != 0) {
    piVar4 = piVar2 + 2;
    do {
      DataMemoryBarrier(0xb);
      while (*piVar4 == *piVar4 && piVar2[3] == piVar2[3]) {
        bVar1 = (bool)hasExclusiveAccess(piVar4);
        if (bVar1) {
          *piVar4 = 0;
          piVar2[3] = 0;
          DataMemoryBarrier(0xb);
          do {
            uVar3 = *puVar11;
            bVar1 = (bool)hasExclusiveAccess(puVar11);
          } while (!bVar1);
          *puVar11 = uVar3;
          DataMemoryBarrier(0xb);
          if (uVar3 == 0) {
            return;
          }
LAB_00bb31a4:
          uVar3 = 1;
          uVar10 = uStack_20;
          piVar4 = piStack_1c;
          piVar8 = uStack_18;
          puVar11 = unaff_r7;
          iVar13 = unaff_r11;
          puVar14 = (undefined4 *)register0x00000054;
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
  piVar4 = piVar2 + 7;
  DataMemoryBarrier(0xb);
  func_0x00bee7f8(piVar4);
  DataMemoryBarrier(0xb);
  do {
    uVar3 = *puVar11;
    bVar1 = (bool)hasExclusiveAccess(puVar11);
  } while (!bVar1);
  *puVar11 = uVar3;
  DataMemoryBarrier(0xb);
  if (uVar3 != 0) {
    piVar8 = piVar2 + 5;
    uVar3 = *puVar11;
    unaff_lr = 0xbb3230;
    unaff_r8 = piVar2;
LAB_00bed214:
    iVar6 = piVar2[5];
    *(undefined4 *)((int)puVar14 + -4) = unaff_lr;
    *(int *)((int)puVar14 + -8) = iVar13;
    *(undefined4 *)((int)puVar14 + -0xc) = unaff_r9;
    *(int **)((int)puVar14 + -0x10) = unaff_r8;
    *(uint **)((int)puVar14 + -0x14) = puVar11;
    *(int **)((int)puVar14 + -0x18) = piVar8;
    *(int **)((int)puVar14 + -0x1c) = piVar4;
    *(undefined4 *)((int)puVar14 + -0x20) = uVar10;
    iVar13 = iVar6 + 4;
    func_0x0011200c(iVar13);
    uVar12 = *(uint *)(iVar6 + 0xc);
    if (((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar12,uVar3) == 0 &&
        uVar12 + uVar3 <= *(uint *)(iVar6 + 0x14)) {
      *(uint *)(iVar6 + 0xc) = uVar12 + uVar3;
      func_0x00112d28(iVar6 + 8);
      func_0x00112dec(iVar13);
    }
    else {
      func_0x00112dec(iVar13);
    }
    return;
  }
  piVar4 = piVar2 + 2;
LAB_00bb3274:
  DataMemoryBarrier(0xb);
  do {
    if (*piVar4 != *piVar4 || piVar2[3] != piVar2[3]) goto LAB_00bb326c;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = -1;
  piVar2[3] = -1;
  iVar13 = iRam00e76a84;
  piVar4 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
  } while (!bVar1);
  bVar1 = true;
  iVar7 = iRam00e76a84 + 1;
  *piVar2 = (int)piRam00e76a80;
  iVar6 = iRam00e76a84;
  piVar8 = piRam00e76a80;
  DataMemoryBarrier(0xb);
  do {
    if (iRam00e76a84 != iVar13 || piRam00e76a80 != piVar4) goto LAB_00ba6ac4;
    bVar1 = (bool)hasExclusiveAccess(0xe76a80);
    bVar1 = !bVar1;
  } while (bVar1);
  piRam00e76a80 = piVar2;
  iRam00e76a84 = iVar7;
LAB_00ba6ac4:
  ClearExclusiveLocal();
  do {
    if (!bVar1) {
      return;
    }
    *piVar2 = (int)piVar8;
    iVar13 = iRam00e76a84;
    piVar4 = piRam00e76a80;
    bVar1 = true;
    DataMemoryBarrier(0xb);
    do {
      if (iRam00e76a84 != iVar6 || piRam00e76a80 != piVar8) goto LAB_00ba6afc;
      bVar1 = (bool)hasExclusiveAccess(0xe76a80);
      bVar1 = !bVar1;
    } while (bVar1);
    piRam00e76a80 = piVar2;
    iRam00e76a84 = iVar6 + 1;
LAB_00ba6afc:
    ClearExclusiveLocal();
    piVar8 = piVar4;
    iVar6 = iVar13;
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
