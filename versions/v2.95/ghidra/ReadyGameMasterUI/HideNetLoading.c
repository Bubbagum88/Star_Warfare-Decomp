// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__HideNetLoading (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1ff51c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::HideNetLoading(ReadyGameMasterUI *__this,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  UnityEngine_Rect position;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  bool bVar3;
  short roomID;
  IAPUI *__this_00;
  UserState *pUVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  Lobby *pLVar9;
  UIControl *pUVar10;
  ReadyGameMasterUI *__this_01;
  undefined4 uVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  Res2DManager *pRVar14;
  undefined4 extraout_r0;
  System_String *pSVar15;
  GetRoomDataRequest *extraout_r0_00;
  UIStateManager *pUVar16;
  UIManager *pUVar17;
  NetworkManager *pNVar18;
  UIPanelX *__this_02;
  UnityEngine_Object *x;
  int iVar19;
  UnityEngine_GUIStyle *pUVar20;
  undefined1 uVar21;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar22;
  void *extraout_r1_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar23;
  uint extraout_r2_02;
  int extraout_r2_03;
  undefined1 *method_00;
  GetRoomDataRequest *__this_03;
  UINumeric *pUVar24;
  StartGameRequest *__this_04;
  undefined *puVar25;
  undefined *unaff_r6;
  int iVar26;
  UnitUI *unaff_r8;
  UnitUI *pUVar27;
  undefined4 *puVar28;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uVar29;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar30;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  double dVar31;
  undefined8 uVar32;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  ulonglong uVar33;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  UIPanelX *pUStackY_ec;
  NetworkManager *pNStackY_e8;
  undefined *puStackY_e4;
  undefined1 *puStackY_e0;
  UnityEngine_GUIStyle *pUStackY_dc;
  int *piStack_d4;
  int *piStack_d0;
  UnitUI *pUStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  UIPanelX *pUStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  UnitUI *pUStack_a4;
  GetRoomDataRequest *pGStack_a0;
  StartGameRequest *pSStack_9c;
  undefined *puStack_98;
  int ***pppiStack_94;
  undefined4 uStack_90;
  System_TimeSpan SStack_5c;
  System_DateTime SStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
    func_0x00e97d5c(&iStack_10,0xd);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  iVar7 = func_0x00e899f0();
  uStack_14 = 0x20353f;
  __this_04 = (StartGameRequest *)0x141e55c;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e55c == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar8;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar9 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar9,(void *)0x0);
    pUVar10 = *(UIControl **)(iVar7 + 0x24);
    if (pUVar10 != (UIControl *)0x0) {
      if (bVar3) {
        UIControl::set_Visible(pUVar10,true,(void *)0x0);
        iVar7 = *(int *)(iVar7 + 0x24);
        if (iVar7 != 0) {
          uVar21 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar7 + 0x21) = uVar21;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar10,false,(void *)0x0);
        iVar7 = *(int *)(iVar7 + 0x24);
        if (iVar7 != 0) {
          uVar21 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  puVar25 = (undefined *)((ulonglong)uVar32 >> 0x20);
  __this_01 = (ReadyGameMasterUI *)uVar32;
  uStack_24 = 0x2035d9;
  __this_03 = (GetRoomDataRequest *)0x141e560;
  ppiStack_28 = &piStack_18;
  if (cRam0141e560 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar11;
    uVar11 = func_0x00e8e7f8(0x182);
    puVar25 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    cRam0141e560 = '\x01';
  }
  uStack_44 = 0;
  uStack_48 = 0;
  if (__this_01->state == 2) {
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
        __this_03 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
        unaff_r8 = (UnitUI *)(auStack_b8 + 0x30);
        unaff_r6 = (undefined *)(__this_01->m_time).kind;
        d1.kind = SStack_54.kind;
        d1.ticks._ticks = SStack_54.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_5c,(void *)0x0,d1,__this_01->m_time,(void *)0x0);
        uStack_44 = SStack_5c._ticks._4_4_;
        uStack_48 = (undefined4)SStack_5c._ticks;
        pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar14 != (Res2DManager *)0x0) {
          __this_03 = pRVar14->vUI;
        }
        __this_04 = (StartGameRequest *)SStack_54.kind;
        if (pRVar14 == (Res2DManager *)0x0 || __this_03 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar22 = extraout_r2;
        if (*(uint *)((int)&__this_03[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar22 = extraout_r2_00;
        }
        unaff_r8 = __this_03[8].monitor;
        if (unaff_r8 != (UnitUI *)0x0) {
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_48;
          dVar31 = System.TimeSpan::get_TotalSeconds(__this_05,pvVar22);
          puVar25 = PTR_DAT_0127eeb4;
          iVar7 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c(SUB84(dVar31,0),(int)((ulonglong)dVar31 >> 0x20));
            iVar7 = *(int *)puVar25;
          }
          unaff_r6 = (undefined *)
                     UnityEngine.Mathf::Min
                               ((void *)0x0,
                                (int)(longlong)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0),
                                *(int *)(*(int *)(iVar7 + 0x50) + 0x18),(void *)0x0);
          pUVar24 = __this_01->m_waitingTimeNum;
          iVar7 = *(int *)(*(int *)(*(int *)puVar25 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_04 = (StartGameRequest *)0x0;
          pSVar15 = System.Convert::ToString((void *)0x0,iVar7 - (int)unaff_r6,(void *)0x0);
          __this_03 = (GetRoomDataRequest *)0x0;
          if (pUVar24 == (UINumeric *)0x0) goto LAB_002039ae;
          UINumeric::SetNumeric(pUVar24,unaff_r8,1,pSVar15,(void *)0x0);
          pvVar22 = extraout_r2_01;
        }
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = &uStack_48;
        dVar31 = System.TimeSpan::get_TotalSeconds(__this_06,pvVar22);
        unaff_r6 = PTR_DAT_0127eeb4;
        iVar7 = *(int *)PTR_DAT_0127eeb4;
        pvVar22 = (void *)(uint)*(byte *)(iVar7 + 0xad);
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
           (pvVar22 = *(void **)(iVar7 + 0x60), pvVar22 == (void *)0x0)) {
          func_0x00e97f1c(SUB84(dVar31,0),(int)((ulonglong)dVar31 >> 0x20));
          iVar7 = *(int *)unaff_r6;
          pvVar22 = extraout_r1_02;
        }
        dVar31 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_03 = extraout_r0_00;
        __this_04 = __this_06._ticks._4_4_;
        if (dVar31 <= (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00)) {
          StartGame(__this_01,pvVar22);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar22 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      if (pvVar22 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar22 + 0x2c);
        unaff_r8 = (UnitUI *)0x0;
        do {
          if ((int)*(UnitUI **)((int)pvVar22 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UnitUI **)((int)pvVar22 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_01->stateMgr == (UIStateManager *)0x0) break;
          auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
          unaff_r10 = *(undefined4 *)*(undefined1 (*) [16])(unaff_r11 + -4);
          unaff_r6 = (undefined *)unaff_r11[-1];
          __this_04 = (StartGameRequest *)unaff_r11[-2];
          __this_03 = (GetRoomDataRequest *)unaff_r11[-3];
          auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
          uVar11 = *unaff_r11;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_01->stateMgr->m_UIManager,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            pUVar16 = __this_01->stateMgr;
            pUVar17 = (UIManager *)0x0;
            if (pUVar16 != (UIStateManager *)0x0) {
              pUVar17 = pUVar16->m_UIManager;
            }
            if (pUVar16 == (UIStateManager *)0x0 || pUVar17 == (UIManager *)0x0) break;
            touch.phase = uVar11;
            touch._12_16_ = auVar1;
            touch._0_12_ = auVar2;
            UIManager::HandleInput(pUVar17,touch,(void *)0x0);
          }
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (__this_01->state != 0) {
      return;
    }
    bVar3 = Create(__this_01,puVar25);
    puVar25 = PTR_DAT_0127cbe4;
    if (!bVar3) {
      return;
    }
    __this_01->state = 2;
    if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar9 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar9 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar9,(void *)0x0);
      __this_04 = (StartGameRequest *)(int)roomID;
      __this_03 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_03,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (pNVar18 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
         pNVar18 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar18,__this_03,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  iVar7 = func_0x00e899f0();
  uStack_90 = 0x2039b3;
  pUStack_a4 = unaff_r8;
  pGStack_a0 = __this_03;
  pSStack_9c = __this_04;
  puStack_98 = unaff_r6;
  pppiStack_94 = &ppiStack_28;
  if (cRam0141e564 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar11;
    cRam0141e564 = '\x01';
  }
  puVar25 = PTR_DAT_0127cb14;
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
    __this_04 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_04,(void *)0x0);
    iVar8 = *(int *)puVar25;
    if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar8 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (pNVar18 = GameApp::GetNetworkManager(pGVar12,(void *)0x0), pNVar18 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar8 = func_0x00e899f0();
      uStack_a8 = 0x203b51;
      auStack_b8._0_4_ = puVar25;
      pvVar22 = (void *)0x141e568;
      puStack_c4 = (undefined4 *)iVar7;
      pUStack_c0 = (UIPanelX *)unaff_r10;
      puStack_bc = unaff_r11;
      auStack_b8._4_4_ = __this_04;
      auStack_b8._8_4_ = unaff_r6;
      auStack_b8._12_4_ = &pppiStack_94;
      if (cRam0141e568 == '\0') {
        uVar11 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar11;
        uVar11 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar11;
        uVar11 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar11;
      }
      pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar14 != (Res2DManager *)0x0) {
        pvVar22 = pRVar14->vUI;
      }
      if (pRVar14 != (Res2DManager *)0x0 && pvVar22 != (void *)0x0) {
        if (*(uint *)((int)pvVar22 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar3 = *(int *)((int)pvVar22 + 0x28) == 0;
        pUVar10 = (UIControl *)0x0;
        if (!bVar3) {
          pUVar10 = *(UIControl **)(iVar8 + 0x28);
        }
        if (bVar3 || pUVar10 == (UIControl *)0x0) {
          return;
        }
        bVar3 = UIControl::get_Visible(pUVar10,(void *)0x0);
        if (!bVar3) {
          return;
        }
        if (*(int *)(iVar8 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar8 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar8 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar7 = *(int *)(iVar8 + 0x28);
          if (iVar7 != 0) {
            iVar26 = 0;
            piStack_d0 = (int *)PTR_DAT_0127c380;
            piStack_d4 = (int *)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar7 + 0x50) == 0) break;
              func_0x00e97d5c(&pUStack_cc,0x14);
              iVar7 = (*(code *)*puStack_c8)(pUStack_cc);
              if (iVar7 <= iVar26) {
                return;
              }
              iVar19 = *(int *)(iVar8 + 0x28);
              iVar7 = extraout_r2_03;
              if (iVar19 != 0) {
                iVar7 = *(int *)(iVar19 + 0x50);
              }
              if (iVar19 == 0 || iVar7 == 0) break;
              func_0x00e97d5c(&pUStack_cc,0x1f);
              iVar7 = (*(code *)*puStack_c8)(pUStack_cc,iVar26);
              if (iVar7 == 0) break;
              pSVar15 = *(System_String **)(iVar7 + 0x44);
              if (((*(byte *)(*piStack_d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_d0 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              if (pSVar15 == (System_String *)0x0) break;
              bVar3 = System.String::Equals
                                (pSVar15,(System_String *)**(undefined4 **)(*piStack_d0 + 0x50),
                                 (void *)0x0);
              if (!bVar3) {
                pUVar20 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar20 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar20 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar20,3,(void *)0x0);
                puVar28 = *(undefined4 **)(iVar7 + 0x44);
                pSVar15 = *(System_String **)(iVar7 + 0x48);
                pUVar20 = *(UnityEngine_GUIStyle **)(iVar7 + 0x4c);
                method_00 = *(undefined1 **)(iVar7 + 0x50);
                uVar29 = *(undefined4 *)(iVar7 + 0x54);
                puVar25 = (undefined *)x[6].m_UnityRuntimeReferenceData.instanceID;
                uVar11 = extraout_s0;
                uVar30 = extraout_s1;
                uVar32 = extraout_d1;
                if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_d4 + 0x60) == 0)) {
                  puStackY_e4 = puVar25;
                  puStackY_e0 = method_00;
                  pUStackY_dc = pUVar20;
                  func_0x00e97f1c();
                  uVar32 = CONCAT44(extraout_s3,extraout_s2);
                  pUVar20 = pUStackY_dc;
                  method_00 = puStackY_e0;
                  puVar25 = puStackY_e4;
                  uVar11 = extraout_s0_00;
                  uVar30 = extraout_s1_00;
                }
                pNStackY_e8 = (NetworkManager *)0x0;
                position.m_YMin = (float)uVar30;
                position.m_XMin = (float)uVar11;
                position.m_Width = (float)(int)uVar32;
                position.m_Height = (float)(int)((ulonglong)uVar32 >> 0x20);
                uStackY_f4 = uVar29;
                puStackY_f0 = puVar28;
                pUStackY_ec = (UIPanelX *)puVar25;
                UnityEngine.GUI::Label((void *)0x0,position,pSVar15,pUVar20,method_00);
              }
              iVar7 = *(int *)(iVar8 + 0x28);
              iVar26 = iVar26 + 1;
            } while (iVar7 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar18,__this_04,(void *)0x0);
    __this_02 = *(UIPanelX **)(iVar7 + 0x2c);
    if (__this_02 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar3 = GameMode::IsTeamMode(pGVar13,(void *)0x0);
    unaff_r6 = (undefined *)(uint)bVar3;
    __this_04 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_04,(void *)0x0);
    iVar8 = *(int *)puVar25;
    uVar23 = 0xffff;
    uVar33 = (ulonglong)CONCAT24(*(ushort *)(iVar8 + 0xac),iVar8) & 0x100ffffffff;
    if (unaff_r6 != (undefined *)0x1) {
LAB_00203b10:
      iVar8 = (int)uVar33;
      if (((uint)(uVar33 >> 0x20) & uVar23) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (pNVar18 = GameApp::GetNetworkManager(pGVar12,(void *)0x0), pNVar18 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar18,__this_04,(void *)0x0);
    __this_02 = *(UIPanelX **)(iVar7 + 0x2c);
    if (__this_02 == (UIPanelX *)0x0) {
      uVar33 = func_0x00e899f0();
      uVar23 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pUVar27 = pUStack_a4;
  if (cRam0141e4a8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    cRam0141e4a8 = '\x01';
  }
  __this_02[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(auStack_b8 + 0xc),(void *)0x0,(void *)0x0);
  *(UnitUI **)&__this_02[1].m_Visible = pUStack_a4;
  __this_02[1].m_Rect.m_Width = (float)auStack_b8._12_4_;
  __this_02[1].m_Rect.m_Height = (float)uStack_a8;
  pvVar22 = __this_02[1].klass;
  pUVar17 = (UIManager *)0x0;
  if (pvVar22 != (void *)0x0) {
    pUVar17 = *(UIManager **)((int)pvVar22 + 0x24);
  }
  if (pvVar22 != (void *)0x0 && pUVar17 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar17,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
    UIPanelX::Show(__this_02,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  auStack_b8._8_4_ = 0x1e527f;
  auStack_b8._0_4_ = 0x141e4a8;
  puStack_bc = (undefined4 *)0xf;
  pNVar18 = (NetworkManager *)0x141e3a0;
  pUStack_cc = pUVar27;
  puStack_c8 = (undefined4 *)unaff_r10;
  puStack_c4 = unaff_r11;
  pUStack_c0 = __this_02;
  auStack_b8._4_4_ = &pppiStack_94;
  if (cRam0141e3a0 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar11;
    uVar11 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar11;
  }
  puVar25 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar12 != (GameApp *)0x0) {
    pNVar18 = GameApp::GetNetworkManagerIAP(pGVar12,(void *)0x0);
    if (pNVar18 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar18,(void *)0x0);
    }
    __this_02 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar7 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)__this_02;
    }
    pvVar22 = (void *)(uint)*(byte *)(*(int *)(iVar7 + 0x50) + 0x1c);
    if ((pvVar22 != (void *)0x0) && (pNVar18 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar22);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 != (Res2DManager *)0x0) {
      pNVar18 = pRVar14->vUI;
    }
    if (pRVar14 != (Res2DManager *)0x0 && pNVar18 != (NetworkManager *)0x0) {
      if (pNVar18->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)puVar25;
      pUVar27 = *(UnitUI **)((int)&pNVar18[1].port + 1);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (pUVar4 = GameApp::GetUserState(pGVar12,(void *)0x0), pUVar4 != (UserState *)0x0)) {
        piVar5 = (int *)UserState::GetMithril(pUVar4,(void *)0x0);
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pUVar4 = GameApp::GetUserState(pGVar12,(void *)0x0), pUVar4 != (UserState *)0x0)) {
          piVar6 = (int *)UserState::GetCash(pUVar4,(void *)0x0);
          pUVar24 = __this_00->cashNum;
          pvVar22 = extraout_r1;
          if (pUVar24 != (UINumeric *)0x0) {
            piStack_d0 = piVar6;
            pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar15 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar22,(void *)0x0
                                );
            pSVar15 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar15,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar24,pUVar27,1,pSVar15,(void *)0x0);
            pvVar22 = extraout_r1_00;
          }
          pUVar24 = __this_00->mithrilNum;
          if (pUVar24 != (UINumeric *)0x0) {
            piStack_d4 = piVar5;
            pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d4);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar15 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar22,(void *)0x0
                                );
            pSVar15 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar15,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar24,pUVar27,1,pSVar15,(void *)0x0);
            pvVar22 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar22);
          return;
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  pUStackY_dc = (UnityEngine_GUIStyle *)0x1e554b;
  puStackY_e4 = puVar25;
  pUStackY_ec = __this_02;
  pNStackY_e8 = pNVar18;
  puStackY_e0 = auStack_b8 + 4;
  if (cRam0141e3a4 == '\0') {
    uVar11 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141e3a4 = '\x01';
  }
  puVar25 = PTR_DAT_0127e7d4;
  iVar8 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar25;
  }
  if (*(int *)(*(int *)(iVar8 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar8 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar8 == 0) {
    return;
  }
  if (iVar8 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar12 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar4 = GameApp::GetUserState(pGVar12,(void *)0x0);
    if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar4 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar4,*(int *)(*(int *)(*(int *)puVar25 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar25 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar7 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_f4,0xd);
    (*(code *)*puStackY_f0)(uStackY_f4);
    if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_001e569c;
    pUVar17 = *(UIManager **)(*(int *)(iVar7 + 0x3c) + 0x24);
    if (pUVar17 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar8 = *(int *)puVar25;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar25;
  }
  *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar7 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_f4,0xd);
    (*(code *)*puStackY_f0)(uStackY_f4);
    iVar7 = *(int *)(iVar7 + 0x3c);
    pUVar17 = (UIManager *)0x0;
    if (iVar7 != 0) {
      pUVar17 = *(UIManager **)(iVar7 + 0x24);
    }
    if (iVar7 != 0 && pUVar17 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar17,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar32 = func_0x00e899f0();
  pvVar22 = (void *)uVar32;
  System.Object::_ctor(pvVar22,(void *)0x0);
  *(int *)((int)pvVar22 + 8) = (int)((ulonglong)uVar32 >> 0x20);
  *(undefined1 *)((int)pvVar22 + 0x10) = 0;
  return;
}
