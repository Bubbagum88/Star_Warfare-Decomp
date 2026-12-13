// NetworkManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetworkManager__SendData (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19e948

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::SendData(NetworkManager *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  RobotConnection *object;
  int iVar5;
  Session *pSVar6;
  System_Net_Sockets_Socket *pSVar7;
  void *pvVar8;
  System_AsyncCallback *__this_00;
  void *method_00;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  Session *extraout_r2_01;
  Session *extraout_r2_02;
  undefined8 uVar9;
  undefined1 auStackY_150 [128];
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141dd28 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2f2);
    method = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar3;
    cRam0141dd28 = '\x01';
  }
  if (__this->robotConn != (RobotConnection *)0x0) {
    if (__this->robotConn->IsConnected == false) {
      return;
    }
    if (__this->sendPacketCache != (SendPacketCache *)0x0) {
      bVar2 = SendPacketCache::isEmpty(__this->sendPacketCache,method);
      cVar1 = bVar2;
      if (!bVar2) {
        cVar1 = __this->sending;
      }
      if (bVar2 || cVar1 != '\0') {
        return;
      }
      if (__this->sendPacketCache != (SendPacketCache *)0x0) {
        pvVar4 = SendPacketCache::SendPacket(__this->sendPacketCache,method_00);
        pvVar4 = (void *)func_0x001a2a3c(pvVar4,*(undefined4 *)PTR_DAT_0127e81c);
        cVar1 = cRam0141dd74;
        object = __this->robotConn;
        if (object != (RobotConnection *)0x0) {
          puStack_74 = auStack_68 + 0x60;
          puStack_6c = auStackY_150 + 0x80;
          puStack_7c = PTR____gxx_personality_sj0_0127c070;
          puStack_78 = &UNK_0125aa84;
          puStack_70 = &UNK_001a2d6d;
          __Unwind_SjLj_Register(auStack_94);
          if (cVar1 == '\0') {
            uStack_90 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar3;
            uStack_90 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
            uStack_90 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar3;
            uStack_90 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar3;
            uStack_90 = 0xffffffff;
            uVar3 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar3;
          }
          if (pvVar4 == (void *)0x0) {
            uStack_90 = 1;
            func_0x00e899f0();
          }
          uStack_90 = 2;
          func_0x00e97d5c(&uStack_a4,4,pvVar4);
          uStack_90 = 3;
          iVar5 = (*(code *)*puStack_a0)(uStack_a4);
          pSVar6 = object->session;
          if (pSVar6 == (Session *)0x0) {
            uStack_90 = 4;
            pSVar6 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2;
          }
          if (iVar5 == 0) {
            uStack_90 = 5;
            pSVar6 = (Session *)func_0x00e899f0();
            iVar5 = extraout_r2_00;
          }
          pSVar7 = pSVar6->_cliSock;
          pvVar8 = *(void **)PTR_DAT_0127e82c;
          uStack_90 = 6;
          __this_00 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uStack_90 = 7;
          System.AsyncCallback::_ctor(__this_00,object,pvVar8,(void *)0x0);
          pSVar6 = object->session;
          if (pSVar6 == (Session *)0x0) {
            uStack_90 = 8;
            func_0x00e899f0();
            iVar5 = extraout_r1;
            pSVar6 = extraout_r2_01;
          }
          uVar9 = CONCAT44(iVar5,pSVar7);
          if (pSVar7 == (System_Net_Sockets_Socket *)0x0) {
            uStack_90 = 9;
            uVar9 = func_0x00e899f0();
            pSVar6 = extraout_r2_02;
          }
          pvVar8 = (void *)((ulonglong)uVar9 >> 0x20);
          uStack_90 = 10;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar9,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                     __this_00,pSVar6->_cliSock,(void *)0x0);
          uStack_90 = 0xb;
          UnityEngine.Debug::Log((void *)0x0,pvVar4,(void *)0x0);
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
