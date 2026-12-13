// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkManager__CloseRobotConnection (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x2dfebc

/* WARNING: Possible PIC construction at 0x00bb322c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00bb3230) */
/* WARNING: Removing unreachable block (ram,0x00bb3244) */
/* WARNING: Removing unreachable block (ram,0x00bb3248) */
/* WARNING: Removing unreachable block (ram,0x00bb324c) */
/* WARNING: Removing unreachable block (ram,0x00bb3254) */
/* WARNING: Removing unreachable block (ram,0x00bed298) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::CloseRobotConnection(NetworkManager *__this,void *method)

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
  void *obj;
  int *unaff_r5;
  SendPacketCache *__this_00;
  int *unaff_r6;
  ReceivedPacketCache *__this_01;
  uint *unaff_r7;
  uint *puVar9;
  int *unaff_r8;
  undefined4 unaff_r9;
  uint uVar10;
  int unaff_r11;
  int iVar11;
  undefined4 *puVar12;
  undefined4 unaff_lr;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  obj = __this->lockThis;
  System.Threading.Monitor::Enter((void *)0x0,obj,(void *)0x0);
  if (__this->robotConn != (RobotConnection *)0x0) {
    RobotConnection::CloseSocket(__this->robotConn,(void *)0x0);
  }
  __this->robotConn = (RobotConnection *)0x0;
  __this_01 = __this->receivedPacketCache;
  if (__this_01 == (ReceivedPacketCache *)0x0) {
    func_0x00bbf674();
  }
  ReceivedPacketCache::Clear(__this_01,(void *)0x0);
  __this_00 = __this->sendPacketCache;
  if (__this_00 == (SendPacketCache *)0x0) {
    func_0x00bbf674();
  }
  SendPacketCache::Clear(__this_00,(void *)0x0);
  if (obj == (void *)0x0) {
    uVar5 = func_0x00bc03e8(&UNK_00ce2d27,0,0);
    func_0x00bbf534(uVar5,0);
  }
  puVar12 = &uStack_20;
  iVar11 = (int)register0x00000054 + -8;
  uStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  piVar2 = (int *)func_0x00bb32c0();
  if (0 < piVar2[4] + -1) {
    piVar2[4] = piVar2[4] + -1;
    return;
  }
  puVar9 = (uint *)(piVar2 + 6);
  DataMemoryBarrier(0xb);
  do {
    uVar3 = *puVar9;
    bVar1 = (bool)hasExclusiveAccess(puVar9);
  } while (!bVar1);
  *puVar9 = uVar3;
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
            uVar3 = *puVar9;
            bVar1 = (bool)hasExclusiveAccess(puVar9);
          } while (!bVar1);
          *puVar9 = uVar3;
          DataMemoryBarrier(0xb);
          if (uVar3 == 0) {
            return;
          }
LAB_00bb31a4:
          uVar3 = 1;
          unaff_r4 = uStack_20;
          piVar4 = uStack_1c;
          puVar9 = unaff_r7;
          iVar11 = unaff_r11;
          puVar12 = (undefined4 *)register0x00000054;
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
    uVar3 = *puVar9;
    bVar1 = (bool)hasExclusiveAccess(puVar9);
  } while (!bVar1);
  *puVar9 = uVar3;
  DataMemoryBarrier(0xb);
  if (uVar3 != 0) {
    unaff_r6 = piVar2 + 5;
    uVar3 = *puVar9;
    unaff_lr = 0xbb3230;
    unaff_r8 = piVar2;
LAB_00bed214:
    iVar6 = piVar2[5];
    *(undefined4 *)((int)puVar12 + -4) = unaff_lr;
    *(int *)((int)puVar12 + -8) = iVar11;
    *(undefined4 *)((int)puVar12 + -0xc) = unaff_r9;
    *(int **)((int)puVar12 + -0x10) = unaff_r8;
    *(uint **)((int)puVar12 + -0x14) = puVar9;
    *(int **)((int)puVar12 + -0x18) = unaff_r6;
    *(int **)((int)puVar12 + -0x1c) = piVar4;
    *(undefined4 *)((int)puVar12 + -0x20) = unaff_r4;
    iVar11 = iVar6 + 4;
    func_0x0011200c(iVar11);
    uVar10 = *(uint *)(iVar6 + 0xc);
    if (((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar10,uVar3) == 0 &&
        uVar10 + uVar3 <= *(uint *)(iVar6 + 0x14)) {
      *(uint *)(iVar6 + 0xc) = uVar10 + uVar3;
      func_0x00112d28(iVar6 + 8);
      func_0x00112dec(iVar11);
    }
    else {
      func_0x00112dec(iVar11);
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
  iVar11 = iRam00e76a84;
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
    if (iRam00e76a84 != iVar11 || piRam00e76a80 != piVar4) goto LAB_00ba6ac4;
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
    iVar11 = iRam00e76a84;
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
    iVar6 = iVar11;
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
