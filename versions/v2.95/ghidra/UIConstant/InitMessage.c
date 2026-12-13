// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIConstant__InitMessage (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x26a824

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::InitMessage(void *__this,void *method)

{
  System_TimeSpan SVar1;
  bool bVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  int iVar7;
  AchievementState *__this_00;
  GameApp *pGVar8;
  UserState *pUVar9;
  StartMenuScript *__this_01;
  WWWManager *__this_02;
  int iVar10;
  void *__this_03;
  void *method_00;
  UnitUI *pUVar11;
  uint uVar12;
  int extraout_r2;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar13;
  SwBackgroundLoginRequest *__this_04;
  undefined4 unaff_r5;
  UIImage *__this_05;
  UnitUI *ui;
  float unaff_r11;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  System_DateTime __this_06;
  undefined4 uStackY_cc;
  undefined4 *puStackY_c8;
  int iStackY_c4;
  UIImage *pUStackY_c0;
  UnitUI *pUStackY_bc;
  int ****ppppiStackY_b8;
  undefined4 uStackY_b4;
  void *pvStack_a8;
  undefined4 uStack_a4;
  void *apvStack_a0 [4];
  undefined1 auStack_90 [36];
  AchievementState *pAStack_6c;
  UnitUI *pUStack_68;
  int ***pppiStack_64;
  float fStack_60;
  System_DateTime SStack_5c;
  longlong lStack_50;
  int iStack_48;
  int **ppiStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  pvVar13 = (void *)0x141edbc;
  if (cRam0141edbc == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141edbc = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if ((pRVar6 != (Res2DManager *)0x0) &&
     (pvVar13 = Res2DManager::GetGameText(pRVar6,(void *)0x0), pvVar13 != (void *)0x0)) {
    if (*(int *)((int)pvVar13 + 0xc) < 5) {
      return;
    }
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = 0;
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar13 = Res2DManager::SplitString
                          (pRVar6,*(System_String **)((int)pvVar13 + 0x20),(void *)0x0);
      puVar3 = PTR_DAT_0127ccd8;
      iVar7 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      *(void **)(*(int *)(iVar7 + 0x50) + 0x2b0) = pvVar13;
      return;
    }
  }
  __this_00 = (AchievementState *)func_0x00e899f0();
  iStack_14 = 0x26e8c1;
  pvStack_24 = pvVar13;
  uStack_20 = unaff_r5;
  piStack_18 = (int *)(auStack_90 + 0x88);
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
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
    if (pUVar9->bInit != false) {
      return;
    }
    if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) && (*(int *)(*(int *)ui + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 != (GameApp *)0x0) {
      bVar4 = GameApp::Load(pGVar8,(void *)0x0);
      *(byte *)((int)&__this_00[1].levelComplete + 1) = bVar4;
      if (bVar4 != 0) {
        UserState::Init(pUVar9,(void *)0x0);
      }
      UserState::InitProps(pUVar9,(void *)0x0);
      UserState::InitArmorRewards(pUVar9,(void *)0x0);
      UserState::InitRank(pUVar9,(void *)0x0);
      UserState::UnLockEquip(pUVar9,(void *)0x0);
      UserState::InitCompletedLevel(pUVar9,(void *)0x0);
      __this_00 = UserState::get_Achievement(pUVar9,(void *)0x0);
      iVar7 = UserState::OwnedSuitCount(pUVar9,(void *)0x0);
      if (__this_00 != (AchievementState *)0x0) {
        AchievementState::GotNewAvatar(__this_00,iVar7,(void *)0x0);
        pUVar9->bInit = true;
        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) && (*(int *)(*(int *)ui + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 != (GameApp *)0x0) {
          GameApp::StartHttpRequestThread(pGVar8,(void *)0x0);
          StartMenuScript::LoginBackground(__this_01,method_00);
          bVar4 = UserState::GetRewardStatus(pUVar9,(void *)0x0);
          if (bVar4 != 1) {
LAB_0026ea36:
            puVar3 = PTR_DAT_0127e7fc;
            iVar7 = *(int *)PTR_DAT_0127e7fc;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar3;
            }
            *(undefined1 *)(*(int *)(iVar7 + 0x50) + 1) = 1;
            return;
          }
          UserState::SetRewardStatus(pUVar9,2,(void *)0x0);
          if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) && (*(int *)(*(int *)ui + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 != (GameApp *)0x0) {
            GameApp::Save(pGVar8,(void *)0x0);
            goto LAB_0026ea36;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x26ea65;
  __this_04 = (SwBackgroundLoginRequest *)0x141ed90;
  ppiStack_2c = &piStack_18;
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
  lStack_50 = 0;
  iStack_48 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
    lVar14 = UserState::GetLastLoginTicks(pUVar9,(void *)0x0);
    unaff_r11 = (float)((ulonglong)lVar14 >> 0x20);
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
      lVar15 = UserState::GetNextLoginInterval(pUVar9,(void *)0x0);
      ui = (UnitUI *)((ulonglong)lVar15 >> 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_5c,(void *)0x0,(void *)0x0);
      iStack_48 = SStack_5c.kind;
      lStack_50 = SStack_5c.ticks._ticks;
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &lStack_50;
      __this_06.kind = extraout_r2;
      __this_06.ticks._ticks = SVar1._ticks;
      lVar16 = System.DateTime::get_Ticks(__this_06,method_01);
      pUVar11 = (UnitUI *)((ulonglong)(lVar16 - lVar14) >> 0x20);
      bVar2 = (uint)(lVar16 - lVar14) <= (uint)lVar15;
      if (pUVar11 != ui) {
        bVar2 = (int)pUVar11 <= (int)ui;
      }
      if (bVar2) {
        return;
      }
      __this_04 = (SwBackgroundLoginRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f51c);
      SwBackgroundLoginRequest::_ctor(__this_04,(void *)0x0);
      iVar7 = *(int *)puVar3;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_00 = (AchievementState *)0x0;
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetWWWManager(pGVar8,(void *)0x0), __this_02 != (WWWManager *)0x0)) {
        WWWManager::SendRequest(__this_02,(WWWRequest *)__this_04,(void *)0x0);
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  fStack_60 = 3.574377e-39;
  auStack_90._24_4_ = puVar3;
  __this_05 = (UIImage *)0x141ed70;
  auStack_90._28_4_ = unaff_r11;
  auStack_90._32_4_ = __this_04;
  pAStack_6c = __this_00;
  pUStack_68 = ui;
  pppiStack_64 = &ppiStack_2c;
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
                if (*(UIManager **)(iVar7 + 0x24) != (UIManager *)0x0) {
                  UIManager::Destory(*(UIManager **)(iVar7 + 0x24),(void *)0x0);
                  if (*(UIManager **)(iVar7 + 0x24) != (UIManager *)0x0) {
                    UIManager::RemoveAll(*(UIManager **)(iVar7 + 0x24),(void *)0x0);
                    if (*(UIManager **)(iVar7 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar7 + 0x28),(void *)0x0);
                      if (*(UIManager **)(iVar7 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar7 + 0x28),(void *)0x0);
                        pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar6 != (Res2DManager *)0x0) {
                          __this_05 = pRVar6->vUI;
                        }
                        if (pRVar6 != (Res2DManager *)0x0 && __this_05 != (UIImage *)0x0) {
                          if ((uint)__this_05->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          ui = (UnitUI *)__this_05[1].m_ClipRect.m_Width;
                          __this_05 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_05,(void *)0x0);
                          if (__this_05 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_05,ui,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)auStack_90,__this_05);
                            UIImage::set_Rect(__this_05,value,(void *)auStack_90._0_4_);
                            color = UnityEngine.Color::get_black(apvStack_a0,(void *)0x0);
                            UIImage::SetColor(__this_05,color,apvStack_a0[0]);
                            ui = (UnitUI *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_a4 = 0;
                            pvStack_a8 = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_a8);
                            UIImage::SetSize(__this_05,color._0_8_,pvStack_a8);
                            if (*(int *)(iVar7 + 0x24) != 0) {
                              func_0x00e97d5c(auStack_90 + 0x10,6);
                              (**(code **)auStack_90._20_4_)(auStack_90._16_4_,__this_05);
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
  uVar17 = func_0x00e899f0();
  uVar12 = (uint)(uVar17 >> 0x20);
  iVar10 = (int)uVar17;
  uStackY_b4 = 0x26ee07;
  iStackY_c4 = iVar7;
  pUStackY_c0 = __this_05;
  pUStackY_bc = ui;
  ppppiStackY_b8 = &pppiStack_64;
  if (cRam0141ed74 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    cRam0141ed74 = '\x01';
  }
  if (uVar17 < 0x600000000) {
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
    iVar7 = *(int *)(iVar10 + 0x4c);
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
    iVar7 = *(int *)(iVar10 + 0x50);
  }
  if (((iVar7 == 0) && (func_0x00e899f0(), *(int *)(iVar10 + 0x54) == 0)) &&
     (func_0x00e899f0(), *(int *)(iVar10 + 0x3c) == 0)) {
    func_0x00e899f0();
    __this_03 = *(void **)PTR_DAT_0127ccd8;
    pvVar13 = extraout_r3;
    if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) && (*(int *)((int)__this_03 + 0x60) == 0)) {
      __this_03 = (void *)func_0x00e97f1c();
      pvVar13 = extraout_r3_00;
    }
    GotoShopAndCustomize(__this_03,0,3,pvVar13);
    func_0x00e97d5c(&uStackY_cc,7,iVar10);
    (*(code *)*puStackY_c8)(uStackY_cc);
    UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    return;
  }
LAB_0026f0f6:
  func_0x00e97d5c(&uStackY_cc,5);
  (*(code *)*puStackY_c8)(uStackY_cc);
  return;
}
