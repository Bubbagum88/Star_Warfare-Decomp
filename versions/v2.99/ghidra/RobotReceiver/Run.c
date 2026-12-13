// RobotReceiver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotReceiver__Run (RobotReceiver_o* __this, const MethodInfo* method);
// RVA 0x39ed58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::Run(RobotReceiver *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  System_IO_BinaryReader *pSVar4;
  System_IO_BinaryReader *pSVar5;
  int iVar6;
  System_String *pSVar7;
  undefined4 uVar8;
  Response *pRVar9;
  ReceivedPacketCache *__this_00;
  void *method_00;
  void *pvVar10;
  int index;
  NetworkManager *__this_01;
  System_Net_Sockets_Socket *__this_02;
  RobotConnection *pRVar11;
  System_IO_BinaryReader *pSStack_4c;
  System_DateTime SStack_40;
  int iStack_2c;
  int iStack_28;
  
  if (cRam00e72be2 == '\0') {
    func_0x00b9583c(0x2307);
    cRam00e72be2 = '\x01';
  }
  do {
    if (__this->isRunning == false) {
      __this->isExit = true;
      return;
    }
    pvVar10 = __this->robotList;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e69244);
    if (0 < iVar3) {
      index = 0;
      do {
        pvVar10 = __this->robotList;
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        pSVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar10,index,_DAT_00e69248);
        pSVar5 = pSVar4;
        if (pSVar4 == (System_IO_BinaryReader *)0x0) {
          pSVar5 = (System_IO_BinaryReader *)func_0x00bbf674();
        }
        __this_01 = (NetworkManager *)pSVar4->m_stream;
        if (__this_01 != (NetworkManager *)0x0) {
          pRVar11 = __this_01->robotConn;
          if (pRVar11 != (RobotConnection *)0x0) {
            pSVar5 = pRVar11->br;
            pSStack_4c = pSVar5;
          }
          if (pRVar11 != (RobotConnection *)0x0 && pSVar5 != (System_IO_BinaryReader *)0x0) {
            __this_02 = pRVar11->ClientSocket;
            if (__this_02 == (System_Net_Sockets_Socket *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = System.Net.Sockets.Socket::Poll(__this_02,1,0,(void *)0x0);
            if (bVar2) {
              if (__this_02 == (System_Net_Sockets_Socket *)0x0) {
                func_0x00bbf674();
              }
              iVar6 = System.Net.Sockets.Socket::get_Available(__this_02,(void *)0x0);
              iStack_28 = iVar6;
              pvVar10 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar7 = System.String::Concat((void *)0x0,_DAT_00e71a08,pvVar10,(void *)0x0);
              if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
              if (pRVar11->length == -1) {
                if (1 < iVar6) {
                  iVar6 = (**(code **)((int)pSStack_4c->klass + 0x11c))
                                    (pSStack_4c,*(undefined4 *)((int)pSStack_4c->klass + 0x120));
                  pRVar11->comandID = iVar6;
                  iVar6 = (**(code **)((int)pSStack_4c->klass + 0x11c))
                                    (pSStack_4c,*(undefined4 *)((int)pSStack_4c->klass + 0x120));
                  pRVar11->length = iVar6;
                  goto LAB_003af084;
                }
              }
              else if (pRVar11->length != -1) {
LAB_003af084:
                if (__this_02 == (System_Net_Sockets_Socket *)0x0) {
                  func_0x00bbf674();
                }
                bVar2 = System.Net.Sockets.Socket::Poll(__this_02,1,0,(void *)0x0);
                if (bVar2) {
                  if (__this_02 == (System_Net_Sockets_Socket *)0x0) {
                    func_0x00bbf674();
                  }
                  iVar6 = System.Net.Sockets.Socket::get_Available(__this_02,(void *)0x0);
                  iStack_2c = iVar6;
                  pvVar10 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_2c);
                  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pSVar7 = System.String::Concat((void *)0x0,_DAT_00e71a0c,pvVar10,(void *)0x0);
                  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
                  uVar8 = _DAT_00e635d8;
                  if (pRVar11->length <= iVar6) {
                    iVar6 = pRVar11->length;
                    func_0x00b89484(_DAT_00e635d8);
                    uVar8 = func_0x00bd28a4(uVar8,iVar6);
                    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) &&
                       (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
                      func_0x00ba83b8();
                    }
                    System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
                    (**(code **)((int)pSStack_4c->klass + 0x104))
                              (pSStack_4c,uVar8,0,pRVar11->length,
                               *(undefined4 *)((int)pSStack_4c->klass + 0x108));
                    pRVar11->length = -1;
                    pvVar10 = (void *)pRVar11->comandID;
                    if (pRVar11->comandID == 100) {
                      pRVar9 = Response::CreateResponse(pvVar10,(byte)pvVar10,method_00);
                      bVar1 = (byte)pRVar11->comandID;
                      if (pRVar9 == (Response *)0x0) {
                        func_0x00bbf674();
                        bRam00000008 = bVar1;
                        func_0x00bbf674();
                      }
                      else {
                        pRVar9->responseID = bVar1;
                      }
                      (**(code **)((int)pRVar9->klass + 0xd4))
                                (pRVar9,uVar8,*(undefined4 *)((int)pRVar9->klass + 0xd8));
                      (**(code **)((int)pRVar9->klass + 0xdc))
                                (pRVar9,*(undefined4 *)((int)pRVar9->klass + 0xe0));
                    }
                    else {
                      pRVar9 = Response::CreateResponse(pvVar10,(byte)pvVar10,method_00);
                      bVar1 = (byte)pRVar11->comandID;
                      if (pRVar9 == (Response *)0x0) {
                        func_0x00bbf674();
                        bRam00000008 = bVar1;
                        func_0x00bbf674();
                      }
                      else {
                        pRVar9->responseID = bVar1;
                      }
                      (**(code **)((int)pRVar9->klass + 0xd4))
                                (pRVar9,uVar8,*(undefined4 *)((int)pRVar9->klass + 0xd8));
                      __this_00 = NetworkManager::getReceivedPacketCache(__this_01,(void *)0x0);
                      if (__this_00 == (ReceivedPacketCache *)0x0) {
                        func_0x00bbf674();
                      }
                      ReceivedPacketCache::AddPacket(__this_00,pRVar9,(void *)0x0);
                    }
                  }
                }
              }
            }
          }
        }
        index = index + 1;
      } while (index < iVar3);
    }
    if (((*(byte *)(_DAT_00e63900 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63900 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.Threading.Thread::Sleep((void *)0x0,0x19,(void *)0x0);
  } while( true );
}
