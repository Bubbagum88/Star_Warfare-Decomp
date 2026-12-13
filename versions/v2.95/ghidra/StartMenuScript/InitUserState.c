// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__InitUserState (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26a8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::InitUserState(StartMenuScript *__this,void *method)

{
  System_TimeSpan SVar1;
  bool bVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int iVar8;
  StartMenuScript *__this_00;
  WWWManager *__this_01;
  Res2DManager *pRVar9;
  int iVar10;
  void *__this_02;
  void *method_00;
  UnitUI *pUVar11;
  uint uVar12;
  int extraout_r2;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_02;
  SwBackgroundLoginRequest *__this_03;
  UIImage *__this_04;
  UnitUI *ui;
  float unaff_r11;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  System_DateTime __this_05;
  undefined4 uStackY_bc;
  undefined4 *puStackY_b8;
  int iStackY_b4;
  UIImage *pUStackY_b0;
  UnitUI *pUStackY_ac;
  int ***pppiStackY_a8;
  undefined4 uStackY_a4;
  void *pvStack_98;
  undefined4 uStack_94;
  void *apvStack_90 [4];
  undefined1 auStack_80 [36];
  StartMenuScript *pSStack_5c;
  UnitUI *pUStack_58;
  int **ppiStack_54;
  float fStack_50;
  System_DateTime SStack_4c;
  longlong lStack_40;
  int iStack_38;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141ed6c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar5;
    cRam0141ed6c = '\x01';
  }
  ui = (UnitUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
    if (pUVar7->bInit != false) {
      return;
    }
    if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) && (*(int *)(*(int *)ui + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 != (GameApp *)0x0) {
      bVar4 = GameApp::Load(pGVar6,(void *)0x0);
      __this->loadResult = bVar4;
      if (bVar4 != 0) {
        UserState::Init(pUVar7,(void *)0x0);
      }
      UserState::InitProps(pUVar7,(void *)0x0);
      UserState::InitArmorRewards(pUVar7,(void *)0x0);
      UserState::InitRank(pUVar7,(void *)0x0);
      UserState::UnLockEquip(pUVar7,(void *)0x0);
      UserState::InitCompletedLevel(pUVar7,(void *)0x0);
      __this = (StartMenuScript *)UserState::get_Achievement(pUVar7,(void *)0x0);
      iVar8 = UserState::OwnedSuitCount(pUVar7,(void *)0x0);
      if (__this != (StartMenuScript *)0x0) {
        AchievementState::GotNewAvatar((AchievementState *)__this,iVar8,(void *)0x0);
        pUVar7->bInit = true;
        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) && (*(int *)(*(int *)ui + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 != (GameApp *)0x0) {
          GameApp::StartHttpRequestThread(pGVar6,(void *)0x0);
          LoginBackground(__this_00,method_00);
          bVar4 = UserState::GetRewardStatus(pUVar7,(void *)0x0);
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
          UserState::SetRewardStatus(pUVar7,2,(void *)0x0);
          if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) && (*(int *)(*(int *)ui + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 != (GameApp *)0x0) {
            GameApp::Save(pGVar6,(void *)0x0);
            goto LAB_0026ea36;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iStack_18 = 0x26ea65;
  __this_03 = (SwBackgroundLoginRequest *)0x141ed90;
  piStack_1c = (int *)(auStack_80 + 0x78);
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
  lStack_40 = 0;
  iStack_38 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 != (GameApp *)0x0) &&
     (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
    lVar13 = UserState::GetLastLoginTicks(pUVar7,(void *)0x0);
    unaff_r11 = (float)((ulonglong)lVar13 >> 0x20);
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
      lVar14 = UserState::GetNextLoginInterval(pUVar7,(void *)0x0);
      ui = (UnitUI *)((ulonglong)lVar14 >> 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
      iStack_38 = SStack_4c.kind;
      lStack_40 = SStack_4c.ticks._ticks;
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &lStack_40;
      __this_05.kind = extraout_r2;
      __this_05.ticks._ticks = SVar1._ticks;
      lVar15 = System.DateTime::get_Ticks(__this_05,method_01);
      pUVar11 = (UnitUI *)((ulonglong)(lVar15 - lVar13) >> 0x20);
      bVar2 = (uint)(lVar15 - lVar13) <= (uint)lVar14;
      if (pUVar11 != ui) {
        bVar2 = (int)pUVar11 <= (int)ui;
      }
      if (bVar2) {
        return;
      }
      __this_03 = (SwBackgroundLoginRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f51c);
      SwBackgroundLoginRequest::_ctor(__this_03,(void *)0x0);
      iVar8 = *(int *)puVar3;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this = (StartMenuScript *)0x0;
      if ((pGVar6 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetWWWManager(pGVar6,(void *)0x0), __this_01 != (WWWManager *)0x0)) {
        WWWManager::SendRequest(__this_01,(WWWRequest *)__this_03,(void *)0x0);
        return;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  fStack_50 = 3.574377e-39;
  auStack_80._24_4_ = puVar3;
  __this_04 = (UIImage *)0x141ed70;
  auStack_80._28_4_ = unaff_r11;
  auStack_80._32_4_ = __this_03;
  pSStack_5c = __this;
  pUStack_58 = ui;
  ppiStack_54 = &piStack_1c;
  if (cRam0141ed70 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141ed70 = '\x01';
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar9,1,true,(void *)0x0);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar9,2,true,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar9,0x18,true,(void *)0x0);
        pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar9 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar9,8,true,(void *)0x0);
          pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar9 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar9,7,true,(void *)0x0);
            pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar9 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar9,0x11,true,(void *)0x0);
              pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar9 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar9,0x15,true,(void *)0x0);
                if (*(UIManager **)(iVar8 + 0x24) != (UIManager *)0x0) {
                  UIManager::Destory(*(UIManager **)(iVar8 + 0x24),(void *)0x0);
                  if (*(UIManager **)(iVar8 + 0x24) != (UIManager *)0x0) {
                    UIManager::RemoveAll(*(UIManager **)(iVar8 + 0x24),(void *)0x0);
                    if (*(UIManager **)(iVar8 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar8 + 0x28),(void *)0x0);
                      if (*(UIManager **)(iVar8 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar8 + 0x28),(void *)0x0);
                        pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar9 != (Res2DManager *)0x0) {
                          __this_04 = pRVar9->vUI;
                        }
                        if (pRVar9 != (Res2DManager *)0x0 && __this_04 != (UIImage *)0x0) {
                          if ((uint)__this_04->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          ui = (UnitUI *)__this_04[1].m_ClipRect.m_Width;
                          __this_04 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_04,(void *)0x0);
                          if (__this_04 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_04,ui,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)auStack_80,__this_04);
                            UIImage::set_Rect(__this_04,value,(void *)auStack_80._0_4_);
                            color = UnityEngine.Color::get_black(apvStack_90,(void *)0x0);
                            UIImage::SetColor(__this_04,color,apvStack_90[0]);
                            ui = (UnitUI *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_94 = 0;
                            pvStack_98 = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_98);
                            UIImage::SetSize(__this_04,color._0_8_,pvStack_98);
                            if (*(int *)(iVar8 + 0x24) != 0) {
                              func_0x00e97d5c(auStack_80 + 0x10,6);
                              (**(code **)auStack_80._20_4_)(auStack_80._16_4_,__this_04);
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
  uVar16 = func_0x00e899f0();
  uVar12 = (uint)(uVar16 >> 0x20);
  iVar10 = (int)uVar16;
  uStackY_a4 = 0x26ee07;
  iStackY_b4 = iVar8;
  pUStackY_b0 = __this_04;
  pUStackY_ac = ui;
  pppiStackY_a8 = &ppiStack_54;
  if (cRam0141ed74 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    cRam0141ed74 = '\x01';
  }
  if (uVar16 < 0x600000000) {
LAB_0026ee76:
                    /* WARNING: Could not recover jumptable at 0x0026ee76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0026ee7a + (uint)*(ushort *)(&UNK_0026ee7a + uVar12 * 2) * 2))();
    return;
  }
  if ((uVar12 & 0xfffffffe) == 6) {
    return;
  }
  if (uVar12 == 8) {
    iVar8 = *(int *)(iVar10 + 0x4c);
  }
  else {
    if (uVar12 == 10) {
      if (*(int *)(iVar10 + 0x48) == 0) {
        func_0x00e899f0();
        goto LAB_0026ee76;
      }
      goto LAB_0026f0f6;
    }
    if (uVar12 != 0xb) {
      return;
    }
    iVar8 = *(int *)(iVar10 + 0x50);
  }
  if (((iVar8 == 0) && (func_0x00e899f0(), *(int *)(iVar10 + 0x54) == 0)) &&
     (func_0x00e899f0(), *(int *)(iVar10 + 0x3c) == 0)) {
    func_0x00e899f0();
    __this_02 = *(void **)PTR_DAT_0127ccd8;
    method_02 = extraout_r3;
    if (((*(byte *)((int)__this_02 + 0xad) & 1) != 0) && (*(int *)((int)__this_02 + 0x60) == 0)) {
      __this_02 = (void *)func_0x00e97f1c();
      method_02 = extraout_r3_00;
    }
    UIConstant::GotoShopAndCustomize(__this_02,0,3,method_02);
    func_0x00e97d5c(&uStackY_bc,7,iVar10);
    (*(code *)*puStackY_b8)(uStackY_bc);
    UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    return;
  }
LAB_0026f0f6:
  func_0x00e97d5c(&uStackY_bc,5);
  (*(code *)*puStackY_b8)(uStackY_bc);
  return;
}
