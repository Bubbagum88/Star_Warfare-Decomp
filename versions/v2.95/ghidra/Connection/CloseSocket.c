// Connection - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Connection__CloseSocket (Connection_o* __this, const MethodInfo* method);
// RVA 0x19accc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Connection::CloseSocket(Connection *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  Connection *pCVar5;
  void *pvVar6;
  int extraout_r1;
  undefined4 uVar7;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  undefined *puStack_13c;
  undefined *puStack_138;
  undefined1 **ppuStack_134;
  undefined *puStack_130;
  undefined1 *puStack_12c;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [12];
  NetworkManager *pNStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  Connection *pCStack_9c;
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
  
  cVar1 = cRam0141dcf0;
  puStack_6c = auStack_c0;
  uVar7 = 0x141dcf0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a75c;
  puStack_70 = &UNK_0019ee71;
  pCStack_9c = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x2e7);
    *(undefined4 *)PTR_DAT_0127e874 = uVar2;
    cRam0141dcf0 = '\x01';
  }
  if (pCStack_9c->ns != (System_Net_Sockets_NetworkStream *)0x0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_ac,0xc);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
    pCStack_9c->ns = (System_Net_Sockets_NetworkStream *)0x0;
  }
  if (pCStack_9c->ClientSocket == (System_Net_Sockets_Socket *)0x0) {
LAB_0019eda6:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 1;
  pNStack_b4 = (NetworkManager *)0x1;
  puStack_b0 = (undefined4 *)0x0;
  System.Net.Sockets.Socket::Shutdown(pCStack_9c->ClientSocket,2,(void *)0x0);
LAB_0019ed80:
  do {
    if (pCStack_9c->ClientSocket == (System_Net_Sockets_Socket *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      uVar7 = 0xffffffff;
      uStack_90 = 0xffffffff;
      System.Net.Sockets.Socket::Close(pCStack_9c->ClientSocket,(void *)0x0);
      pCStack_9c->ClientSocket = (System_Net_Sockets_Socket *)0x0;
      if (pNStack_b4 != (NetworkManager *)0x0 || puStack_b0 == (undefined4 *)0x0) goto LAB_0019eda6;
    }
    uStack_90 = uVar7;
    func_0x00199dc4();
    do {
      puVar3 = (undefined4 *)___cxa_allocate_exception(4);
      *puVar3 = pNStack_b4->klass;
      uStack_90 = 5;
      ___cxa_throw(puVar3,&DAT_01368d78,0);
      puStack_b0 = (undefined4 *)uStack_8c;
      pNStack_b4 = (NetworkManager *)iStack_88;
      uStack_98 = 1;
      if (iStack_88 != 1) {
        if (iStack_88 != 1) {
          uStack_90 = 0xffffffff;
          __Unwind_SjLj_Resume(uStack_8c);
          iVar4 = *(int *)(extraout_r1 * 0x200 + 0x20);
          if (iVar4 == 0) {
            return;
          }
          *(undefined1 *)(iVar4 + 0xc) = 0;
          iVar4 = *(int *)(iVar4 + 0x10);
          if (iVar4 == 0) {
            return;
          }
          uStack_c4 = 0x19eee5;
          uStack_158 = *(undefined4 *)(iVar4 + 0x6c);
          puStack_c8 = auStack_68 + 0x60;
          func_0x00e7d4b8(uStack_158,0);
          *(undefined4 *)(iVar4 + 0x5c) = 1;
          iVar4 = *(int *)(iVar4 + 0xc);
          puStack_13c = PTR____gxx_personality_sj0_0127c070;
          puStack_138 = &UNK_01277810;
          puStack_130 = &UNK_00e99913;
          ppuStack_134 = &puStack_c8;
          puStack_12c = auStack_160;
          __Unwind_SjLj_Register(auStack_154);
          if (iVar4 != 0) {
            uStack_150 = 1;
            func_0x00e7e080(iVar4,&DAT_00e99d7d,0);
          }
          uStack_150 = 0xffffffff;
          func_0x00e7d4c0(uStack_158);
          __Unwind_SjLj_Unregister(auStack_154);
          return;
        }
        puStack_b0 = (undefined4 *)___cxa_begin_catch(uStack_8c);
        puStack_b0 = (undefined4 *)*puStack_b0;
        uStack_90 = 0xffffffff;
        ___cxa_end_catch();
        pNStack_b4 = (NetworkManager *)0x0;
        goto LAB_0019ed80;
      }
      pNStack_b4 = (NetworkManager *)___cxa_begin_catch(uStack_8c);
      puStack_b0 = *(undefined4 **)pNStack_b4;
      uStack_90 = 2;
      iVar4 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127e874,*puStack_b0);
    } while (iVar4 != 1);
    uStack_90 = 3;
    ___cxa_end_catch();
    pCVar5 = pCStack_9c;
    if (puStack_b0 == (undefined4 *)0x0) {
      uStack_90 = 6;
      pCVar5 = (Connection *)func_0x00e899f0();
    }
    pNStack_b4 = pCVar5->networkMgr;
    uStack_90 = 7;
    func_0x00e97d5c(&uStack_a4,6,puStack_b0);
    uStack_90 = 8;
    pvVar6 = (void *)(*(code *)*puStack_a0)(uStack_a4);
    if (pNStack_b4 == (NetworkManager *)0x0) {
      uStack_90 = 9;
      pvVar6 = (void *)func_0x00e899f0();
    }
    pNStack_b4->exceptionMessage = pvVar6;
    puStack_b0 = (undefined4 *)0x0;
    pNStack_b4 = (NetworkManager *)0x1;
  } while( true );
}
