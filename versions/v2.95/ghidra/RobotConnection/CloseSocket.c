// RobotConnection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotConnection__CloseSocket (RobotConnection_o* __this, const MethodInfo* method);
// RVA 0x19f750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::CloseSocket(RobotConnection *__this,void *method)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  RobotConnection *pRVar6;
  void *pvVar7;
  undefined1 extraout_r2;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_b0 [4];
  NetworkManager *pNStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  RobotConnection *pRStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141dd84;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  uVar8 = 0x141dd84;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aacc;
  puStack_70 = &UNK_001a38d1;
  pRStack_9c = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e7);
    *(undefined4 *)PTR_DAT_0127e874 = uVar3;
    cRam0141dd84 = '\x01';
  }
  if (pRStack_9c->ClientSocket == (System_Net_Sockets_Socket *)0x0) {
LAB_001a3806:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 1;
  pNStack_ac = (NetworkManager *)0x1;
  puStack_a8 = (undefined4 *)0x0;
  System.Net.Sockets.Socket::Shutdown(pRStack_9c->ClientSocket,2,(void *)0x0);
LAB_001a37e0:
  do {
    if (pRStack_9c->ClientSocket == (System_Net_Sockets_Socket *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      uVar8 = 0xffffffff;
      uStack_90 = 0xffffffff;
      System.Net.Sockets.Socket::Close(pRStack_9c->ClientSocket,(void *)0x0);
      pRStack_9c->ClientSocket = (System_Net_Sockets_Socket *)0x0;
      if (pNStack_ac != (NetworkManager *)0x0 || puStack_a8 == (undefined4 *)0x0) goto LAB_001a3806;
    }
    uStack_90 = uVar8;
    func_0x00199dc4();
    do {
      puVar4 = (undefined4 *)___cxa_allocate_exception(4);
      *puVar4 = pNStack_ac->klass;
      uStack_90 = 5;
      ___cxa_throw(puVar4,&DAT_01368d78,0);
      puStack_a8 = (undefined4 *)uStack_8c;
      pNStack_ac = (NetworkManager *)iStack_88;
      uStack_98 = 1;
      if (iStack_88 != 1) {
        if (iStack_88 == 1) {
          puStack_a8 = (undefined4 *)___cxa_begin_catch(uStack_8c);
          puStack_a8 = (undefined4 *)*puStack_a8;
          uStack_90 = 0xffffffff;
          ___cxa_end_catch();
          pNStack_ac = (NetworkManager *)0x0;
          goto LAB_001a37e0;
        }
        uStack_90 = 0xffffffff;
        iVar5 = __Unwind_SjLj_Resume(uStack_8c);
        *(undefined1 *)(iVar5 + 0xd) = extraout_r2;
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 == 0) {
          return;
        }
        iVar9 = *(int *)(iVar5 + 0x10);
        if (iVar9 == 0) goto LAB_001a3c3c;
        uVar10 = 0;
        goto LAB_001a3c1c;
      }
      pNStack_ac = (NetworkManager *)___cxa_begin_catch(uStack_8c);
      puStack_a8 = *(undefined4 **)pNStack_ac;
      uStack_90 = 2;
      iVar5 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127e874,*puStack_a8);
    } while (iVar5 != 1);
    uStack_90 = 3;
    ___cxa_end_catch();
    pRVar6 = pRStack_9c;
    if (puStack_a8 == (undefined4 *)0x0) {
      uStack_90 = 6;
      pRVar6 = (RobotConnection *)func_0x00e899f0();
    }
    pNStack_ac = pRVar6->networkMgr;
    uStack_90 = 7;
    func_0x00e97d5c(&uStack_a4,6,puStack_a8);
    uStack_90 = 8;
    pvVar7 = (void *)(*(code *)*puStack_a0)(uStack_a4);
    if (pNStack_ac == (NetworkManager *)0x0) {
      uStack_90 = 9;
      pvVar7 = (void *)func_0x00e899f0();
    }
    pNStack_ac->exceptionMessage = pvVar7;
    puStack_a8 = (undefined4 *)0x0;
    pNStack_ac = (NetworkManager *)0x1;
  } while( true );
LAB_001a3c1c:
  do {
    if ((int)*(uint *)(iVar9 + 0xc) <= (int)uVar10) goto LAB_001a3c40;
    if (*(uint *)(iVar9 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = uVar10 * 4;
    uVar10 = uVar10 + 1;
    *(undefined4 *)(iVar9 + iVar1 + 0x10) = 0;
    iVar9 = *(int *)(iVar5 + 0x10);
  } while (iVar9 != 0);
LAB_001a3c3c:
  func_0x00e899f0();
LAB_001a3c40:
  *(undefined4 *)(iVar5 + 8) = 1;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  return;
}
