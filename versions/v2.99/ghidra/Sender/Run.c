// Sender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sender__Run (Sender_o* __this, const MethodInfo* method);
// RVA 0x1cc8ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::Run(Sender *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  System_Array *__this_00;
  SendPacketCache *pSVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar6;
  System_Array *array;
  System_IO_BinaryWriter *pSVar7;
  NetworkManager *pNVar8;
  SynQueue *__this_01;
  void *pvVar9;
  int index;
  undefined4 uStack_28;
  
  if (cRam00e7245e == '\0') {
    func_0x00b9583c(0x2468);
    cRam00e7245e = '\x01';
  }
  while (__this->isRunning != false) {
    if (__this->bw == (System_IO_BinaryWriter *)0x0) {
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,_DAT_00e71ae8,(void *)0x0);
    }
    else {
      bVar1 = false;
      index = 0;
      while( true ) {
        pNVar8 = __this->networkMgr;
        if (pNVar8 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = NetworkManager::getSendPacketCache(pNVar8,(void *)0x0);
        if (pSVar5 == (SendPacketCache *)0x0) {
          func_0x00bbf674();
        }
        __this_01 = pSVar5->synQueue;
        if (__this_01 == (SynQueue *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = SynQueue::isEmpty(__this_01,(void *)0x0);
        if (bVar1 || bVar2) break;
        pNVar8 = __this->networkMgr;
        if (pNVar8 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = NetworkManager::getSendPacketCache(pNVar8,(void *)0x0);
        pvVar9 = extraout_r1;
        if (pSVar5 == (SendPacketCache *)0x0) {
          func_0x00bbf674();
          pvVar9 = extraout_r1_00;
        }
        piVar3 = SendPacketCache::SendPacket(pSVar5,pvVar9);
        if (piVar3 != (int *)0x0) {
          iVar6 = *piVar3;
          if (((uint)*(byte *)(iVar6 + 0xac) < (uint)*(byte *)(_DAT_00e657dc + 0xac)) ||
             (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(_DAT_00e657dc + 0xac) * 4 + -4) !=
              _DAT_00e657dc)) {
            func_0x00bec858(&uStack_28,*(undefined4 *)(iVar6 + 0x18));
            uVar4 = func_0x00bc0478(uStack_28);
            func_0x00bbf534(uVar4,0);
            func_0x00bf260c(&uStack_28);
          }
          else {
            __this_00 = (System_Array *)
                        (**(code **)(iVar6 + 0xd4))(piVar3,*(undefined4 *)(iVar6 + 0xd8));
            if (__this_00 == (System_Array *)0x0) {
              func_0x00bbf674();
              pvVar9 = pvRam0000000c;
              array = __this->writebuffer;
              func_0x00bbf674();
            }
            else {
              array = __this->writebuffer;
              pvVar9 = __this_00[1].monitor;
            }
            bVar1 = 0x1ff < (int)pvVar9 + index;
            System.Array::CopyTo(__this_00,array,index,(void *)0x0);
            if (__this_00 == (System_Array *)0x0) {
              func_0x00bbf674();
            }
            index = (int)__this_00[1].monitor + index;
          }
        }
      }
      if (0 < index) {
        pSVar7 = __this->bw;
        pvVar9 = __this->writebuffer;
        if (pSVar7 == (System_IO_BinaryWriter *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pSVar7->klass + 0x10c))
                  (pSVar7,pvVar9,0,index,*(undefined4 *)((int)pSVar7->klass + 0x110));
        pSVar7 = __this->bw;
        if (pSVar7 == (System_IO_BinaryWriter *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pSVar7->klass + 0xec))(pSVar7,*(undefined4 *)((int)pSVar7->klass + 0xf0));
      }
    }
    if (((*(byte *)(_DAT_00e63900 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63900 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.Threading.Thread::Sleep((void *)0x0,0x14,(void *)0x0);
  }
  pNVar8 = __this->networkMgr;
  if (pNVar8 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::set_IsDisconnected(pNVar8,true,(void *)0x0);
  __this->isExit = true;
  return;
}
