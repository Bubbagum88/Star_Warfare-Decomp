// RobotSender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotSender__Run (RobotSender_o* __this, const MethodInfo* method);
// RVA 0x1b3570

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotSender::Run(RobotSender *__this,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  SendPacketCache *pSVar8;
  undefined4 uVar9;
  System_Array *__this_00;
  RobotSender *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  System_Array *array;
  void *pvVar10;
  NetworkManager *pNVar11;
  SynQueue *__this_02;
  void *pvVar12;
  int index;
  undefined4 uStack_28;
  
  if (cRam00e723d6 == '\0') {
    func_0x00b9583c(0x230c);
    cRam00e723d6 = '\x01';
  }
  cVar1 = __this->isRunning;
  while (cVar1 != '\0') {
    pvVar10 = __this->robotList;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e69244);
    index = 0;
    if (0 < iVar3) {
      do {
        pvVar10 = __this->robotList;
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar10,index,_DAT_00e69248);
        if (pvVar10 != (void *)0x0) {
          iVar4 = *(int *)((int)pvVar10 + 8);
          iVar5 = 0;
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar4 + 0x1c);
          }
          if (iVar4 != 0 && iVar5 != 0) {
            piVar6 = *(int **)(iVar5 + 0x24);
            iVar5 = 0;
            if (piVar6 != (int *)0x0) {
              while( true ) {
                pNVar11 = *(NetworkManager **)((int)pvVar10 + 8);
                if (pNVar11 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                pSVar8 = NetworkManager::getSendPacketCache(pNVar11,(void *)0x0);
                if (pSVar8 == (SendPacketCache *)0x0) {
                  func_0x00bbf674();
                }
                __this_02 = pSVar8->synQueue;
                if (__this_02 == (SynQueue *)0x0) {
                  func_0x00bbf674();
                }
                bVar2 = SynQueue::isEmpty(__this_02,(void *)0x0);
                if (bVar2) break;
                pNVar11 = *(NetworkManager **)((int)pvVar10 + 8);
                if (pNVar11 == (NetworkManager *)0x0) {
                  func_0x00bbf674();
                }
                pSVar8 = NetworkManager::getSendPacketCache(pNVar11,(void *)0x0);
                pvVar12 = extraout_r1;
                if (pSVar8 == (SendPacketCache *)0x0) {
                  func_0x00bbf674();
                  pvVar12 = extraout_r1_00;
                }
                piVar7 = SendPacketCache::SendPacket(pSVar8,pvVar12);
                if (piVar7 != (int *)0x0) {
                  iVar4 = *piVar7;
                  if (((uint)*(byte *)(iVar4 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
                     (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 +
                              -4) != _DAT_00e657dc)) {
                    func_0x00bec858(&uStack_28,*(undefined4 *)(iVar4 + 0x18));
                    uVar9 = func_0x00bc0478(uStack_28);
                    func_0x00bbf534(uVar9,0);
                    func_0x00bf260c(&uStack_28);
                  }
                  else {
                    __this_00 = (System_Array *)
                                (**(code **)(iVar4 + 0xd4))(piVar7,*(undefined4 *)(iVar4 + 0xd8));
                    if (__this_00 == (System_Array *)0x0) {
                      func_0x00bbf674();
                    }
                    pvVar12 = __this->writebuffer;
                    if (pvVar12 == (void *)0x0) {
                      func_0x00bbf674();
                    }
                    array = __this->writebuffer;
                    __this_01 = *(RobotSender **)((int)pvVar12 + 0xc);
                    if ((int)__this_01 <= (int)__this_00[1].monitor) {
                      array = extendWriteBuf(__this_01,array,__this_00[1].monitor);
                      __this->writebuffer = array;
                    }
                    System.Array::CopyTo(__this_00,array,iVar5,(void *)0x0);
                    iVar5 = (int)__this_00[1].monitor + iVar5;
                  }
                }
              }
              if (0 < iVar5) {
                (**(code **)(*piVar6 + 0x10c))
                          (piVar6,__this->writebuffer,0,iVar5,*(undefined4 *)(*piVar6 + 0x110));
                (**(code **)(*piVar6 + 0xec))(piVar6,*(undefined4 *)(*piVar6 + 0xf0));
              }
              if (((*(byte *)(_DAT_00e63900 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e63900 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              System.Threading.Thread::Sleep((void *)0x0,0x14,(void *)0x0);
            }
          }
        }
        index = index + 1;
      } while (index < iVar3);
    }
    cVar1 = __this->isRunning;
  }
  __this->isExit = true;
  return;
}
