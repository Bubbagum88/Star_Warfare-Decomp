// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__HandleEvent (ReadyGameMasterUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1ffdc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::HandleEvent
               (ReadyGameMasterUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  UnityEngine_Rect position;
  undefined *puVar1;
  bool bVar2;
  byte bVar3;
  UIStateManager *pUVar4;
  UIManager *pUVar5;
  IAPUI *__this_00;
  Res2DManager *pRVar6;
  UserState *pUVar7;
  int *piVar8;
  System_String *pSVar9;
  GameMode *pGVar10;
  StartGameRequest *__this_01;
  NetLoadingUI *__this_02;
  UIControl *__this_03;
  UnityEngine_Object *x;
  int iVar11;
  UnityEngine_GUIStyle *pUVar12;
  undefined4 uVar13;
  Lobby *pLVar14;
  Room *__this_04;
  uint uVar15;
  int iVar16;
  int iVar17;
  GameApp *pGVar18;
  NetworkManager *pNVar19;
  AudioManager *__this_05;
  uint uVar20;
  void *pvVar21;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  int iVar22;
  undefined4 extraout_r1_02;
  uint extraout_r2;
  int extraout_r2_00;
  void *method_00;
  ReadyGameMasterUI *method_01;
  void *method_02;
  void *method_03;
  UINumeric *pUVar23;
  undefined *puVar24;
  UnitUI *ui;
  int unaff_r8;
  undefined4 *puVar25;
  undefined4 unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar26;
  float extraout_s1_01;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar27;
  ulonglong uVar28;
  undefined4 uStackY_6c;
  int iStackY_68;
  undefined4 *puStackY_64;
  NetLoadingUI *pNStackY_60;
  NetworkManager *pNStackY_5c;
  undefined *puStackY_58;
  ReadyGameMasterUI *pRStackY_54;
  undefined4 uStackY_50;
  undefined4 uStack_48;
  undefined4 in_stack_ffffffc0;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [4];
  System_DateTime SStack_34;
  
  puVar24 = (undefined *)0x141e56c;
  if (cRam0141e56c == '\0') {
    uVar13 = func_0x00e8e7f8(0x2f8);
    *(undefined4 *)PTR_DAT_0127ede8 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    uVar13 = func_0x00e8e7f8(0x3c1);
    *(undefined4 *)PTR_DAT_0127ed04 = uVar13;
    cRam0141e56c = '\x01';
    wparam = extraout_s0_01;
    lparam = extraout_s1_01;
  }
  if ((NavigationBarUI *)control == __this->navigationBar) {
    control = (UIControl *)func_0x00e919f4(wparam,lparam,*(undefined4 *)PTR_DAT_0127ede8);
    LeaveRoomRequest::_ctor((LeaveRoomRequest *)control,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (pNVar19 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar19 != (NetworkManager *)0x0)
       ) {
      NetworkManager::SendRequest(pNVar19,control,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar14 != (Lobby *)0x0) {
        Lobby::set_IsMasterPlayer(pLVar14,false,(void *)0x0);
        pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar14 != (Lobby *)0x0) {
          control = (UIControl *)0x0;
          Lobby::SetCurrentRoomID(pLVar14,-1,(void *)0x0);
          if (__this->stateMgr != (UIStateManager *)0x0) {
            UIStateManager::FrGoToPhase(__this->stateMgr,9,false,false,false,(void *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_002041e0;
  }
  if ((UIClickButton *)control != __this->startBtn) {
    if ((UIListPlayer *)control != __this->listPlayer || command != 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&SStack_34,(void *)0x0,(void *)0x0);
    (__this->m_time).kind = SStack_34.kind;
    puVar1 = PTR_DAT_0127cbe4;
    (__this->m_time).ticks._ticks =
         CONCAT44(SStack_34.ticks._ticks._4_4_,(NetLoadingUI *)SStack_34.ticks._ticks);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar14 != (Lobby *)0x0) {
      puVar24 = (undefined *)0x0;
      __this_04 = Lobby::GetCurrentRoom(pLVar14,(void *)0x0);
      if (__this_04 != (Room *)0x0) {
        puVar24 = Room::GetAllPlayers(__this_04,(void *)0x0);
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar14 != (Lobby *)0x0) {
        uVar27 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
        uVar20 = (uint)uVar27;
        bVar3 = Lobby::get_AutoBalance(pLVar14,(void *)0x0);
        if (bVar3 == 1) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          control = (UIControl *)0x0;
          pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar14 == (Lobby *)0x0) goto LAB_002041e0;
          bVar3 = Lobby::get_CurrentSeatID(pLVar14,(void *)0x0);
          uVar15 = (uint)bVar3;
          control = (UIControl *)(uint)(3 < uVar15);
          if ((3 < (uVar15 | uVar20)) && (uVar20 < 4 || 3 >= uVar15)) {
            iVar16 = GetPlayerNumInTeam((ReadyGameMasterUI *)0x0,puVar24,true,method_02);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar14 == (Lobby *)0x0) goto LAB_002041e0;
            bVar3 = Lobby::get_CurrentSeatID(pLVar14,(void *)0x0);
            control = (UIControl *)(uint)bVar3;
            iVar17 = GetPlayerNumInTeam((ReadyGameMasterUI *)control,puVar24,false,method_03);
            command = 1;
            if (control < (ReadyGameMasterUI *)0x4) {
              command = -1;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar14 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar14 == (Lobby *)0x0) goto LAB_002041e0;
            bVar3 = Lobby::get_CurrentSeatID(pLVar14,(void *)0x0);
            iVar22 = 1;
            if (bVar3 < 4) {
              iVar22 = -1;
            }
            iVar16 = UnityEngine.Mathf::Abs
                               ((void *)0x0,iVar22 + (iVar16 - iVar17) + command,(void *)0x0);
            if (1 < iVar16) {
              return;
            }
          }
        }
        if ((puVar24 != (undefined *)0x0) && ((int)uVar20 < (int)*(uint *)(puVar24 + 0xc))) {
          if (*(uint *)(puVar24 + 0xc) <= uVar20) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(puVar24 + uVar20 * 4 + 0x10) == 0) {
            control = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed04);
            ChangeSeatRequest::_ctor((ChangeSeatRequest *)control,(byte)uVar27,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar18 != (GameApp *)0x0) &&
               (pNVar19 = GameApp::GetNetworkManager(pGVar18,(void *)0x0),
               pNVar19 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar19,control,(void *)0x0);
              if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
                NetLoadingUI::Show(__this->netLoadingUI,5,method_00);
                return;
              }
            }
            goto LAB_002041e0;
          }
        }
        return;
      }
    }
LAB_002041e0:
    func_0x00e899f0();
    uStack_48 = (int *)0x2041e5;
    pRStackY_54 = (ReadyGameMasterUI *)control;
    uStackY_50 = (UnityEngine_GUIStyle *)puVar24;
    if (cRam0141e574 == '\x01') {
      uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
    }
    else {
      uVar13 = func_0x00e8e7f8(0x395);
      *(undefined4 *)PTR_DAT_0127eeb8 = uVar13;
      uVar13 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar13;
      cRam0141e574 = '\x01';
    }
    puVar24 = PTR_DAT_0127eeb8;
    **(undefined2 **)(*(int *)PTR_DAT_0127eeb8 + 0x50) = 0x1003;
    func_0x00e87108(uVar13);
    iVar16 = func_0x00e860a0(uVar13,2);
    if (iVar16 == 0) {
      func_0x00e899f0();
      puStackY_58 = (undefined *)0x204291;
      puStackY_64 = (undefined4 *)puVar24;
      iStackY_68 = iVar16;
      pNStackY_60 = (NetLoadingUI *)command;
      pNStackY_5c = (NetworkManager *)(auStack_38 + -0x14);
      if (cRam0141e584 == '\0') {
        uVar13 = func_0x00e8e7f8(0xd);
        *(undefined4 *)PTR_DAT_0127c318 = uVar13;
        uVar13 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar13;
        uVar13 = func_0x00e8f1d0(0x4b4);
        cRam0141e584 = '\x01';
        *(undefined4 *)PTR_DAT_0127f0ac = uVar13;
      }
      uStackY_6c = extraout_r1_02;
      pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStackY_6c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar21,(void *)0x0);
      return;
    }
    uVar20 = *(uint *)(iVar16 + 0xc);
    if (uVar20 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar20 = *(uint *)(iVar16 + 0xc);
    }
    *(undefined1 *)(iVar16 + 0x10) = 0x1d;
    if (uVar20 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar16 + 0x11) = 0x1e;
    *(int *)(*(int *)(*(int *)puVar24 + 0x50) + 4) = iVar16;
    return;
  }
  __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar24 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  control = (UIControl *)0x0;
  if (__this_05 == (AudioManager *)0x0) goto LAB_002041e0;
  AudioManager::PlaySound
            (__this_05,(System_String *)**(undefined4 **)(*(int *)puVar24 + 0x50),(void *)0x0);
  if (cRam0141e564 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar13;
    cRam0141e564 = '\x01';
  }
  puVar24 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 == (GameApp *)0x0) ||
     (pGVar10 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar10 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar2 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
  if (bVar2) {
    __this_01 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_01,(void *)0x0);
    iVar16 = *(int *)puVar24;
    if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar16 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pNVar19 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar19 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar16 = func_0x00e899f0();
      SStack_34.kind = (int)puVar24;
      pvVar21 = (void *)0x141e568;
      if (cRam0141e568 == '\0') {
        uVar13 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar13;
        uVar13 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar13;
        uVar13 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar13;
      }
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        pvVar21 = pRVar6->vUI;
      }
      if (pRVar6 != (Res2DManager *)0x0 && pvVar21 != (void *)0x0) {
        if (*(uint *)((int)pvVar21 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar2 = *(int *)((int)pvVar21 + 0x28) == 0;
        __this_03 = (UIControl *)0x0;
        if (!bVar2) {
          __this_03 = *(UIControl **)(iVar16 + 0x28);
        }
        if (bVar2 || __this_03 == (UIControl *)0x0) {
          return;
        }
        bVar2 = UIControl::get_Visible(__this_03,(void *)0x0);
        if (!bVar2) {
          return;
        }
        if (*(int *)(iVar16 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar16 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar16 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar2) {
            return;
          }
          iVar17 = *(int *)(iVar16 + 0x28);
          if (iVar17 != 0) {
            iVar22 = 0;
            uStack_48 = (int *)PTR_DAT_0127c248;
            piVar8 = (int *)PTR_DAT_0127c380;
            do {
              if (*(int *)(iVar17 + 0x50) == 0) break;
              func_0x00e97d5c(auStack_38 + -8,0x14);
              iVar17 = (*(code *)*puStack_3c)(in_stack_ffffffc0);
              if (iVar17 <= iVar22) {
                return;
              }
              iVar11 = *(int *)(iVar16 + 0x28);
              iVar17 = extraout_r2_00;
              if (iVar11 != 0) {
                iVar17 = *(int *)(iVar11 + 0x50);
              }
              if (iVar11 == 0 || iVar17 == 0) break;
              func_0x00e97d5c(auStack_38 + -8,0x1f);
              iVar17 = (*(code *)*puStack_3c)(in_stack_ffffffc0,iVar22);
              if (iVar17 == 0) break;
              pSVar9 = *(System_String **)(iVar17 + 0x44);
              if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (pSVar9 == (System_String *)0x0) break;
              bVar2 = System.String::Equals
                                (pSVar9,(System_String *)**(undefined4 **)(*piVar8 + 0x50),
                                 (void *)0x0);
              if (!bVar2) {
                pUVar12 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar12 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar12 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar12,3,(void *)0x0);
                puVar25 = *(undefined4 **)(iVar17 + 0x44);
                pSVar9 = *(System_String **)(iVar17 + 0x48);
                pUVar12 = *(UnityEngine_GUIStyle **)(iVar17 + 0x4c);
                method_01 = *(ReadyGameMasterUI **)(iVar17 + 0x50);
                iVar17 = *(int *)(iVar17 + 0x54);
                puVar24 = (undefined *)x[6].m_UnityRuntimeReferenceData.instanceID;
                uVar13 = extraout_s0;
                uVar26 = extraout_s1;
                uVar27 = extraout_d1;
                if (((*(byte *)(*uStack_48 + 0xad) & 1) != 0) && (*(int *)(*uStack_48 + 0x60) == 0))
                {
                  puStackY_58 = puVar24;
                  pRStackY_54 = method_01;
                  uStackY_50 = pUVar12;
                  func_0x00e97f1c();
                  uVar27 = CONCAT44(extraout_s3,extraout_s2);
                  pUVar12 = uStackY_50;
                  method_01 = pRStackY_54;
                  puVar24 = puStackY_58;
                  uVar13 = extraout_s0_00;
                  uVar26 = extraout_s1_00;
                }
                pNStackY_5c = (NetworkManager *)0x0;
                position.m_YMin = (float)uVar26;
                position.m_XMin = (float)uVar13;
                position.m_Width = (float)(int)uVar27;
                position.m_Height = (float)(int)((ulonglong)uVar27 >> 0x20);
                iStackY_68 = iVar17;
                puStackY_64 = puVar25;
                pNStackY_60 = (NetLoadingUI *)puVar24;
                UnityEngine.GUI::Label((void *)0x0,position,pSVar9,pUVar12,method_01);
              }
              iVar17 = *(int *)(iVar16 + 0x28);
              iVar22 = iVar22 + 1;
            } while (iVar17 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar19,__this_01,(void *)0x0);
    __this_02 = __this->netLoadingUI;
    if (__this_02 == (NetLoadingUI *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pGVar10 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar10 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar2 = GameMode::IsTeamMode(pGVar10,(void *)0x0);
    __this_01 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_01,(void *)0x0);
    iVar16 = *(int *)puVar24;
    uVar20 = 0xffff;
    uVar28 = (ulonglong)CONCAT24(*(ushort *)(iVar16 + 0xac),iVar16) & 0x100ffffffff;
    if (!bVar2) {
LAB_00203b10:
      iVar16 = (int)uVar28;
      if (((uint)(uVar28 >> 0x20) & uVar20) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pNVar19 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar19 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar19,__this_01,(void *)0x0);
    __this_02 = __this->netLoadingUI;
    if (__this_02 == (NetLoadingUI *)0x0) {
      uVar28 = func_0x00e899f0();
      uVar20 = extraout_r2;
      goto LAB_00203b10;
    }
  }
  if (cRam0141e4a8 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar16 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar16;
    cRam0141e4a8 = '\x01';
  }
  __this_02->timeout = 0xf;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(auStack_38 + 0x18),(void *)0x0,(void *)0x0);
  (__this_02->m_time).kind = unaff_r8;
  (__this_02->m_time).ticks._ticks = CONCAT44(unaff_r10,unaff_r8);
  pUVar4 = __this_02->stateMgr;
  pUVar5 = (UIManager *)0x0;
  if (pUVar4 != (UIStateManager *)0x0) {
    pUVar5 = pUVar4->m_UIManager;
  }
  if (pUVar4 != (UIStateManager *)0x0 && pUVar5 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar5,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_02,true,(void *)0x0);
    UIPanelX::Show((UIPanelX *)__this_02,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  SStack_34.kind = 0x141e4a8;
  SStack_34.ticks._ticks._4_4_ = 0xf;
  pNVar19 = (NetworkManager *)0x141e3a0;
  SStack_34.ticks._ticks._0_4_ = __this_02;
  if (cRam0141e3a0 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar13;
    uVar13 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar13;
    uVar13 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar13;
  }
  puVar24 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 != (GameApp *)0x0) {
    pNVar19 = GameApp::GetNetworkManagerIAP(pGVar18,(void *)0x0);
    if (pNVar19 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar19,(void *)0x0);
    }
    __this_02 = (NetLoadingUI *)PTR_DAT_0127e7d4;
    iVar16 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)__this_02;
    }
    pvVar21 = (void *)(uint)*(byte *)(*(int *)(iVar16 + 0x50) + 0x1c);
    if ((pvVar21 != (void *)0x0) && (pNVar19 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar21);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pNVar19 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && pNVar19 != (NetworkManager *)0x0) {
      if (pNVar19->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar16 = *(int *)puVar24;
      ui = *(UnitUI **)((int)&pNVar19[1].port + 1);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar18 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        piVar8 = (int *)UserState::GetMithril(pUVar7,(void *)0x0);
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar18 != (GameApp *)0x0) &&
           (pUVar7 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar7 != (UserState *)0x0)) {
          UserState::GetCash(pUVar7,(void *)0x0);
          pUVar23 = __this_00->cashNum;
          pvVar21 = extraout_r1;
          if (pUVar23 != (UINumeric *)0x0) {
            pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_38 + -0xc);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar21,(void *)0x0)
            ;
            pSVar9 = System.String::Concat
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar9,(void *)0x0);
            UINumeric::SetNumeric(pUVar23,ui,1,pSVar9,(void *)0x0);
            pvVar21 = extraout_r1_00;
          }
          pUVar23 = __this_00->mithrilNum;
          if (pUVar23 != (UINumeric *)0x0) {
            uStack_48 = piVar8;
            pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_48);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar21,(void *)0x0)
            ;
            pSVar9 = System.String::Concat
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar9,(void *)0x0);
            UINumeric::SetNumeric(pUVar23,ui,1,pSVar9,(void *)0x0);
            pvVar21 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar21);
          return;
        }
      }
    }
  }
  iVar16 = func_0x00e899f0();
  uStackY_50 = (UnityEngine_GUIStyle *)0x1e554b;
  puStackY_58 = puVar24;
  pNStackY_60 = __this_02;
  pNStackY_5c = pNVar19;
  pRStackY_54 = (ReadyGameMasterUI *)(auStack_38 + 0x10);
  if (cRam0141e3a4 == '\0') {
    pRStackY_54 = (ReadyGameMasterUI *)(auStack_38 + 0x10);
    uVar13 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    cRam0141e3a4 = '\x01';
  }
  puVar24 = PTR_DAT_0127e7d4;
  iVar17 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar24;
  }
  if (*(int *)(*(int *)(iVar17 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar17 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar17 == 0) {
    return;
  }
  if (iVar17 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar7 = GameApp::GetUserState(pGVar18,(void *)0x0);
    if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar7 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar7,*(int *)(*(int *)(*(int *)puVar24 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar24 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar16 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&iStackY_68,0xd);
    (*(code *)*puStackY_64)(iStackY_68);
    if (*(int *)(iVar16 + 0x3c) == 0) goto LAB_001e569c;
    pUVar5 = *(UIManager **)(*(int *)(iVar16 + 0x3c) + 0x24);
    if (pUVar5 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar17 = *(int *)puVar24;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar24;
  }
  *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar16 + 0x78) != 0) {
    func_0x00e97d5c(&iStackY_68,0xd);
    (*(code *)*puStackY_64)(iStackY_68);
    iVar16 = *(int *)(iVar16 + 0x3c);
    pUVar5 = (UIManager *)0x0;
    if (iVar16 != 0) {
      pUVar5 = *(UIManager **)(iVar16 + 0x24);
    }
    if (iVar16 != 0 && pUVar5 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar5,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar27 = func_0x00e899f0();
  pvVar21 = (void *)uVar27;
  uStackY_6c = 0x1e56a1;
  System.Object::_ctor(pvVar21,(void *)0x0);
  *(int *)((int)pvVar21 + 8) = (int)((ulonglong)uVar27 >> 0x20);
  *(undefined1 *)((int)pvVar21 + 0x10) = 0;
  return;
}
