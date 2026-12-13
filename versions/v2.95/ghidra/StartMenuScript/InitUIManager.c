// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__InitUIManager (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26a62c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::InitUIManager(StartMenuScript *__this,void *method)

{
  System_TimeSpan SVar1;
  bool bVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  UnityEngine_GameObject *__this_00;
  UIManager *pUVar7;
  int iVar8;
  AchievementState *__this_01;
  GameApp *pGVar9;
  UserState *pUVar10;
  StartMenuScript *__this_02;
  WWWManager *__this_03;
  int iVar11;
  void *__this_04;
  void *method_00;
  UnitUI *pUVar12;
  uint uVar13;
  int extraout_r2;
  UnitUI *pUVar14;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar15;
  SwBackgroundLoginRequest *__this_05;
  UIImage *pUVar16;
  UnitUI *unaff_r6;
  float unaff_r11;
  UnityEngine_Rect UVar17;
  UnityEngine_Color UVar18;
  undefined1 auVar19 [16];
  undefined1 extraout_var [12];
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  System_DateTime __this_06;
  undefined4 uStackY_120;
  undefined4 *puStackY_11c;
  int iStackY_118;
  UIImage *pUStackY_114;
  UnitUI *pUStackY_110;
  void ******ppppppvStackY_10c;
  undefined4 uStackY_108;
  void *pvStack_fc;
  undefined4 uStack_f8;
  void *apvStack_f4 [4];
  undefined1 auStack_e4 [36];
  AchievementState *pAStack_c0;
  UnitUI *pUStack_bc;
  void *****pppppvStack_b8;
  float fStack_b4;
  System_DateTime SStack_b0;
  longlong lStack_a4;
  int iStack_9c;
  void ****ppppvStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  UIImage *pUStack_74;
  UnitUI *pUStack_70;
  void ***pppvStack_6c;
  undefined4 uStack_68;
  StartMenuScript *pSStack_64;
  UIImage *pUStack_60;
  void **ppvStack_5c;
  undefined4 uStack_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  pUVar16 = (UIImage *)0x141ed68;
  if (cRam0141ed68 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar5;
    cRam0141ed68 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) {
LAB_0026e81a:
    func_0x00e899f0();
LAB_0026e81e:
    __this->m_UIManager = (UIManager *)pUVar16;
  }
  else {
    Res2DManager::Init(pRVar6,0x16,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) goto LAB_0026e81a;
    pUVar16 = (UIImage *)0x0;
    pUVar7 = (UIManager *)
             UnityEngine.GameObject::AddComponent
                       (__this_00,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar7 == (UIManager *)0x0) goto LAB_0026e81e;
    unaff_r6 = (UnitUI *)(uint)*(byte *)((int)pUVar7->klass + 0xa8);
    pUVar14 = (UnitUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < pUVar14) ||
       (*(int *)(*(int *)((int)pUVar7->klass + 0x58) + (int)pUVar14 * 4 + -4) !=
        *(int *)PTR_DAT_0127efa0)) goto LAB_0026e81e;
    __this->m_UIManager = pUVar7;
    if (pUVar7 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar7,0x18,1,false,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        UIManager::SetUIHandler(__this->m_UIManager,__this,(void *)0x0);
        pUVar7 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
        __this->m_UIPopupManager = pUVar7;
        pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar6 != (Res2DManager *)0x0) {
          pUVar16 = pRVar6->vUI;
        }
        if (pRVar6 != (Res2DManager *)0x0 && pUVar16 != (UIImage *)0x0) {
          if ((void *)pUVar16->m_Id < (void *)0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = (UnitUI *)pUVar16[1].m_ClipRect.m_Width;
          pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          unaff_r11 = 0.0;
          UIImage::_ctor(pUVar16,(void *)0x0);
          if (pUVar16 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar16,unaff_r6,0,0,(void *)0x0);
            UVar17 = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar16);
            UIImage::set_Rect(pUVar16,UVar17,apvStack_34[0]);
            UVar18 = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
            UIImage::SetColor(pUVar16,UVar18,apvStack_44[0]);
            unaff_r6 = (UnitUI *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            auVar19._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
            uStack_48 = 0;
            auVar19._8_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            pvStack_4c = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar19._0_8_,(float)auVar19._8_8_,(float)((ulonglong)auVar19._8_8_ >> 0x20),
                       &pvStack_4c);
            UIImage::SetSize(pUVar16,auVar19._0_8_,pvStack_4c);
            if (__this->m_UIManager != (UIManager *)0x0) {
              func_0x00e97d5c(&fStack_24,6);
              (*(code *)*puStack_20)(fStack_24,pUVar16);
              return;
            }
          }
        }
      }
      goto LAB_0026e81a;
    }
  }
  func_0x00e899f0();
  uStack_58 = 0x26e825;
  pvVar15 = (void *)0x141edbc;
  pSStack_64 = __this;
  pUStack_60 = pUVar16;
  ppvStack_5c = apvStack_34 + 0xb;
  if (cRam0141edbc == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141edbc = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if ((pRVar6 != (Res2DManager *)0x0) &&
     (pvVar15 = Res2DManager::GetGameText(pRVar6,(void *)0x0), pvVar15 != (void *)0x0)) {
    if (*(int *)((int)pvVar15 + 0xc) < 5) {
      return;
    }
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (*(uint *)((int)pvVar15 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar16 = (UIImage *)0x0;
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar15 = Res2DManager::SplitString
                          (pRVar6,*(System_String **)((int)pvVar15 + 0x20),(void *)0x0);
      puVar3 = PTR_DAT_0127ccd8;
      iVar8 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      *(void **)(*(int *)(iVar8 + 0x50) + 0x2b0) = pvVar15;
      return;
    }
  }
  __this_01 = (AchievementState *)func_0x00e899f0();
  uStack_68 = 0x26e8c1;
  pvStack_78 = pvVar15;
  pUStack_74 = pUVar16;
  pUStack_70 = unaff_r6;
  pppvStack_6c = &ppvStack_5c;
  if (cRam0141ed6c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar5;
    cRam0141ed6c = '\x01';
  }
  pUVar14 = (UnitUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
    if (pUVar10->bInit != false) {
      return;
    }
    if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 != (GameApp *)0x0) {
      bVar4 = GameApp::Load(pGVar9,(void *)0x0);
      *(byte *)((int)&__this_01[1].levelComplete + 1) = bVar4;
      if (bVar4 != 0) {
        UserState::Init(pUVar10,(void *)0x0);
      }
      UserState::InitProps(pUVar10,(void *)0x0);
      UserState::InitArmorRewards(pUVar10,(void *)0x0);
      UserState::InitRank(pUVar10,(void *)0x0);
      UserState::UnLockEquip(pUVar10,(void *)0x0);
      UserState::InitCompletedLevel(pUVar10,(void *)0x0);
      __this_01 = UserState::get_Achievement(pUVar10,(void *)0x0);
      iVar8 = UserState::OwnedSuitCount(pUVar10,(void *)0x0);
      if (__this_01 != (AchievementState *)0x0) {
        AchievementState::GotNewAvatar(__this_01,iVar8,(void *)0x0);
        pUVar10->bInit = true;
        if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 != (GameApp *)0x0) {
          GameApp::StartHttpRequestThread(pGVar9,(void *)0x0);
          LoginBackground(__this_02,method_00);
          bVar4 = UserState::GetRewardStatus(pUVar10,(void *)0x0);
          if (bVar4 != 1) {
LAB_0026ea36:
            puVar3 = PTR_DAT_0127e7fc;
            iVar8 = *(int *)PTR_DAT_0127e7fc;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar3;
            }
            *(undefined1 *)(*(int *)(iVar8 + 0x50) + 1) = 1;
            return;
          }
          UserState::SetRewardStatus(pUVar10,2,(void *)0x0);
          if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 != (GameApp *)0x0) {
            GameApp::Save(pGVar9,(void *)0x0);
            goto LAB_0026ea36;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  uStack_7c = 0x26ea65;
  __this_05 = (SwBackgroundLoginRequest *)0x141ed90;
  ppppvStack_80 = &pppvStack_6c;
  if (cRam0141ed90 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0x461);
    *(undefined4 *)PTR_DAT_0127f51c = uVar5;
    cRam0141ed90 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  lStack_a4 = 0;
  iStack_9c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 != (GameApp *)0x0) &&
     (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
    lVar20 = UserState::GetLastLoginTicks(pUVar10,(void *)0x0);
    unaff_r11 = (float)((ulonglong)lVar20 >> 0x20);
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
      lVar21 = UserState::GetNextLoginInterval(pUVar10,(void *)0x0);
      pUVar14 = (UnitUI *)((ulonglong)lVar21 >> 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_b0,(void *)0x0,(void *)0x0);
      iStack_9c = SStack_b0.kind;
      lStack_a4 = SStack_b0.ticks._ticks;
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &lStack_a4;
      __this_06.kind = extraout_r2;
      __this_06.ticks._ticks = SVar1._ticks;
      lVar22 = System.DateTime::get_Ticks(__this_06,method_01);
      pUVar12 = (UnitUI *)((ulonglong)(lVar22 - lVar20) >> 0x20);
      bVar2 = (uint)(lVar22 - lVar20) <= (uint)lVar21;
      if (pUVar12 != pUVar14) {
        bVar2 = (int)pUVar12 <= (int)pUVar14;
      }
      if (bVar2) {
        return;
      }
      __this_05 = (SwBackgroundLoginRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f51c);
      SwBackgroundLoginRequest::_ctor(__this_05,(void *)0x0);
      iVar8 = *(int *)puVar3;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_01 = (AchievementState *)0x0;
      if ((pGVar9 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetWWWManager(pGVar9,(void *)0x0), __this_03 != (WWWManager *)0x0)) {
        WWWManager::SendRequest(__this_03,(WWWRequest *)__this_05,(void *)0x0);
        return;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  fStack_b4 = 3.574377e-39;
  auStack_e4._24_4_ = puVar3;
  pUVar16 = (UIImage *)0x141ed70;
  auStack_e4._28_4_ = unaff_r11;
  auStack_e4._32_4_ = __this_05;
  pAStack_c0 = __this_01;
  pUStack_bc = pUVar14;
  pppppvStack_b8 = &ppppvStack_80;
  if (cRam0141ed70 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141ed70 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar6,1,true,(void *)0x0);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar6,2,true,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar6,0x18,true,(void *)0x0);
        pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar6 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar6,8,true,(void *)0x0);
          pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar6 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar6,7,true,(void *)0x0);
            pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar6 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar6,0x11,true,(void *)0x0);
              pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar6 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar6,0x15,true,(void *)0x0);
                if (*(UIManager **)(iVar8 + 0x24) != (UIManager *)0x0) {
                  UIManager::Destory(*(UIManager **)(iVar8 + 0x24),(void *)0x0);
                  if (*(UIManager **)(iVar8 + 0x24) != (UIManager *)0x0) {
                    UIManager::RemoveAll(*(UIManager **)(iVar8 + 0x24),(void *)0x0);
                    if (*(UIManager **)(iVar8 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar8 + 0x28),(void *)0x0);
                      if (*(UIManager **)(iVar8 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar8 + 0x28),(void *)0x0);
                        pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar6 != (Res2DManager *)0x0) {
                          pUVar16 = pRVar6->vUI;
                        }
                        if (pRVar6 != (Res2DManager *)0x0 && pUVar16 != (UIImage *)0x0) {
                          if ((uint)pUVar16->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar14 = (UnitUI *)pUVar16[1].m_ClipRect.m_Width;
                          pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(pUVar16,(void *)0x0);
                          if (pUVar16 != (UIImage *)0x0) {
                            UIImage::AddObject(pUVar16,pUVar14,0,0,(void *)0x0);
                            UVar17 = UIImage::GetObjectRect((UIImage *)auStack_e4,pUVar16);
                            UIImage::set_Rect(pUVar16,UVar17,(void *)auStack_e4._0_4_);
                            UVar18 = UnityEngine.Color::get_black(apvStack_f4,(void *)0x0);
                            UIImage::SetColor(pUVar16,UVar18,apvStack_f4[0]);
                            pUVar14 = (UnitUI *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              UVar18.r = (float)func_0x00e97f1c();
                              UVar18.g = (float)extraout_var._0_4_;
                              UVar18.b = (float)extraout_var._4_4_;
                              UVar18.a = (float)extraout_var._8_4_;
                            }
                            uStack_f8 = 0;
                            pvStack_fc = (void *)0x0;
                            UnityEngine.Vector2::_ctor(UVar18._0_8_,UVar18.b,UVar18.a,&pvStack_fc);
                            UIImage::SetSize(pUVar16,UVar18._0_8_,pvStack_fc);
                            if (*(int *)(iVar8 + 0x24) != 0) {
                              func_0x00e97d5c(auStack_e4 + 0x10,6);
                              (**(code **)auStack_e4._20_4_)(auStack_e4._16_4_,pUVar16);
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
  uVar23 = func_0x00e899f0();
  uVar13 = (uint)(uVar23 >> 0x20);
  iVar11 = (int)uVar23;
  uStackY_108 = 0x26ee07;
  iStackY_118 = iVar8;
  pUStackY_114 = pUVar16;
  pUStackY_110 = pUVar14;
  ppppppvStackY_10c = &pppppvStack_b8;
  if (cRam0141ed74 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    cRam0141ed74 = '\x01';
  }
  if (uVar23 < 0x600000000) {
LAB_0026ee76:
                    /* WARNING: Could not recover jumptable at 0x0026ee76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0026ee7a + (uint)*(ushort *)(&UNK_0026ee7a + uVar13 * 2) * 2))();
    return;
  }
  if ((uVar13 & 0xfffffffe) == 6) {
    return;
  }
  if (uVar13 == 8) {
    iVar8 = *(int *)(iVar11 + 0x4c);
  }
  else {
    if (uVar13 == 10) {
      if (*(int *)(iVar11 + 0x48) == 0) {
        func_0x00e899f0();
        goto LAB_0026ee76;
      }
      goto LAB_0026f0f6;
    }
    if (uVar13 != 0xb) {
      return;
    }
    iVar8 = *(int *)(iVar11 + 0x50);
  }
  if (((iVar8 == 0) && (func_0x00e899f0(), *(int *)(iVar11 + 0x54) == 0)) &&
     (func_0x00e899f0(), *(int *)(iVar11 + 0x3c) == 0)) {
    func_0x00e899f0();
    __this_04 = *(void **)PTR_DAT_0127ccd8;
    pvVar15 = extraout_r3;
    if (((*(byte *)((int)__this_04 + 0xad) & 1) != 0) && (*(int *)((int)__this_04 + 0x60) == 0)) {
      __this_04 = (void *)func_0x00e97f1c();
      pvVar15 = extraout_r3_00;
    }
    UIConstant::GotoShopAndCustomize(__this_04,0,3,pvVar15);
    func_0x00e97d5c(&uStackY_120,7,iVar11);
    (*(code *)*puStackY_11c)(uStackY_120);
    UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    return;
  }
LAB_0026f0f6:
  func_0x00e97d5c(&uStackY_120,5);
  (*(code *)*puStackY_11c)(uStackY_120);
  return;
}
