// Receiver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Receiver__Run (Receiver_o* __this, const MethodInfo* method);
// RVA 0x32d64c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::Run(Receiver *__this,void *method)

{
  System_DateTime d1;
  System_DateTime d2;
  undefined4 uVar1;
  int method_00;
  byte responseID;
  System_IO_BinaryReader *pSVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  Response *e;
  ReceivedPacketCache *pRVar6;
  void *method_01;
  NetworkManager *pNVar7;
  SynQueue *__this_00;
  undefined4 uVar8;
  System_TimeSpan SStack_50;
  System_DateTime SStack_48;
  undefined4 uStack_3c;
  System_DateTime SStack_38;
  
  if (cRam00e72a99 == '\0') {
    func_0x00b9583c(0x21ad);
    cRam00e72a99 = '\x01';
  }
  if (__this->isRunning != false) {
    do {
      pSVar2 = __this->br;
      if (pSVar2 == (System_IO_BinaryReader *)0x0) {
        if (((*(byte *)(_DAT_00e63900 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63900 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        System.Threading.Thread::Sleep((void *)0x0,0x10,(void *)0x0);
      }
      else {
        responseID = (**(code **)((int)pSVar2->klass + 0x11c))
                               (pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x120));
        pSVar2 = __this->br;
        if (pSVar2 == (System_IO_BinaryReader *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = (**(code **)((int)pSVar2->klass + 0x11c))
                          (pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x120));
        uVar1 = _DAT_00e635d8;
        uVar8 = 0;
        if (iVar3 != 0) {
          func_0x00b89484(_DAT_00e635d8);
          uVar8 = func_0x00bd28a4(uVar1,iVar3);
          if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          System.DateTime::get_Now(&SStack_38,(void *)0x0,(void *)0x0);
          method_00 = SStack_38.kind;
          iVar5 = SStack_38.ticks._ticks._4_4_;
          uVar1 = (undefined4)SStack_38.ticks._ticks;
          pSVar2 = __this->br;
          if (pSVar2 == (System_IO_BinaryReader *)0x0) {
            func_0x00bbf674();
          }
          iVar4 = (**(code **)((int)pSVar2->klass + 0x104))
                            (pSVar2,uVar8,0,iVar3,*(undefined4 *)((int)pSVar2->klass + 0x108));
          System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
          d1.kind = SStack_48.kind;
          d1.ticks._ticks = SStack_48.ticks._ticks;
          d2.ticks._ticks._4_4_ = uVar1;
          d2.ticks._ticks._0_4_ = uStack_3c;
          d2.kind = iVar5;
          System.DateTime::op_Subtraction(&SStack_50,(void *)0x0,d1,d2,(void *)method_00);
          for (; iVar3 != iVar4; iVar4 = iVar5 + iVar4) {
            if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Debug::Log((void *)0x0,_DAT_00e71958,(void *)0x0);
            pSVar2 = __this->br;
            if (pSVar2 == (System_IO_BinaryReader *)0x0) {
              func_0x00bbf674();
            }
            iVar5 = (**(code **)((int)pSVar2->klass + 0x104))
                              (pSVar2,uVar8,iVar4,iVar3 - iVar4,
                               *(undefined4 *)((int)pSVar2->klass + 0x108));
          }
        }
        e = Response::CreateResponse((void *)0x0,responseID,(void *)0x0);
        if (e == (Response *)0x0) {
          func_0x00bbf674();
          bRam00000008 = responseID;
          func_0x00bbf674();
        }
        else {
          e->responseID = responseID;
        }
        (**(code **)((int)e->klass + 0xd4))(e,uVar8,*(undefined4 *)((int)e->klass + 0xd8));
        pNVar7 = __this->networkMgr;
        if (pNVar7 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        pRVar6 = NetworkManager::getReceivedPacketCache(pNVar7,(void *)0x0);
        if (pRVar6 == (ReceivedPacketCache *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = pRVar6->synQueue;
        if (__this_00 == (SynQueue *)0x0) {
          func_0x00bbf674();
        }
        SynQueue::offer(__this_00,e,(void *)0x0);
        updatePacket(__this,(byte)iVar3,method_01);
      }
    } while (__this->isRunning != false);
  }
  pNVar7 = __this->networkMgr;
  if (pNVar7 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::set_IsDisconnected(pNVar7,true,(void *)0x0);
  __this->isExit = true;
  return;
}
