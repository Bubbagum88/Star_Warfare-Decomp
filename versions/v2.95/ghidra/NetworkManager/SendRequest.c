// NetworkManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetworkManager__SendRequest (NetworkManager_o* __this, Il2CppObject* request, const MethodInfo* method);
// RVA 0x19e610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::SendRequest(NetworkManager *__this,void *request,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  SendPacketCache *__this_00;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r0;
  GameApp *pGVar6;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar7;
  System_String *message;
  void *pvVar8;
  int iVar9;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined *extraout_r1;
  undefined *puVar10;
  void *method_01;
  int extraout_r1_00;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int iVar11;
  undefined8 uVar12;
  System_TimeSpan __this_02;
  System_TimeSpan __this_03;
  System_TimeSpan __this_04;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  float fStack_48;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  __this_00 = __this->sendPacketCache;
  if (__this_00 == (SendPacketCache *)0x0) {
    __this_00 = (SendPacketCache *)func_0x00e899f0();
    method = extraout_r2;
  }
  SendPacketCache::AddPacket(__this_00,request,method);
  if (cRam0141dd30 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar4;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar4;
  }
  puVar10 = PTR_DAT_0127e81c;
  uStack_2c = 0;
  uStack_30 = 0;
  __this->packetNum = __this->packetNum + 1;
  iVar11 = __this->byteNum;
  iVar5 = func_0x001a2a3c(request,*(undefined4 *)puVar10);
  if (iVar5 != 0) {
    uVar4 = func_0x001a2a3c(request,*(undefined4 *)puVar10);
    func_0x00e97d5c(&uStack_28,4,uVar4);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar10 = PTR_DAT_0127c1ec;
      __this->byteNum = iVar11 + (uint)*(byte *)(iVar5 + 0x11) + 2;
      iVar5 = *(int *)puVar10;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
      d1.kind = SStack_3c.kind;
      d1.ticks._ticks = SStack_3c.ticks._ticks;
      System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,__this->lastTime,(void *)0x0);
      uStack_2c = SStack_44._ticks._4_4_;
      uStack_30 = (undefined4)SStack_44._ticks;
      __this_02._ticks._4_4_ = 0;
      __this_02._ticks._0_4_ = &uStack_30;
      System.TimeSpan::get_TotalSeconds(__this_02,method_02);
      puVar2 = PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_02._ticks._4_4_,extraout_r0) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      iVar5 = __this->packetNum;
      __this_03._ticks._4_4_ = 0;
      __this_03._ticks._0_4_ = &uStack_30;
      System.TimeSpan::get_TotalSeconds(__this_03,method_03);
      if (pGVar6 != (GameApp *)0x0) {
        uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pGVar6->AverageSendPacket =
             (float)uVar12 / (float)(double)CONCAT44(__this_03._ticks._4_4_,extraout_r0_00);
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        iVar5 = __this->byteNum;
        __this_04._ticks._4_4_ = 0;
        __this_04._ticks._0_4_ = &uStack_30;
        System.TimeSpan::get_TotalSeconds(__this_04,method_04);
        if (pGVar6 != (GameApp *)0x0) {
          uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
          pGVar6->AverageSendByte =
               (float)uVar12 / (float)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0_01);
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 != (GameApp *)0x0) {
            if (50.0 < pGVar6->AverageSendPacket) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 == (GameApp *)0x0) goto LAB_001a293e;
              fStack_48 = pGVar6->AverageSendPacket;
              pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar7,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            }
            __this->packetNum = 0;
            __this->byteNum = 0;
            iVar5 = *(int *)puVar10;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
            (__this->lastTime).kind = SStack_54.kind;
            (__this->lastTime).ticks._ticks = SStack_54.ticks._ticks;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar5 = -(int)extraout_r1;
  uStack_6c = 0x1a2943;
  puVar10 = extraout_r1;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141dd28 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2f2);
    puVar10 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar4;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar5 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar5 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar5 + 0x38) != (SendPacketCache *)0x0) {
      bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar5 + 0x38),puVar10);
      cVar1 = bVar3;
      if (!bVar3) {
        cVar1 = *(char *)(iVar5 + 0x40);
      }
      if (bVar3 || cVar1 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar5 + 0x38) != (SendPacketCache *)0x0) {
        pvVar7 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar5 + 0x38),method_01);
        pvVar7 = (void *)func_0x001a2a3c(pvVar7,*(undefined4 *)PTR_DAT_0127e81c);
        cVar1 = cRam0141dd74;
        pvVar8 = *(void **)(iVar5 + 0x18);
        if (pvVar8 != (void *)0x0) {
          ppiStack_e4 = &piStack_70;
          puStack_dc = auStackY_1c0 + 0x80;
          puStack_ec = PTR____gxx_personality_sj0_0127c070;
          puStack_e8 = &UNK_0125aa84;
          puStack_e0 = &UNK_001a2d6d;
          __Unwind_SjLj_Register(auStack_104);
          if (cVar1 == '\0') {
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar4;
          }
          if (pvVar7 == (void *)0x0) {
            uStack_100 = 1;
            func_0x00e899f0();
          }
          uStack_100 = 2;
          func_0x00e97d5c(&uStack_114,4,pvVar7);
          uStack_100 = 3;
          iVar5 = (*(code *)*puStack_110)(uStack_114);
          iVar11 = *(int *)((int)pvVar8 + 0x30);
          if (iVar11 == 0) {
            uStack_100 = 4;
            iVar11 = func_0x00e899f0();
            iVar5 = extraout_r2_00;
          }
          if (iVar5 == 0) {
            uStack_100 = 5;
            iVar11 = func_0x00e899f0();
            iVar5 = extraout_r2_01;
          }
          iVar9 = *(int *)(iVar11 + 0xc);
          method_00 = *(void **)PTR_DAT_0127e82c;
          uStack_100 = 6;
          __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uStack_100 = 7;
          System.AsyncCallback::_ctor(__this_01,pvVar8,method_00,(void *)0x0);
          iVar11 = *(int *)((int)pvVar8 + 0x30);
          if (iVar11 == 0) {
            uStack_100 = 8;
            func_0x00e899f0();
            iVar5 = extraout_r1_00;
            iVar11 = extraout_r2_02;
          }
          uVar12 = CONCAT44(iVar5,iVar9);
          if (iVar9 == 0) {
            uStack_100 = 9;
            uVar12 = func_0x00e899f0();
            iVar11 = extraout_r2_03;
          }
          pvVar8 = (void *)((ulonglong)uVar12 >> 0x20);
          uStack_100 = 10;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar12,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                     __this_01,*(void **)(iVar11 + 0xc),(void *)0x0);
          uStack_100 = 0xb;
          UnityEngine.Debug::Log((void *)0x0,pvVar7,(void *)0x0);
          __Unwind_SjLj_Unregister(auStack_104);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
