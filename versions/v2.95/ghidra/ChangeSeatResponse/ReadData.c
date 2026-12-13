// ChangeSeatResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ChangeSeatResponse__ReadData (ChangeSeatResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a795c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeSeatResponse::ReadData(ChangeSeatResponse *__this,void *data,void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  byte bVar2;
  bool bVar3;
  short roomID;
  undefined4 uVar4;
  BytesBuffer *__this_00;
  UnityEngine_GameObject *x;
  UIStateManager *pUVar5;
  UnityEngine_Font *pUVar6;
  Font_FontTextureRebuildCallback *__this_01;
  IAPUI *__this_02;
  UserState *pUVar7;
  UIStateManager *pUVar8;
  Lobby *pLVar9;
  UIControl *pUVar10;
  UIManager *pUVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  Res2DManager *pRVar14;
  undefined4 extraout_r0;
  UIStateManager *extraout_r0_00;
  NetworkManager *pNVar15;
  UnityEngine_GUIStyle *__this_03;
  UnityEngine_Object *x_00;
  int iVar16;
  int iVar17;
  int iVar18;
  void *pvVar19;
  ReadyGameMasterUI *__this_04;
  UIImage *__this_05;
  undefined1 uVar20;
  System_String *pSVar21;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *puVar22;
  UIStateManager *pUVar23;
  void *extraout_r1_02;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar24;
  uint extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  UINumeric *pUVar25;
  char *pcVar26;
  UnityEngine_GUIStyle *pUVar27;
  int iVar28;
  UIStateManager *unaff_r8;
  UnitUI *pUVar29;
  UIStateManager *pUVar30;
  UIStateManager *unaff_r10;
  UIStateManager *unaff_r11;
  UIStateManager **ppUVar31;
  UIStateManager **ppUVar32;
  uint in_fpscr;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar33;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar34;
  undefined8 uVar35;
  System_TimeSpan SVar36;
  System_TimeSpan __this_06;
  ulonglong uVar37;
  void *pvStack_a0;
  undefined4 uStack_9c;
  void *apvStack_98 [4];
  void *apvStack_88 [4];
  float fStack_78;
  undefined4 *puStack_74;
  void *pvStack_54;
  undefined4 *puStack_50;
  UIStateManager *pUStack_24;
  UIStateManager *pUStack_20;
  UIStateManager *pUStack_1c;
  UIStateManager *pUStack_18;
  
  if (cRam0141dec4 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141dec4 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar4);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->success = bVar2;
    return;
  }
  func_0x00e899f0();
  pUStack_18 = (UIStateManager *)0x1ab9bf;
  pUStack_20 = (UIStateManager *)__this;
  pUStack_1c = (UIStateManager *)(apvStack_88 + 0x20);
  if (cRam0141dec8 == '\x01') {
    pSVar21 = *(System_String **)PTR_DAT_0127ea10;
  }
  else {
    uVar4 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar4;
    pSVar21 = (System_String *)func_0x00e8f1d0(0x428);
    *(System_String **)PTR_DAT_0127ea10 = pSVar21;
    cRam0141dec8 = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar21,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) {
LAB_001aba6e:
    func_0x00e899f0();
    return;
  }
  pUVar5 = (UIStateManager *)
           UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7b4);
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar3) {
    return;
  }
  if (pUVar5 == (UIStateManager *)0x0) goto LAB_001aba6e;
  pUVar8 = (UIStateManager *)&pUStack_1c;
  ppUVar31 = &pUStack_20;
  iVar18 = UIStateManager::FrGetCurrentPhase(pUVar5,(void *)0x0);
  if (iVar18 != 0xc) {
    return;
  }
  pvVar19 = pUVar5[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pvVar19 == (void *)0x0) {
    uVar35 = func_0x00e899f0();
    pUVar23 = (UIStateManager *)uVar35;
    pUStack_24 = (UIStateManager *)(MultiMenuScript::SetRoomData + 1);
    if (cRam0141e864 == '\x01') {
      iVar18 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar18 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar18;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar9 != (Lobby *)0x0) {
      Lobby::SetCurrentRoom(pLVar9,(Room *)((ulonglong)uVar35 >> 0x20),(void *)0x0);
      iVar18 = UIStateManager::FrGetCurrentPhase(pUVar23,(void *)0x0);
      if (iVar18 != 0xc) {
        return;
      }
      __this_04 = pUVar23[1].m_UnityRuntimeReferenceData.cachedPtr;
      if (__this_04 != (ReadyGameMasterUI *)0x0) {
        ReadyGameMasterUI::ResetUIPlayer(__this_04,method_00);
        pvVar19 = pUVar23[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar19 != (void *)0x0) {
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar35 = func_0x00e899f0();
    iVar18 = (int)uVar35;
    if (cRam0141e868 == '\0') {
      uVar4 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar4;
      cRam0141e868 = '\x01';
    }
    puVar22 = PTR_DAT_0127e7f0;
    iVar16 = *(int *)(iVar18 + 100);
    if ((int)((ulonglong)uVar35 >> 0x20) != iVar16) {
      return;
    }
    if (iVar16 != 0) {
      cVar1 = *(char *)(iVar16 + 0x4c);
      iVar16 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar22;
      }
      puVar22 = PTR_DAT_0127cb14;
      if (cVar1 != *(char *)(*(int *)(iVar16 + 0x50) + 8) || extraout_r2_04 != 9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar12 != (GameApp *)0x0) {
        pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0);
        *(NetworkManager **)(iVar18 + 0x34) = pNVar15;
        if (pNVar15 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar15,(void *)0x0);
          if (*(NetworkManager **)(iVar18 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox
                    (*(NetworkManager **)(iVar18 + 0x34),false,(void *)0x0);
        }
        if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar12 != (GameApp *)0x0) {
          pNVar15 = GameApp::GetNetworkManagerIAP(pGVar12,(void *)0x0);
          if (pNVar15 != (NetworkManager *)0x0) {
            NetworkManager::CloseConnection(pNVar15,(void *)0x0);
            NetworkManager::set_IsDisplayErrorBox(pNVar15,false,(void *)0x0);
          }
          if (*(int *)(iVar18 + 100) != 0) {
            func_0x00e97d5c(&pvStack_54,0xd);
            (*(code *)*puStack_50)(pvStack_54);
            func_0x00e97d5c(&pvStack_54,7,iVar18);
            (*(code *)*puStack_50)(pvStack_54);
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
            return;
          }
        }
      }
    }
LAB_0022cdee:
    iVar18 = func_0x00e899f0();
    pcVar26 = &cRam0141e86c;
    if (cRam0141e86c == '\0') {
      uVar4 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
      uVar4 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
      cRam0141e86c = '\x01';
    }
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar14,0xe,true,(void *)0x0);
      pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar14 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar14,4,true,(void *)0x0);
        pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar14 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar14,5,true,(void *)0x0);
          pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar14 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar14,6,true,(void *)0x0);
            pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar14 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar14,7,true,(void *)0x0);
              pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar14 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar14,8,true,(void *)0x0);
                pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar14 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar14,0x11,true,(void *)0x0);
                  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar14 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar14,0x15,true,(void *)0x0);
                    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar14 != (Res2DManager *)0x0) {
                      Res2DManager::FreeUI(pRVar14,0x1b,true,(void *)0x0);
                      if (*(UIManager **)(iVar18 + 0x24) != (UIManager *)0x0) {
                        UIManager::Destory(*(UIManager **)(iVar18 + 0x24),(void *)0x0);
                        if (*(UIManager **)(iVar18 + 0x24) != (UIManager *)0x0) {
                          UIManager::RemoveAll(*(UIManager **)(iVar18 + 0x24),(void *)0x0);
                          bVar3 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar18 + 0x28),
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar3) {
                            if (*(UIManager **)(iVar18 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::Destory(*(UIManager **)(iVar18 + 0x28),(void *)0x0);
                            if (*(UIManager **)(iVar18 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::RemoveAll(*(UIManager **)(iVar18 + 0x28),(void *)0x0);
                          }
                          pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                          if (pRVar14 != (Res2DManager *)0x0) {
                            pcVar26 = pRVar14->vUI;
                          }
                          if (pRVar14 != (Res2DManager *)0x0 && pcVar26 != (char *)0x0) {
                            if (*(uint *)(pcVar26 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar29 = *(UnitUI **)(pcVar26 + 0x68);
                            __this_05 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(__this_05,(void *)0x0);
                            if (__this_05 != (UIImage *)0x0) {
                              UIImage::AddObject(__this_05,pUVar29,0,0,(void *)0x0);
                              UVar33 = UIImage::GetObjectRect((UIImage *)apvStack_88,__this_05);
                              UIImage::set_Rect(__this_05,UVar33,apvStack_88[0]);
                              color = UnityEngine.Color::get_black(apvStack_98,(void *)0x0);
                              UIImage::SetColor(__this_05,color,apvStack_98[0]);
                              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                                color.r = (float)func_0x00e97f1c();
                                color.g = (float)extraout_var_02._0_4_;
                                color.b = (float)extraout_var_02._4_4_;
                                color.a = (float)extraout_var_02._8_4_;
                              }
                              uStack_9c = 0;
                              pvStack_a0 = (void *)0x0;
                              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_a0);
                              UIImage::SetSize(__this_05,color._0_8_,pvStack_a0);
                              if (*(int *)(iVar18 + 0x24) != 0) {
                                func_0x00e97d5c(&fStack_78,6);
                                (*(code *)*puStack_74)(fStack_78,__this_05);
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
LAB_0022d04e:
    iVar18 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar4 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar4;
      uVar4 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar4;
      uVar4 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar4;
      uVar4 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar4;
      uVar4 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar4;
      uVar4 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar4;
      cRam0141ea00 = '\x01';
    }
    puVar22 = PTR_DAT_0127f29c;
    iVar16 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar22;
    }
    puVar22 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar18 + 0x18) = **(undefined4 **)(iVar16 + 0x50);
    iVar16 = *(int *)puVar22;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar22;
    }
    puVar22 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar18 + 0x24) = **(undefined4 **)(iVar16 + 0x50);
    pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)puVar22);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar19,*(void **)PTR_DAT_0127f428);
    *(void **)(iVar18 + 0x28) = pvVar19;
    pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar19,*(void **)PTR_DAT_0127f42c);
    *(void **)(iVar18 + 0x2c) = pvVar19;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar18);
    return;
  }
  pUVar5 = pUStack_20;
  pUVar8 = pUStack_1c;
  ppUVar31 = apvStack_88 + 0x1d;
  pUStack_24 = pUStack_18;
ReadyGameMasterUI_HideNetLoading:
  pUVar27 = (UnityEngine_GUIStyle *)0x0;
  ppUVar31[-1] = pUStack_24;
  ((UIStateManager *)(ppUVar31 + -2))->klass = pUVar8;
  if (*(int *)((int)pvVar19 + 0x2c) != 0) {
    func_0x00e97d5c(ppUVar31 + -4,0xd);
    (*ppUVar31[-3]->klass)(ppUVar31[-4]);
    return;
  }
  pUVar8 = (UIStateManager *)func_0x00e899f0();
  ppUVar31[-5] = (UIStateManager *)0x20353f;
  ppUVar31[-6] = (UIStateManager *)(ppUVar31 + -2);
  ppUVar31[-7] = data;
  ppUVar31[-8] = pUVar5;
  pUVar5 = (UIStateManager *)&cRam0141e55c;
  if (cRam0141e55c == '\x01') {
    iVar18 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar18 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar18;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar9 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar9,(void *)0x0);
    pUVar10 = (UIControl *)pUVar8->m_UIManager;
    if (pUVar10 != (UIControl *)0x0) {
      if (bVar3) {
        UIControl::set_Visible(pUVar10,true,(void *)0x0);
        pUVar11 = pUVar8->m_UIManager;
        if (pUVar11 != (UIManager *)0x0) {
          uVar20 = 1;
code_r0x000ee728:
          *(undefined1 *)((int)&pUVar11->m_SpriteCamera + 1) = uVar20;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar10,false,(void *)0x0);
        pUVar11 = pUVar8->m_UIManager;
        if (pUVar11 != (UIManager *)0x0) {
          uVar20 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar35 >> 0x20);
  ppUVar31[-9] = (UIStateManager *)(ReadyGameMasterUI::Update + 1);
  ppUVar31[-10] = (UIStateManager *)(ppUVar31 + -6);
  ppUVar31[-0xb] = (UIStateManager *)0x0;
  ppUVar31[-0xc] = (UIStateManager *)&cRam0141e55c;
  ppUVar31[-0xd] = pUVar8;
  ppUVar31[-0xe] = unaff_r11;
  ppUVar31[-0xf] = unaff_r10;
  ppUVar31[-0x10] = unaff_r8;
  ppUVar31[-0x18] = (UIStateManager *)uVar35;
  pUVar8 = (UIStateManager *)&cRam0141e560;
  if (cRam0141e560 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar4;
    uVar4 = func_0x00e8e7f8(0x182);
    puVar22 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141e560 = '\x01';
  }
  ppUVar31[-0x11] = (UIStateManager *)0x0;
  ppUVar31[-0x12] = (UIStateManager *)0x0;
  if (*(char *)&(ppUVar31[-0x18]->m_UnityRuntimeReferenceData).cachedPtr == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
      bVar3 = GameMode::IsCoopMode(pGVar13,(void *)0x0);
      if (!bVar3) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pUVar8 = (UIStateManager *)0x0;
        System.DateTime::get_Now((System_DateTime *)(ppUVar31 + -0x15),(void *)0x0,(void *)0x0);
        pUVar5 = ppUVar31[-0x18];
        unaff_r8 = (UIStateManager *)(ppUVar31 + -0x22);
        pvVar19 = pUVar5[1].klass;
        pUVar23 = pUVar5[1].monitor;
        pUVar27 = (UnityEngine_GUIStyle *)pUVar5[1].m_UnityRuntimeReferenceData.instanceID;
        SVar36._ticks = *(longlong *)(ppUVar31 + -0x15);
        pUVar5 = ppUVar31[-0x13];
        ppUVar31[-0x23] = pUVar5;
        unaff_r8->klass = pvVar19;
        ppUVar31[-0x21] = pUVar23;
        ppUVar31[-0x20] = (UIStateManager *)pUVar27;
        ppUVar31[-0x1f] = (UIStateManager *)0x0;
        d1.kind = (int)ppUVar31[-0x23];
        d1.ticks._ticks = SVar36._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)(ppUVar31 + -0x17),(void *)0x0,d1,
                   *(System_DateTime *)(ppUVar31 + -0x22),ppUVar31[-0x1f]);
        ppUVar31[-0x11] = ppUVar31[-0x16];
        ppUVar31[-0x12] = ppUVar31[-0x17];
        pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar14 != (Res2DManager *)0x0) {
          pUVar8 = pRVar14->vUI;
        }
        if (pRVar14 == (Res2DManager *)0x0 || pUVar8 == (UIStateManager *)0x0) goto LAB_002039ae;
        pvVar19 = extraout_r2;
        if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar19 = extraout_r2_00;
        }
        unaff_r8 = (UIStateManager *)pUVar8[1].m_UIManager;
        if (unaff_r8 != (UIStateManager *)0x0) {
          SVar36._ticks._4_4_ = 0;
          SVar36._ticks._0_4_ = ppUVar31 + -0x12;
          System.TimeSpan::get_TotalSeconds(SVar36,pvVar19);
          puVar22 = PTR_DAT_0127eeb4;
          iVar18 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar18 = *(int *)puVar22;
          }
          pUVar27 = (UnityEngine_GUIStyle *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)(double)CONCAT44(SVar36._ticks._4_4_,extraout_r0),
                               *(int *)(*(int *)(iVar18 + 0x50) + 0x18),(void *)0x0);
          pUVar25 = (UINumeric *)ppUVar31[-0x18][1].nPhasePrevious;
          iVar18 = *(int *)(*(int *)(*(int *)puVar22 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar5 = (UIStateManager *)0x0;
          pSVar21 = System.Convert::ToString((void *)0x0,iVar18 - (int)pUVar27,(void *)0x0);
          pUVar8 = (UIStateManager *)0x0;
          if (pUVar25 == (UINumeric *)0x0) goto LAB_002039ae;
          ppUVar31[-0x23] = (UIStateManager *)0x0;
          UINumeric::SetNumeric(pUVar25,(UnitUI *)unaff_r8,1,pSVar21,ppUVar31[-0x23]);
          pvVar19 = extraout_r2_01;
        }
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = ppUVar31 + -0x12;
        System.TimeSpan::get_TotalSeconds(__this_06,pvVar19);
        pUVar27 = (UnityEngine_GUIStyle *)PTR_DAT_0127eeb4;
        iVar18 = *(int *)PTR_DAT_0127eeb4;
        pvVar19 = (void *)(uint)*(byte *)(iVar18 + 0xad);
        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
           (pvVar19 = *(void **)(iVar18 + 0x60), pvVar19 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)pUVar27;
          pvVar19 = extraout_r1_02;
        }
        dVar34 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        pUVar8 = extraout_r0_00;
        pUVar5 = __this_06._ticks._4_4_;
        if (dVar34 <= (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00)) {
          ReadyGameMasterUI::StartGame((ReadyGameMasterUI *)ppUVar31[-0x18],pvVar19);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar23 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      ppUVar31[-0x1d] = pUVar23;
      if (pUVar23 != (UIStateManager *)0x0) {
        unaff_r11 = (UIStateManager *)&pUVar23->txtStyle;
        unaff_r8 = (UIStateManager *)0x0;
        do {
          pUVar23 = (pUVar23->m_UnityRuntimeReferenceData).cachedPtr;
          if ((int)pUVar23 <= (int)unaff_r8) {
            return;
          }
          if (pUVar23 <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar18 = (ppUVar31[-0x18]->m_UnityRuntimeReferenceData).instanceID;
          if (iVar18 == 0) break;
          ppUVar31[-0x19] = (UIStateManager *)unaff_r11[-1].nPhaseCurrent;
          ppUVar31[-0x1a] = (UIStateManager *)unaff_r11[-1].nPhaseNext;
          ppUVar31[-0x1b] = *(UIStateManager **)&unaff_r11[-1].bPhaseInit;
          unaff_r10 = *(UIStateManager **)&unaff_r11[-1].bIgnorePrevious;
          pUVar27 = unaff_r11[-1].txtStyle;
          pUVar5 = (UIStateManager *)unaff_r11[-1].m_UIPopupManager;
          pUVar8 = (UIStateManager *)unaff_r11[-1].m_UIManager;
          ppUVar31[-0x1c] = unaff_r11->klass;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar18 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            iVar18 = (ppUVar31[-0x18]->m_UnityRuntimeReferenceData).instanceID;
            pUVar11 = (UIManager *)0x0;
            if (iVar18 != 0) {
              pUVar11 = *(UIManager **)(iVar18 + 0x24);
            }
            if (iVar18 == 0 || pUVar11 == (UIManager *)0x0) break;
            ppUVar31[-0x23] = unaff_r10;
            ppUVar31[-0x22] = pUVar8;
            ppUVar31[-0x21] = pUVar5;
            ppUVar31[-0x20] = (UIStateManager *)pUVar27;
            ppUVar31[-0x1f] = ppUVar31[-0x1c];
            ppUVar31[-0x1e] = (UIStateManager *)0x0;
            touch.position.x = (float)ppUVar31[-0x1a];
            touch.fingerId = (int)ppUVar31[-0x19];
            touch.position.y = (float)ppUVar31[-0x1b];
            touch._12_20_ = *(undefined1 (*) [20])(ppUVar31 + -0x23);
            UIManager::HandleInput(pUVar11,touch,ppUVar31[-0x1e]);
          }
          pUVar23 = ppUVar31[-0x1d];
          unaff_r11 = (UIStateManager *)&unaff_r11->bIgnorePrevious;
          unaff_r8 = (UIStateManager *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)&(ppUVar31[-0x18]->m_UnityRuntimeReferenceData).cachedPtr != '\0') {
      return;
    }
    bVar3 = ReadyGameMasterUI::Create((ReadyGameMasterUI *)ppUVar31[-0x18],puVar22);
    puVar22 = PTR_DAT_0127cbe4;
    if (!bVar3) {
      return;
    }
    *(undefined1 *)&(ppUVar31[-0x18]->m_UnityRuntimeReferenceData).cachedPtr = 2;
    if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar9 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar9,(void *)0x0);
      pUVar5 = (UIStateManager *)(int)roomID;
      pUVar8 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor((GetRoomDataRequest *)pUVar8,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
         pNVar15 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar15,pUVar8,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  pUVar23 = (UIStateManager *)func_0x00e899f0();
  ppUVar31[-0x24] = (UIStateManager *)0x2039b3;
  ppUVar31[-0x25] = (UIStateManager *)(ppUVar31 + -10);
  ppUVar31[-0x26] = (UIStateManager *)pUVar27;
  ppUVar31[-0x27] = pUVar5;
  ppUVar32 = ppUVar31 + -0x28;
  *ppUVar32 = pUVar8;
  ppUVar31[-0x29] = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar4;
    cRam0141e564 = '\x01';
  }
  puVar22 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar12 == (GameApp *)0x0) ||
     (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar3 = GameMode::IsCoopMode(pGVar13,(void *)0x0);
  if (bVar3) {
    pUVar5 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor((StartGameRequest *)pUVar5,(void *)0x0);
    iVar18 = *(int *)puVar22;
    if ((*(byte *)(iVar18 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar18 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0), pNVar15 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar18 = func_0x00e899f0();
      ppUVar31[-0x2a] = (UIStateManager *)(ReadyGameMasterUI::OnGUI + 1);
      ppUVar31[-0x2b] = (UIStateManager *)(ppUVar31 + -0x25);
      ppUVar31[-0x2c] = (UIStateManager *)pUVar27;
      ppUVar31[-0x2d] = pUVar5;
      ppUVar31[-0x2e] = (UIStateManager *)puVar22;
      ppUVar31[-0x2f] = unaff_r11;
      ppUVar31[-0x30] = unaff_r10;
      ppUVar31[-0x31] = pUVar23;
      pcVar26 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar4 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
        uVar4 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar4;
        uVar4 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar4;
      }
      pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar14 != (Res2DManager *)0x0) {
        pcVar26 = pRVar14->vUI;
      }
      if (pRVar14 != (Res2DManager *)0x0 && pcVar26 != (char *)0x0) {
        if (*(uint *)(pcVar26 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar10 = (UIControl *)0x0;
        if (*(int *)(pcVar26 + 0x28) != 0) {
          pUVar10 = *(UIControl **)(iVar18 + 0x28);
        }
        if (*(int *)(pcVar26 + 0x28) == 0 || pUVar10 == (UIControl *)0x0) {
          return;
        }
        bVar3 = UIControl::get_Visible(pUVar10,(void *)0x0);
        if (!bVar3) {
          return;
        }
        if (*(int *)(iVar18 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar18 + 0x28) + 0x50) == 0) {
            return;
          }
          x_00 = (UnityEngine_Object *)
                 func_0x001ce94c(*(undefined4 *)(iVar18 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar16 = *(int *)(iVar18 + 0x28);
          if (iVar16 != 0) {
            iVar28 = 0;
            ppUVar31[-0x34] = (UIStateManager *)PTR_DAT_0127c380;
            ppUVar31[-0x35] = (UIStateManager *)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar16 + 0x50) == 0) break;
              func_0x00e97d5c(ppUVar31 + -0x33,0x14);
              iVar16 = (*ppUVar31[-0x32]->klass)(ppUVar31[-0x33]);
              if (iVar16 <= iVar28) {
                return;
              }
              iVar17 = *(int *)(iVar18 + 0x28);
              iVar16 = extraout_r2_03;
              if (iVar17 != 0) {
                iVar16 = *(int *)(iVar17 + 0x50);
              }
              if (iVar17 == 0 || iVar16 == 0) break;
              func_0x00e97d5c(ppUVar31 + -0x33,0x1f);
              iVar16 = (*ppUVar31[-0x32]->klass)(ppUVar31[-0x33],iVar28);
              UVar33.m_YMin = (float)extraout_var._0_4_;
              UVar33.m_Width = (float)extraout_var._4_4_;
              UVar33.m_Height = (float)extraout_var._8_4_;
              UVar33.m_XMin = extraout_s0;
              if (iVar16 == 0) break;
              pSVar21 = *(System_String **)(iVar16 + 0x44);
              if (((*(byte *)((int)ppUVar31[-0x34]->klass + 0xad) & 1) != 0) &&
                 (*(int *)((int)ppUVar31[-0x34]->klass + 0x60) == 0)) {
                UVar33.m_XMin = (float)func_0x00e97f1c();
                UVar33.m_YMin = (float)extraout_var_00._0_4_;
                UVar33.m_Width = (float)extraout_var_00._4_4_;
                UVar33.m_Height = (float)extraout_var_00._8_4_;
              }
              if (pSVar21 == (System_String *)0x0) break;
              bVar3 = System.String::Equals
                                (pSVar21,(System_String *)
                                         **(undefined4 **)((int)ppUVar31[-0x34]->klass + 0x50),
                                 (void *)0x0);
              if (!bVar3) {
                pUVar27 = (UnityEngine_GUIStyle *)0x0;
                if (x_00 != (UnityEngine_Object *)0x0) {
                  pUVar27 = (UnityEngine_GUIStyle *)x_00[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x_00 == (UnityEngine_Object *)0x0 || pUVar27 == (UnityEngine_GUIStyle *)0x0)
                break;
                UnityEngine.GUIStyle::set_alignment(pUVar27,3,(void *)0x0);
                pUVar30 = *(UIStateManager **)(iVar16 + 0x44);
                pUVar5 = *(UIStateManager **)(iVar16 + 0x48);
                pUVar27 = *(UnityEngine_GUIStyle **)(iVar16 + 0x4c);
                pUVar8 = *(UIStateManager **)(iVar16 + 0x50);
                uVar4 = *(undefined4 *)(iVar16 + 0x54);
                pUVar23 = (UIStateManager *)x_00[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)((int)ppUVar31[-0x35]->klass + 0xad) & 1) != 0) &&
                   (*(int *)((int)ppUVar31[-0x35]->klass + 0x60) == 0)) {
                  ppUVar31[-0x39] = pUVar23;
                  ppUVar31[-0x36] = pUVar5;
                  ppUVar31[-0x37] = (UIStateManager *)pUVar27;
                  ppUVar31[-0x38] = pUVar8;
                  UVar33.m_XMin = (float)func_0x00e97f1c();
                  UVar33.m_YMin = (float)extraout_var_01._0_4_;
                  UVar33.m_Width = (float)extraout_var_01._4_4_;
                  UVar33.m_Height = (float)extraout_var_01._8_4_;
                  pUVar23 = ppUVar31[-0x39];
                  pUVar8 = ppUVar31[-0x38];
                  pUVar27 = (UnityEngine_GUIStyle *)ppUVar31[-0x37];
                  pUVar5 = ppUVar31[-0x36];
                }
                ppUVar31[-0x3d] = (UIStateManager *)uVar4;
                ppUVar31[-0x3c] = pUVar30;
                ppUVar31[-0x3b] = pUVar23;
                ppUVar31[-0x3a] = (UIStateManager *)0x0;
                UnityEngine.GUI::Label((void *)0x0,UVar33,(System_String *)pUVar5,pUVar27,pUVar8);
              }
              iVar16 = *(int *)(iVar18 + 0x28);
              iVar28 = iVar28 + 1;
            } while (iVar16 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar15,pUVar5,(void *)0x0);
    __this_03 = pUVar23->txtStyle;
    if (__this_03 == (UnityEngine_GUIStyle *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar3 = GameMode::IsTeamMode(pGVar13,(void *)0x0);
    pUVar27 = (UnityEngine_GUIStyle *)(uint)bVar3;
    pUVar5 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)pUVar5,(void *)0x0);
    iVar18 = *(int *)puVar22;
    uVar24 = 0xffff;
    uVar37 = (ulonglong)CONCAT24(*(ushort *)(iVar18 + 0xac),iVar18) & 0x100ffffffff;
    if (pUVar27 != (UnityEngine_GUIStyle *)0x1) {
LAB_00203b10:
      iVar18 = (int)uVar37;
      if (((uint)(uVar37 >> 0x20) & uVar24) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar18 + 0xac) & 0x100) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0), pNVar15 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar15,pUVar5,(void *)0x0);
    __this_03 = pUVar23->txtStyle;
    if (__this_03 == (UnityEngine_GUIStyle *)0x0) {
      uVar37 = func_0x00e899f0();
      uVar24 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pUVar5 = ppUVar31[-0x29];
  ppUVar31[-0x24] = ppUVar31[-0x24];
  ppUVar31[-0x25] = ppUVar31[-0x25];
  ppUVar31[-0x26] = ppUVar31[-0x26];
  ppUVar31[-0x27] = ppUVar31[-0x27];
  *ppUVar32 = *ppUVar32;
  if (cRam0141e4a8 == '\x01') {
    iVar18 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar18 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar18;
    cRam0141e4a8 = '\x01';
  }
  ((UnityEngine_Rect *)&__this_03[1].m_OnHover)->m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppUVar31 + -0x2b),(void *)0x0,(void *)0x0);
  pUVar8 = ppUVar31[-0xffffffff0000002b];
  pUVar23 = ppUVar31[-0xffffffff0000002a];
  __this_03[1].m_OnNormal = (UnityEngine_GUIStyleState *)ppUVar31[-0x29];
  __this_03[1].m_Active = (UnityEngine_GUIStyleState *)pUVar8;
  __this_03[1].m_Focused = (UnityEngine_GUIStyleState *)pUVar23;
  pUVar6 = __this_03->m_FontInternal;
  __this_01 = (Font_FontTextureRebuildCallback *)0x0;
  if (pUVar6 != (UnityEngine_Font *)0x0) {
    __this_01 = pUVar6[1].m_FontTextureRebuildCallback;
  }
  if (pUVar6 != (UnityEngine_Font *)0x0 && __this_01 != (Font_FontTextureRebuildCallback *)0x0) {
    UIManager::SetEnable((UIManager *)__this_01,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_03,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    UIPanelX::Show((UIPanelX *)__this_03,(void *)0x0);
    return;
  }
  __this_02 = (IAPUI *)func_0x00e899f0();
  ppUVar31[-0x2c] = (UIStateManager *)0x1e527f;
  ppUVar31[-0x2d] = (UIStateManager *)(ppUVar31 + -0x25);
  ppUVar31[-0x2e] = (UIStateManager *)&cRam0141e4a8;
  ppUVar31[-0x2f] = (UIStateManager *)0xf;
  ppUVar31[-0x30] = (UIStateManager *)__this_03;
  ppUVar31[-0x31] = unaff_r11;
  ppUVar31[-0x32] = unaff_r10;
  ppUVar31[-0x33] = pUVar5;
  pNVar15 = (NetworkManager *)&cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar4;
    uVar4 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar4;
  }
  puVar22 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar12 != (GameApp *)0x0) {
    pNVar15 = GameApp::GetNetworkManagerIAP(pGVar12,(void *)0x0);
    if (pNVar15 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar15,(void *)0x0);
    }
    __this_03 = (UnityEngine_GUIStyle *)PTR_DAT_0127e7d4;
    iVar18 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)__this_03;
    }
    pvVar19 = (void *)(uint)*(byte *)(*(int *)(iVar18 + 0x50) + 0x1c);
    if ((pvVar19 != (void *)0x0) && (pNVar15 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_02,pvVar19);
    }
    UIPanelX::Update((UIPanelX *)__this_02,(void *)0x0);
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 != (Res2DManager *)0x0) {
      pNVar15 = pRVar14->vUI;
    }
    if (pRVar14 != (Res2DManager *)0x0 && pNVar15 != (NetworkManager *)0x0) {
      if (pNVar15->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar18 = *(int *)puVar22;
      pUVar29 = *(UnitUI **)((int)&pNVar15[1].port + 1);
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar12,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        pUVar5 = (UIStateManager *)UserState::GetMithril(pUVar7,(void *)0x0);
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pUVar7 = GameApp::GetUserState(pGVar12,(void *)0x0), pUVar7 != (UserState *)0x0)) {
          pUVar8 = (UIStateManager *)UserState::GetCash(pUVar7,(void *)0x0);
          pUVar25 = __this_02->cashNum;
          pvVar19 = extraout_r1;
          if (pUVar25 != (UINumeric *)0x0) {
            ppUVar31[-0x34] = pUVar8;
            pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppUVar31 + -0x34);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar21 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar19,(void *)0x0
                                );
            pSVar21 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar21,(void *)0x0
                                );
            ppUVar31[-0x36] = (UIStateManager *)0x0;
            UINumeric::SetNumeric(pUVar25,pUVar29,1,pSVar21,ppUVar31[-0x36]);
            pvVar19 = extraout_r1_00;
          }
          pUVar25 = __this_02->mithrilNum;
          if (pUVar25 != (UINumeric *)0x0) {
            ppUVar31[-0x35] = pUVar5;
            pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppUVar31 + -0x35);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar21 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar19,(void *)0x0
                                );
            pSVar21 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar21,(void *)0x0
                                );
            ppUVar31[-0x36] = (UIStateManager *)0x0;
            UINumeric::SetNumeric(pUVar25,pUVar29,1,pSVar21,ppUVar31[-0x36]);
            pvVar19 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_02,pvVar19);
          return;
        }
      }
    }
  }
  pUVar5 = (UIStateManager *)func_0x00e899f0();
  ppUVar31[-0x37] = (UIStateManager *)0x1e554b;
  ppUVar31[-0x38] = (UIStateManager *)(ppUVar31 + -0x2d);
  ppUVar31[-0x39] = (UIStateManager *)puVar22;
  ppUVar31[-0x3a] = (UIStateManager *)pNVar15;
  ppUVar31[-0x3b] = (UIStateManager *)__this_03;
  pUVar7 = (UserState *)&cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e3a4 = '\x01';
  }
  puVar22 = PTR_DAT_0127e7d4;
  iVar18 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar22;
  }
  if (*(int *)(*(int *)(iVar18 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar18 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar18 == 0) {
    return;
  }
  if (iVar18 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar12 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar7 = GameApp::GetUserState(pGVar12,(void *)0x0);
    if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar7 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar7,*(int *)(*(int *)(*(int *)puVar22 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar22 + 0x50) + 0x18) = 9;
    if (pUVar5[2].nPhaseNext == 0) goto LAB_001e569c;
    func_0x00e97d5c(ppUVar31 + -0x3d,0xd);
    (*ppUVar31[-0x3c]->klass)(ppUVar31[-0x3d]);
    pvVar19 = pUVar5[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar19 == (void *)0x0) goto LAB_001e569c;
    pUVar11 = *(UIManager **)((int)pvVar19 + 0x24);
    if (pUVar11 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar18 = *(int *)puVar22;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar22;
  }
  *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x18) = 9;
  if (pUVar5[2].nPhaseNext != 0) {
    func_0x00e97d5c(ppUVar31 + -0x3d,0xd);
    (*ppUVar31[-0x3c]->klass)(ppUVar31[-0x3d]);
    pvVar19 = pUVar5[1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar11 = (UIManager *)0x0;
    if (pvVar19 != (void *)0x0) {
      pUVar11 = *(UIManager **)((int)pvVar19 + 0x24);
    }
    if (pvVar19 != (void *)0x0 && pUVar11 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar11,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar35 = func_0x00e899f0();
  pvVar19 = (void *)uVar35;
  ppUVar31[-0x3e] = (UIStateManager *)(LoadingUI::_ctor + 1);
  ppUVar31[-0x3f] = (UIStateManager *)(ppUVar31 + -0x38);
  ppUVar31[-0x40] = (UIStateManager *)puVar22;
  ppUVar31[-0x41] = (UIStateManager *)pUVar7;
  ppUVar31[-0x42] = pUVar5;
  System.Object::_ctor(pvVar19,(void *)0x0);
  *(int *)((int)pvVar19 + 8) = (int)((ulonglong)uVar35 >> 0x20);
  *(undefined1 *)((int)pvVar19 + 0x10) = 0;
  return;
}
