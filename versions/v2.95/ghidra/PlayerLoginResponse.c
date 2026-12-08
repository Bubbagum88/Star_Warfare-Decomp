// PlayerLoginResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerLoginResponse___ctor (PlayerLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x1aa574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::_ctor(PlayerLoginResponse *__this,void *method)

{
  return;
}



// void PlayerLoginResponse__ReadData (PlayerLoginResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1aa57c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::ReadData(PlayerLoginResponse *__this,void *data,void *method)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  BytesBuffer *__this_00;
  uint uVar7;
  UserState *pUVar8;
  UserState *pUVar9;
  void *pvVar10;
  PlayerLoginResponse *__this_01;
  UnityEngine_GameObject *pUVar11;
  GameApp *pGVar12;
  Lobby *pLVar13;
  PlayerLoginResponse *pPVar14;
  NetworkManager *pNVar15;
  UserData *pUVar16;
  int iVar17;
  float fVar18;
  float extraout_r0;
  float extraout_r0_00;
  System_String *pSVar19;
  UserState *pUVar20;
  undefined **ppuVar21;
  AudioManager *pAVar22;
  UIImage *pUVar23;
  UIStateManager *pUVar24;
  undefined *puVar25;
  StartMenuScript *__this_02;
  MainMenuUI *pMVar26;
  int iVar27;
  System_String *pSVar28;
  undefined4 extraout_r0_01;
  Res2DManager *pRVar29;
  UIDialog *pUVar30;
  UnitUI *method_00;
  UIDialog *extraout_r0_02;
  int extraout_r0_03;
  float x;
  MainMenuUI *pMVar31;
  int iVar32;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_03;
  void *method_04;
  int extraout_r1_01;
  byte bVar33;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_05;
  void *method_06;
  uint extraout_r2_01;
  System_String *extraout_r2_02;
  uint uVar34;
  void *method_07;
  UIManager *extraout_r2_03;
  UIManager *pUVar35;
  void *method_08;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_09;
  undefined4 *extraout_r2_06;
  NetLoadingUI *extraout_r3;
  NetLoadingUI *pNVar36;
  System_String *format;
  int extraout_r3_00;
  int alignment;
  undefined *puVar37;
  TimeManager *pTVar38;
  UIDialog *__this_03;
  System_String *pSVar39;
  MessageBoxUI *pMVar40;
  AdsUI *pAVar41;
  UIDialog *__this_04;
  void *arg0;
  NetLoadingUI *pNVar42;
  undefined1 *puVar43;
  int **ppiVar44;
  UnitUI *ui;
  MainMenuUI *pMVar45;
  undefined4 unaff_r11;
  undefined4 *method_10;
  undefined1 *puVar46;
  undefined1 *puVar47;
  UnityEngine_Rect UVar48;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 unaff_d8;
  longlong lVar49;
  undefined8 uVar50;
  System_DateTime __this_07;
  undefined1 auStack_50 [16];
  UserState *in_stack_ffffffc0;
  int iStack_3c;
  PlayerLoginResponse *pPStack_38;
  undefined *puStack_2c;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141df2c == '\0') {
    uVar6 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar6;
    uVar6 = func_0x00e8e7f8(0x105);
    cRam0141df2c = '\x01';
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    uVar7 = (uint)bVar2;
    __this->result = uVar7;
    __this->loginSuccess = false;
    iVar32 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
      func_0x00e97f1c(iVar32);
      uVar7 = __this->result;
    }
    if (uVar7 == 0) {
      __this->loginSuccess = true;
      iVar32 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      __this->userID = iVar32;
      pUVar8 = (UserState *)BytesBuffer::ReadString(__this_00,(void *)0x0);
      iVar32 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      __this->mithril = iVar32;
      sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
      __this->timeSpan = sVar4;
      uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
      func_0x00e87108(uVar6);
      pUVar9 = (UserState *)func_0x00e860a0(uVar6,1);
      data = pUVar8;
      if (pUVar9 != (UserState *)0x0) {
        if (pUVar9->serverVersion == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined2 *)&pUVar9->advertVersion = 0x3a;
        if (pUVar8 != (UserState *)0x0) goto LAB_001ae714;
      }
    }
    else {
      if (uVar7 - 1 < 10) {
        return;
      }
      if (uVar7 != 0xb) {
        return;
      }
      __this->loginSuccess = true;
      pUVar8 = (UserState *)BytesBuffer::ReadString(__this_00,(void *)0x0);
      uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
      func_0x00e87108(uVar6);
      pUVar9 = (UserState *)func_0x00e860a0(uVar6,1);
      data = pUVar9;
      if (pUVar9 != (UserState *)0x0) {
        if (pUVar9->serverVersion == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined2 *)&pUVar9->advertVersion = 0x3a;
        if (pUVar8 != (UserState *)0x0) {
LAB_001ae714:
          pvVar10 = System.String::Split((System_String *)pUVar8,pUVar9,(void *)0x0);
          if (pvVar10 != (void *)0x0) {
            uVar7 = *(uint *)((int)pvVar10 + 0xc);
            if (uVar7 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar7 = *(uint *)((int)pvVar10 + 0xc);
            }
            __this->ip = *(void **)((int)pvVar10 + 0x10);
            if (uVar7 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar32 = System.Convert::ToInt32
                               ((void *)0x0,*(System_String **)((int)pvVar10 + 0x14),(void *)0x0);
            __this->port = iVar32;
            return;
          }
        }
      }
    }
  }
  __this_01 = (PlayerLoginResponse *)func_0x00e899f0();
  iStack_1c = 0x1ae77b;
  puStack_2c = (undefined *)0x0;
  pUVar9 = (UserState *)0x141df30;
  pPStack_38 = __this;
  piStack_20 = (int *)(auStack_50 + 0x48);
  if (cRam0141df30 == '\0') {
    data = (UserState *)0x1;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x317);
    *(undefined4 *)PTR_DAT_0127e7d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2fb);
    *(undefined4 *)PTR_DAT_0127e844 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x44e);
    *(undefined4 *)PTR_DAT_0127eaa8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar6;
    uVar6 = func_0x00e8f1d0(0x44f);
    *(undefined4 *)PTR_DAT_0127eaac = uVar6;
    uVar6 = func_0x00e8f1d0(0x1d);
    cRam0141df30 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar6;
  }
  pUVar8 = (UserState *)PTR_DAT_0127c380;
  pPVar14 = __this;
  if (__this_01->loginSuccess == false) {
LAB_001aea6a:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar12 != (GameApp *)0x0) {
      GameApp::DestoryNetWork(pGVar12,(void *)0x0);
      pUVar11 = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar3) {
        return;
      }
      pUVar9 = (UserState *)0x0;
      if (pUVar11 != (UnityEngine_GameObject *)0x0) {
        pUVar9 = (UserState *)
                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (pUVar11,*(void **)PTR_DAT_0127e7b8);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        puVar37 = PTR_DAT_0127e7f0;
        if (!bVar3) {
          return;
        }
        switch(__this_01->result) {
        case 3:
        case 4:
        case 7:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_01 = (PlayerLoginResponse *)puVar37;
          if (pUVar9 != (UserState *)0x0) {
            pSVar39 = (System_String *)0x17;
            uVar7 = (uint)*(byte *)(*(int *)(*(int *)puVar37 + 0x50) + 0xc);
code_r0x001aedfe:
            pMVar31 = pUVar9->cash;
            if (pMVar31 == (MainMenuUI *)0x0) {
              return;
            }
            ppiVar44 = &piStack_20;
            puVar47 = auStack_50 + 0x10;
            pMVar40 = (MessageBoxUI *)0x141e3d8;
            if (cRam0141e3d8 == '\0') {
              uVar6 = func_0x00e8e7f8(0x123,pSVar39,uVar7,0);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
              uVar6 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
              uVar6 = func_0x00e8f1d0(0x4bb);
              *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
              uVar6 = func_0x00e8f1d0(0x84);
              *(undefined4 *)PTR_DAT_0127c910 = uVar6;
              cRam0141e3d8 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar19 = UIConstant::GetMessage((void *)0x0,(int)pSVar39,(void *)0x0);
            if (pSVar19 != (System_String *)0x0) {
              pSVar39 = System.String::Replace
                                  (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              puStack_2c = PTR_DAT_0127e7f0;
              pMVar40 = pMVar31->msgUI;
              if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((pMVar40 != (MessageBoxUI *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (pMVar40,pSVar39,*(byte *)(*(int *)(*(int *)puStack_2c + 0x50) + 0x2e),
                             (byte)uVar7,in_stack_ffffffc0), pMVar31->msgUI != (MessageBoxUI *)0x0))
              {
                func_0x00e97d5c(&iStack_3c,0xe);
                (*pPStack_38->klass)(iStack_3c);
                if (pMVar31->netLoadingUI != (NetLoadingUI *)0x0) {
                  func_0x00e97d5c(&iStack_3c,0xd);
                  (*pPStack_38->klass)(iStack_3c);
                  return;
                }
              }
            }
            uVar6 = 0x1e9fc7;
            uVar50 = func_0x00e899f0();
            uVar34 = extraout_r2_01;
            while( true ) {
              pSVar19 = (System_String *)((ulonglong)uVar50 >> 0x20);
              iVar32 = (int)uVar50;
              *(undefined4 *)(puVar47 + -4) = uVar6;
              *(int ***)(puVar47 + -8) = ppiVar44;
              *(System_String **)(puVar47 + -0xc) = pSVar39;
              *(MessageBoxUI **)(puVar47 + -0x10) = pMVar40;
              *(undefined **)(puVar47 + -0x14) = puStack_2c;
              *(MainMenuUI **)(puVar47 + -0x18) = pMVar31;
              *(uint *)(puVar47 + -0x1c) = uVar7;
              pMVar40 = (MessageBoxUI *)0x141e3dc;
              if (cRam0141e3dc == '\0') {
                uVar6 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
                uVar6 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
                uVar6 = func_0x00e8f1d0(0x4bb);
                *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
                uVar6 = func_0x00e8f1d0(0x84);
                *(undefined4 *)PTR_DAT_0127c910 = uVar6;
                cRam0141e3dc = '\x01';
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar39 = UIConstant::GetMessage((void *)0x0,(int)pSVar19,(void *)0x0);
              if (pSVar39 != (System_String *)0x0) {
                pSVar19 = System.String::Replace
                                    (pSVar39,*(System_String **)PTR_DAT_0127f0c8,
                                     *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                puStack_2c = PTR_DAT_0127e7f0;
                pMVar40 = *(MessageBoxUI **)(iVar32 + 0x58);
                if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if ((pMVar40 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar40,pSVar19,*(byte *)(*(int *)(*(int *)puStack_2c + 0x50) + 0x2c)
                               ,(byte)uVar34,*(void **)(puVar47 + -0x28)),
                   *(int *)(iVar32 + 0x58) != 0)) {
                  func_0x00e97d5c(puVar47 + -0x24,0xe);
                  (*(code *)**(undefined4 **)(puVar47 + -0x20))(*(undefined4 *)(puVar47 + -0x24));
                  return;
                }
              }
              iVar17 = func_0x00e899f0();
              *(undefined4 *)(puVar47 + -0x2c) = 0x1ea0f1;
              *(undefined1 **)(puVar47 + -0x30) = puVar47 + -8;
              if (*(int *)(iVar17 + 0x60) != 0) {
                func_0x00e97d5c(puVar47 + -0x38,0xe);
                (*(code *)**(undefined4 **)(puVar47 + -0x34))(*(undefined4 *)(puVar47 + -0x38));
                return;
              }
              uVar50 = func_0x00e899f0();
              pUVar9 = (UserState *)((ulonglong)uVar50 >> 0x20);
              pMVar31 = (MainMenuUI *)uVar50;
              *(undefined4 *)(puVar47 + -0x3c) = 0x1ea113;
              *(undefined1 **)(puVar47 + -0x40) = puVar47 + -0x30;
              *(System_String **)(puVar47 + -0x44) = pSVar19;
              *(MessageBoxUI **)(puVar47 + -0x48) = pMVar40;
              *(undefined **)(puVar47 + -0x4c) = puStack_2c;
              puVar43 = puVar47 + -0x40;
              *(int *)(puVar47 + -0x50) = iVar32;
              *(uint *)(puVar47 + -0x54) = uVar34;
              *(undefined8 *)(puVar47 + -0x5c) = unaff_d8;
              puVar46 = puVar47 + -0x6c;
              puVar37 = (undefined *)0x141e3e0;
              if (cRam0141e3e0 == '\0') {
                uVar6 = func_0x00e8e7f8(0x284);
                *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
                uVar6 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
                uVar6 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
                uVar6 = func_0x00e8e7f8(0x311);
                *(undefined4 *)PTR_DAT_0127eee4 = uVar6;
                uVar6 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
                uVar6 = func_0x00e8e7f8(0x399);
                *(undefined4 *)PTR_DAT_0127ece4 = uVar6;
                uVar6 = func_0x00e8e7f8(0x3b);
                *(undefined4 *)PTR_DAT_0127c758 = uVar6;
                uVar6 = func_0x00e8f1d0(0x4cc);
                *(undefined4 *)PTR_DAT_0127f10c = uVar6;
                uVar6 = func_0x00e8f1d0(0x496);
                *(undefined4 *)PTR_DAT_0127f040 = uVar6;
                uVar6 = func_0x00e8f1d0(0x4bb);
                *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
                uVar6 = func_0x00e8f1d0(0x84);
                *(undefined4 *)PTR_DAT_0127c910 = uVar6;
                uVar6 = func_0x00e8f1d0(0x4c0);
                *(undefined4 *)PTR_DAT_0127f0dc = uVar6;
                uVar6 = func_0x00e8f1d0(0x4c1);
                *(undefined4 *)PTR_DAT_0127f0e0 = uVar6;
                cRam0141e3e0 = '\x01';
              }
              pUVar8 = (UserState *)PTR_DAT_0127e7f0;
              pNVar42 = (NetLoadingUI *)PTR_DAT_0127cb14;
              pSVar39 = extraout_r2_02;
              if (pUVar9 == (UserState *)pMVar31->soloBtn) {
                pNVar42 = extraout_r3;
                if (pMVar31->stateMgr != (UIStateManager *)0x0) {
                  func_0x00e97d5c(puVar47 + -100,7);
                  (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
                  pAVar22 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  pUVar9 = (UserState *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar37 = (undefined *)0x0;
                  if (pAVar22 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (pAVar22,(System_String *)**(undefined4 **)(*(int *)pUVar9 + 0x50),
                               (void *)0x0);
                    puVar37 = PTR_DAT_0127cb14;
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar12 != (GameApp *)0x0) {
                      pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0);
                      if (pNVar15 != (NetworkManager *)0x0) {
                        if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar12 == (GameApp *)0x0) goto LAB_001eb084;
                        GameApp::DestoryNetWork(pGVar12,(void *)0x0);
                      }
                      if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar12 != (GameApp *)0x0) {
                        pUVar8 = GameApp::GetUserState(pGVar12,(void *)0x0);
                        if (pUVar8 != (UserState *)0x0) {
                          bVar3 = UserState::GetFirstLunchApp(pUVar8,(void *)0x0);
                          if (bVar3) {
                            ppuVar21 = &PTR_DAT_0127f10c;
                          }
                          else {
                            ppuVar21 = &PTR_DAT_0127f040;
                          }
                          UnityEngine.Application::LoadLevel
                                    ((void *)0x0,*(System_String **)*ppuVar21,(void *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
                goto LAB_001eb084;
              }
              if (pUVar9 == (UserState *)pMVar31->coopBtn) break;
              pUVar20 = (UserState *)pMVar31->guardBtn;
              bVar3 = pUVar9 == pUVar20;
              if (!bVar3) {
                pUVar20 = (UserState *)pMVar31->vsBtn;
              }
              if (bVar3 || pUVar9 == pUVar20) {
                return;
              }
              if (pUVar9 == (UserState *)pMVar31->navigationMenu) {
                switch(extraout_r2_02) {
                case (System_String *)0x0:
                  pUVar24 = pMVar31->stateMgr;
                  pUVar35 = (UIManager *)0x0;
                  if (pUVar24 != (UIStateManager *)0x0) {
                    pUVar35 = pUVar24->m_UIManager;
                  }
                  pNVar42 = extraout_r3;
                  if (pUVar24 != (UIStateManager *)0x0 && pUVar35 != (UIManager *)0x0) {
                    bVar3 = false;
code_r0x001ea8d0:
                    UIManager::SetEnable(pUVar35,bVar3,(void *)0x0);
                    switch(extraout_r2_02) {
                    case (System_String *)0x2:
                      goto code_r0x001ea8e8;
                    case (System_String *)0x3:
                      goto code_r0x001ea8fc;
                    case (System_String *)0x4:
                      goto code_r0x001ea910;
                    case (System_String *)0x5:
                      goto code_r0x001ea924;
                    default:
                      return;
                    }
                  }
                  break;
                case (System_String *)0x1:
                  pUVar24 = pMVar31->stateMgr;
                  pUVar35 = (UIManager *)0x0;
                  if (pUVar24 != (UIStateManager *)0x0) {
                    pUVar35 = pUVar24->m_UIManager;
                  }
                  pNVar42 = extraout_r3;
                  if (pUVar24 != (UIStateManager *)0x0 && pUVar35 != (UIManager *)0x0) {
                    bVar3 = true;
                    goto code_r0x001ea8d0;
                  }
                  break;
                case (System_String *)0x2:
code_r0x001ea8e8:
                  pUVar24 = pMVar31->stateMgr;
                  pNVar42 = extraout_r3;
                  if (pUVar24 != (UIStateManager *)0x0) {
LAB_001ea8f2:
                    *(undefined4 *)(puVar47 + -0x6c) = 0;
                    *(undefined4 *)(puVar47 + -0x68) = 0;
                    iVar32 = 4;
LAB_001ea936:
                    UIStateManager::FrGoToPhase
                              (pUVar24,iVar32,false,false,(bool)puVar47[-0x6c],
                               *(void **)(puVar47 + -0x68));
LAB_001ea468:
                    return;
                  }
                  break;
                case (System_String *)0x3:
code_r0x001ea8fc:
                  pUVar24 = pMVar31->stateMgr;
                  pNVar42 = extraout_r3;
                  if (pUVar24 != (UIStateManager *)0x0) {
                    *(undefined4 *)(puVar47 + -0x6c) = 0;
                    *(undefined4 *)(puVar47 + -0x68) = 0;
                    iVar32 = 3;
                    goto LAB_001ea936;
                  }
                  break;
                case (System_String *)0x4:
code_r0x001ea910:
                  pUVar24 = pMVar31->stateMgr;
                  pNVar42 = extraout_r3;
                  if (pUVar24 != (UIStateManager *)0x0) {
                    *(undefined4 *)(puVar47 + -0x6c) = 0;
                    *(undefined4 *)(puVar47 + -0x68) = 0;
                    iVar32 = 8;
                    goto LAB_001ea936;
                  }
                  break;
                case (System_String *)0x5:
code_r0x001ea924:
                  pUVar24 = pMVar31->stateMgr;
                  pNVar42 = extraout_r3;
                  if (pUVar24 != (UIStateManager *)0x0) {
                    *(undefined4 *)(puVar47 + -0x6c) = 0;
                    *(undefined4 *)(puVar47 + -0x68) = 0;
                    iVar32 = 0xb;
                    goto LAB_001ea936;
                  }
                  break;
                default:
                  goto LAB_001ea468;
                }
LAB_001eb084:
                func_0x00e899f0();
LAB_001eb088:
                func_0x00e899f0();
LAB_001eb08c:
                func_0x00e899f0();
LAB_001eb090:
                uVar6 = 0x1eb095;
                pMVar26 = (MainMenuUI *)func_0x00e899f0();
                pMVar45 = pMVar31;
                goto code_r0x001eb094;
              }
              pUVar20 = (UserState *)pMVar31->msgUI;
              if (pUVar9 != pUVar20) {
                if (pUVar9 == (UserState *)pMVar31->netLoadingUI) {
                  if (extraout_r2_02 == (System_String *)0x0) {
                    pMVar31->logining = false;
                    return;
                  }
                  return;
                }
                if (pUVar9 == (UserState *)pMVar31->giftUI) {
                  if (extraout_r2_02 != (System_String *)0x0) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  pUVar8 = pUVar9;
                  pNVar42 = extraout_r3;
                  if (pGVar12 == (GameApp *)0x0) {
LAB_001eb080:
                    func_0x00e899f0();
                    pUVar9 = pUVar8;
                    goto LAB_001eb084;
                  }
                  pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0);
                  puVar37 = PTR_DAT_0127ccd8;
                  iVar32 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar32 = *(int *)puVar37;
                  }
                  pNVar42 = *(NetLoadingUI **)(*(int *)(iVar32 + 0x50) + 0x30);
                  if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001eb084;
                  uVar50 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
                  puVar37 = (undefined *)uVar50;
                  if ((undefined *)pNVar42->m_Id <= puVar37) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (pUVar9 == (UserState *)0x0) goto LAB_001eb084;
                  pvVar10 = (void *)(&(pNVar42->m_Rect).m_XMin)[(int)puVar37];
                  if (3.0 <= (float)extraout_r3) {
                    UserState::AddMithril(pUVar9,(int)pvVar10,(void *)0x0);
                  }
                  else {
                    UserState::AddCash(pUVar9,(int)pvVar10,(void *)0x0);
                  }
                  puVar25 = puVar37 + 1;
                  UserState::SetTimeSpan
                            (pUVar9,(char)puVar25 +
                                    ((char)((ulonglong)((longlong)(int)puVar25 * 0x66666667) >> 0x21
                                           ) - (char)((int)puVar25 >> 0x1f)) * -5,(void *)0x0);
                  __this_02 = (StartMenuScript *)pMVar31->stateMgr;
                  if (__this_02 == (StartMenuScript *)0x0) goto LAB_001eb084;
                  pNVar42 = (NetLoadingUI *)(uint)*(byte *)((int)__this_02->klass + 0xa8);
                  pNVar36 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                  if (((pNVar42 < pNVar36) ||
                      (*(int *)(*(int *)((int)__this_02->klass + 0x58) + (int)pNVar36 * 4 + -4) !=
                       *(int *)PTR_DAT_0127eee4)) || (__this_02 == (StartMenuScript *)0x0))
                  goto LAB_001eb084;
                  StartMenuScript::UpLoadDataLogic(__this_02,(void *)0x0);
                  if (pMVar31->giftUI != (UIGift *)0x0) goto LAB_001eab24;
                  goto LAB_001eb088;
                }
                if (pUVar9 == (UserState *)pMVar31->facebookImg) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar12 != (GameApp *)0x0) {
                    bVar3 = GameApp::IsConnectedToInternet(pGVar12,(void *)0x0);
                    puVar37 = PTR_DAT_0127ccd8;
                    if (!bVar3) {
                      return;
                    }
                    iVar32 = *(int *)PTR_DAT_0127ccd8;
                    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar32 = *(int *)puVar37;
                    }
                    UnityEngine.Application::OpenURL
                              ((void *)0x0,*(System_String **)(*(int *)(iVar32 + 0x50) + 0x50),
                               (void *)0x0);
                    if (((*(byte *)(*(int *)pNVar42 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)pNVar42 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar12 != (GameApp *)0x0) {
                      pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0);
                      if (pUVar9 != (UserState *)0x0) {
                        bVar3 = UserState::GetFacebook(pUVar9,(void *)0x0);
                        if (bVar3) {
                          return;
                        }
                        UserState::AddMithril(pUVar9,3,(void *)0x0);
                        UserState::SetFacebook(pUVar9,true,(void *)0x0);
                        if (((*(byte *)(*(int *)pNVar42 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)pNVar42 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar12 != (GameApp *)0x0) {
                          GameApp::Save(pGVar12,(void *)0x0);
                          if (pMVar31->facebookImg != (UIImage *)0x0) {
                            UIControl::set_Visible
                                      ((UIControl *)pMVar31->facebookImg,false,(void *)0x0);
                            pUVar23 = pMVar31->facebookImg;
                            if (pUVar23 != (UIImage *)0x0) {
UIControl_set_Enable:
                              pUVar23->m_Enable = false;
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LAB_001eb084;
                }
                if (pUVar9 != (UserState *)pMVar31->twitterImg) {
                  if (pUVar9 != (UserState *)pMVar31->freeGotMithrilImg) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    *(undefined4 *)(puVar47 + -0x3c) = *(undefined4 *)(puVar47 + -0x3c);
                    *(undefined4 *)(puVar47 + -0x40) = *(undefined4 *)(puVar47 + -0x40);
                    *(undefined4 *)(puVar47 + -0x44) = *(undefined4 *)(puVar47 + -0x48);
                    *(undefined4 *)(puVar47 + -0x48) = *(undefined4 *)(puVar47 + -0x4c);
                    if (cRam0142467c == '\x01') {
                      iVar32 = *(int *)PTR_DAT_0127c758;
                    }
                    else {
                      iVar32 = func_0x00e8e7f8(0x3b,0x1b,0);
                      *(int *)PTR_DAT_0127c758 = iVar32;
                      cRam0142467c = '\x01';
                    }
                    if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (pcRam01424a14 == (code *)0x0) {
                      pcRam01424a14 =
                           (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)")
                      ;
                    }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam01424a14)(0x1b);
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  pNVar42 = extraout_r3;
                  if (pGVar12 != (GameApp *)0x0) {
                    bVar3 = GameApp::IsConnectedToInternet(pGVar12,(void *)0x0);
                    if (bVar3) {
                      pNVar42 = (NetLoadingUI *)pMVar31->stateMgr;
                      pUVar9 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
                      AdsUI::_ctor((AdsUI *)pUVar9,(UIStateManager *)pNVar42,method_07);
                      pMVar31->adsui = (AdsUI *)pUVar9;
                      if (pUVar9 != (UserState *)0x0) {
                        AdsUI::Create((AdsUI *)pUVar9,method_03);
                        pUVar24 = pMVar31->stateMgr;
                        pUVar35 = extraout_r2_03;
                        if (pUVar24 != (UIStateManager *)0x0) {
                          pUVar35 = pUVar24->m_UIPopupManager;
                        }
                        if (pUVar24 != (UIStateManager *)0x0 && pUVar35 != (UIManager *)0x0) {
                          pAVar41 = pMVar31->adsui;
                          func_0x00e97d5c(puVar47 + -100,6);
                          (*(code *)**(undefined4 **)(puVar47 + -0x60))
                                    (*(undefined4 *)(puVar47 + -100),pAVar41);
                          if (pMVar31->adsui == (AdsUI *)0x0) {
                            func_0x00e899f0();
                            goto LAB_001eaa40;
                          }
                          goto LAB_001eacf8;
                        }
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar19 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
                      if (pSVar19 != (System_String *)0x0) {
                        pUVar9 = (UserState *)
                                 System.String::Replace
                                           (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar37 = PTR_DAT_0127e7f0;
                        pNVar42 = (NetLoadingUI *)pMVar31->msgUI;
                        iVar32 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar32 = *(int *)puVar37;
                        }
                        if (pNVar42 != (NetLoadingUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    ((MessageBoxUI *)pNVar42,(System_String *)pUVar9,
                                     *(byte *)(*(int *)(iVar32 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar32 + 0x50) + 0x18),
                                     *(void **)(puVar47 + -0x6c));
                          if (pMVar31->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto LAB_001eabfa;
                          }
LAB_001eacf8:
                          uVar6 = 0xe;
                          goto LAB_001eacfc;
                        }
                      }
                    }
                  }
                  goto LAB_001eb084;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar12 == (GameApp *)0x0) goto LAB_001eb084;
                bVar3 = GameApp::IsConnectedToInternet(pGVar12,(void *)0x0);
                puVar37 = PTR_DAT_0127ccd8;
                if (!bVar3) {
                  return;
                }
                iVar32 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar32 = *(int *)puVar37;
                }
                UnityEngine.Application::OpenURL
                          ((void *)0x0,*(System_String **)(*(int *)(iVar32 + 0x50) + 0x54),
                           (void *)0x0);
                if (((*(byte *)(*(int *)pNVar42 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pNVar42 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar12 == (GameApp *)0x0) goto LAB_001eb084;
                pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0);
                if (pUVar9 == (UserState *)0x0) goto LAB_001eb084;
                bVar3 = UserState::GetTwitter(pUVar9,(void *)0x0);
                if (bVar3) {
                  return;
                }
                UserState::AddMithril(pUVar9,3,(void *)0x0);
                UserState::SetTwitter(pUVar9,true,(void *)0x0);
                if (((*(byte *)(*(int *)pNVar42 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pNVar42 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar12 == (GameApp *)0x0) goto LAB_001eb084;
                GameApp::Save(pGVar12,(void *)0x0);
                if (pMVar31->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
                UIControl::set_Visible((UIControl *)pMVar31->twitterImg,false,(void *)0x0);
                pUVar23 = pMVar31->twitterImg;
                if (pUVar23 != (UIImage *)0x0) goto UIControl_set_Enable;
                goto LAB_001eb090;
              }
              pNVar42 = extraout_r3;
              if (pUVar20 == (UserState *)0x0) goto LAB_001eb084;
              pNVar42 = (NetLoadingUI *)(uint)*(byte *)&pUVar20->stageState;
              iVar32 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar32 = *(int *)pUVar8;
              }
              iVar17 = *(int *)(iVar32 + 0x50);
              if (pNVar42 != (NetLoadingUI *)(uint)*(byte *)(iVar17 + 5)) {
                if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar32 = *(int *)pUVar8;
                  iVar17 = *(int *)(iVar32 + 0x50);
                }
                if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)(iVar17 + 0x11)) {
                  pUVar8 = (UserState *)pMVar31->stateMgr;
                  if (pUVar8 == (UserState *)0x0) {
LAB_001eaa40:
                    pUVar9 = (UserState *)0x0;
                  }
                  else {
                    pNVar42 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar8->klass + 0xa8);
                    pNVar36 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                    pUVar9 = (UserState *)0x0;
                    if ((pNVar36 <= pNVar42) &&
                       (*(int *)(*(int *)((int)pUVar8->klass + 0x58) + (int)pNVar36 * 4 + -4) ==
                        *(int *)PTR_DAT_0127eee4)) {
                      pUVar9 = pUVar8;
                    }
                  }
                  if (extraout_r2_02 == (System_String *)0xa) {
                    if (pUVar9 != (UserState *)0x0) {
                      pUVar16 = StartMenuScript::GetUserData((StartMenuScript *)pUVar9,(void *)0x0);
                      if (pUVar16 == (UserData *)0x0) goto LAB_001eaa9a;
                      UserData::ResetUserData(pUVar16,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar12 != (GameApp *)0x0) {
                        GameApp::Save(pGVar12,(void *)0x0);
                        goto LAB_001eaa94;
                      }
                    }
                  }
                  else {
LAB_001eaa94:
                    if (pUVar9 != (UserState *)0x0) {
LAB_001eaa9a:
                      StartMenuScript::ClearUserData((StartMenuScript *)pUVar9,(void *)0x0);
                      if (pMVar31->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
                    }
                  }
                  goto LAB_001eb084;
                }
                if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar32 = *(int *)pUVar8;
                  iVar17 = *(int *)(iVar32 + 0x50);
                }
                if (pNVar42 != (NetLoadingUI *)(uint)*(byte *)(iVar17 + 0x10)) {
                  if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar32 = *(int *)pUVar8;
                    iVar17 = *(int *)(iVar32 + 0x50);
                  }
                  pUVar9 = pUVar8;
                  if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)(iVar17 + 0x12)) {
                    if (extraout_r2_02 == (System_String *)0xa) {
                      if (pMVar31->msgUI != (MessageBoxUI *)0x0) {
                        func_0x00e97d5c(puVar47 + -100,0xd);
                        (*(code *)**(undefined4 **)(puVar47 + -0x60))
                                  (*(undefined4 *)(puVar47 + -100));
                        iVar32 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                        pvVar10 = extraout_r1;
                        if (iVar32 != 8) {
LAB_001ea99a:
                          MainMenuUI::LoginAsUser(pMVar31,pvVar10);
                          return;
                        }
                        bVar3 = Prime31.GameCenterBinding::isPlayerAuthenticated
                                          ((void *)0x0,(void *)0x0);
                        pvVar10 = extraout_r1_00;
                        if (bVar3) goto LAB_001ea99a;
                        pMVar31->logining = true;
                        iVar32 = *(int *)pUVar8;
                        pNVar42 = pMVar31->netLoadingUI;
                        if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar32 = *(int *)pUVar8;
                        }
                        if (pNVar42 != (NetLoadingUI *)0x0) {
                          NetLoadingUI::SetMessage
                                    (pNVar42,0x12,*(byte *)(*(int *)(iVar32 + 0x50) + 0x2e),
                                     *(byte *)(*(int *)(iVar32 + 0x50) + 0x14),
                                     *(void **)(puVar47 + -0x6c));
                          if (pMVar31->netLoadingUI != (NetLoadingUI *)0x0) {
                            NetLoadingUI::Show(pMVar31->netLoadingUI,6,method_08);
                            return;
                          }
                        }
                      }
                    }
                    else {
                      if (extraout_r2_02 != (System_String *)0x9) {
                        return;
                      }
                      if (pMVar31->msgUI != (MessageBoxUI *)0x0) {
                        func_0x00e97d5c(puVar47 + -100,0xd);
                        (*(code *)**(undefined4 **)(puVar47 + -0x60))
                                  (*(undefined4 *)(puVar47 + -100));
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar19 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
                        if (pSVar19 != (System_String *)0x0) {
                          pSVar39 = System.String::Replace
                                              (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                                               *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                          iVar32 = *(int *)pUVar8;
                          pNVar42 = (NetLoadingUI *)pMVar31->msgUI;
                          if (((*(byte *)(iVar32 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar32 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar32 = *(int *)pUVar8;
                          }
                          if ((pNVar42 != (NetLoadingUI *)0x0) &&
                             (MessageBoxUI::CreateConfirm
                                        ((MessageBoxUI *)pNVar42,pSVar39,
                                         *(byte *)(*(int *)(iVar32 + 0x50) + 0x2c),
                                         *(byte *)(*(int *)(iVar32 + 0x50) + 0x13),
                                         *(void **)(puVar47 + -0x6c)),
                             pMVar31->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
                        }
                      }
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar32 = *(int *)pUVar8;
                    iVar17 = *(int *)(iVar32 + 0x50);
                  }
                  if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)(iVar17 + 0xc)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar31->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
                    uVar6 = 0xd;
LAB_001eacfc:
                    func_0x00e97d5c(puVar47 + -100,uVar6);
                    (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
                    return;
                  }
                  if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar32 = *(int *)pUVar8;
                    iVar17 = *(int *)(iVar32 + 0x50);
                  }
                  uVar50 = CONCAT44(iVar17,iVar32);
                  if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)(iVar17 + 0xd)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar31->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar8 + 0x50),*(int *)pUVar8);
                  }
                  if (pNVar42 ==
                      (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0xe)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar31->msgUI != (MessageBoxUI *)0x0) {
                      func_0x00e97d5c(puVar47 + -100,0xd);
                      (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100))
                      ;
                      puVar37 = PTR_DAT_0127ccd8;
                      iVar32 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar32 = *(int *)puVar37;
                      }
                      pSVar39 = *(System_String **)(*(int *)(iVar32 + 0x50) + 0x4c);
                      goto LAB_001eada2;
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar8 + 0x50),*(int *)pUVar8);
                  }
                  if (pNVar42 ==
                      (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0x13)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar31->msgUI != (MessageBoxUI *)0x0) {
                      func_0x00e97d5c(puVar47 + -100,0xd);
                      (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100))
                      ;
                      MainMenuUI::LoginAsGuest(pMVar31,method_04);
                      return;
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar8 + 0x50),*(int *)pUVar8);
                  }
                  if (pNVar42 ==
                      (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0x18)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar31->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar8 + 0x50),*(int *)pUVar8);
                  }
                  if (pNVar42 ==
                      (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0x1b)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar31->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar8 + 0x50),*(int *)pUVar8);
                  }
                  if (pNVar42 ==
                      (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0x1c)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar31->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar8 + 0x50),*(int *)pUVar8);
                  }
                  pvVar10 = (void *)((ulonglong)uVar50 >> 0x20);
                  if (pNVar42 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar10 + 0x1e)) {
                    if (extraout_r2_02 == (System_String *)0xa) {
                      MainMenuUI::ShowMovie(pMVar31,pvVar10);
                      pNVar42 = (NetLoadingUI *)pMVar31->msgUI;
                      pSVar39 = *(System_String **)PTR_DAT_0127f0dc;
                      if (((*(byte *)(*(int *)pUVar8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)pUVar8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001eb084;
                      MessageBoxUI::CreateConfirmMovie
                                ((MessageBoxUI *)pNVar42,pSVar39,0,
                                 *(byte *)(*(int *)(*(int *)pUVar8 + 0x50) + 0x1f),
                                 *(void **)(puVar47 + -0x6c));
                      if (pMVar31->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
                      uVar50 = func_0x00e899f0();
                      goto LAB_001eaf4c;
                    }
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar31->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
LAB_001eafc6:
                    if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                       (*(int *)((int)uVar50 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar8 + 0x50),*(int *)pUVar8);
                    }
                    if (pNVar42 ==
                        (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0xb)) {
                      if (pSVar39 != (System_String *)0x9) {
                        return;
                      }
                      if (pMVar31->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                      func_0x00e899f0();
                      pSVar39 = (System_String *)0x9;
                      goto LAB_001eaff8;
                    }
                  }
                  else {
LAB_001eaf4c:
                    if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                       (*(int *)((int)uVar50 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar8 + 0x50),*(int *)pUVar8);
                    }
                    if (pNVar42 !=
                        (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0x1f))
                    goto LAB_001eafc6;
                    if (pSVar39 == (System_String *)0xa) {
                      pSVar39 = (System_String *)0xa;
                      if (pMVar31->msgUI != (MessageBoxUI *)0x0) {
                        func_0x00e97d5c(puVar47 + -100,0xd);
                        (*(code *)**(undefined4 **)(puVar47 + -0x60))
                                  (*(undefined4 *)(puVar47 + -100));
                        puVar37 = PTR_DAT_0127ccd8;
                        iVar32 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar32 = *(int *)puVar37;
                        }
                        pSVar39 = *(System_String **)(*(int *)(iVar32 + 0x50) + 0x5c);
LAB_001eada2:
                        UnityEngine.Application::OpenURL((void *)0x0,pSVar39,(void *)0x0);
                        return;
                      }
                      goto LAB_001eb084;
                    }
LAB_001eaff8:
                    if (pSVar39 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar31->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
                    pSVar39 = (System_String *)0x9;
                  }
                  iVar32 = (int)((ulonglong)uVar50 >> 0x20);
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar32 = *(int *)(*(int *)pUVar8 + 0x50);
                  }
                  if (pNVar42 != (NetLoadingUI *)(uint)*(byte *)(iVar32 + 0x20)) {
                    return;
                  }
                  if (pSVar39 == (System_String *)0x9) {
                    if (pMVar31->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    func_0x00e899f0();
                  }
                  if (pSVar39 != (System_String *)0xa) {
                    return;
                  }
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
                  pSVar39 = (System_String *)0xa;
                  if (pMVar31->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
                  func_0x00e97d5c(puVar47 + -100,0xd);
                  (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
                  pUVar24 = pMVar31->stateMgr;
                  if (pUVar24 == (UIStateManager *)0x0) goto LAB_001eb080;
                  goto LAB_001ea8f2;
                }
                pUVar8 = (UserState *)pMVar31->stateMgr;
                if (pUVar8 == (UserState *)0x0) {
LAB_001eabfa:
                  pUVar9 = (UserState *)0x0;
                }
                else {
                  pNVar42 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar8->klass + 0xa8);
                  pNVar36 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                  pUVar9 = (UserState *)0x0;
                  if ((pNVar36 <= pNVar42) &&
                     (*(int *)(*(int *)((int)pUVar8->klass + 0x58) + (int)pNVar36 * 4 + -4) ==
                      *(int *)PTR_DAT_0127eee4)) {
                    pUVar9 = pUVar8;
                  }
                }
                if (extraout_r2_02 == (System_String *)0xa) {
                  if (pUVar9 == (UserState *)0x0) goto LAB_001eb084;
                  StartMenuScript::UpLoadData((StartMenuScript *)pUVar9,(void *)0x0);
                }
                else if (pUVar9 == (UserState *)0x0) goto LAB_001eb084;
                StartMenuScript::ClearUserData((StartMenuScript *)pUVar9,(void *)0x0);
                if (pMVar31->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
                  func_0x00e97d5c(puVar47 + -100,0xd);
                  (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
                  StartMenuScript::GotoMultiMenu((StartMenuScript *)pUVar9,(void *)0x0);
                  return;
                }
                goto LAB_001eb08c;
              }
              if (extraout_r2_02 == (System_String *)0x9) {
                if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)(*(int *)pUVar8 + 0x50);
                }
                bVar2 = *(byte *)(iVar17 + 0x11);
                uVar6 = 0x1b;
              }
              else {
                if (extraout_r2_02 != (System_String *)0xa) {
                  return;
                }
                if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)(*(int *)pUVar8 + 0x50);
                }
                bVar2 = *(byte *)(iVar17 + 0x10);
                uVar6 = 0x1a;
              }
              uVar50 = CONCAT44(uVar6,pMVar31);
              uVar34 = (uint)bVar2;
              unaff_d8 = *(undefined8 *)(puVar47 + -0x5c);
              uVar7 = *(uint *)(puVar47 + -0x54);
              pMVar31 = *(MainMenuUI **)(puVar47 + -0x50);
              puStack_2c = *(undefined **)(puVar47 + -0x4c);
              pMVar40 = *(MessageBoxUI **)(puVar47 + -0x48);
              pSVar39 = *(System_String **)(puVar47 + -0x44);
              ppiVar44 = *(int ***)(puVar47 + -0x40);
              uVar6 = *(undefined4 *)(puVar47 + -0x3c);
              puVar47 = puVar47 + -0x38;
            }
            pAVar22 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            puVar37 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar9 = (UserState *)0x0;
            pNVar42 = extraout_r3;
            if (pAVar22 == (AudioManager *)0x0) goto LAB_001eb084;
            AudioManager::PlaySound
                      (pAVar22,(System_String *)**(undefined4 **)(*(int *)puVar37 + 0x50),
                       (void *)0x0);
            pSVar39 = *(System_String **)(puVar47 + -0x54);
            pMVar45 = *(MainMenuUI **)(puVar47 + -0x50);
            puVar37 = *(undefined **)(puVar47 + -0x4c);
            pUVar9 = *(UserState **)(puVar47 + -0x48);
            pNVar42 = *(NetLoadingUI **)(puVar47 + -0x44);
            puVar43 = *(undefined1 **)(puVar47 + -0x40);
            uVar6 = *(undefined4 *)(puVar47 + -0x3c);
            puVar46 = puVar47 + -0x38;
            pMVar26 = pMVar31;
code_r0x001eb094:
            *(undefined4 *)(puVar46 + -4) = uVar6;
            *(undefined1 **)(puVar46 + -8) = puVar43;
            *(NetLoadingUI **)(puVar46 + -0xc) = pNVar42;
            *(UserState **)(puVar46 + -0x10) = pUVar9;
            *(undefined **)(puVar46 + -0x14) = puVar37;
            *(System_String **)(puVar46 + -0x18) = pSVar39;
            puVar37 = (undefined *)0x141e3e8;
            if (cRam0141e3e8 == '\0') {
              uVar6 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
              uVar6 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
              uVar6 = func_0x00e8f1d0(0x4bb);
              *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
              uVar6 = func_0x00e8f1d0(0x84);
              *(undefined4 *)PTR_DAT_0127c910 = uVar6;
              cRam0141e3e8 = '\x01';
            }
            iVar32 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
            if (iVar32 != 0xb) {
              iVar32 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar32 != 8) {
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
                if (pSVar19 != (System_String *)0x0) {
                  pSVar39 = System.String::Replace
                                      (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                                       *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                  puVar37 = PTR_DAT_0127e7f0;
                  pNVar42 = (NetLoadingUI *)pMVar26->msgUI;
                  iVar32 = *(int *)PTR_DAT_0127e7f0;
                  if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar32 = *(int *)puVar37;
                  }
                  if ((pNVar42 != (NetLoadingUI *)0x0) &&
                     (MessageBoxUI::CreateQueryGuest
                                ((MessageBoxUI *)pNVar42,pSVar39,
                                 *(byte *)(*(int *)(iVar32 + 0x50) + 0x2d),
                                 *(byte *)(*(int *)(iVar32 + 0x50) + 0x12),
                                 *(void **)(puVar46 + -0x24)), pMVar26->msgUI != (MessageBoxUI *)0x0
                     )) {
LAB_001eb26c:
                    func_0x00e97d5c(puVar46 + -0x20,0xe);
                    (*(code *)**(undefined4 **)(puVar46 + -0x1c))(*(undefined4 *)(puVar46 + -0x20));
                    return;
                  }
                }
                goto LAB_001eb284;
              }
              bVar3 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
              if (bVar3) goto code_r0x001e8d54;
              Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar19 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
              if (pSVar19 == (System_String *)0x0) {
LAB_001eb284:
                func_0x00e899f0();
              }
              else {
                pSVar39 = System.String::Replace
                                    (pSVar19,*(System_String **)PTR_DAT_0127f0c8,
                                     *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                puVar37 = PTR_DAT_0127e7f0;
                pNVar42 = (NetLoadingUI *)pMVar26->msgUI;
                iVar32 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar32 = *(int *)puVar37;
                }
                if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001eb284;
                MessageBoxUI::CreateQueryGuest
                          ((MessageBoxUI *)pNVar42,pSVar39,*(byte *)(*(int *)(iVar32 + 0x50) + 0x2d)
                           ,*(byte *)(*(int *)(iVar32 + 0x50) + 0x12),*(void **)(puVar46 + -0x24));
                if (pMVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
              }
              iVar32 = func_0x00e899f0();
              *(undefined4 *)(puVar46 + -0x28) = 0x1eb28d;
              *(undefined1 **)(puVar46 + -0x2c) = puVar46 + -8;
              *(NetLoadingUI **)(puVar46 + -0x30) = pNVar42;
              *(undefined **)(puVar46 + -0x34) = puVar37;
              *(MainMenuUI **)(puVar46 + -0x38) = pMVar26;
              *(undefined4 *)(puVar46 + -0x3c) = unaff_r11;
              *(MainMenuUI **)(puVar46 + -0x40) = pMVar45;
              *(System_String **)(puVar46 + -0x44) = pSVar39;
              pMVar31 = (MainMenuUI *)(uint)bRam0141e3f0;
              pvVar10 = extraout_r2_04;
              if (pMVar31 == (MainMenuUI *)0x0) {
                pNVar42 = (NetLoadingUI *)0x1;
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uVar6 = func_0x00e8e7f8(0xdc);
                *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
                uVar6 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
                uVar6 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
                uVar6 = func_0x00e8e7f8(0x2f9);
                *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
                uVar6 = func_0x00e8f1d0(0x4d1);
                *(undefined4 *)PTR_DAT_0127f120 = uVar6;
                uVar6 = func_0x00e8f1d0(0x4d2);
                *(undefined4 *)PTR_DAT_0127f124 = uVar6;
                uVar6 = func_0x00e8f1d0(0x4cf);
                *(undefined4 *)PTR_DAT_0127f118 = uVar6;
                pMVar31 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
                bRam0141e3f0 = 1;
                *(MainMenuUI **)PTR_DAT_0127f128 = pMVar31;
                pvVar10 = extraout_r2_05;
              }
              pSVar39 = MainMenuUI::GetRandomString(pMVar31,4,pvVar10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar19 = System.String::Concat
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar39,
                                   (void *)0x0);
              ui = (UnitUI *)PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar13 != (Lobby *)0x0) {
                Lobby::SetUserName(pLVar13,pSVar19,(void *)0x0);
                if (*(NetLoadingUI **)(iVar32 + 0x5c) != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(*(NetLoadingUI **)(iVar32 + 0x5c),0x1e,method_09);
                  pSVar39 = (System_String *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar12 != (GameApp *)0x0) &&
                     (pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0),
                     pUVar9 != (UserState *)0x0)) {
                    iVar17 = UserState::GetMithril(pUVar9,(void *)0x0);
                    pMVar26 = (MainMenuUI *)PTR_DAT_0127e7f0;
                    pNVar42 = *(NetLoadingUI **)(iVar32 + 0x5c);
                    iVar27 = *(int *)PTR_DAT_0127e7f0;
                    if (iVar17 < 20000) {
                      if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar27 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar27 = *(int *)pMVar26;
                      }
                      if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
                      iVar17 = 2;
                      bVar2 = *(byte *)(*(int *)(iVar27 + 0x50) + 0xb);
                      bVar33 = *(byte *)(*(int *)(iVar27 + 0x50) + 0x2e);
                    }
                    else {
                      if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar27 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar27 = *(int *)pMVar26;
                      }
                      if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
                      iVar17 = 0x17;
                      bVar2 = *(byte *)(*(int *)(iVar27 + 0x50) + 0xb);
                      bVar33 = *(byte *)(*(int *)(iVar27 + 0x50) + 0x2e);
                    }
                    NetLoadingUI::SetMessage
                              (pNVar42,iVar17,bVar33,bVar2,*(void **)(puVar46 + -0x48));
                    if (((*(byte *)(*(int *)pSVar39 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)pSVar39 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar12 != (GameApp *)0x0) {
                      pNVar15 = GameApp::CreateNetwork(pGVar12,(void *)0x0);
                      *(NetworkManager **)(iVar32 + 0xc) = pNVar15;
                      pNVar42 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                      PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar42,(void *)0x0);
                      if (pNVar42 != (NetLoadingUI *)0x0) {
                        ((UnityEngine_ReferenceData *)&pNVar42->m_Parent)->instanceID = (int)pSVar19
                        ;
                        pNVar42->m_Id = (int)*(void **)PTR_DAT_0127f124;
                        if (*(int *)(iVar32 + 0x10) != 0) {
                          (pNVar42->m_Rect).m_XMin =
                               (float)*(void **)(*(int *)(iVar32 + 0x10) + 0xc);
                          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar12 != (GameApp *)0x0) {
                            pSVar28 = GameApp::get_UUID(pGVar12,(void *)0x0);
                            (pNVar42->m_Rect).m_YMin = (float)pSVar28;
                            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar12 != (GameApp *)0x0) &&
                               (pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0),
                               pUVar9 != (UserState *)0x0)) {
                              fVar18 = (float)UserState::GetMithril(pUVar9,(void *)0x0);
                              (pNVar42->m_Rect).m_Width = fVar18;
                              (pNVar42->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                              if (*(NetworkManager **)(iVar32 + 0xc) != (NetworkManager *)0x0) {
                                NetworkManager::SendRequest
                                          (*(NetworkManager **)(iVar32 + 0xc),pNVar42,(void *)0x0);
                                pMVar26 = (MainMenuUI *)
                                          TimeManager::GetInstance((void *)0x0,(void *)0x0);
                                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                if (pMVar26 != (MainMenuUI *)0x0) {
                                  *(undefined4 *)&(pMVar26->m_beginTime).ticks._ticks =
                                       extraout_r0_01;
                                  if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)ui + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                  if (pLVar13 != (Lobby *)0x0) {
                                    Lobby::set_IsGuest(pLVar13,true,(void *)0x0);
                                    iVar32 = *(int *)PTR_DAT_0127f128;
                                    *(undefined4 *)(puVar46 + -0x28) =
                                         *(undefined4 *)(puVar46 + -0x28);
                                    *(undefined4 *)(puVar46 + -0x2c) =
                                         *(undefined4 *)(puVar46 + -0x2c);
                                    *(undefined4 *)(puVar46 + -0x30) =
                                         *(undefined4 *)(puVar46 + -0x34);
                                    *(undefined4 *)(puVar46 + -0x34) =
                                         *(undefined4 *)(puVar46 + -0x38);
                                    if (cRam01424638 == '\0') {
                                      uVar6 = func_0x00e8f1d0(0x7c5,iVar32,0);
                                      *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
                                      cRam01424638 = '\x01';
                                    }
                                    if (iVar32 == 0) {
                                      uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
                                    }
                                    else {
                                      func_0x00e97d5c(puVar46 + -0x3c,3,iVar32);
                                      uVar6 = (*(code *)**(undefined4 **)(puVar46 + -0x38))
                                                        (*(undefined4 *)(puVar46 + -0x3c));
                                    }
                                    if (pcRam014249d8 == (code *)0x0) {
                                      pcRam014249d8 =
                                           (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                                    }
                                    (*pcRam014249d8)(0,uVar6,0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
LAB_001eb5d6:
              iVar17 = func_0x00e899f0();
              *(undefined4 *)(puVar46 + -0x4c) = 0x1eb5db;
              *(undefined1 **)(puVar46 + -0x50) = puVar46 + -0x2c;
              *(System_String **)(puVar46 + -0x54) = pSVar39;
              *(MainMenuUI **)(puVar46 + -0x58) = pMVar26;
              if (cRam0141e3f8 == '\0') {
                uVar6 = func_0x00e8e7f8(10);
                *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
                uVar6 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
                uVar6 = func_0x00e8f1d0(0x4af);
                *(undefined4 *)PTR_DAT_0127f098 = uVar6;
                uVar6 = func_0x00e8f1d0(0x494);
                *(undefined4 *)PTR_DAT_0127f038 = uVar6;
                cRam0141e3f8 = '\x01';
              }
              *(undefined4 *)(puVar46 + -0x60) = 0;
              *(undefined4 *)(puVar46 + -100) = 0;
              *(undefined4 *)(puVar46 + -0x5c) = 0;
              UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
              pUVar9 = *(UserState **)(iVar17 + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              System.DateTime::get_Now((System_DateTime *)(puVar46 + -0x70),(void *)0x0,(void *)0x0)
              ;
              *(undefined4 *)(puVar46 + -0x5c) = *(undefined4 *)(puVar46 + -0x68);
              *(undefined8 *)(puVar46 + -100) = *(undefined8 *)(puVar46 + -0x70);
              __this_07.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
              __this_07.ticks._ticks._0_4_ = puVar46 + -100;
              __this_07.kind = 0;
              pSVar39 = System.DateTime::ToString(__this_07,format,*(void **)(puVar46 + -0x70));
              if (pUVar9 != (UserState *)0x0) {
                UserState::SetShowMovieDate(pUVar9,pSVar39,(void *)0x0);
                if (*(UserState **)(iVar17 + 0x10) != (UserState *)0x0) {
                  UserState::AddShowMovieTime(*(UserState **)(iVar17 + 0x10),(void *)0x0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar12 != (GameApp *)0x0) {
                    GameApp::Save(pGVar12,(void *)0x0);
                    return;
                  }
                }
              }
              uVar50 = func_0x00e899f0();
              __this_04 = (UIDialog *)((ulonglong)uVar50 >> 0x20);
              iVar27 = (int)uVar50;
              *(undefined4 *)(puVar46 + -0x74) = 0x1eb709;
              *(undefined1 **)(puVar46 + -0x78) = puVar46 + -0x50;
              *(NetLoadingUI **)(puVar46 + -0x7c) = pNVar42;
              *(UserState **)(puVar46 + -0x80) = pUVar9;
              *(int *)(puVar46 + -0x84) = iVar17;
              *(int *)(puVar46 + -0x88) = iVar32;
              *(System_String **)(puVar46 + -0x8c) = pSVar19;
              *(UnitUI **)(puVar46 + -0x90) = ui;
              __this_03 = (UIDialog *)0x141e430;
              if (cRam0141e430 == '\0') {
                uVar6 = func_0x00e8e7f8(0x391);
                *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
                uVar6 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
                uVar6 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
                uVar6 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
                uVar6 = func_0x00e8f1d0(0x49d);
                *(undefined4 *)PTR_DAT_0127d408 = uVar6;
                cRam0141e430 = '\x01';
              }
              *(undefined4 *)(puVar46 + -0xa8) = 0;
              *(undefined4 *)(puVar46 + -0xa4) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)(puVar46 + -0xa0) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)(puVar46 + -0x9c) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              if (*(UIPanelX **)(iVar27 + 0x48) != (UIPanelX *)0x0) {
                __this_03 = (UIDialog *)0x0;
                UIPanelX::Clear(*(UIPanelX **)(iVar27 + 0x48),(void *)0x0);
                *(undefined4 *)(iVar27 + 0x48) = 0;
              }
              pRVar29 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar29 != (Res2DManager *)0x0) {
                __this_03 = pRVar29->vUI;
              }
              iVar32 = extraout_r3_00;
              method_10 = extraout_r2_06;
              if (pRVar29 != (Res2DManager *)0x0 && __this_03 != (UIDialog *)0x0) {
                uVar7 = __this_03->m_Id;
                *(UIDialog **)(puVar46 + -0xf0) = __this_04;
                if (uVar7 < 0x18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ui = (UnitUI *)(__this_03->m_textShowRect).m_Height;
                __this_04 = *(UIDialog **)(iVar27 + 0x3c);
                __this_03 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                UIDialog::_ctor(__this_03,(UIStateManager *)__this_04,2,(void *)0x0);
                *(UIDialog **)(iVar27 + 0x48) = __this_03;
                if (__this_03 != (UIDialog *)0x0) {
                  UIDialog::Create(__this_03,(void *)0x0);
                  *(char *)(iVar27 + 0x4c) = (char)extraout_r3_00;
                  if (*(int *)(iVar27 + 0x48) != 0) {
                    func_0x00e97d5c(puVar46 + -0x98,0xe);
                    (*(code *)**(undefined4 **)(puVar46 + -0x94))(*(undefined4 *)(puVar46 + -0x98));
                    __this_03 = (UIDialog *)PTR_DAT_0127e7f0;
                    __this_04 = *(UIDialog **)(iVar27 + 0x48);
                    iVar17 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar17 = *(int *)__this_03;
                    }
                    if (__this_04 != (UIDialog *)0x0) {
                      __this_03 = (UIDialog *)0x0;
                      bVar2 = *(byte *)(*(int *)(iVar17 + 0x50) + 0x2a);
                      *(uint *)(puVar46 + -0x104) = (uint)*(byte *)(*(int *)(iVar17 + 0x50) + 0x2b);
                      *(undefined4 *)(puVar46 + -0x100) = 0;
                      UIDialog::AddBGFrame
                                (__this_04,ui,0,bVar2,puVar46[-0x104],*(void **)(puVar46 + -0x100));
                      if (ui != (UnitUI *)0x0) {
                        __this_04 = *(UIDialog **)(iVar27 + 0x48);
                        *(undefined4 *)(puVar46 + -0x104) = 3;
                        *(undefined4 *)(puVar46 + -0x100) = 0;
                        UVar48 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar46 + -0xb8),(int)ui,0,0,
                                            *(void **)(puVar46 + -0x104));
                        if (__this_04 != (UIDialog *)0x0) {
                          *(undefined4 *)(puVar46 + -0x104) = *(undefined4 *)(puVar46 + -0xac);
                          *(UnitUI **)(puVar46 + -0x100) = ui;
                          *(undefined4 *)(puVar46 + -0xfc) = 1;
                          *(undefined4 **)(puVar46 + -0xf8) = extraout_r2_06;
                          *(undefined4 *)(puVar46 + -0xf4) = 0;
                          UIDialog::AddBGImage
                                    (__this_04,UVar48,*(UnitUI **)(puVar46 + -0xb8),
                                     *(int *)(puVar46 + -0xb4),
                                     (byte)*(undefined4 *)(puVar46 + -0xb0),
                                     *(void **)(puVar46 + -0x104));
                          method_10 = (undefined4 *)PTR_DAT_0127ca38;
                          __this_03 = *(UIDialog **)PTR_DAT_0127ca38;
                          func_0x00e87108(__this_03);
                          iVar32 = func_0x00e860a0(__this_03,2);
                          if (iVar32 != 0) {
                            uVar7 = *(uint *)(iVar32 + 0xc);
                            if (uVar7 == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar7 = *(uint *)(iVar32 + 0xc);
                            }
                            *(undefined1 *)(iVar32 + 0x10) = 1;
                            if (uVar7 < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar32 + 0x11) = 5;
                            __this_03 = (UIDialog *)*method_10;
                            func_0x00e87108(__this_03);
                            __this_04 = (UIDialog *)func_0x00e860a0(__this_03,2);
                            if (__this_04 != (UIDialog *)0x0) {
                              pvVar10 = (void *)__this_04->m_Id;
                              if (pvVar10 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar10 = (void *)__this_04->m_Id;
                              }
                              *(undefined1 *)&(__this_04->m_Rect).m_XMin = 2;
                              if (pvVar10 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined4 **)(puVar46 + -0xec) = method_10;
                              *(undefined1 *)((int)&(__this_04->m_Rect).m_XMin + 1) = 6;
                              pUVar30 = *(UIDialog **)(iVar27 + 0x48);
                              if (pUVar30 != (UIDialog *)0x0) {
                                method_10 = (undefined4 *)0x0;
                                __this_03 = (UIDialog *)0x4;
                                *(undefined4 *)(puVar46 + -0x104) = 4;
                                *(int *)(puVar46 + -0x100) = iVar32;
                                *(undefined4 *)(puVar46 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar30,0,0,ui,*(int *)(puVar46 + -0x104),
                                                    *(void **)(puVar46 + -0x100),
                                                    *(void **)(puVar46 + -0xfc));
                                pUVar30 = *(UIDialog **)(iVar27 + 0x48);
                                if (pUVar30 != (UIDialog *)0x0) {
                                  *(undefined4 *)(puVar46 + -0x104) = 4;
                                  *(UIDialog **)(puVar46 + -0x100) = __this_04;
                                  *(undefined4 *)(puVar46 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar30,0,1,ui,*(int *)(puVar46 + -0x104),
                                                      *(void **)(puVar46 + -0x100),
                                                      *(void **)(puVar46 + -0xfc));
                                  pUVar30 = *(UIDialog **)(iVar27 + 0x48);
                                  *(undefined4 *)(puVar46 + -0x104) = 5;
                                  *(undefined4 *)(puVar46 + -0x100) = 0;
                                  UVar48 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar46 + -200),(int)ui,0,0,
                                                      *(void **)(puVar46 + -0x104));
                                  __this_03 = (UIDialog *)0x0;
                                  if (pUVar30 != (UIDialog *)0x0) {
                                    *(undefined4 *)(puVar46 + -0x104) =
                                         *(undefined4 *)(puVar46 + -0xc0);
                                    *(undefined4 *)(puVar46 + -0x100) =
                                         *(undefined4 *)(puVar46 + -0xbc);
                                    *(undefined4 *)(puVar46 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar30,0,UVar48,*(void **)(puVar46 + -200));
                                    __this_04 = *(UIDialog **)(puVar46 + -0xec);
                                    __this_03 = __this_04->klass;
                                    func_0x00e87108(__this_03);
                                    iVar32 = func_0x00e860a0(__this_03,2);
                                    if (iVar32 != 0) {
                                      if (*(uint *)(iVar32 + 0xc) < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      *(undefined1 *)(iVar32 + 0x11) = 3;
                                      __this_03 = __this_04->klass;
                                      func_0x00e87108(__this_03);
                                      __this_04 = (UIDialog *)func_0x00e860a0(__this_03,2);
                                      if (__this_04 != (UIDialog *)0x0) {
                                        pvVar10 = (void *)__this_04->m_Id;
                                        if (pvVar10 == (void *)0x0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          pvVar10 = (void *)__this_04->m_Id;
                                        }
                                        *(undefined1 *)&(__this_04->m_Rect).m_XMin = 2;
                                        if (pvVar10 < (void *)0x2) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined1 *)((int)&(__this_04->m_Rect).m_XMin + 1) = 4;
                                        pUVar30 = *(UIDialog **)(iVar27 + 0x48);
                                        if (pUVar30 != (UIDialog *)0x0) {
                                          method_10 = (undefined4 *)0x0;
                                          *(undefined4 *)(puVar46 + -0x104) = 4;
                                          *(int *)(puVar46 + -0x100) = iVar32;
                                          *(undefined4 *)(puVar46 + -0xfc) = 0;
                                          UIDialog::AddButton(pUVar30,1,0,ui,
                                                              *(int *)(puVar46 + -0x104),
                                                              *(void **)(puVar46 + -0x100),
                                                              *(void **)(puVar46 + -0xfc));
                                          pUVar30 = *(UIDialog **)(iVar27 + 0x48);
                                          if (pUVar30 != (UIDialog *)0x0) {
                                            iVar32 = 4;
                                            *(undefined4 *)(puVar46 + -0x104) = 4;
                                            *(UIDialog **)(puVar46 + -0x100) = __this_04;
                                            *(undefined4 *)(puVar46 + -0xfc) = 0;
                                            UIDialog::AddButton(pUVar30,1,1,ui,
                                                                *(int *)(puVar46 + -0x104),
                                                                *(void **)(puVar46 + -0x100),
                                                                *(void **)(puVar46 + -0xfc));
                                            pUVar30 = *(UIDialog **)(iVar27 + 0x48);
                                            *(undefined4 *)(puVar46 + -0x104) = 6;
                                            *(undefined4 *)(puVar46 + -0x100) = 0;
                                            UVar48 = UnitUI::GetModulePositionRect
                                                               ((UnitUI *)(puVar46 + -0xd8),(int)ui,
                                                                0,0,*(void **)(puVar46 + -0x104));
                                            __this_03 = (UIDialog *)0x0;
                                            if (pUVar30 != (UIDialog *)0x0) {
                                              *(undefined4 *)(puVar46 + -0x104) =
                                                   *(undefined4 *)(puVar46 + -0xd0);
                                              *(undefined4 *)(puVar46 + -0x100) =
                                                   *(undefined4 *)(puVar46 + -0xcc);
                                              *(undefined4 *)(puVar46 + -0xfc) = 0;
                                              UIDialog::SetButtonPosition
                                                        (pUVar30,1,UVar48,
                                                         *(void **)(puVar46 + -0xd8));
                                              *(undefined4 *)(puVar46 + -0x104) = 4;
                                              *(undefined4 *)(puVar46 + -0x100) = 0;
                                              UVar48 = UnitUI::GetModulePositionRect
                                                                 ((UnitUI *)(puVar46 + -0xe8),
                                                                  (int)ui,0,0,
                                                                  *(void **)(puVar46 + -0x104));
                                              method_10 = (undefined4 *)(puVar46 + -0xa8);
                                              *method_10 = ((UnitUI *)(puVar46 + -0xe8))->klass;
                                              *(undefined4 *)(puVar46 + -0xa4) =
                                                   *(undefined4 *)(puVar46 + -0xe4);
                                              *(undefined4 *)(puVar46 + -0xa0) =
                                                   *(undefined4 *)(puVar46 + -0xe0);
                                              *(undefined4 *)(puVar46 + -0x9c) =
                                                   *(undefined4 *)(puVar46 + -0xdc);
                                              pUVar30 = *(UIDialog **)(iVar27 + 0x48);
                                              UVar48.m_XMin =
                                                   UnityEngine.Rect::get_x(UVar48,method_10);
                                              UVar48.m_YMin = (float)extraout_var._0_4_;
                                              UVar48.m_Width = (float)extraout_var._4_4_;
                                              UVar48.m_Height = (float)extraout_var._8_4_;
                                              __this_05.m_XMin =
                                                   UnityEngine.Rect::get_y(UVar48,method_10);
                                              __this_05.m_YMin = (float)extraout_var_00._0_4_;
                                              __this_05.m_Width = (float)extraout_var_00._4_4_;
                                              __this_05.m_Height = (float)extraout_var_00._8_4_;
                                              __this_06.m_XMin =
                                                   UnityEngine.Rect::get_width(__this_05,method_10);
                                              __this_06.m_YMin = (float)extraout_var_01._0_4_;
                                              __this_06.m_Width = (float)extraout_var_01._4_4_;
                                              __this_06.m_Height = (float)extraout_var_01._8_4_;
                                              UnityEngine.Rect::get_height(__this_06,method_10);
                                              __this_04 = (UIDialog *)0x0;
                                              __this_03 = extraout_r0_02;
                                              iVar32 = extraout_r0_03;
                                              ui = method_00;
                                              if (pUVar30 != (UIDialog *)0x0) {
                                                color._8_8_ = extraout_var_02._4_8_;
                                                color.g = x;
                                                color.r = x;
                                                *(undefined4 *)(puVar46 + -0x100) = 0;
                                                *(float *)(puVar46 + -0x104) = x;
                                                UIDialog::SetTextShowRect
                                                          (pUVar30,x,x,extraout_var_02._4_4_,
                                                           extraout_var_02._8_4_,method_00);
                                                __this_03 = (UIDialog *)PTR_DAT_0127ccd8;
                                                __this_04 = *(UIDialog **)(iVar27 + 0x48);
                                                iVar17 = *(int *)PTR_DAT_0127ccd8;
                                                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar17 + 0x60) == 0)) {
                                                  color.r = (float)func_0x00e97f1c();
                                                  color.g = (float)extraout_var_03._0_4_;
                                                  color.b = (float)extraout_var_03._4_4_;
                                                  color.a = (float)extraout_var_03._8_4_;
                                                  iVar17 = *(int *)__this_03;
                                                }
                                                if (__this_04 != (UIDialog *)0x0) {
                                                  iVar17 = *(int *)(iVar17 + 0x50);
                                                  __this_03 = (UIDialog *)0x0;
                                                  alignment = *(int *)(iVar17 + 0x154);
                                                  iVar32 = *(int *)(iVar17 + 0x15c);
                                                  uVar6 = *(undefined4 *)(iVar17 + 0x160);
                                                  pSVar39 = *(System_String **)PTR_DAT_0127d408;
                                                  *(undefined4 *)(puVar46 + -0x104) =
                                                       *(undefined4 *)(iVar17 + 0x158);
                                                  *(int *)(puVar46 + -0x100) = iVar32;
                                                  *(undefined4 *)(puVar46 + -0xfc) = uVar6;
                                                  *(undefined4 *)(puVar46 + -0xf8) = 0;
                                                  *(undefined4 *)(puVar46 + -0xf4) = 0;
                                                  UIDialog::SetText(__this_04,pSVar39,
                                                                    *(System_String **)
                                                                     (puVar46 + -0xf0),color,
                                                                    alignment,
                                                                    *(void **)(puVar46 + -0x104));
                                                  if (*(UIDialog **)(iVar27 + 0x48) !=
                                                      (UIDialog *)0x0) {
                                                    UIDialog::SetBlock(*(UIDialog **)(iVar27 + 0x48)
                                                                       ,false,(void *)0x0);
                                                    uVar6 = *(undefined4 *)(iVar27 + 0x48);
                                                    func_0x00e97d5c(puVar46 + -0x98,0xf,iVar27);
                                                    (*(code *)**(undefined4 **)(puVar46 + -0x94))
                                                              (*(undefined4 *)(puVar46 + -0x98),
                                                               uVar6);
                                                    return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              *(undefined4 *)(puVar46 + -0x108) = 0x1ebb71;
              *(undefined1 **)(puVar46 + -0x10c) = puVar46 + -0x78;
              *(int *)(puVar46 + -0x110) = iVar32;
              *(UIDialog **)(puVar46 + -0x114) = __this_04;
              *(UIDialog **)(puVar46 + -0x118) = __this_03;
              *(undefined4 **)(puVar46 + -0x11c) = method_10;
              *(int *)(puVar46 + -0x120) = iVar27;
              *(UnitUI **)(puVar46 + -0x124) = ui;
              if (cRam0141e3ec == '\0') {
                uVar6 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                uVar6 = func_0x00e8e7f8(0x6e);
                cRam0141e3ec = '\x01';
                *(undefined4 *)PTR_DAT_0127c640 = uVar6;
              }
              puVar37 = PTR_DAT_0127c380;
              iVar32 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar32 = *(int *)puVar37;
              }
              arg0 = (void *)**(undefined4 **)(iVar32 + 0x50);
              iVar32 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
              puVar25 = PTR_DAT_0127c640;
              *(short *)(puVar46 + -0x128) = (short)iVar32;
              pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar46 + -0x128);
              pSVar39 = System.String::Concat((void *)0x0,arg0,pvVar10,(void *)0x0);
              iVar32 = extraout_r1_01;
              if (0 < extraout_r1_01) {
                do {
                  iVar17 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
                  *(short *)(puVar46 + -300) = (short)iVar17;
                  pvVar10 = (void *)func_0x00e91990(*(undefined4 *)puVar25,puVar46 + -300);
                  iVar17 = *(int *)puVar37;
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar39 = System.String::Concat((void *)0x0,pSVar39,pvVar10,(void *)0x0);
                  iVar32 = iVar32 + -1;
                } while (iVar32 != 0);
              }
              return;
            }
code_r0x001e8d54:
            uVar6 = *(undefined4 *)(puVar46 + -0x18);
            pTVar38 = *(TimeManager **)(puVar46 + -0x14);
            pSVar39 = *(System_String **)(puVar46 + -0xc);
            *(undefined4 *)(puVar46 + -4) = *(undefined4 *)(puVar46 + -4);
            *(undefined4 *)(puVar46 + -8) = *(undefined4 *)(puVar46 + -8);
            *(System_String **)(puVar46 + -0xc) = pSVar39;
            *(undefined4 *)(puVar46 + -0x10) = *(undefined4 *)(puVar46 + -0x10);
            *(TimeManager **)(puVar46 + -0x14) = pTVar38;
            *(undefined4 *)(puVar46 + -0x18) = unaff_r11;
            *(MainMenuUI **)(puVar46 + -0x1c) = pMVar45;
            *(undefined4 *)(puVar46 + -0x20) = uVar6;
            if (cRam0141e3e4 == '\0') {
              uVar6 = func_0x00e8e7f8(0xdc);
              pSVar39 = (System_String *)0x1;
              *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
              uVar6 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar6;
              uVar6 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
              uVar6 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
              uVar6 = func_0x00e8e7f8(0x2f9);
              *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
              uVar6 = func_0x00e8f1d0(0x4cd);
              *(undefined4 *)PTR_DAT_0127f110 = uVar6;
              uVar6 = func_0x00e8f1d0(0x4ce);
              *(undefined4 *)PTR_DAT_0127f114 = uVar6;
              uVar6 = func_0x00e8f1d0(900);
              *(undefined4 *)PTR_DAT_0127e61c = uVar6;
              uVar6 = func_0x00e8f1d0(0x4cf);
              *(undefined4 *)PTR_DAT_0127f118 = uVar6;
              uVar6 = func_0x00e8f1d0(0x4d0);
              cRam0141e3e4 = '\x01';
              *(undefined4 *)PTR_DAT_0127f11c = uVar6;
            }
            iVar32 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
            if (iVar32 == 0xb) {
              return;
            }
            iVar32 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
            if (iVar32 == 8) {
              pNVar42 = (NetLoadingUI *)
                        Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
              puVar37 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar13 != (Lobby *)0x0) {
                Lobby::SetUserName(pLVar13,(System_String *)pNVar42,(void *)0x0);
                pMVar45 = (MainMenuUI *)PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar19 = System.String::Concat
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127f110,
                                     (System_String *)pNVar42,(void *)0x0);
                UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
                if (pMVar26->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar26->netLoadingUI,0x1e,method_05);
                  pSVar39 = (System_String *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar12 != (GameApp *)0x0) &&
                     (pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0),
                     pUVar9 != (UserState *)0x0)) {
                    iVar32 = UserState::GetMithril(pUVar9,(void *)0x0);
                    pTVar38 = (TimeManager *)PTR_DAT_0127e7f0;
                    pNVar42 = pMVar26->netLoadingUI;
                    iVar17 = *(int *)PTR_DAT_0127e7f0;
                    if (iVar32 < 20000) {
                      if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar17 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar17 = *(int *)pTVar38;
                      }
                      if (pNVar42 != (NetLoadingUI *)0x0) {
                        iVar32 = 2;
                        bVar2 = *(byte *)(*(int *)(iVar17 + 0x50) + 0xb);
                        bVar33 = *(byte *)(*(int *)(iVar17 + 0x50) + 0x2e);
                        goto LAB_001e90a0;
                      }
                    }
                    else {
                      if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar17 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar17 = *(int *)pTVar38;
                      }
                      if (pNVar42 != (NetLoadingUI *)0x0) {
                        iVar32 = 0x17;
                        bVar2 = *(byte *)(*(int *)(iVar17 + 0x50) + 0xb);
                        bVar33 = *(byte *)(*(int *)(iVar17 + 0x50) + 0x2e);
LAB_001e90a0:
                        NetLoadingUI::SetMessage
                                  (pNVar42,iVar32,bVar33,bVar2,*(void **)(puVar46 + -0x24));
                        if (((*(byte *)(*(int *)pSVar39 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)pSVar39 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar12 != (GameApp *)0x0) {
                          pNVar15 = GameApp::CreateNetwork(pGVar12,(void *)0x0);
                          pMVar26->networkMgr = pNVar15;
                          pNVar42 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8)
                          ;
                          PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar42,(void *)0x0);
                          pSVar39 = Prime31.GameCenterBinding::playerIdentifier
                                              ((void *)0x0,(void *)0x0);
                          if (pNVar42 != (NetLoadingUI *)0x0) {
                            pNVar42->m_Parent = pSVar39;
                            if (((*(byte *)(*(int *)pMVar45 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)pMVar45 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar19 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f114,
                                                 pSVar39,(void *)0x0);
                            UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
                            pNVar42->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                            if (pMVar26->userState != (UserState *)0x0) {
                              (pNVar42->m_Rect).m_XMin = (float)pMVar26->userState->serverVersion;
                              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if (pGVar12 != (GameApp *)0x0) {
                                pSVar19 = GameApp::get_UUID(pGVar12,(void *)0x0);
                                (pNVar42->m_Rect).m_YMin = (float)pSVar19;
                                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar12 != (GameApp *)0x0) &&
                                   (pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0),
                                   pUVar9 != (UserState *)0x0)) {
                                  fVar18 = (float)UserState::GetMithril(pUVar9,(void *)0x0);
                                  (pNVar42->m_Rect).m_Width = fVar18;
                                  (pNVar42->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                                  if (pMVar26->networkMgr != (NetworkManager *)0x0) {
                                    NetworkManager::SendRequest
                                              (pMVar26->networkMgr,pNVar42,(void *)0x0);
                                    pTVar38 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                                    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                    if (pTVar38 != (TimeManager *)0x0) {
                                      pTVar38->LastSynTime = extraout_r0;
                                      if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                      if (pLVar13 != (Lobby *)0x0) goto code_r0x0018e754;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
LAB_001e9342:
              func_0x00e899f0();
            }
            else {
              pNVar42 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0)
              ;
              puVar37 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar13 == (Lobby *)0x0) goto LAB_001e9342;
              Lobby::SetUserName(pLVar13,(System_String *)pNVar42,(void *)0x0);
              if (pMVar26->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
              NetLoadingUI::Show(pMVar26->netLoadingUI,0x1e,method_06);
              pSVar39 = (System_String *)PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0), pUVar9 == (UserState *)0x0))
              goto LAB_001e9342;
              iVar32 = UserState::GetMithril(pUVar9,(void *)0x0);
              pTVar38 = (TimeManager *)PTR_DAT_0127e7f0;
              pNVar42 = pMVar26->netLoadingUI;
              iVar17 = *(int *)PTR_DAT_0127e7f0;
              if (19999 < iVar32) {
                if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)pTVar38;
                }
                if (pNVar42 != (NetLoadingUI *)0x0) {
                  iVar32 = 0x17;
                  bVar2 = *(byte *)(*(int *)(iVar17 + 0x50) + 0xb);
                  bVar33 = *(byte *)(*(int *)(iVar17 + 0x50) + 0x2e);
                  goto LAB_001e9220;
                }
                goto LAB_001e9342;
              }
              if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar17 = *(int *)pTVar38;
              }
              if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001e9342;
              iVar32 = 2;
              bVar2 = *(byte *)(*(int *)(iVar17 + 0x50) + 0xb);
              bVar33 = *(byte *)(*(int *)(iVar17 + 0x50) + 0x2e);
LAB_001e9220:
              NetLoadingUI::SetMessage(pNVar42,iVar32,bVar33,bVar2,*(void **)(puVar46 + -0x24));
              if (((*(byte *)(*(int *)pSVar39 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar39 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 == (GameApp *)0x0) goto LAB_001e9342;
              pNVar15 = GameApp::CreateNetwork(pGVar12,(void *)0x0);
              pMVar26->networkMgr = pNVar15;
              pNVar42 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
              PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar42,(void *)0x0);
              puVar25 = PTR_DAT_0127e61c;
              if (pNVar42 == (NetLoadingUI *)0x0) goto LAB_001e9342;
              pNVar42->m_Parent = *(void **)PTR_DAT_0127f11c;
              pNVar42->m_Id = (int)*(void **)puVar25;
              if (pMVar26->userState == (UserState *)0x0) goto LAB_001e9342;
              (pNVar42->m_Rect).m_XMin = (float)pMVar26->userState->serverVersion;
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 == (GameApp *)0x0) goto LAB_001e9342;
              pSVar19 = GameApp::get_UUID(pGVar12,(void *)0x0);
              (pNVar42->m_Rect).m_YMin = (float)pSVar19;
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0), pUVar9 == (UserState *)0x0))
              goto LAB_001e9342;
              fVar18 = (float)UserState::GetMithril(pUVar9,(void *)0x0);
              (pNVar42->m_Rect).m_Width = fVar18;
              (pNVar42->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
              if (pMVar26->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
              NetworkManager::SendRequest(pMVar26->networkMgr,pNVar42,(void *)0x0);
              pTVar38 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              if (pTVar38 == (TimeManager *)0x0) goto LAB_001e9342;
              pTVar38->LastSynTime = extraout_r0_00;
              if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar13 != (Lobby *)0x0) {
code_r0x0018e754:
                pLVar13-><IsGuest>k__BackingField = false;
                return;
              }
            }
            iVar32 = func_0x00e899f0();
            *(undefined4 *)(puVar46 + -0x28) = 0x1e934b;
            *(undefined1 **)(puVar46 + -0x2c) = puVar46 + -8;
            *(System_String **)(puVar46 + -0x30) = pSVar39;
            *(NetLoadingUI **)(puVar46 + -0x34) = pNVar42;
            *(TimeManager **)(puVar46 + -0x38) = pTVar38;
            *(undefined **)(puVar46 + -0x3c) = puVar37;
            pSVar39 = (System_String *)0x141e3c8;
            if (cRam0141e3c8 == '\0') {
              uVar6 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
              uVar6 = func_0x00e8e7f8(8);
              *(undefined4 *)PTR_DAT_0127c370 = uVar6;
              uVar6 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar6;
              uVar6 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar6;
              uVar6 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
              uVar6 = func_0x00e8f1d0(0x4be);
              *(undefined4 *)PTR_DAT_0127f0d4 = uVar6;
              uVar6 = func_0x00e8f1d0(0x4bf);
              *(undefined4 *)PTR_DAT_0127f0d8 = uVar6;
              uVar6 = func_0x00e8f1d0(0x7a);
              cRam0141e3c8 = '\x01';
              *(undefined4 *)PTR_DAT_0127c8e8 = uVar6;
            }
            pMVar40 = (MessageBoxUI *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar12 == (GameApp *)0x0) ||
               (pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0), pUVar9 == (UserState *)0x0)) {
LAB_001e9668:
              func_0x00e899f0();
            }
            else {
              if (pUVar9->showRewardMsg == false) {
                return;
              }
              uVar6 = *(undefined4 *)PTR_DAT_0127c370;
              func_0x00e87108(uVar6);
              pSVar39 = (System_String *)func_0x00e860a0(uVar6,5);
              if (pSVar39 == (System_String *)0x0) goto LAB_001e9668;
              if (*(int *)&pSVar39->start_char == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pTVar38 = (TimeManager *)PTR_DAT_0127f0d4;
              if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
                uVar6 = 0;
              }
              else {
                iVar17 = func_0x00e87760(*(undefined4 *)((int)pSVar39->klass + 0x18),
                                         **(undefined4 **)PTR_DAT_0127f0d4);
                if (iVar17 != 1) goto LAB_001e9670;
                uVar6 = pTVar38->klass;
              }
              *(undefined4 *)((int)&pSVar39[1].klass + 2) = uVar6;
              if (((*(byte *)(*(int *)pMVar40 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pMVar40 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0), pUVar9 == (UserState *)0x0))
              goto LAB_001e9668;
              *(int *)(puVar46 + -0x48) = pUVar9->rewardNumber;
              pMVar40 = (MessageBoxUI *)
                        func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar46 + -0x48);
              if (*(uint *)&pSVar39->start_char < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((pMVar40 != (MessageBoxUI *)0x0) &&
                 (iVar17 = func_0x00e87760(*(undefined4 *)((int)pSVar39->klass + 0x18),
                                           pMVar40->klass), iVar17 == 0)) goto LAB_001e9670;
              *(MessageBoxUI **)((int)&pSVar39[1].monitor + 2) = pMVar40;
              if (*(uint *)&pSVar39->start_char < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pTVar38 = (TimeManager *)PTR_DAT_0127f0d8;
              if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
                uVar6 = 0;
              }
              else {
                iVar17 = func_0x00e87760(*(undefined4 *)((int)pSVar39->klass + 0x18),
                                         **(undefined4 **)PTR_DAT_0127f0d8);
                if (iVar17 != 1) goto LAB_001e9670;
                uVar6 = pTVar38->klass;
              }
              *(undefined4 *)((int)&pSVar39[1].length + 2) = uVar6;
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 == (GameApp *)0x0) ||
                 (pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0), pUVar9 == (UserState *)0x0))
              goto LAB_001e9668;
              pMVar40 = pUVar9->rewardAdsName;
              if (*(uint *)&pSVar39->start_char < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((pMVar40 != (MessageBoxUI *)0x0) &&
                 (iVar17 = func_0x00e87760(*(undefined4 *)((int)pSVar39->klass + 0x18),
                                           pMVar40->klass), iVar17 == 0)) goto LAB_001e9670;
              pSVar39[2].klass = pMVar40;
              if (*(uint *)&pSVar39->start_char < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pTVar38 = (TimeManager *)PTR_DAT_0127c8e8;
              if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
                pvVar10 = (void *)0x0;
              }
              else {
                iVar17 = func_0x00e87760(*(undefined4 *)((int)pSVar39->klass + 0x18),
                                         **(undefined4 **)PTR_DAT_0127c8e8);
                if (iVar17 != 1) goto LAB_001e9670;
                pvVar10 = pTVar38->klass;
              }
              pSVar39[2].monitor = pvVar10;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar39 = System.String::Concat((void *)0x0,pSVar39,(void *)0x0);
              pTVar38 = (TimeManager *)PTR_DAT_0127e7f0;
              pMVar40 = *(MessageBoxUI **)(iVar32 + 0x58);
              iVar17 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar17 = *(int *)pTVar38;
              }
              if ((pMVar40 != (MessageBoxUI *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (pMVar40,pSVar39,*(byte *)(*(int *)(iVar17 + 0x50) + 0x2f),
                             *(byte *)(*(int *)(iVar17 + 0x50) + 0x1c),*(void **)(puVar46 + -0x4c)),
                 *(int *)(iVar32 + 0x58) != 0)) {
                func_0x00e97d5c(puVar46 + -0x44,0xe);
                (*(code *)**(undefined4 **)(puVar46 + -0x40))(*(undefined4 *)(puVar46 + -0x44));
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar12 != (GameApp *)0x0) {
                  pTVar38 = (TimeManager *)0x0;
                  pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0);
                  if (pUVar9 != (UserState *)0x0) {
                    pUVar9->showRewardMsg = false;
                    return;
                  }
                }
              }
            }
            func_0x00e899f0();
LAB_001e9670:
            func_0x00e89c8c();
            iVar17 = func_0x001c50f0();
            *(undefined4 *)(puVar46 + -0x50) = 0x1e9679;
            *(undefined1 **)(puVar46 + -0x54) = puVar46 + -0x2c;
            *(MessageBoxUI **)(puVar46 + -0x58) = pMVar40;
            *(System_String **)(puVar46 + -0x5c) = pSVar39;
            *(TimeManager **)(puVar46 + -0x60) = pTVar38;
            *(MainMenuUI **)(puVar46 + -100) = pMVar45;
            *(int *)(puVar46 + -0x68) = iVar32;
            if (cRam0141e3c4 == '\0') {
              uVar6 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
              uVar6 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
              cRam0141e3c4 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar12 != (GameApp *)0x0) {
              pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0);
              cVar1 = '\0';
              if (pUVar9 != (UserState *)0x0) {
                cVar1 = pUVar9->showPromotion;
              }
              if (pUVar9 == (UserState *)0x0 || cVar1 == '\0') {
                return;
              }
              if (*(UIControl **)(iVar17 + 0x58) != (UIControl *)0x0) {
                bVar3 = UIControl::get_Visible(*(UIControl **)(iVar17 + 0x58),(void *)0x0);
                puVar37 = PTR_DAT_0127e7f0;
                if (bVar3) {
                  return;
                }
                if (pUVar9->m_promotion != (Promotion *)0x0) {
                  pMVar40 = *(MessageBoxUI **)(iVar17 + 0x58);
                  pSVar39 = pUVar9->m_promotion->m_msg;
                  iVar32 = *(int *)PTR_DAT_0127e7f0;
                  if (((*(byte *)(iVar32 + 0xad) & 1) != 0) && (*(int *)(iVar32 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar32 = *(int *)puVar37;
                  }
                  if ((pMVar40 != (MessageBoxUI *)0x0) &&
                     (MessageBoxUI::CreateQuery
                                (pMVar40,pSVar39,*(byte *)(*(int *)(iVar32 + 0x50) + 0x2d),
                                 *(byte *)(*(int *)(iVar32 + 0x50) + 0x20),
                                 *(void **)(puVar46 + -0x74)), *(int *)(iVar17 + 0x58) != 0)) {
                    func_0x00e97d5c(puVar46 + -0x70,0xe);
                    (*(code *)**(undefined4 **)(puVar46 + -0x6c))(*(undefined4 *)(puVar46 + -0x70));
                    pUVar9->showPromotion = false;
                    return;
                  }
                }
              }
            }
            iVar32 = func_0x00e899f0();
            *(undefined4 *)(puVar46 + -0x78) = 0x1e977f;
            *(undefined1 **)(puVar46 + -0x7c) = puVar46 + -0x54;
            if (*(int *)(iVar32 + 0x40) == 0) {
              func_0x00e899f0();
            }
            return;
          }
          break;
        case 5:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_01 = (PlayerLoginResponse *)puVar37;
          if (pUVar9 != (UserState *)0x0) {
            pSVar39 = (System_String *)0x19;
            uVar7 = (uint)*(byte *)(*(int *)(*(int *)puVar37 + 0x50) + 0xe);
            goto code_r0x001aedfe;
          }
          break;
        default:
          goto LAB_001aed98;
        case 9:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_01 = (PlayerLoginResponse *)puVar37;
          if (pUVar9 != (UserState *)0x0) {
            pSVar39 = (System_String *)0x18;
            uVar7 = (uint)*(byte *)(*(int *)(*(int *)puVar37 + 0x50) + 0xd);
            goto code_r0x001aedfe;
          }
        }
      }
    }
  }
  else {
    pSVar39 = __this_01->ip;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar39 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127eaa8,pSVar39,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar39,(void *)0x0);
    pUVar11 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar9 = (UserState *)0x0;
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = (UserState *)
               UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (pUVar11,*(void **)PTR_DAT_0127e7b8);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar3) {
        return;
      }
      in_stack_ffffffc0 = pUVar8;
      if (__this_01->result == 0xb) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar12 != (GameApp *)0x0) {
          GameApp::DestoryNetWork(pGVar12,(void *)0x0);
          LoginGameServer(__this_01,method_01);
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar12 != (GameApp *)0x0) {
            pUVar9 = GameApp::GetUserState(pGVar12,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar13 != (Lobby *)0x0) {
              pSVar39 = Lobby::GetUserName(pLVar13,(void *)0x0);
              if (pUVar9 != (UserState *)0x0) {
                pvVar10 = (void *)__this_01->userID;
                lVar49 = UserState::GetBossDate(pUVar9,(void *)0x0);
                pPVar14 = (PlayerLoginResponse *)lVar49;
                sVar4 = UserState::GetSuccBossStage(pUVar9,(void *)0x0);
                sVar5 = UserState::GetSuccBossStageGetMithril(pUVar9,(void *)0x0);
                pUVar8 = (UserState *)(int)sVar5;
                pUVar9 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d0);
                Request::_ctor((Request *)pUVar9,(void *)0x0);
                ((UnityEngine_ReferenceData *)&pUVar9->version)->instanceID = (int)pSVar39;
                pUVar9->serverVersion = pvVar10;
                *(undefined1 *)&pUVar9->advertVersion = 1;
                pUVar9->displayVersion = (void *)(int)lVar49;
                pUVar9->key = (void *)(int)((ulonglong)lVar49 >> 0x20);
                *(short *)&pUVar9->md5Key = sVar4;
                *(short *)((int)&pUVar9->md5Key + 2) = sVar5;
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                __this = pPVar14;
                if (pGVar12 != (GameApp *)0x0) {
                  pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0);
                  pvVar10 = extraout_r2;
                  if (pNVar15 == (NetworkManager *)0x0) {
                    func_0x00e899f0();
                    data = pUVar8;
                    goto LAB_001aea6a;
                  }
LAB_001aec76:
                  NetworkManager::SendRequest(pNVar15,pUVar9,pvVar10);
                  uVar6 = *(undefined4 *)PTR_DAT_0127c370;
                  func_0x00e87108(uVar6);
                  pUVar9 = (UserState *)func_0x00e860a0(uVar6,4);
                  __this = pPVar14;
                  if (pUVar9 != (UserState *)0x0) {
                    if (pUVar9->serverVersion == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    data = PTR_DAT_0127eaac;
                    if (*(undefined4 **)PTR_DAT_0127eaac == (undefined4 *)0x0) {
                      pvVar10 = (void *)0x0;
                    }
                    else {
                      iVar32 = func_0x00e87760(*(undefined4 *)((int)pUVar9->klass + 0x18),
                                               **(undefined4 **)PTR_DAT_0127eaac);
                      if (iVar32 != 1) goto LAB_001aee16;
                      pvVar10 = *(void **)data;
                    }
                    pUVar9->advertVersion = pvVar10;
                    data = __this_01->ip;
                    if (pUVar9->serverVersion < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((data == (UserState *)0x0) ||
                       (iVar32 = func_0x00e87760(*(undefined4 *)((int)pUVar9->klass + 0x18),
                                                 ((UserState *)data)->klass), iVar32 != 0)) {
                      pUVar9->displayVersion = data;
                      if (pUVar9->serverVersion < (void *)0x3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      data = PTR_DAT_0127c47c;
                      if (*(undefined4 **)PTR_DAT_0127c47c == (undefined4 *)0x0) {
                        pvVar10 = (void *)0x0;
                        data = in_stack_ffffffc0;
                      }
                      else {
                        iVar32 = func_0x00e87760(*(undefined4 *)((int)pUVar9->klass + 0x18),
                                                 **(undefined4 **)PTR_DAT_0127c47c);
                        if (iVar32 != 1) goto LAB_001aee16;
                        pvVar10 = *(void **)data;
                        data = in_stack_ffffffc0;
                      }
                      pUVar9->key = pvVar10;
                      iStack_3c = __this_01->port;
                      __this_01 = (PlayerLoginResponse *)
                                  func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3c);
                      if (pUVar9->serverVersion < (void *)0x4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((__this_01 == (PlayerLoginResponse *)0x0) ||
                         (iVar32 = func_0x00e87760(*(undefined4 *)((int)pUVar9->klass + 0x18),
                                                   __this_01->klass), iVar32 != 0)) {
                        pUVar9->md5Key = __this_01;
                        if (((*(byte *)((int)((UserState *)data)->klass + 0xad) & 1) != 0) &&
                           (*(int *)((int)((UserState *)data)->klass + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar39 = System.String::Concat((void *)0x0,pUVar9,(void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar39,(void *)0x0);
LAB_001aed98:
                        return;
                      }
                    }
                    goto LAB_001aee16;
                  }
                }
              }
            }
          }
        }
      }
      else if (pUVar9 != (UserState *)0x0) {
        pUVar16 = StartMenuScript::CreateUserData((StartMenuScript *)pUVar9,(void *)0x0);
        pPVar14 = (PlayerLoginResponse *)PTR_DAT_0127cb14;
        if (pUVar16 != (UserData *)0x0) {
          pUVar16->mithril = __this_01->mithril;
          if (((*(byte *)(*(int *)pPVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pPVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          __this = pPVar14;
          if (pGVar12 != (GameApp *)0x0) {
            pUVar8 = GameApp::GetUserState(pGVar12,(void *)0x0);
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar12 != (GameApp *)0x0) {
              GameApp::DestoryNetWork(pGVar12,(void *)0x0);
              LoginGameServer(__this_01,method_02);
              if (__this_01->timeSpan < 2) {
                if (__this_01->timeSpan == 1) goto LAB_001aebdc;
                bVar3 = false;
              }
              else {
                if (pUVar8 == (UserState *)0x0) goto LAB_001aee0e;
                UserState::SetTimeSpan(pUVar8,0,(void *)0x0);
LAB_001aebdc:
                bVar3 = true;
              }
              StartMenuScript::SetGiveRewards((StartMenuScript *)pUVar9,bVar3,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar8 = (UserState *)0x0;
              pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar13 != (Lobby *)0x0) {
                pSVar39 = Lobby::GetUserName(pLVar13,(void *)0x0);
                pvVar10 = (void *)__this_01->userID;
                pUVar9 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e844);
                Request::_ctor((Request *)pUVar9,(void *)0x0);
                ((UnityEngine_ReferenceData *)&pUVar9->version)->instanceID = (int)pSVar39;
                pUVar9->serverVersion = pvVar10;
                *(undefined1 *)&pUVar9->advertVersion = 0;
                if (((*(byte *)(*(int *)pPVar14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pPVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar12 != (GameApp *)0x0) {
                  pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0);
                  pvVar10 = extraout_r2_00;
                  if (pNVar15 != (NetworkManager *)0x0) goto LAB_001aec76;
                }
              }
            }
          }
        }
      }
    }
LAB_001aee0e:
    func_0x00e899f0();
    data = pUVar8;
    pPVar14 = __this;
  }
  func_0x00e899f0();
LAB_001aee16:
  func_0x00e89c8c();
  iVar32 = func_0x00199dc4();
  if (cRam0141df34 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141df34 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar12 == (GameApp *)0x0) {
    pGVar12 = (GameApp *)func_0x00e899f0();
  }
  pSVar39 = *(System_String **)(iVar32 + 0x10);
  iVar32 = *(int *)(iVar32 + 0x14);
  if (cRam0141d780 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x263,pSVar39,iVar32,0,pPVar14,__this_01,pUVar9,data);
    *(undefined4 *)PTR_DAT_0127df28 = uVar6;
    cRam0141d780 = '\x01';
  }
  pNVar15 = (NetworkManager *)func_0x00e919f4(uVar6);
  NetworkManager::_ctor(pNVar15,(void *)0x0);
  pGVar12->networkMgr = pNVar15;
  if (pNVar15 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork(pNVar15,pSVar39,iVar32,(void *)0x0);
    return;
  }
  iVar32 = func_0x00e899f0();
  if (*(NetworkManager **)(iVar32 + 0xc) == (NetworkManager *)0x0) {
    return;
  }
  NetworkManager::CloseConnection(*(NetworkManager **)(iVar32 + 0xc),(void *)0x0);
  *(undefined4 *)(iVar32 + 0xc) = 0;
  return;
}



// void PlayerLoginResponse__ProcessLogic (PlayerLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x1aa77c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::ProcessLogic(PlayerLoginResponse *__this,void *method)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  GameApp *pGVar7;
  Lobby *pLVar8;
  void *pvVar9;
  NetworkManager *pNVar10;
  UserData *pUVar11;
  UserState *pUVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float extraout_r0;
  float extraout_r0_00;
  System_String *pSVar16;
  UserState *pUVar17;
  undefined **ppuVar18;
  AudioManager *pAVar19;
  UIImage *pUVar20;
  UIStateManager *pUVar21;
  undefined *puVar22;
  StartMenuScript *__this_00;
  MainMenuUI *pMVar23;
  int iVar24;
  System_String *pSVar25;
  undefined4 extraout_r0_01;
  Res2DManager *pRVar26;
  UIDialog *pUVar27;
  UnitUI *method_00;
  UIDialog *extraout_r0_02;
  int extraout_r0_03;
  float x;
  MainMenuUI *pMVar28;
  void *method_01;
  void *method_02;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_03;
  void *method_04;
  int extraout_r1_01;
  byte bVar29;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar30;
  void *method_05;
  void *method_06;
  uint extraout_r2_01;
  System_String *extraout_r2_02;
  uint uVar31;
  void *method_07;
  UIManager *extraout_r2_03;
  UIManager *pUVar32;
  void *method_08;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_09;
  undefined4 *extraout_r2_06;
  byte bVar33;
  NetLoadingUI *extraout_r3;
  NetLoadingUI *pNVar34;
  System_String *format;
  int extraout_r3_00;
  int alignment;
  undefined *unaff_r4;
  undefined *puVar35;
  TimeManager *pTVar36;
  UIDialog *__this_01;
  UserState *pUVar37;
  System_String *pSVar38;
  MessageBoxUI *pMVar39;
  AdsUI *pAVar40;
  UIDialog *__this_02;
  void *arg0;
  UserState *unaff_r6;
  NetLoadingUI *pNVar41;
  undefined1 *puVar42;
  undefined4 *unaff_r8;
  undefined4 *puVar43;
  UnitUI *ui;
  MainMenuUI *pMVar44;
  undefined4 unaff_r11;
  undefined4 *puVar45;
  undefined1 *puVar46;
  undefined1 *puVar47;
  UnityEngine_Rect UVar48;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 unaff_d8;
  longlong lVar49;
  undefined8 uVar50;
  System_DateTime __this_05;
  undefined1 auStack_38 [16];
  UserState *in_stack_ffffffd8;
  undefined4 uStack_24;
  
  pUVar37 = (UserState *)0x141df30;
  if (cRam0141df30 == '\0') {
    unaff_r6 = (UserState *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x317);
    *(undefined4 *)PTR_DAT_0127e7d0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x2fb);
    *(undefined4 *)PTR_DAT_0127e844 = uVar5;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x44e);
    *(undefined4 *)PTR_DAT_0127eaa8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar5;
    uVar5 = func_0x00e8f1d0(0x44f);
    *(undefined4 *)PTR_DAT_0127eaac = uVar5;
    uVar5 = func_0x00e8f1d0(0x1d);
    cRam0141df30 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar5;
  }
  pUVar12 = (UserState *)PTR_DAT_0127c380;
  puVar45 = unaff_r8;
  if (__this->loginSuccess == false) {
LAB_001aea6a:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 != (GameApp *)0x0) {
      GameApp::DestoryNetWork(pGVar7,(void *)0x0);
      pUVar6 = UnityEngine.GameObject::Find
                         ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar2) {
        return;
      }
      pUVar37 = (UserState *)0x0;
      if (pUVar6 != (UnityEngine_GameObject *)0x0) {
        pUVar37 = (UserState *)
                  UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (pUVar6,*(void **)PTR_DAT_0127e7b8);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar37,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        puVar35 = PTR_DAT_0127e7f0;
        if (!bVar2) {
          return;
        }
        switch(__this->result) {
        case 3:
        case 4:
        case 7:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this = (PlayerLoginResponse *)puVar35;
          if (pUVar37 != (UserState *)0x0) {
            pSVar38 = (System_String *)0x17;
            uVar30 = (uint)*(byte *)(*(int *)(*(int *)puVar35 + 0x50) + 0xc);
code_r0x001aedfe:
            pMVar28 = pUVar37->cash;
            if (pMVar28 == (MainMenuUI *)0x0) {
              return;
            }
            puVar42 = auStack_38 + 0x30;
            puVar47 = auStack_38 + 0x10;
            pMVar39 = (MessageBoxUI *)0x141e3d8;
            if (cRam0141e3d8 == '\0') {
              uVar5 = func_0x00e8e7f8(0x123,pSVar38,uVar30,0);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
              uVar5 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
              uVar5 = func_0x00e8f1d0(0x4bb);
              *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
              uVar5 = func_0x00e8f1d0(0x84);
              *(undefined4 *)PTR_DAT_0127c910 = uVar5;
              cRam0141e3d8 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar16 = UIConstant::GetMessage((void *)0x0,(int)pSVar38,(void *)0x0);
            if (pSVar16 != (System_String *)0x0) {
              pSVar38 = System.String::Replace
                                  (pSVar16,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              unaff_r4 = PTR_DAT_0127e7f0;
              pMVar39 = pMVar28->msgUI;
              if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((pMVar39 != (MessageBoxUI *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (pMVar39,pSVar38,*(byte *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2e),
                             (byte)uVar30,in_stack_ffffffd8), pMVar28->msgUI != (MessageBoxUI *)0x0)
                 ) {
                func_0x00e97d5c(&uStack_24,0xe);
                (*(code *)*unaff_r8)(uStack_24);
                if (pMVar28->netLoadingUI != (NetLoadingUI *)0x0) {
                  func_0x00e97d5c(&uStack_24,0xd);
                  (*(code *)*unaff_r8)(uStack_24);
                  return;
                }
              }
            }
            uVar5 = 0x1e9fc7;
            uVar50 = func_0x00e899f0();
            uVar31 = extraout_r2_01;
            while( true ) {
              pSVar16 = (System_String *)((ulonglong)uVar50 >> 0x20);
              iVar13 = (int)uVar50;
              *(undefined4 *)(puVar47 + -4) = uVar5;
              *(undefined1 **)(puVar47 + -8) = puVar42;
              *(System_String **)(puVar47 + -0xc) = pSVar38;
              *(MessageBoxUI **)(puVar47 + -0x10) = pMVar39;
              *(undefined **)(puVar47 + -0x14) = unaff_r4;
              *(MainMenuUI **)(puVar47 + -0x18) = pMVar28;
              *(uint *)(puVar47 + -0x1c) = uVar30;
              pMVar39 = (MessageBoxUI *)0x141e3dc;
              if (cRam0141e3dc == '\0') {
                uVar5 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
                uVar5 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
                uVar5 = func_0x00e8f1d0(0x4bb);
                *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
                uVar5 = func_0x00e8f1d0(0x84);
                *(undefined4 *)PTR_DAT_0127c910 = uVar5;
                cRam0141e3dc = '\x01';
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar38 = UIConstant::GetMessage((void *)0x0,(int)pSVar16,(void *)0x0);
              if (pSVar38 != (System_String *)0x0) {
                pSVar16 = System.String::Replace
                                    (pSVar38,*(System_String **)PTR_DAT_0127f0c8,
                                     *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                unaff_r4 = PTR_DAT_0127e7f0;
                pMVar39 = *(MessageBoxUI **)(iVar13 + 0x58);
                if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if ((pMVar39 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar39,pSVar16,*(byte *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2c),
                               (byte)uVar31,*(void **)(puVar47 + -0x28)),
                   *(int *)(iVar13 + 0x58) != 0)) {
                  func_0x00e97d5c(puVar47 + -0x24,0xe);
                  (*(code *)**(undefined4 **)(puVar47 + -0x20))(*(undefined4 *)(puVar47 + -0x24));
                  return;
                }
              }
              iVar14 = func_0x00e899f0();
              *(undefined4 *)(puVar47 + -0x2c) = 0x1ea0f1;
              *(undefined1 **)(puVar47 + -0x30) = puVar47 + -8;
              if (*(int *)(iVar14 + 0x60) != 0) {
                func_0x00e97d5c(puVar47 + -0x38,0xe);
                (*(code *)**(undefined4 **)(puVar47 + -0x34))(*(undefined4 *)(puVar47 + -0x38));
                return;
              }
              uVar50 = func_0x00e899f0();
              pUVar37 = (UserState *)((ulonglong)uVar50 >> 0x20);
              pMVar28 = (MainMenuUI *)uVar50;
              *(undefined4 *)(puVar47 + -0x3c) = 0x1ea113;
              *(undefined1 **)(puVar47 + -0x40) = puVar47 + -0x30;
              *(System_String **)(puVar47 + -0x44) = pSVar16;
              *(MessageBoxUI **)(puVar47 + -0x48) = pMVar39;
              *(undefined **)(puVar47 + -0x4c) = unaff_r4;
              puVar42 = puVar47 + -0x40;
              *(int *)(puVar47 + -0x50) = iVar13;
              *(uint *)(puVar47 + -0x54) = uVar31;
              *(undefined8 *)(puVar47 + -0x5c) = unaff_d8;
              puVar46 = puVar47 + -0x6c;
              puVar35 = (undefined *)0x141e3e0;
              if (cRam0141e3e0 == '\0') {
                uVar5 = func_0x00e8e7f8(0x284);
                *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
                uVar5 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
                uVar5 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
                uVar5 = func_0x00e8e7f8(0x311);
                *(undefined4 *)PTR_DAT_0127eee4 = uVar5;
                uVar5 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
                uVar5 = func_0x00e8e7f8(0x399);
                *(undefined4 *)PTR_DAT_0127ece4 = uVar5;
                uVar5 = func_0x00e8e7f8(0x3b);
                *(undefined4 *)PTR_DAT_0127c758 = uVar5;
                uVar5 = func_0x00e8f1d0(0x4cc);
                *(undefined4 *)PTR_DAT_0127f10c = uVar5;
                uVar5 = func_0x00e8f1d0(0x496);
                *(undefined4 *)PTR_DAT_0127f040 = uVar5;
                uVar5 = func_0x00e8f1d0(0x4bb);
                *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
                uVar5 = func_0x00e8f1d0(0x84);
                *(undefined4 *)PTR_DAT_0127c910 = uVar5;
                uVar5 = func_0x00e8f1d0(0x4c0);
                *(undefined4 *)PTR_DAT_0127f0dc = uVar5;
                uVar5 = func_0x00e8f1d0(0x4c1);
                *(undefined4 *)PTR_DAT_0127f0e0 = uVar5;
                cRam0141e3e0 = '\x01';
              }
              pUVar12 = (UserState *)PTR_DAT_0127e7f0;
              pNVar41 = (NetLoadingUI *)PTR_DAT_0127cb14;
              pSVar38 = extraout_r2_02;
              if (pUVar37 == (UserState *)pMVar28->soloBtn) {
                pNVar41 = extraout_r3;
                if (pMVar28->stateMgr != (UIStateManager *)0x0) {
                  func_0x00e97d5c(puVar47 + -100,7);
                  (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
                  pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  pUVar37 = (UserState *)PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar35 = (undefined *)0x0;
                  if (pAVar19 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (pAVar19,(System_String *)**(undefined4 **)(*(int *)pUVar37 + 0x50),
                               (void *)0x0);
                    puVar35 = PTR_DAT_0127cb14;
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar7 != (GameApp *)0x0) {
                      pNVar10 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
                      if (pNVar10 != (NetworkManager *)0x0) {
                        if (((*(byte *)(*(int *)puVar35 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar35 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar7 == (GameApp *)0x0) goto LAB_001eb084;
                        GameApp::DestoryNetWork(pGVar7,(void *)0x0);
                      }
                      if (((*(byte *)(*(int *)puVar35 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar35 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pUVar12 = GameApp::GetUserState(pGVar7,(void *)0x0),
                         pUVar12 != (UserState *)0x0)) {
                        bVar2 = UserState::GetFirstLunchApp(pUVar12,(void *)0x0);
                        if (bVar2) {
                          ppuVar18 = &PTR_DAT_0127f10c;
                        }
                        else {
                          ppuVar18 = &PTR_DAT_0127f040;
                        }
                        UnityEngine.Application::LoadLevel
                                  ((void *)0x0,*(System_String **)*ppuVar18,(void *)0x0);
                        return;
                      }
                    }
                  }
                }
                goto LAB_001eb084;
              }
              if (pUVar37 == (UserState *)pMVar28->coopBtn) break;
              pUVar17 = (UserState *)pMVar28->guardBtn;
              bVar2 = pUVar37 == pUVar17;
              if (!bVar2) {
                pUVar17 = (UserState *)pMVar28->vsBtn;
              }
              if (bVar2 || pUVar37 == pUVar17) {
                return;
              }
              if (pUVar37 == (UserState *)pMVar28->navigationMenu) {
                switch(extraout_r2_02) {
                case (System_String *)0x0:
                  pUVar21 = pMVar28->stateMgr;
                  pUVar32 = (UIManager *)0x0;
                  if (pUVar21 != (UIStateManager *)0x0) {
                    pUVar32 = pUVar21->m_UIManager;
                  }
                  pNVar41 = extraout_r3;
                  if (pUVar21 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
                    bVar2 = false;
code_r0x001ea8d0:
                    UIManager::SetEnable(pUVar32,bVar2,(void *)0x0);
                    switch(extraout_r2_02) {
                    case (System_String *)0x2:
                      goto code_r0x001ea8e8;
                    case (System_String *)0x3:
                      goto code_r0x001ea8fc;
                    case (System_String *)0x4:
                      goto code_r0x001ea910;
                    case (System_String *)0x5:
                      goto code_r0x001ea924;
                    default:
                      return;
                    }
                  }
                  break;
                case (System_String *)0x1:
                  pUVar21 = pMVar28->stateMgr;
                  pUVar32 = (UIManager *)0x0;
                  if (pUVar21 != (UIStateManager *)0x0) {
                    pUVar32 = pUVar21->m_UIManager;
                  }
                  pNVar41 = extraout_r3;
                  if (pUVar21 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
                    bVar2 = true;
                    goto code_r0x001ea8d0;
                  }
                  break;
                case (System_String *)0x2:
code_r0x001ea8e8:
                  pUVar21 = pMVar28->stateMgr;
                  pNVar41 = extraout_r3;
                  if (pUVar21 != (UIStateManager *)0x0) {
LAB_001ea8f2:
                    *(undefined4 *)(puVar47 + -0x6c) = 0;
                    *(undefined4 *)(puVar47 + -0x68) = 0;
                    iVar13 = 4;
LAB_001ea936:
                    UIStateManager::FrGoToPhase
                              (pUVar21,iVar13,false,false,(bool)puVar47[-0x6c],
                               *(void **)(puVar47 + -0x68));
LAB_001ea468:
                    return;
                  }
                  break;
                case (System_String *)0x3:
code_r0x001ea8fc:
                  pUVar21 = pMVar28->stateMgr;
                  pNVar41 = extraout_r3;
                  if (pUVar21 != (UIStateManager *)0x0) {
                    *(undefined4 *)(puVar47 + -0x6c) = 0;
                    *(undefined4 *)(puVar47 + -0x68) = 0;
                    iVar13 = 3;
                    goto LAB_001ea936;
                  }
                  break;
                case (System_String *)0x4:
code_r0x001ea910:
                  pUVar21 = pMVar28->stateMgr;
                  pNVar41 = extraout_r3;
                  if (pUVar21 != (UIStateManager *)0x0) {
                    *(undefined4 *)(puVar47 + -0x6c) = 0;
                    *(undefined4 *)(puVar47 + -0x68) = 0;
                    iVar13 = 8;
                    goto LAB_001ea936;
                  }
                  break;
                case (System_String *)0x5:
code_r0x001ea924:
                  pUVar21 = pMVar28->stateMgr;
                  pNVar41 = extraout_r3;
                  if (pUVar21 != (UIStateManager *)0x0) {
                    *(undefined4 *)(puVar47 + -0x6c) = 0;
                    *(undefined4 *)(puVar47 + -0x68) = 0;
                    iVar13 = 0xb;
                    goto LAB_001ea936;
                  }
                  break;
                default:
                  goto LAB_001ea468;
                }
LAB_001eb084:
                func_0x00e899f0();
LAB_001eb088:
                func_0x00e899f0();
LAB_001eb08c:
                func_0x00e899f0();
LAB_001eb090:
                uVar5 = 0x1eb095;
                pMVar23 = (MainMenuUI *)func_0x00e899f0();
                pMVar44 = pMVar28;
                goto code_r0x001eb094;
              }
              pUVar17 = (UserState *)pMVar28->msgUI;
              if (pUVar37 != pUVar17) {
                if (pUVar37 == (UserState *)pMVar28->netLoadingUI) {
                  if (extraout_r2_02 == (System_String *)0x0) {
                    pMVar28->logining = false;
                    return;
                  }
                  return;
                }
                if (pUVar37 == (UserState *)pMVar28->giftUI) {
                  if (extraout_r2_02 != (System_String *)0x0) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  pUVar12 = pUVar37;
                  pNVar41 = extraout_r3;
                  if (pGVar7 == (GameApp *)0x0) {
LAB_001eb080:
                    func_0x00e899f0();
                    pUVar37 = pUVar12;
                    goto LAB_001eb084;
                  }
                  pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0);
                  puVar35 = PTR_DAT_0127ccd8;
                  iVar13 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar35;
                  }
                  pNVar41 = *(NetLoadingUI **)(*(int *)(iVar13 + 0x50) + 0x30);
                  if (pNVar41 == (NetLoadingUI *)0x0) goto LAB_001eb084;
                  uVar50 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
                  puVar35 = (undefined *)uVar50;
                  if ((undefined *)pNVar41->m_Id <= puVar35) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (pUVar37 == (UserState *)0x0) goto LAB_001eb084;
                  pvVar9 = (void *)(&(pNVar41->m_Rect).m_XMin)[(int)puVar35];
                  if (3.0 <= (float)extraout_r3) {
                    UserState::AddMithril(pUVar37,(int)pvVar9,(void *)0x0);
                  }
                  else {
                    UserState::AddCash(pUVar37,(int)pvVar9,(void *)0x0);
                  }
                  puVar22 = puVar35 + 1;
                  UserState::SetTimeSpan
                            (pUVar37,(char)puVar22 +
                                     ((char)((ulonglong)((longlong)(int)puVar22 * 0x66666667) >>
                                            0x21) - (char)((int)puVar22 >> 0x1f)) * -5,(void *)0x0);
                  __this_00 = (StartMenuScript *)pMVar28->stateMgr;
                  if (__this_00 == (StartMenuScript *)0x0) goto LAB_001eb084;
                  pNVar41 = (NetLoadingUI *)(uint)*(byte *)((int)__this_00->klass + 0xa8);
                  pNVar34 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                  if (((pNVar41 < pNVar34) ||
                      (*(int *)(*(int *)((int)__this_00->klass + 0x58) + (int)pNVar34 * 4 + -4) !=
                       *(int *)PTR_DAT_0127eee4)) || (__this_00 == (StartMenuScript *)0x0))
                  goto LAB_001eb084;
                  StartMenuScript::UpLoadDataLogic(__this_00,(void *)0x0);
                  if (pMVar28->giftUI != (UIGift *)0x0) goto LAB_001eab24;
                  goto LAB_001eb088;
                }
                if (pUVar37 == (UserState *)pMVar28->facebookImg) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar7 != (GameApp *)0x0) {
                    bVar2 = GameApp::IsConnectedToInternet(pGVar7,(void *)0x0);
                    puVar35 = PTR_DAT_0127ccd8;
                    if (!bVar2) {
                      return;
                    }
                    iVar13 = *(int *)PTR_DAT_0127ccd8;
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar13 = *(int *)puVar35;
                    }
                    UnityEngine.Application::OpenURL
                              ((void *)0x0,*(System_String **)(*(int *)(iVar13 + 0x50) + 0x50),
                               (void *)0x0);
                    if (((*(byte *)(*(int *)pNVar41 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)pNVar41 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar7 != (GameApp *)0x0) &&
                       (pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0),
                       pUVar37 != (UserState *)0x0)) {
                      bVar2 = UserState::GetFacebook(pUVar37,(void *)0x0);
                      if (bVar2) {
                        return;
                      }
                      UserState::AddMithril(pUVar37,3,(void *)0x0);
                      UserState::SetFacebook(pUVar37,true,(void *)0x0);
                      if (((*(byte *)(*(int *)pNVar41 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)pNVar41 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar7 != (GameApp *)0x0) {
                        GameApp::Save(pGVar7,(void *)0x0);
                        if (pMVar28->facebookImg != (UIImage *)0x0) {
                          UIControl::set_Visible
                                    ((UIControl *)pMVar28->facebookImg,false,(void *)0x0);
                          pUVar20 = pMVar28->facebookImg;
                          if (pUVar20 != (UIImage *)0x0) {
UIControl_set_Enable:
                            pUVar20->m_Enable = false;
                            return;
                          }
                        }
                      }
                    }
                  }
                  goto LAB_001eb084;
                }
                if (pUVar37 != (UserState *)pMVar28->twitterImg) {
                  if (pUVar37 != (UserState *)pMVar28->freeGotMithrilImg) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    *(undefined4 *)(puVar47 + -0x3c) = *(undefined4 *)(puVar47 + -0x3c);
                    *(undefined4 *)(puVar47 + -0x40) = *(undefined4 *)(puVar47 + -0x40);
                    *(undefined4 *)(puVar47 + -0x44) = *(undefined4 *)(puVar47 + -0x48);
                    *(undefined4 *)(puVar47 + -0x48) = *(undefined4 *)(puVar47 + -0x4c);
                    if (cRam0142467c == '\x01') {
                      iVar13 = *(int *)PTR_DAT_0127c758;
                    }
                    else {
                      iVar13 = func_0x00e8e7f8(0x3b,0x1b,0);
                      *(int *)PTR_DAT_0127c758 = iVar13;
                      cRam0142467c = '\x01';
                    }
                    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (pcRam01424a14 == (code *)0x0) {
                      pcRam01424a14 =
                           (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)")
                      ;
                    }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam01424a14)(0x1b);
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  pNVar41 = extraout_r3;
                  if (pGVar7 != (GameApp *)0x0) {
                    bVar2 = GameApp::IsConnectedToInternet(pGVar7,(void *)0x0);
                    if (bVar2) {
                      pNVar41 = (NetLoadingUI *)pMVar28->stateMgr;
                      pUVar37 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
                      AdsUI::_ctor((AdsUI *)pUVar37,(UIStateManager *)pNVar41,method_07);
                      pMVar28->adsui = (AdsUI *)pUVar37;
                      if (pUVar37 != (UserState *)0x0) {
                        AdsUI::Create((AdsUI *)pUVar37,method_03);
                        pUVar21 = pMVar28->stateMgr;
                        pUVar32 = extraout_r2_03;
                        if (pUVar21 != (UIStateManager *)0x0) {
                          pUVar32 = pUVar21->m_UIPopupManager;
                        }
                        if (pUVar21 != (UIStateManager *)0x0 && pUVar32 != (UIManager *)0x0) {
                          pAVar40 = pMVar28->adsui;
                          func_0x00e97d5c(puVar47 + -100,6);
                          (*(code *)**(undefined4 **)(puVar47 + -0x60))
                                    (*(undefined4 *)(puVar47 + -100),pAVar40);
                          if (pMVar28->adsui == (AdsUI *)0x0) {
                            func_0x00e899f0();
                            goto LAB_001eaa40;
                          }
LAB_001eacf8:
                          uVar5 = 0xe;
                          goto LAB_001eacfc;
                        }
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar16 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
                      if (pSVar16 != (System_String *)0x0) {
                        pUVar37 = (UserState *)
                                  System.String::Replace
                                            (pSVar16,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar35 = PTR_DAT_0127e7f0;
                        pNVar41 = (NetLoadingUI *)pMVar28->msgUI;
                        iVar13 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar13 = *(int *)puVar35;
                        }
                        if (pNVar41 != (NetLoadingUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    ((MessageBoxUI *)pNVar41,(System_String *)pUVar37,
                                     *(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar13 + 0x50) + 0x18),
                                     *(void **)(puVar47 + -0x6c));
                          if (pMVar28->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto LAB_001eabfa;
                          }
                          goto LAB_001eacf8;
                        }
                      }
                    }
                  }
                  goto LAB_001eb084;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 == (GameApp *)0x0) goto LAB_001eb084;
                bVar2 = GameApp::IsConnectedToInternet(pGVar7,(void *)0x0);
                puVar35 = PTR_DAT_0127ccd8;
                if (!bVar2) {
                  return;
                }
                iVar13 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar35;
                }
                UnityEngine.Application::OpenURL
                          ((void *)0x0,*(System_String **)(*(int *)(iVar13 + 0x50) + 0x54),
                           (void *)0x0);
                if (((*(byte *)(*(int *)pNVar41 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pNVar41 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 == (GameApp *)0x0) ||
                   (pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar37 == (UserState *)0x0
                   )) goto LAB_001eb084;
                bVar2 = UserState::GetTwitter(pUVar37,(void *)0x0);
                if (bVar2) {
                  return;
                }
                UserState::AddMithril(pUVar37,3,(void *)0x0);
                UserState::SetTwitter(pUVar37,true,(void *)0x0);
                if (((*(byte *)(*(int *)pNVar41 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pNVar41 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 == (GameApp *)0x0) goto LAB_001eb084;
                GameApp::Save(pGVar7,(void *)0x0);
                if (pMVar28->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
                UIControl::set_Visible((UIControl *)pMVar28->twitterImg,false,(void *)0x0);
                pUVar20 = pMVar28->twitterImg;
                if (pUVar20 != (UIImage *)0x0) goto UIControl_set_Enable;
                goto LAB_001eb090;
              }
              pNVar41 = extraout_r3;
              if (pUVar17 == (UserState *)0x0) goto LAB_001eb084;
              pNVar41 = (NetLoadingUI *)(uint)*(byte *)&pUVar17->stageState;
              iVar13 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)pUVar12;
              }
              iVar14 = *(int *)(iVar13 + 0x50);
              if (pNVar41 != (NetLoadingUI *)(uint)*(byte *)(iVar14 + 5)) {
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)pUVar12;
                  iVar14 = *(int *)(iVar13 + 0x50);
                }
                if (pNVar41 == (NetLoadingUI *)(uint)*(byte *)(iVar14 + 0x11)) {
                  pUVar12 = (UserState *)pMVar28->stateMgr;
                  if (pUVar12 == (UserState *)0x0) {
LAB_001eaa40:
                    pUVar37 = (UserState *)0x0;
                  }
                  else {
                    pNVar41 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar12->klass + 0xa8);
                    pNVar34 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                    pUVar37 = (UserState *)0x0;
                    if ((pNVar34 <= pNVar41) &&
                       (*(int *)(*(int *)((int)pUVar12->klass + 0x58) + (int)pNVar34 * 4 + -4) ==
                        *(int *)PTR_DAT_0127eee4)) {
                      pUVar37 = pUVar12;
                    }
                  }
                  if (extraout_r2_02 == (System_String *)0xa) {
                    if (pUVar37 != (UserState *)0x0) {
                      pUVar11 = StartMenuScript::GetUserData((StartMenuScript *)pUVar37,(void *)0x0)
                      ;
                      if (pUVar11 == (UserData *)0x0) goto LAB_001eaa9a;
                      UserData::ResetUserData(pUVar11,(void *)0x0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar7 != (GameApp *)0x0) {
                        GameApp::Save(pGVar7,(void *)0x0);
                        goto LAB_001eaa94;
                      }
                    }
                  }
                  else {
LAB_001eaa94:
                    if (pUVar37 != (UserState *)0x0) {
LAB_001eaa9a:
                      StartMenuScript::ClearUserData((StartMenuScript *)pUVar37,(void *)0x0);
                      if (pMVar28->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
                    }
                  }
                  goto LAB_001eb084;
                }
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)pUVar12;
                  iVar14 = *(int *)(iVar13 + 0x50);
                }
                if (pNVar41 != (NetLoadingUI *)(uint)*(byte *)(iVar14 + 0x10)) {
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)pUVar12;
                    iVar14 = *(int *)(iVar13 + 0x50);
                  }
                  pUVar37 = pUVar12;
                  if (pNVar41 == (NetLoadingUI *)(uint)*(byte *)(iVar14 + 0x12)) {
                    if (extraout_r2_02 == (System_String *)0xa) {
                      if (pMVar28->msgUI != (MessageBoxUI *)0x0) {
                        func_0x00e97d5c(puVar47 + -100,0xd);
                        (*(code *)**(undefined4 **)(puVar47 + -0x60))
                                  (*(undefined4 *)(puVar47 + -100));
                        iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                        pvVar9 = extraout_r1;
                        if ((iVar13 != 8) ||
                           (bVar2 = Prime31.GameCenterBinding::isPlayerAuthenticated
                                              ((void *)0x0,(void *)0x0), pvVar9 = extraout_r1_00,
                           bVar2)) {
                          MainMenuUI::LoginAsUser(pMVar28,pvVar9);
                          return;
                        }
                        pMVar28->logining = true;
                        iVar13 = *(int *)pUVar12;
                        pNVar41 = pMVar28->netLoadingUI;
                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar13 = *(int *)pUVar12;
                        }
                        if (pNVar41 != (NetLoadingUI *)0x0) {
                          NetLoadingUI::SetMessage
                                    (pNVar41,0x12,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2e),
                                     *(byte *)(*(int *)(iVar13 + 0x50) + 0x14),
                                     *(void **)(puVar47 + -0x6c));
                          if (pMVar28->netLoadingUI != (NetLoadingUI *)0x0) {
                            NetLoadingUI::Show(pMVar28->netLoadingUI,6,method_08);
                            return;
                          }
                        }
                      }
                    }
                    else {
                      if (extraout_r2_02 != (System_String *)0x9) {
                        return;
                      }
                      if (pMVar28->msgUI != (MessageBoxUI *)0x0) {
                        func_0x00e97d5c(puVar47 + -100,0xd);
                        (*(code *)**(undefined4 **)(puVar47 + -0x60))
                                  (*(undefined4 *)(puVar47 + -100));
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar16 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
                        if (pSVar16 != (System_String *)0x0) {
                          pSVar38 = System.String::Replace
                                              (pSVar16,*(System_String **)PTR_DAT_0127f0c8,
                                               *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                          iVar13 = *(int *)pUVar12;
                          pNVar41 = (NetLoadingUI *)pMVar28->msgUI;
                          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                             (*(int *)(iVar13 + 0x60) == 0)) {
                            func_0x00e97f1c();
                            iVar13 = *(int *)pUVar12;
                          }
                          if ((pNVar41 != (NetLoadingUI *)0x0) &&
                             (MessageBoxUI::CreateConfirm
                                        ((MessageBoxUI *)pNVar41,pSVar38,
                                         *(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                                         *(byte *)(*(int *)(iVar13 + 0x50) + 0x13),
                                         *(void **)(puVar47 + -0x6c)),
                             pMVar28->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
                        }
                      }
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)pUVar12;
                    iVar14 = *(int *)(iVar13 + 0x50);
                  }
                  if (pNVar41 == (NetLoadingUI *)(uint)*(byte *)(iVar14 + 0xc)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar28->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
                    uVar5 = 0xd;
LAB_001eacfc:
                    func_0x00e97d5c(puVar47 + -100,uVar5);
                    (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
                    return;
                  }
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)pUVar12;
                    iVar14 = *(int *)(iVar13 + 0x50);
                  }
                  uVar50 = CONCAT44(iVar14,iVar13);
                  if (pNVar41 == (NetLoadingUI *)(uint)*(byte *)(iVar14 + 0xd)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar28->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar12 + 0x50),*(int *)pUVar12);
                  }
                  if (pNVar41 ==
                      (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0xe)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar28->msgUI != (MessageBoxUI *)0x0) {
                      func_0x00e97d5c(puVar47 + -100,0xd);
                      (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100))
                      ;
                      puVar35 = PTR_DAT_0127ccd8;
                      iVar13 = *(int *)PTR_DAT_0127ccd8;
                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar13 = *(int *)puVar35;
                      }
                      pSVar38 = *(System_String **)(*(int *)(iVar13 + 0x50) + 0x4c);
                      goto LAB_001eada2;
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar12 + 0x50),*(int *)pUVar12);
                  }
                  if (pNVar41 ==
                      (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0x13)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar28->msgUI != (MessageBoxUI *)0x0) {
                      func_0x00e97d5c(puVar47 + -100,0xd);
                      (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100))
                      ;
                      MainMenuUI::LoginAsGuest(pMVar28,method_04);
                      return;
                    }
                    goto LAB_001eb084;
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar12 + 0x50),*(int *)pUVar12);
                  }
                  if (pNVar41 ==
                      (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0x18)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar28->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar12 + 0x50),*(int *)pUVar12);
                  }
                  if (pNVar41 ==
                      (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0x1b)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar28->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar12 + 0x50),*(int *)pUVar12);
                  }
                  if (pNVar41 ==
                      (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0x1c)) {
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar28->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
                  }
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar12 + 0x50),*(int *)pUVar12);
                  }
                  pvVar9 = (void *)((ulonglong)uVar50 >> 0x20);
                  if (pNVar41 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar9 + 0x1e)) {
                    if (extraout_r2_02 == (System_String *)0xa) {
                      MainMenuUI::ShowMovie(pMVar28,pvVar9);
                      pNVar41 = (NetLoadingUI *)pMVar28->msgUI;
                      pSVar38 = *(System_String **)PTR_DAT_0127f0dc;
                      if (((*(byte *)(*(int *)pUVar12 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)pUVar12 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pNVar41 == (NetLoadingUI *)0x0) goto LAB_001eb084;
                      MessageBoxUI::CreateConfirmMovie
                                ((MessageBoxUI *)pNVar41,pSVar38,0,
                                 *(byte *)(*(int *)(*(int *)pUVar12 + 0x50) + 0x1f),
                                 *(void **)(puVar47 + -0x6c));
                      if (pMVar28->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
                      uVar50 = func_0x00e899f0();
                      goto LAB_001eaf4c;
                    }
                    if (extraout_r2_02 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar28->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
LAB_001eafc6:
                    if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                       (*(int *)((int)uVar50 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar12 + 0x50),*(int *)pUVar12);
                    }
                    if (pNVar41 ==
                        (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0xb)) {
                      if (pSVar38 != (System_String *)0x9) {
                        return;
                      }
                      if (pMVar28->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                      func_0x00e899f0();
                      pSVar38 = (System_String *)0x9;
                      goto LAB_001eaff8;
                    }
                  }
                  else {
LAB_001eaf4c:
                    if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                       (*(int *)((int)uVar50 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      uVar50 = CONCAT44(*(undefined4 *)(*(int *)pUVar12 + 0x50),*(int *)pUVar12);
                    }
                    if (pNVar41 !=
                        (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar50 >> 0x20) + 0x1f))
                    goto LAB_001eafc6;
                    if (pSVar38 == (System_String *)0xa) {
                      pSVar38 = (System_String *)0xa;
                      if (pMVar28->msgUI != (MessageBoxUI *)0x0) {
                        func_0x00e97d5c(puVar47 + -100,0xd);
                        (*(code *)**(undefined4 **)(puVar47 + -0x60))
                                  (*(undefined4 *)(puVar47 + -100));
                        puVar35 = PTR_DAT_0127ccd8;
                        iVar13 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar13 = *(int *)puVar35;
                        }
                        pSVar38 = *(System_String **)(*(int *)(iVar13 + 0x50) + 0x5c);
LAB_001eada2:
                        UnityEngine.Application::OpenURL((void *)0x0,pSVar38,(void *)0x0);
                        return;
                      }
                      goto LAB_001eb084;
                    }
LAB_001eaff8:
                    if (pSVar38 != (System_String *)0x9) {
                      return;
                    }
                    if (pMVar28->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    uVar50 = func_0x00e899f0();
                    pSVar38 = (System_String *)0x9;
                  }
                  iVar13 = (int)((ulonglong)uVar50 >> 0x20);
                  if (((*(byte *)((int)uVar50 + 0xad) & 1) != 0) &&
                     (*(int *)((int)uVar50 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)(*(int *)pUVar12 + 0x50);
                  }
                  if (pNVar41 != (NetLoadingUI *)(uint)*(byte *)(iVar13 + 0x20)) {
                    return;
                  }
                  if (pSVar38 == (System_String *)0x9) {
                    if (pMVar28->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
                    func_0x00e899f0();
                  }
                  if (pSVar38 != (System_String *)0xa) {
                    return;
                  }
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
                  pSVar38 = (System_String *)0xa;
                  if (pMVar28->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
                  func_0x00e97d5c(puVar47 + -100,0xd);
                  (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
                  pUVar21 = pMVar28->stateMgr;
                  if (pUVar21 == (UIStateManager *)0x0) goto LAB_001eb080;
                  goto LAB_001ea8f2;
                }
                pUVar12 = (UserState *)pMVar28->stateMgr;
                if (pUVar12 == (UserState *)0x0) {
LAB_001eabfa:
                  pUVar37 = (UserState *)0x0;
                }
                else {
                  pNVar41 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar12->klass + 0xa8);
                  pNVar34 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
                  pUVar37 = (UserState *)0x0;
                  if ((pNVar34 <= pNVar41) &&
                     (*(int *)(*(int *)((int)pUVar12->klass + 0x58) + (int)pNVar34 * 4 + -4) ==
                      *(int *)PTR_DAT_0127eee4)) {
                    pUVar37 = pUVar12;
                  }
                }
                if (extraout_r2_02 != (System_String *)0xa) {
                  if (pUVar37 != (UserState *)0x0) goto LAB_001eac18;
                  goto LAB_001eb084;
                }
                if (pUVar37 == (UserState *)0x0) goto LAB_001eb084;
                StartMenuScript::UpLoadData((StartMenuScript *)pUVar37,(void *)0x0);
LAB_001eac18:
                StartMenuScript::ClearUserData((StartMenuScript *)pUVar37,(void *)0x0);
                if (pMVar28->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
                  func_0x00e97d5c(puVar47 + -100,0xd);
                  (*(code *)**(undefined4 **)(puVar47 + -0x60))(*(undefined4 *)(puVar47 + -100));
                  StartMenuScript::GotoMultiMenu((StartMenuScript *)pUVar37,(void *)0x0);
                  return;
                }
                goto LAB_001eb08c;
              }
              if (extraout_r2_02 == (System_String *)0x9) {
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)(*(int *)pUVar12 + 0x50);
                }
                bVar33 = *(byte *)(iVar14 + 0x11);
                uVar5 = 0x1b;
              }
              else {
                if (extraout_r2_02 != (System_String *)0xa) {
                  return;
                }
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)(*(int *)pUVar12 + 0x50);
                }
                bVar33 = *(byte *)(iVar14 + 0x10);
                uVar5 = 0x1a;
              }
              uVar50 = CONCAT44(uVar5,pMVar28);
              uVar31 = (uint)bVar33;
              unaff_d8 = *(undefined8 *)(puVar47 + -0x5c);
              uVar30 = *(uint *)(puVar47 + -0x54);
              pMVar28 = *(MainMenuUI **)(puVar47 + -0x50);
              unaff_r4 = *(undefined **)(puVar47 + -0x4c);
              pMVar39 = *(MessageBoxUI **)(puVar47 + -0x48);
              pSVar38 = *(System_String **)(puVar47 + -0x44);
              puVar42 = *(undefined1 **)(puVar47 + -0x40);
              uVar5 = *(undefined4 *)(puVar47 + -0x3c);
              puVar47 = puVar47 + -0x38;
            }
            pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            puVar35 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar37 = (UserState *)0x0;
            pNVar41 = extraout_r3;
            if (pAVar19 == (AudioManager *)0x0) goto LAB_001eb084;
            AudioManager::PlaySound
                      (pAVar19,(System_String *)**(undefined4 **)(*(int *)puVar35 + 0x50),
                       (void *)0x0);
            pSVar38 = *(System_String **)(puVar47 + -0x54);
            pMVar44 = *(MainMenuUI **)(puVar47 + -0x50);
            puVar35 = *(undefined **)(puVar47 + -0x4c);
            pUVar37 = *(UserState **)(puVar47 + -0x48);
            pNVar41 = *(NetLoadingUI **)(puVar47 + -0x44);
            puVar42 = *(undefined1 **)(puVar47 + -0x40);
            uVar5 = *(undefined4 *)(puVar47 + -0x3c);
            puVar46 = puVar47 + -0x38;
            pMVar23 = pMVar28;
code_r0x001eb094:
            *(undefined4 *)(puVar46 + -4) = uVar5;
            *(undefined1 **)(puVar46 + -8) = puVar42;
            *(NetLoadingUI **)(puVar46 + -0xc) = pNVar41;
            *(UserState **)(puVar46 + -0x10) = pUVar37;
            *(undefined **)(puVar46 + -0x14) = puVar35;
            *(System_String **)(puVar46 + -0x18) = pSVar38;
            puVar35 = (undefined *)0x141e3e8;
            if (cRam0141e3e8 == '\0') {
              uVar5 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
              uVar5 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
              uVar5 = func_0x00e8f1d0(0x4bb);
              *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
              uVar5 = func_0x00e8f1d0(0x84);
              *(undefined4 *)PTR_DAT_0127c910 = uVar5;
              cRam0141e3e8 = '\x01';
            }
            iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
            if (iVar13 != 0xb) {
              iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              if (iVar13 != 8) {
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar16 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
                if (pSVar16 != (System_String *)0x0) {
                  pSVar38 = System.String::Replace
                                      (pSVar16,*(System_String **)PTR_DAT_0127f0c8,
                                       *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                  puVar35 = PTR_DAT_0127e7f0;
                  pNVar41 = (NetLoadingUI *)pMVar23->msgUI;
                  iVar13 = *(int *)PTR_DAT_0127e7f0;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar35;
                  }
                  if ((pNVar41 != (NetLoadingUI *)0x0) &&
                     (MessageBoxUI::CreateQueryGuest
                                ((MessageBoxUI *)pNVar41,pSVar38,
                                 *(byte *)(*(int *)(iVar13 + 0x50) + 0x2d),
                                 *(byte *)(*(int *)(iVar13 + 0x50) + 0x12),
                                 *(void **)(puVar46 + -0x24)), pMVar23->msgUI != (MessageBoxUI *)0x0
                     )) {
LAB_001eb26c:
                    func_0x00e97d5c(puVar46 + -0x20,0xe);
                    (*(code *)**(undefined4 **)(puVar46 + -0x1c))(*(undefined4 *)(puVar46 + -0x20));
                    return;
                  }
                }
                goto LAB_001eb284;
              }
              bVar2 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
              if (bVar2) goto code_r0x001e8d54;
              Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar16 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
              if (pSVar16 == (System_String *)0x0) {
LAB_001eb284:
                func_0x00e899f0();
              }
              else {
                pSVar38 = System.String::Replace
                                    (pSVar16,*(System_String **)PTR_DAT_0127f0c8,
                                     *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                puVar35 = PTR_DAT_0127e7f0;
                pNVar41 = (NetLoadingUI *)pMVar23->msgUI;
                iVar13 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar35;
                }
                if (pNVar41 == (NetLoadingUI *)0x0) goto LAB_001eb284;
                MessageBoxUI::CreateQueryGuest
                          ((MessageBoxUI *)pNVar41,pSVar38,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2d)
                           ,*(byte *)(*(int *)(iVar13 + 0x50) + 0x12),*(void **)(puVar46 + -0x24));
                if (pMVar23->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
              }
              iVar13 = func_0x00e899f0();
              *(undefined4 *)(puVar46 + -0x28) = 0x1eb28d;
              *(undefined1 **)(puVar46 + -0x2c) = puVar46 + -8;
              *(NetLoadingUI **)(puVar46 + -0x30) = pNVar41;
              *(undefined **)(puVar46 + -0x34) = puVar35;
              *(MainMenuUI **)(puVar46 + -0x38) = pMVar23;
              *(undefined4 *)(puVar46 + -0x3c) = unaff_r11;
              *(MainMenuUI **)(puVar46 + -0x40) = pMVar44;
              *(System_String **)(puVar46 + -0x44) = pSVar38;
              pMVar28 = (MainMenuUI *)(uint)bRam0141e3f0;
              pvVar9 = extraout_r2_04;
              if (pMVar28 == (MainMenuUI *)0x0) {
                pNVar41 = (NetLoadingUI *)0x1;
                uVar5 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                uVar5 = func_0x00e8e7f8(0xdc);
                *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
                uVar5 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
                uVar5 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
                uVar5 = func_0x00e8e7f8(0x2f9);
                *(undefined4 *)PTR_DAT_0127eea8 = uVar5;
                uVar5 = func_0x00e8f1d0(0x4d1);
                *(undefined4 *)PTR_DAT_0127f120 = uVar5;
                uVar5 = func_0x00e8f1d0(0x4d2);
                *(undefined4 *)PTR_DAT_0127f124 = uVar5;
                uVar5 = func_0x00e8f1d0(0x4cf);
                *(undefined4 *)PTR_DAT_0127f118 = uVar5;
                pMVar28 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
                bRam0141e3f0 = 1;
                *(MainMenuUI **)PTR_DAT_0127f128 = pMVar28;
                pvVar9 = extraout_r2_05;
              }
              pSVar38 = MainMenuUI::GetRandomString(pMVar28,4,pvVar9);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar16 = System.String::Concat
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar38,
                                   (void *)0x0);
              ui = (UnitUI *)PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar8 != (Lobby *)0x0) {
                Lobby::SetUserName(pLVar8,pSVar16,(void *)0x0);
                if (*(NetLoadingUI **)(iVar13 + 0x5c) != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(*(NetLoadingUI **)(iVar13 + 0x5c),0x1e,method_09);
                  pSVar38 = (System_String *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar7 != (GameApp *)0x0) &&
                     (pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0),
                     pUVar37 != (UserState *)0x0)) {
                    iVar14 = UserState::GetMithril(pUVar37,(void *)0x0);
                    pMVar23 = (MainMenuUI *)PTR_DAT_0127e7f0;
                    pNVar41 = *(NetLoadingUI **)(iVar13 + 0x5c);
                    iVar24 = *(int *)PTR_DAT_0127e7f0;
                    if (iVar14 < 20000) {
                      if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar24 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar24 = *(int *)pMVar23;
                      }
                      if (pNVar41 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
                      iVar14 = 2;
                      bVar33 = *(byte *)(*(int *)(iVar24 + 0x50) + 0xb);
                      bVar29 = *(byte *)(*(int *)(iVar24 + 0x50) + 0x2e);
                    }
                    else {
                      if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar24 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar24 = *(int *)pMVar23;
                      }
                      if (pNVar41 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
                      iVar14 = 0x17;
                      bVar33 = *(byte *)(*(int *)(iVar24 + 0x50) + 0xb);
                      bVar29 = *(byte *)(*(int *)(iVar24 + 0x50) + 0x2e);
                    }
                    NetLoadingUI::SetMessage
                              (pNVar41,iVar14,bVar29,bVar33,*(void **)(puVar46 + -0x48));
                    if (((*(byte *)(*(int *)pSVar38 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)pSVar38 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar7 != (GameApp *)0x0) {
                      pNVar10 = GameApp::CreateNetwork(pGVar7,(void *)0x0);
                      *(NetworkManager **)(iVar13 + 0xc) = pNVar10;
                      pNVar41 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                      PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar41,(void *)0x0);
                      if (pNVar41 != (NetLoadingUI *)0x0) {
                        ((UnityEngine_ReferenceData *)&pNVar41->m_Parent)->instanceID = (int)pSVar16
                        ;
                        pNVar41->m_Id = (int)*(void **)PTR_DAT_0127f124;
                        if (*(int *)(iVar13 + 0x10) != 0) {
                          (pNVar41->m_Rect).m_XMin =
                               (float)*(void **)(*(int *)(iVar13 + 0x10) + 0xc);
                          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar7 != (GameApp *)0x0) {
                            pSVar25 = GameApp::get_UUID(pGVar7,(void *)0x0);
                            (pNVar41->m_Rect).m_YMin = (float)pSVar25;
                            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar7 != (GameApp *)0x0) &&
                               (pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0),
                               pUVar37 != (UserState *)0x0)) {
                              fVar15 = (float)UserState::GetMithril(pUVar37,(void *)0x0);
                              (pNVar41->m_Rect).m_Width = fVar15;
                              (pNVar41->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                              if (*(NetworkManager **)(iVar13 + 0xc) != (NetworkManager *)0x0) {
                                NetworkManager::SendRequest
                                          (*(NetworkManager **)(iVar13 + 0xc),pNVar41,(void *)0x0);
                                pMVar23 = (MainMenuUI *)
                                          TimeManager::GetInstance((void *)0x0,(void *)0x0);
                                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                if (pMVar23 != (MainMenuUI *)0x0) {
                                  *(undefined4 *)&(pMVar23->m_beginTime).ticks._ticks =
                                       extraout_r0_01;
                                  if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)ui + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                  if (pLVar8 != (Lobby *)0x0) {
                                    Lobby::set_IsGuest(pLVar8,true,(void *)0x0);
                                    iVar13 = *(int *)PTR_DAT_0127f128;
                                    *(undefined4 *)(puVar46 + -0x28) =
                                         *(undefined4 *)(puVar46 + -0x28);
                                    *(undefined4 *)(puVar46 + -0x2c) =
                                         *(undefined4 *)(puVar46 + -0x2c);
                                    *(undefined4 *)(puVar46 + -0x30) =
                                         *(undefined4 *)(puVar46 + -0x34);
                                    *(undefined4 *)(puVar46 + -0x34) =
                                         *(undefined4 *)(puVar46 + -0x38);
                                    if (cRam01424638 == '\0') {
                                      uVar5 = func_0x00e8f1d0(0x7c5,iVar13,0);
                                      *(undefined4 *)PTR_DAT_01283fd8 = uVar5;
                                      cRam01424638 = '\x01';
                                    }
                                    if (iVar13 == 0) {
                                      uVar5 = *(undefined4 *)PTR_DAT_01283fd8;
                                    }
                                    else {
                                      func_0x00e97d5c(puVar46 + -0x3c,3,iVar13);
                                      uVar5 = (*(code *)**(undefined4 **)(puVar46 + -0x38))
                                                        (*(undefined4 *)(puVar46 + -0x3c));
                                    }
                                    if (pcRam014249d8 == (code *)0x0) {
                                      pcRam014249d8 =
                                           (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                                    }
                                    (*pcRam014249d8)(0,uVar5,0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
LAB_001eb5d6:
              iVar14 = func_0x00e899f0();
              *(undefined4 *)(puVar46 + -0x4c) = 0x1eb5db;
              *(undefined1 **)(puVar46 + -0x50) = puVar46 + -0x2c;
              *(System_String **)(puVar46 + -0x54) = pSVar38;
              *(MainMenuUI **)(puVar46 + -0x58) = pMVar23;
              if (cRam0141e3f8 == '\0') {
                uVar5 = func_0x00e8e7f8(10);
                *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
                uVar5 = func_0x00e8e7f8(0xcd);
                *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
                uVar5 = func_0x00e8f1d0(0x4af);
                *(undefined4 *)PTR_DAT_0127f098 = uVar5;
                uVar5 = func_0x00e8f1d0(0x494);
                *(undefined4 *)PTR_DAT_0127f038 = uVar5;
                cRam0141e3f8 = '\x01';
              }
              *(undefined4 *)(puVar46 + -0x60) = 0;
              *(undefined4 *)(puVar46 + -100) = 0;
              *(undefined4 *)(puVar46 + -0x5c) = 0;
              UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
              pUVar37 = *(UserState **)(iVar14 + 0x10);
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              System.DateTime::get_Now((System_DateTime *)(puVar46 + -0x70),(void *)0x0,(void *)0x0)
              ;
              *(undefined4 *)(puVar46 + -0x5c) = *(undefined4 *)(puVar46 + -0x68);
              *(undefined8 *)(puVar46 + -100) = *(undefined8 *)(puVar46 + -0x70);
              __this_05.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
              __this_05.ticks._ticks._0_4_ = puVar46 + -100;
              __this_05.kind = 0;
              pSVar38 = System.DateTime::ToString(__this_05,format,*(void **)(puVar46 + -0x70));
              if (pUVar37 != (UserState *)0x0) {
                UserState::SetShowMovieDate(pUVar37,pSVar38,(void *)0x0);
                if (*(UserState **)(iVar14 + 0x10) != (UserState *)0x0) {
                  UserState::AddShowMovieTime(*(UserState **)(iVar14 + 0x10),(void *)0x0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar7 != (GameApp *)0x0) {
                    GameApp::Save(pGVar7,(void *)0x0);
                    return;
                  }
                }
              }
              uVar50 = func_0x00e899f0();
              __this_02 = (UIDialog *)((ulonglong)uVar50 >> 0x20);
              iVar24 = (int)uVar50;
              *(undefined4 *)(puVar46 + -0x74) = 0x1eb709;
              *(undefined1 **)(puVar46 + -0x78) = puVar46 + -0x50;
              *(NetLoadingUI **)(puVar46 + -0x7c) = pNVar41;
              *(UserState **)(puVar46 + -0x80) = pUVar37;
              *(int *)(puVar46 + -0x84) = iVar14;
              *(int *)(puVar46 + -0x88) = iVar13;
              *(System_String **)(puVar46 + -0x8c) = pSVar16;
              *(UnitUI **)(puVar46 + -0x90) = ui;
              __this_01 = (UIDialog *)0x141e430;
              if (cRam0141e430 == '\0') {
                uVar5 = func_0x00e8e7f8(0x391);
                *(undefined4 *)PTR_DAT_0127ef78 = uVar5;
                uVar5 = func_0x00e8e7f8(0x318);
                *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
                uVar5 = func_0x00e8e7f8(0x132);
                *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
                uVar5 = func_0x00e8e7f8(0x123);
                *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
                uVar5 = func_0x00e8f1d0(0x49d);
                *(undefined4 *)PTR_DAT_0127d408 = uVar5;
                cRam0141e430 = '\x01';
              }
              *(undefined4 *)(puVar46 + -0xa8) = 0;
              *(undefined4 *)(puVar46 + -0xa4) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)(puVar46 + -0xa0) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)(puVar46 + -0x9c) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              if (*(UIPanelX **)(iVar24 + 0x48) != (UIPanelX *)0x0) {
                __this_01 = (UIDialog *)0x0;
                UIPanelX::Clear(*(UIPanelX **)(iVar24 + 0x48),(void *)0x0);
                *(undefined4 *)(iVar24 + 0x48) = 0;
              }
              pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar26 != (Res2DManager *)0x0) {
                __this_01 = pRVar26->vUI;
              }
              iVar13 = extraout_r3_00;
              puVar45 = extraout_r2_06;
              if (pRVar26 != (Res2DManager *)0x0 && __this_01 != (UIDialog *)0x0) {
                uVar30 = __this_01->m_Id;
                *(UIDialog **)(puVar46 + -0xf0) = __this_02;
                if (uVar30 < 0x18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ui = (UnitUI *)(__this_01->m_textShowRect).m_Height;
                __this_02 = *(UIDialog **)(iVar24 + 0x3c);
                __this_01 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                UIDialog::_ctor(__this_01,(UIStateManager *)__this_02,2,(void *)0x0);
                *(UIDialog **)(iVar24 + 0x48) = __this_01;
                if (__this_01 != (UIDialog *)0x0) {
                  UIDialog::Create(__this_01,(void *)0x0);
                  *(char *)(iVar24 + 0x4c) = (char)extraout_r3_00;
                  if (*(int *)(iVar24 + 0x48) != 0) {
                    func_0x00e97d5c(puVar46 + -0x98,0xe);
                    (*(code *)**(undefined4 **)(puVar46 + -0x94))(*(undefined4 *)(puVar46 + -0x98));
                    __this_01 = (UIDialog *)PTR_DAT_0127e7f0;
                    __this_02 = *(UIDialog **)(iVar24 + 0x48);
                    iVar14 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar14 = *(int *)__this_01;
                    }
                    if (__this_02 != (UIDialog *)0x0) {
                      __this_01 = (UIDialog *)0x0;
                      bVar33 = *(byte *)(*(int *)(iVar14 + 0x50) + 0x2a);
                      *(uint *)(puVar46 + -0x104) = (uint)*(byte *)(*(int *)(iVar14 + 0x50) + 0x2b);
                      *(undefined4 *)(puVar46 + -0x100) = 0;
                      UIDialog::AddBGFrame
                                (__this_02,ui,0,bVar33,puVar46[-0x104],*(void **)(puVar46 + -0x100))
                      ;
                      if (ui != (UnitUI *)0x0) {
                        __this_02 = *(UIDialog **)(iVar24 + 0x48);
                        *(undefined4 *)(puVar46 + -0x104) = 3;
                        *(undefined4 *)(puVar46 + -0x100) = 0;
                        UVar48 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar46 + -0xb8),(int)ui,0,0,
                                            *(void **)(puVar46 + -0x104));
                        if (__this_02 != (UIDialog *)0x0) {
                          *(undefined4 *)(puVar46 + -0x104) = *(undefined4 *)(puVar46 + -0xac);
                          *(UnitUI **)(puVar46 + -0x100) = ui;
                          *(undefined4 *)(puVar46 + -0xfc) = 1;
                          *(undefined4 **)(puVar46 + -0xf8) = extraout_r2_06;
                          *(undefined4 *)(puVar46 + -0xf4) = 0;
                          UIDialog::AddBGImage
                                    (__this_02,UVar48,*(UnitUI **)(puVar46 + -0xb8),
                                     *(int *)(puVar46 + -0xb4),
                                     (byte)*(undefined4 *)(puVar46 + -0xb0),
                                     *(void **)(puVar46 + -0x104));
                          puVar45 = (undefined4 *)PTR_DAT_0127ca38;
                          __this_01 = *(UIDialog **)PTR_DAT_0127ca38;
                          func_0x00e87108(__this_01);
                          iVar13 = func_0x00e860a0(__this_01,2);
                          if (iVar13 != 0) {
                            uVar30 = *(uint *)(iVar13 + 0xc);
                            if (uVar30 == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar30 = *(uint *)(iVar13 + 0xc);
                            }
                            *(undefined1 *)(iVar13 + 0x10) = 1;
                            if (uVar30 < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar13 + 0x11) = 5;
                            __this_01 = (UIDialog *)*puVar45;
                            func_0x00e87108(__this_01);
                            __this_02 = (UIDialog *)func_0x00e860a0(__this_01,2);
                            if (__this_02 != (UIDialog *)0x0) {
                              pvVar9 = (void *)__this_02->m_Id;
                              if (pvVar9 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar9 = (void *)__this_02->m_Id;
                              }
                              *(undefined1 *)&(__this_02->m_Rect).m_XMin = 2;
                              if (pvVar9 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined4 **)(puVar46 + -0xec) = puVar45;
                              *(undefined1 *)((int)&(__this_02->m_Rect).m_XMin + 1) = 6;
                              pUVar27 = *(UIDialog **)(iVar24 + 0x48);
                              if (pUVar27 != (UIDialog *)0x0) {
                                puVar45 = (undefined4 *)0x0;
                                __this_01 = (UIDialog *)0x4;
                                *(undefined4 *)(puVar46 + -0x104) = 4;
                                *(int *)(puVar46 + -0x100) = iVar13;
                                *(undefined4 *)(puVar46 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar27,0,0,ui,*(int *)(puVar46 + -0x104),
                                                    *(void **)(puVar46 + -0x100),
                                                    *(void **)(puVar46 + -0xfc));
                                pUVar27 = *(UIDialog **)(iVar24 + 0x48);
                                if (pUVar27 != (UIDialog *)0x0) {
                                  *(undefined4 *)(puVar46 + -0x104) = 4;
                                  *(UIDialog **)(puVar46 + -0x100) = __this_02;
                                  *(undefined4 *)(puVar46 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar27,0,1,ui,*(int *)(puVar46 + -0x104),
                                                      *(void **)(puVar46 + -0x100),
                                                      *(void **)(puVar46 + -0xfc));
                                  pUVar27 = *(UIDialog **)(iVar24 + 0x48);
                                  *(undefined4 *)(puVar46 + -0x104) = 5;
                                  *(undefined4 *)(puVar46 + -0x100) = 0;
                                  UVar48 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar46 + -200),(int)ui,0,0,
                                                      *(void **)(puVar46 + -0x104));
                                  __this_01 = (UIDialog *)0x0;
                                  if (pUVar27 != (UIDialog *)0x0) {
                                    *(undefined4 *)(puVar46 + -0x104) =
                                         *(undefined4 *)(puVar46 + -0xc0);
                                    *(undefined4 *)(puVar46 + -0x100) =
                                         *(undefined4 *)(puVar46 + -0xbc);
                                    *(undefined4 *)(puVar46 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar27,0,UVar48,*(void **)(puVar46 + -200));
                                    __this_02 = *(UIDialog **)(puVar46 + -0xec);
                                    __this_01 = __this_02->klass;
                                    func_0x00e87108(__this_01);
                                    iVar13 = func_0x00e860a0(__this_01,2);
                                    if (iVar13 != 0) {
                                      if (*(uint *)(iVar13 + 0xc) < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      *(undefined1 *)(iVar13 + 0x11) = 3;
                                      __this_01 = __this_02->klass;
                                      func_0x00e87108(__this_01);
                                      __this_02 = (UIDialog *)func_0x00e860a0(__this_01,2);
                                      if (__this_02 != (UIDialog *)0x0) {
                                        pvVar9 = (void *)__this_02->m_Id;
                                        if (pvVar9 == (void *)0x0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                          pvVar9 = (void *)__this_02->m_Id;
                                        }
                                        *(undefined1 *)&(__this_02->m_Rect).m_XMin = 2;
                                        if (pvVar9 < (void *)0x2) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined1 *)((int)&(__this_02->m_Rect).m_XMin + 1) = 4;
                                        pUVar27 = *(UIDialog **)(iVar24 + 0x48);
                                        if (pUVar27 != (UIDialog *)0x0) {
                                          puVar45 = (undefined4 *)0x0;
                                          *(undefined4 *)(puVar46 + -0x104) = 4;
                                          *(int *)(puVar46 + -0x100) = iVar13;
                                          *(undefined4 *)(puVar46 + -0xfc) = 0;
                                          UIDialog::AddButton(pUVar27,1,0,ui,
                                                              *(int *)(puVar46 + -0x104),
                                                              *(void **)(puVar46 + -0x100),
                                                              *(void **)(puVar46 + -0xfc));
                                          pUVar27 = *(UIDialog **)(iVar24 + 0x48);
                                          if (pUVar27 != (UIDialog *)0x0) {
                                            iVar13 = 4;
                                            *(undefined4 *)(puVar46 + -0x104) = 4;
                                            *(UIDialog **)(puVar46 + -0x100) = __this_02;
                                            *(undefined4 *)(puVar46 + -0xfc) = 0;
                                            UIDialog::AddButton(pUVar27,1,1,ui,
                                                                *(int *)(puVar46 + -0x104),
                                                                *(void **)(puVar46 + -0x100),
                                                                *(void **)(puVar46 + -0xfc));
                                            pUVar27 = *(UIDialog **)(iVar24 + 0x48);
                                            *(undefined4 *)(puVar46 + -0x104) = 6;
                                            *(undefined4 *)(puVar46 + -0x100) = 0;
                                            UVar48 = UnitUI::GetModulePositionRect
                                                               ((UnitUI *)(puVar46 + -0xd8),(int)ui,
                                                                0,0,*(void **)(puVar46 + -0x104));
                                            __this_01 = (UIDialog *)0x0;
                                            if (pUVar27 != (UIDialog *)0x0) {
                                              *(undefined4 *)(puVar46 + -0x104) =
                                                   *(undefined4 *)(puVar46 + -0xd0);
                                              *(undefined4 *)(puVar46 + -0x100) =
                                                   *(undefined4 *)(puVar46 + -0xcc);
                                              *(undefined4 *)(puVar46 + -0xfc) = 0;
                                              UIDialog::SetButtonPosition
                                                        (pUVar27,1,UVar48,
                                                         *(void **)(puVar46 + -0xd8));
                                              *(undefined4 *)(puVar46 + -0x104) = 4;
                                              *(undefined4 *)(puVar46 + -0x100) = 0;
                                              UVar48 = UnitUI::GetModulePositionRect
                                                                 ((UnitUI *)(puVar46 + -0xe8),
                                                                  (int)ui,0,0,
                                                                  *(void **)(puVar46 + -0x104));
                                              puVar45 = (undefined4 *)(puVar46 + -0xa8);
                                              *puVar45 = ((UnitUI *)(puVar46 + -0xe8))->klass;
                                              *(undefined4 *)(puVar46 + -0xa4) =
                                                   *(undefined4 *)(puVar46 + -0xe4);
                                              *(undefined4 *)(puVar46 + -0xa0) =
                                                   *(undefined4 *)(puVar46 + -0xe0);
                                              *(undefined4 *)(puVar46 + -0x9c) =
                                                   *(undefined4 *)(puVar46 + -0xdc);
                                              pUVar27 = *(UIDialog **)(iVar24 + 0x48);
                                              UVar48.m_XMin =
                                                   UnityEngine.Rect::get_x(UVar48,puVar45);
                                              UVar48.m_YMin = (float)extraout_var._0_4_;
                                              UVar48.m_Width = (float)extraout_var._4_4_;
                                              UVar48.m_Height = (float)extraout_var._8_4_;
                                              __this_03.m_XMin =
                                                   UnityEngine.Rect::get_y(UVar48,puVar45);
                                              __this_03.m_YMin = (float)extraout_var_00._0_4_;
                                              __this_03.m_Width = (float)extraout_var_00._4_4_;
                                              __this_03.m_Height = (float)extraout_var_00._8_4_;
                                              __this_04.m_XMin =
                                                   UnityEngine.Rect::get_width(__this_03,puVar45);
                                              __this_04.m_YMin = (float)extraout_var_01._0_4_;
                                              __this_04.m_Width = (float)extraout_var_01._4_4_;
                                              __this_04.m_Height = (float)extraout_var_01._8_4_;
                                              UnityEngine.Rect::get_height(__this_04,puVar45);
                                              __this_02 = (UIDialog *)0x0;
                                              __this_01 = extraout_r0_02;
                                              iVar13 = extraout_r0_03;
                                              ui = method_00;
                                              if (pUVar27 != (UIDialog *)0x0) {
                                                color._8_8_ = extraout_var_02._4_8_;
                                                color.g = x;
                                                color.r = x;
                                                *(undefined4 *)(puVar46 + -0x100) = 0;
                                                *(float *)(puVar46 + -0x104) = x;
                                                UIDialog::SetTextShowRect
                                                          (pUVar27,x,x,extraout_var_02._4_4_,
                                                           extraout_var_02._8_4_,method_00);
                                                __this_01 = (UIDialog *)PTR_DAT_0127ccd8;
                                                __this_02 = *(UIDialog **)(iVar24 + 0x48);
                                                iVar14 = *(int *)PTR_DAT_0127ccd8;
                                                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar14 + 0x60) == 0)) {
                                                  color.r = (float)func_0x00e97f1c();
                                                  color.g = (float)extraout_var_03._0_4_;
                                                  color.b = (float)extraout_var_03._4_4_;
                                                  color.a = (float)extraout_var_03._8_4_;
                                                  iVar14 = *(int *)__this_01;
                                                }
                                                if (__this_02 != (UIDialog *)0x0) {
                                                  iVar14 = *(int *)(iVar14 + 0x50);
                                                  __this_01 = (UIDialog *)0x0;
                                                  alignment = *(int *)(iVar14 + 0x154);
                                                  iVar13 = *(int *)(iVar14 + 0x15c);
                                                  uVar5 = *(undefined4 *)(iVar14 + 0x160);
                                                  pSVar38 = *(System_String **)PTR_DAT_0127d408;
                                                  *(undefined4 *)(puVar46 + -0x104) =
                                                       *(undefined4 *)(iVar14 + 0x158);
                                                  *(int *)(puVar46 + -0x100) = iVar13;
                                                  *(undefined4 *)(puVar46 + -0xfc) = uVar5;
                                                  *(undefined4 *)(puVar46 + -0xf8) = 0;
                                                  *(undefined4 *)(puVar46 + -0xf4) = 0;
                                                  UIDialog::SetText(__this_02,pSVar38,
                                                                    *(System_String **)
                                                                     (puVar46 + -0xf0),color,
                                                                    alignment,
                                                                    *(void **)(puVar46 + -0x104));
                                                  if (*(UIDialog **)(iVar24 + 0x48) !=
                                                      (UIDialog *)0x0) {
                                                    UIDialog::SetBlock(*(UIDialog **)(iVar24 + 0x48)
                                                                       ,false,(void *)0x0);
                                                    uVar5 = *(undefined4 *)(iVar24 + 0x48);
                                                    func_0x00e97d5c(puVar46 + -0x98,0xf,iVar24);
                                                    (*(code *)**(undefined4 **)(puVar46 + -0x94))
                                                              (*(undefined4 *)(puVar46 + -0x98),
                                                               uVar5);
                                                    return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              func_0x00e899f0();
              *(undefined4 *)(puVar46 + -0x108) = 0x1ebb71;
              *(undefined1 **)(puVar46 + -0x10c) = puVar46 + -0x78;
              *(int *)(puVar46 + -0x110) = iVar13;
              *(UIDialog **)(puVar46 + -0x114) = __this_02;
              *(UIDialog **)(puVar46 + -0x118) = __this_01;
              *(undefined4 **)(puVar46 + -0x11c) = puVar45;
              *(int *)(puVar46 + -0x120) = iVar24;
              *(UnitUI **)(puVar46 + -0x124) = ui;
              if (cRam0141e3ec == '\0') {
                uVar5 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                uVar5 = func_0x00e8e7f8(0x6e);
                cRam0141e3ec = '\x01';
                *(undefined4 *)PTR_DAT_0127c640 = uVar5;
              }
              puVar35 = PTR_DAT_0127c380;
              iVar13 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)puVar35;
              }
              arg0 = (void *)**(undefined4 **)(iVar13 + 0x50);
              iVar13 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
              puVar22 = PTR_DAT_0127c640;
              *(short *)(puVar46 + -0x128) = (short)iVar13;
              pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar46 + -0x128);
              pSVar38 = System.String::Concat((void *)0x0,arg0,pvVar9,(void *)0x0);
              iVar13 = extraout_r1_01;
              if (0 < extraout_r1_01) {
                do {
                  iVar14 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
                  *(short *)(puVar46 + -300) = (short)iVar14;
                  pvVar9 = (void *)func_0x00e91990(*(undefined4 *)puVar22,puVar46 + -300);
                  iVar14 = *(int *)puVar35;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar38 = System.String::Concat((void *)0x0,pSVar38,pvVar9,(void *)0x0);
                  iVar13 = iVar13 + -1;
                } while (iVar13 != 0);
              }
              return;
            }
code_r0x001e8d54:
            uVar5 = *(undefined4 *)(puVar46 + -0x18);
            pTVar36 = *(TimeManager **)(puVar46 + -0x14);
            pSVar38 = *(System_String **)(puVar46 + -0xc);
            *(undefined4 *)(puVar46 + -4) = *(undefined4 *)(puVar46 + -4);
            *(undefined4 *)(puVar46 + -8) = *(undefined4 *)(puVar46 + -8);
            *(System_String **)(puVar46 + -0xc) = pSVar38;
            *(undefined4 *)(puVar46 + -0x10) = *(undefined4 *)(puVar46 + -0x10);
            *(TimeManager **)(puVar46 + -0x14) = pTVar36;
            *(undefined4 *)(puVar46 + -0x18) = unaff_r11;
            *(MainMenuUI **)(puVar46 + -0x1c) = pMVar44;
            *(undefined4 *)(puVar46 + -0x20) = uVar5;
            if (cRam0141e3e4 == '\0') {
              uVar5 = func_0x00e8e7f8(0xdc);
              pSVar38 = (System_String *)0x1;
              *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
              uVar5 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
              uVar5 = func_0x00e8e7f8(0x2f9);
              *(undefined4 *)PTR_DAT_0127eea8 = uVar5;
              uVar5 = func_0x00e8f1d0(0x4cd);
              *(undefined4 *)PTR_DAT_0127f110 = uVar5;
              uVar5 = func_0x00e8f1d0(0x4ce);
              *(undefined4 *)PTR_DAT_0127f114 = uVar5;
              uVar5 = func_0x00e8f1d0(900);
              *(undefined4 *)PTR_DAT_0127e61c = uVar5;
              uVar5 = func_0x00e8f1d0(0x4cf);
              *(undefined4 *)PTR_DAT_0127f118 = uVar5;
              uVar5 = func_0x00e8f1d0(0x4d0);
              cRam0141e3e4 = '\x01';
              *(undefined4 *)PTR_DAT_0127f11c = uVar5;
            }
            iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
            if (iVar13 == 0xb) {
              return;
            }
            iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
            if (iVar13 == 8) {
              pNVar41 = (NetLoadingUI *)
                        Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
              puVar35 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar8 != (Lobby *)0x0) {
                Lobby::SetUserName(pLVar8,(System_String *)pNVar41,(void *)0x0);
                pMVar44 = (MainMenuUI *)PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar16 = System.String::Concat
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127f110,
                                     (System_String *)pNVar41,(void *)0x0);
                UnityEngine.Debug::Log((void *)0x0,pSVar16,(void *)0x0);
                if (pMVar23->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar23->netLoadingUI,0x1e,method_05);
                  pSVar38 = (System_String *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar7 != (GameApp *)0x0) &&
                     (pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0),
                     pUVar37 != (UserState *)0x0)) {
                    iVar13 = UserState::GetMithril(pUVar37,(void *)0x0);
                    pTVar36 = (TimeManager *)PTR_DAT_0127e7f0;
                    pNVar41 = pMVar23->netLoadingUI;
                    iVar14 = *(int *)PTR_DAT_0127e7f0;
                    if (iVar13 < 20000) {
                      if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar14 = *(int *)pTVar36;
                      }
                      if (pNVar41 != (NetLoadingUI *)0x0) {
                        iVar13 = 2;
                        bVar33 = *(byte *)(*(int *)(iVar14 + 0x50) + 0xb);
                        bVar29 = *(byte *)(*(int *)(iVar14 + 0x50) + 0x2e);
LAB_001e90a0:
                        NetLoadingUI::SetMessage
                                  (pNVar41,iVar13,bVar29,bVar33,*(void **)(puVar46 + -0x24));
                        if (((*(byte *)(*(int *)pSVar38 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)pSVar38 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar7 != (GameApp *)0x0) {
                          pNVar10 = GameApp::CreateNetwork(pGVar7,(void *)0x0);
                          pMVar23->networkMgr = pNVar10;
                          pNVar41 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8)
                          ;
                          PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar41,(void *)0x0);
                          pSVar38 = Prime31.GameCenterBinding::playerIdentifier
                                              ((void *)0x0,(void *)0x0);
                          if (pNVar41 != (NetLoadingUI *)0x0) {
                            pNVar41->m_Parent = pSVar38;
                            if (((*(byte *)(*(int *)pMVar44 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)pMVar44 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar16 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f114,
                                                 pSVar38,(void *)0x0);
                            UnityEngine.Debug::Log((void *)0x0,pSVar16,(void *)0x0);
                            pNVar41->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                            if (pMVar23->userState != (UserState *)0x0) {
                              (pNVar41->m_Rect).m_XMin = (float)pMVar23->userState->serverVersion;
                              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if (pGVar7 != (GameApp *)0x0) {
                                pSVar16 = GameApp::get_UUID(pGVar7,(void *)0x0);
                                (pNVar41->m_Rect).m_YMin = (float)pSVar16;
                                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if ((pGVar7 != (GameApp *)0x0) &&
                                   (pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0),
                                   pUVar37 != (UserState *)0x0)) {
                                  fVar15 = (float)UserState::GetMithril(pUVar37,(void *)0x0);
                                  (pNVar41->m_Rect).m_Width = fVar15;
                                  (pNVar41->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                                  if (pMVar23->networkMgr != (NetworkManager *)0x0) {
                                    NetworkManager::SendRequest
                                              (pMVar23->networkMgr,pNVar41,(void *)0x0);
                                    pTVar36 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                                    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                                    if (pTVar36 != (TimeManager *)0x0) {
                                      pTVar36->LastSynTime = extraout_r0;
                                      if (((*(byte *)(*(int *)puVar35 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar35 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                      if (pLVar8 != (Lobby *)0x0) {
code_r0x0018e754:
                                        pLVar8-><IsGuest>k__BackingField = false;
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar14 = *(int *)pTVar36;
                      }
                      if (pNVar41 != (NetLoadingUI *)0x0) {
                        iVar13 = 0x17;
                        bVar33 = *(byte *)(*(int *)(iVar14 + 0x50) + 0xb);
                        bVar29 = *(byte *)(*(int *)(iVar14 + 0x50) + 0x2e);
                        goto LAB_001e90a0;
                      }
                    }
                  }
                }
              }
LAB_001e9342:
              func_0x00e899f0();
            }
            else {
              pNVar41 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0)
              ;
              puVar35 = PTR_DAT_0127cbe4;
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar8 == (Lobby *)0x0) goto LAB_001e9342;
              Lobby::SetUserName(pLVar8,(System_String *)pNVar41,(void *)0x0);
              if (pMVar23->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
              NetLoadingUI::Show(pMVar23->netLoadingUI,0x1e,method_06);
              pSVar38 = (System_String *)PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 == (GameApp *)0x0) ||
                 (pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar37 == (UserState *)0x0))
              goto LAB_001e9342;
              iVar13 = UserState::GetMithril(pUVar37,(void *)0x0);
              pTVar36 = (TimeManager *)PTR_DAT_0127e7f0;
              pNVar41 = pMVar23->netLoadingUI;
              iVar14 = *(int *)PTR_DAT_0127e7f0;
              if (19999 < iVar13) {
                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)pTVar36;
                }
                if (pNVar41 != (NetLoadingUI *)0x0) {
                  iVar13 = 0x17;
                  bVar33 = *(byte *)(*(int *)(iVar14 + 0x50) + 0xb);
                  bVar29 = *(byte *)(*(int *)(iVar14 + 0x50) + 0x2e);
                  goto LAB_001e9220;
                }
                goto LAB_001e9342;
              }
              if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)pTVar36;
              }
              if (pNVar41 == (NetLoadingUI *)0x0) goto LAB_001e9342;
              iVar13 = 2;
              bVar33 = *(byte *)(*(int *)(iVar14 + 0x50) + 0xb);
              bVar29 = *(byte *)(*(int *)(iVar14 + 0x50) + 0x2e);
LAB_001e9220:
              NetLoadingUI::SetMessage(pNVar41,iVar13,bVar29,bVar33,*(void **)(puVar46 + -0x24));
              if (((*(byte *)(*(int *)pSVar38 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar38 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar7 == (GameApp *)0x0) goto LAB_001e9342;
              pNVar10 = GameApp::CreateNetwork(pGVar7,(void *)0x0);
              pMVar23->networkMgr = pNVar10;
              pNVar41 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
              PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar41,(void *)0x0);
              puVar22 = PTR_DAT_0127e61c;
              if (pNVar41 == (NetLoadingUI *)0x0) goto LAB_001e9342;
              pNVar41->m_Parent = *(void **)PTR_DAT_0127f11c;
              pNVar41->m_Id = (int)*(void **)puVar22;
              if (pMVar23->userState == (UserState *)0x0) goto LAB_001e9342;
              (pNVar41->m_Rect).m_XMin = (float)pMVar23->userState->serverVersion;
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar7 == (GameApp *)0x0) goto LAB_001e9342;
              pSVar16 = GameApp::get_UUID(pGVar7,(void *)0x0);
              (pNVar41->m_Rect).m_YMin = (float)pSVar16;
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 == (GameApp *)0x0) ||
                 (pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar37 == (UserState *)0x0))
              goto LAB_001e9342;
              fVar15 = (float)UserState::GetMithril(pUVar37,(void *)0x0);
              (pNVar41->m_Rect).m_Width = fVar15;
              (pNVar41->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
              if (pMVar23->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
              NetworkManager::SendRequest(pMVar23->networkMgr,pNVar41,(void *)0x0);
              pTVar36 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              if (pTVar36 == (TimeManager *)0x0) goto LAB_001e9342;
              pTVar36->LastSynTime = extraout_r0_00;
              if (((*(byte *)(*(int *)puVar35 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar35 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar8 != (Lobby *)0x0) goto code_r0x0018e754;
            }
            iVar13 = func_0x00e899f0();
            *(undefined4 *)(puVar46 + -0x28) = 0x1e934b;
            *(undefined1 **)(puVar46 + -0x2c) = puVar46 + -8;
            *(System_String **)(puVar46 + -0x30) = pSVar38;
            *(NetLoadingUI **)(puVar46 + -0x34) = pNVar41;
            *(TimeManager **)(puVar46 + -0x38) = pTVar36;
            *(undefined **)(puVar46 + -0x3c) = puVar35;
            pSVar38 = (System_String *)0x141e3c8;
            if (cRam0141e3c8 == '\0') {
              uVar5 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
              uVar5 = func_0x00e8e7f8(8);
              *(undefined4 *)PTR_DAT_0127c370 = uVar5;
              uVar5 = func_0x00e8e7f8(0xd);
              *(undefined4 *)PTR_DAT_0127c318 = uVar5;
              uVar5 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar5;
              uVar5 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
              uVar5 = func_0x00e8f1d0(0x4be);
              *(undefined4 *)PTR_DAT_0127f0d4 = uVar5;
              uVar5 = func_0x00e8f1d0(0x4bf);
              *(undefined4 *)PTR_DAT_0127f0d8 = uVar5;
              uVar5 = func_0x00e8f1d0(0x7a);
              cRam0141e3c8 = '\x01';
              *(undefined4 *)PTR_DAT_0127c8e8 = uVar5;
            }
            pMVar39 = (MessageBoxUI *)PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar7 == (GameApp *)0x0) ||
               (pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar37 == (UserState *)0x0)) {
LAB_001e9668:
              func_0x00e899f0();
            }
            else {
              if (pUVar37->showRewardMsg == false) {
                return;
              }
              uVar5 = *(undefined4 *)PTR_DAT_0127c370;
              func_0x00e87108(uVar5);
              pSVar38 = (System_String *)func_0x00e860a0(uVar5,5);
              if (pSVar38 == (System_String *)0x0) goto LAB_001e9668;
              if (*(int *)&pSVar38->start_char == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pTVar36 = (TimeManager *)PTR_DAT_0127f0d4;
              if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
                uVar5 = 0;
              }
              else {
                iVar14 = func_0x00e87760(*(undefined4 *)((int)pSVar38->klass + 0x18),
                                         **(undefined4 **)PTR_DAT_0127f0d4);
                if (iVar14 != 1) goto LAB_001e9670;
                uVar5 = pTVar36->klass;
              }
              *(undefined4 *)((int)&pSVar38[1].klass + 2) = uVar5;
              if (((*(byte *)(*(int *)pMVar39 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pMVar39 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 == (GameApp *)0x0) ||
                 (pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar37 == (UserState *)0x0))
              goto LAB_001e9668;
              *(int *)(puVar46 + -0x48) = pUVar37->rewardNumber;
              pMVar39 = (MessageBoxUI *)
                        func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar46 + -0x48);
              if (*(uint *)&pSVar38->start_char < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((pMVar39 != (MessageBoxUI *)0x0) &&
                 (iVar14 = func_0x00e87760(*(undefined4 *)((int)pSVar38->klass + 0x18),
                                           pMVar39->klass), iVar14 == 0)) goto LAB_001e9670;
              *(MessageBoxUI **)((int)&pSVar38[1].monitor + 2) = pMVar39;
              if (*(uint *)&pSVar38->start_char < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pTVar36 = (TimeManager *)PTR_DAT_0127f0d8;
              if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
                uVar5 = 0;
              }
              else {
                iVar14 = func_0x00e87760(*(undefined4 *)((int)pSVar38->klass + 0x18),
                                         **(undefined4 **)PTR_DAT_0127f0d8);
                if (iVar14 != 1) goto LAB_001e9670;
                uVar5 = pTVar36->klass;
              }
              *(undefined4 *)((int)&pSVar38[1].length + 2) = uVar5;
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 == (GameApp *)0x0) ||
                 (pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar37 == (UserState *)0x0))
              goto LAB_001e9668;
              pMVar39 = pUVar37->rewardAdsName;
              if (*(uint *)&pSVar38->start_char < 4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((pMVar39 != (MessageBoxUI *)0x0) &&
                 (iVar14 = func_0x00e87760(*(undefined4 *)((int)pSVar38->klass + 0x18),
                                           pMVar39->klass), iVar14 == 0)) goto LAB_001e9670;
              pSVar38[2].klass = pMVar39;
              if (*(uint *)&pSVar38->start_char < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pTVar36 = (TimeManager *)PTR_DAT_0127c8e8;
              if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
                pvVar9 = (void *)0x0;
              }
              else {
                iVar14 = func_0x00e87760(*(undefined4 *)((int)pSVar38->klass + 0x18),
                                         **(undefined4 **)PTR_DAT_0127c8e8);
                if (iVar14 != 1) goto LAB_001e9670;
                pvVar9 = pTVar36->klass;
              }
              pSVar38[2].monitor = pvVar9;
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar38 = System.String::Concat((void *)0x0,pSVar38,(void *)0x0);
              pTVar36 = (TimeManager *)PTR_DAT_0127e7f0;
              pMVar39 = *(MessageBoxUI **)(iVar13 + 0x58);
              iVar14 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)pTVar36;
              }
              if ((pMVar39 != (MessageBoxUI *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (pMVar39,pSVar38,*(byte *)(*(int *)(iVar14 + 0x50) + 0x2f),
                             *(byte *)(*(int *)(iVar14 + 0x50) + 0x1c),*(void **)(puVar46 + -0x4c)),
                 *(int *)(iVar13 + 0x58) != 0)) {
                func_0x00e97d5c(puVar46 + -0x44,0xe);
                (*(code *)**(undefined4 **)(puVar46 + -0x40))(*(undefined4 *)(puVar46 + -0x44));
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 != (GameApp *)0x0) {
                  pTVar36 = (TimeManager *)0x0;
                  pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0);
                  if (pUVar37 != (UserState *)0x0) {
                    pUVar37->showRewardMsg = false;
                    return;
                  }
                }
              }
            }
            func_0x00e899f0();
LAB_001e9670:
            func_0x00e89c8c();
            iVar14 = func_0x001c50f0();
            *(undefined4 *)(puVar46 + -0x50) = 0x1e9679;
            *(undefined1 **)(puVar46 + -0x54) = puVar46 + -0x2c;
            *(MessageBoxUI **)(puVar46 + -0x58) = pMVar39;
            *(System_String **)(puVar46 + -0x5c) = pSVar38;
            *(TimeManager **)(puVar46 + -0x60) = pTVar36;
            *(MainMenuUI **)(puVar46 + -100) = pMVar44;
            *(int *)(puVar46 + -0x68) = iVar13;
            if (cRam0141e3c4 == '\0') {
              uVar5 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
              uVar5 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
              cRam0141e3c4 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 != (GameApp *)0x0) {
              pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0);
              cVar1 = '\0';
              if (pUVar37 != (UserState *)0x0) {
                cVar1 = pUVar37->showPromotion;
              }
              if (pUVar37 == (UserState *)0x0 || cVar1 == '\0') {
                return;
              }
              if (*(UIControl **)(iVar14 + 0x58) != (UIControl *)0x0) {
                bVar2 = UIControl::get_Visible(*(UIControl **)(iVar14 + 0x58),(void *)0x0);
                puVar35 = PTR_DAT_0127e7f0;
                if (bVar2) {
                  return;
                }
                if (pUVar37->m_promotion != (Promotion *)0x0) {
                  pMVar39 = *(MessageBoxUI **)(iVar14 + 0x58);
                  pSVar38 = pUVar37->m_promotion->m_msg;
                  iVar13 = *(int *)PTR_DAT_0127e7f0;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar35;
                  }
                  if ((pMVar39 != (MessageBoxUI *)0x0) &&
                     (MessageBoxUI::CreateQuery
                                (pMVar39,pSVar38,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2d),
                                 *(byte *)(*(int *)(iVar13 + 0x50) + 0x20),
                                 *(void **)(puVar46 + -0x74)), *(int *)(iVar14 + 0x58) != 0)) {
                    func_0x00e97d5c(puVar46 + -0x70,0xe);
                    (*(code *)**(undefined4 **)(puVar46 + -0x6c))(*(undefined4 *)(puVar46 + -0x70));
                    pUVar37->showPromotion = false;
                    return;
                  }
                }
              }
            }
            iVar13 = func_0x00e899f0();
            *(undefined4 *)(puVar46 + -0x78) = 0x1e977f;
            *(undefined1 **)(puVar46 + -0x7c) = puVar46 + -0x54;
            if (*(int *)(iVar13 + 0x40) == 0) {
              func_0x00e899f0();
            }
            return;
          }
          break;
        case 5:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this = (PlayerLoginResponse *)puVar35;
          if (pUVar37 != (UserState *)0x0) {
            pSVar38 = (System_String *)0x19;
            uVar30 = (uint)*(byte *)(*(int *)(*(int *)puVar35 + 0x50) + 0xe);
            goto code_r0x001aedfe;
          }
          break;
        default:
          goto LAB_001aed98;
        case 9:
          if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this = (PlayerLoginResponse *)puVar35;
          if (pUVar37 != (UserState *)0x0) {
            pSVar38 = (System_String *)0x18;
            uVar30 = (uint)*(byte *)(*(int *)(*(int *)puVar35 + 0x50) + 0xd);
            goto code_r0x001aedfe;
          }
        }
      }
    }
  }
  else {
    pSVar38 = __this->ip;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar38 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127eaa8,pSVar38,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pUVar6 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar37 = (UserState *)0x0;
    puVar43 = unaff_r8;
    if (pUVar6 != (UnityEngine_GameObject *)0x0) {
      pUVar37 = (UserState *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (pUVar6,*(void **)PTR_DAT_0127e7b8);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar37,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar2) {
        return;
      }
      in_stack_ffffffd8 = pUVar12;
      if (__this->result == 0xb) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 != (GameApp *)0x0) {
          GameApp::DestoryNetWork(pGVar7,(void *)0x0);
          LoginGameServer(__this,method_01);
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            pUVar37 = GameApp::GetUserState(pGVar7,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if ((pLVar8 != (Lobby *)0x0) &&
               (pSVar38 = Lobby::GetUserName(pLVar8,(void *)0x0), pUVar37 != (UserState *)0x0)) {
              pvVar9 = (void *)__this->userID;
              lVar49 = UserState::GetBossDate(pUVar37,(void *)0x0);
              puVar45 = (undefined4 *)lVar49;
              sVar3 = UserState::GetSuccBossStage(pUVar37,(void *)0x0);
              sVar4 = UserState::GetSuccBossStageGetMithril(pUVar37,(void *)0x0);
              pUVar12 = (UserState *)(int)sVar4;
              pUVar37 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d0);
              Request::_ctor((Request *)pUVar37,(void *)0x0);
              ((UnityEngine_ReferenceData *)&pUVar37->version)->instanceID = (int)pSVar38;
              pUVar37->serverVersion = pvVar9;
              *(undefined1 *)&pUVar37->advertVersion = 1;
              pUVar37->displayVersion = (void *)(int)lVar49;
              pUVar37->key = (void *)(int)((ulonglong)lVar49 >> 0x20);
              *(short *)&pUVar37->md5Key = sVar3;
              *(short *)((int)&pUVar37->md5Key + 2) = sVar4;
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              puVar43 = puVar45;
              if (pGVar7 != (GameApp *)0x0) {
                pNVar10 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
                pvVar9 = extraout_r2;
                if (pNVar10 == (NetworkManager *)0x0) {
                  func_0x00e899f0();
                  unaff_r6 = pUVar12;
                  goto LAB_001aea6a;
                }
LAB_001aec76:
                NetworkManager::SendRequest(pNVar10,pUVar37,pvVar9);
                uVar5 = *(undefined4 *)PTR_DAT_0127c370;
                func_0x00e87108(uVar5);
                pUVar37 = (UserState *)func_0x00e860a0(uVar5,4);
                puVar43 = puVar45;
                if (pUVar37 != (UserState *)0x0) {
                  if (pUVar37->serverVersion == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  unaff_r6 = (UserState *)PTR_DAT_0127eaac;
                  if (*(undefined4 **)PTR_DAT_0127eaac == (undefined4 *)0x0) {
                    pvVar9 = (void *)0x0;
                  }
                  else {
                    iVar13 = func_0x00e87760(*(undefined4 *)((int)pUVar37->klass + 0x18),
                                             **(undefined4 **)PTR_DAT_0127eaac);
                    if (iVar13 != 1) goto LAB_001aee16;
                    pvVar9 = unaff_r6->klass;
                  }
                  pUVar37->advertVersion = pvVar9;
                  unaff_r6 = __this->ip;
                  if (pUVar37->serverVersion < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((unaff_r6 == (UserState *)0x0) ||
                     (iVar13 = func_0x00e87760(*(undefined4 *)((int)pUVar37->klass + 0x18),
                                               unaff_r6->klass), iVar13 != 0)) {
                    pUVar37->displayVersion = unaff_r6;
                    if (pUVar37->serverVersion < (void *)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    unaff_r6 = (UserState *)PTR_DAT_0127c47c;
                    if (*(undefined4 **)PTR_DAT_0127c47c == (undefined4 *)0x0) {
                      pvVar9 = (void *)0x0;
                      unaff_r6 = in_stack_ffffffd8;
                    }
                    else {
                      iVar13 = func_0x00e87760(*(undefined4 *)((int)pUVar37->klass + 0x18),
                                               **(undefined4 **)PTR_DAT_0127c47c);
                      if (iVar13 != 1) goto LAB_001aee16;
                      pvVar9 = unaff_r6->klass;
                      unaff_r6 = in_stack_ffffffd8;
                    }
                    pUVar37->key = pvVar9;
                    uStack_24 = __this->port;
                    __this = (PlayerLoginResponse *)
                             func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_24);
                    if (pUVar37->serverVersion < (void *)0x4) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((__this == (PlayerLoginResponse *)0x0) ||
                       (iVar13 = func_0x00e87760(*(undefined4 *)((int)pUVar37->klass + 0x18),
                                                 __this->klass), iVar13 != 0)) {
                      pUVar37->md5Key = __this;
                      if (((*(byte *)((int)unaff_r6->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)unaff_r6->klass + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar38 = System.String::Concat((void *)0x0,pUVar37,(void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
LAB_001aed98:
                      return;
                    }
                  }
                  goto LAB_001aee16;
                }
              }
            }
          }
        }
      }
      else if ((pUVar37 != (UserState *)0x0) &&
              (pUVar11 = StartMenuScript::CreateUserData((StartMenuScript *)pUVar37,(void *)0x0),
              puVar45 = (undefined4 *)PTR_DAT_0127cb14, pUVar11 != (UserData *)0x0)) {
        pUVar11->mithril = __this->mithril;
        if (((*(byte *)(*puVar45 + 0xad) & 1) != 0) && (*(int *)(*puVar45 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        puVar43 = puVar45;
        if (pGVar7 != (GameApp *)0x0) {
          pUVar12 = GameApp::GetUserState(pGVar7,(void *)0x0);
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            GameApp::DestoryNetWork(pGVar7,(void *)0x0);
            LoginGameServer(__this,method_02);
            if (__this->timeSpan < 2) {
              if (__this->timeSpan == 1) {
LAB_001aebdc:
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
              StartMenuScript::SetGiveRewards((StartMenuScript *)pUVar37,bVar2,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar12 = (UserState *)0x0;
              pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar8 != (Lobby *)0x0) {
                pSVar38 = Lobby::GetUserName(pLVar8,(void *)0x0);
                pvVar9 = (void *)__this->userID;
                pUVar37 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e844);
                Request::_ctor((Request *)pUVar37,(void *)0x0);
                ((UnityEngine_ReferenceData *)&pUVar37->version)->instanceID = (int)pSVar38;
                pUVar37->serverVersion = pvVar9;
                *(undefined1 *)&pUVar37->advertVersion = 0;
                if (((*(byte *)(*puVar45 + 0xad) & 1) != 0) && (*(int *)(*puVar45 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (pNVar10 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                   pvVar9 = extraout_r2_00, pNVar10 != (NetworkManager *)0x0)) goto LAB_001aec76;
              }
            }
            else if (pUVar12 != (UserState *)0x0) {
              UserState::SetTimeSpan(pUVar12,0,(void *)0x0);
              goto LAB_001aebdc;
            }
          }
        }
      }
    }
    func_0x00e899f0();
    unaff_r6 = pUVar12;
    puVar45 = puVar43;
  }
  func_0x00e899f0();
LAB_001aee16:
  func_0x00e89c8c();
  iVar13 = func_0x00199dc4();
  if (cRam0141df34 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141df34 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    pGVar7 = (GameApp *)func_0x00e899f0();
  }
  pSVar38 = *(System_String **)(iVar13 + 0x10);
  iVar13 = *(int *)(iVar13 + 0x14);
  if (cRam0141d780 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x263,pSVar38,iVar13,0,puVar45,__this,pUVar37,unaff_r6);
    *(undefined4 *)PTR_DAT_0127df28 = uVar5;
    cRam0141d780 = '\x01';
  }
  pNVar10 = (NetworkManager *)func_0x00e919f4(uVar5);
  NetworkManager::_ctor(pNVar10,(void *)0x0);
  pGVar7->networkMgr = pNVar10;
  if (pNVar10 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork(pNVar10,pSVar38,iVar13,(void *)0x0);
    return;
  }
  iVar13 = func_0x00e899f0();
  if (*(NetworkManager **)(iVar13 + 0xc) == (NetworkManager *)0x0) {
    return;
  }
  NetworkManager::CloseConnection(*(NetworkManager **)(iVar13 + 0xc),(void *)0x0);
  *(undefined4 *)(iVar13 + 0xc) = 0;
  return;
}



// void PlayerLoginResponse__LoginGameServer (PlayerLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x1aae20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::LoginGameServer(PlayerLoginResponse *__this,void *method)

{
  undefined4 uVar1;
  NetworkManager *__this_00;
  int iVar2;
  GameApp *pGVar3;
  System_String *ip;
  
  if (cRam0141df34 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141df34 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    pGVar3 = (GameApp *)func_0x00e899f0();
  }
  ip = __this->ip;
  iVar2 = __this->port;
  if (cRam0141d780 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df28;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x263,ip,iVar2,0);
    *(undefined4 *)PTR_DAT_0127df28 = uVar1;
    cRam0141d780 = '\x01';
  }
  __this_00 = (NetworkManager *)func_0x00e919f4(uVar1);
  NetworkManager::_ctor(__this_00,(void *)0x0);
  pGVar3->networkMgr = __this_00;
  if (__this_00 != (NetworkManager *)0x0) {
    NetworkManager::StartNetwork(__this_00,ip,iVar2,(void *)0x0);
    return;
  }
  iVar2 = func_0x00e899f0();
  if (*(NetworkManager **)(iVar2 + 0xc) == (NetworkManager *)0x0) {
    return;
  }
  NetworkManager::CloseConnection(*(NetworkManager **)(iVar2 + 0xc),(void *)0x0);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}



// void PlayerLoginResponse__ProcessRobotLogic (PlayerLoginResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1aae94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::ProcessRobotLogic(PlayerLoginResponse *__this,Robot *robot,void *method)

{
  return;
}



