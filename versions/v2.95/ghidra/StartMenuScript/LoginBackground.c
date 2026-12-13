// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__LoginBackground (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26aa64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::LoginBackground(StartMenuScript *__this,void *method)

{
  System_TimeSpan SVar1;
  bool bVar2;
  undefined *puVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  UserState *pUVar6;
  int iVar7;
  WWWManager *__this_00;
  Res2DManager *pRVar8;
  int iVar9;
  void *__this_01;
  UnitUI *pUVar10;
  uint uVar11;
  int extraout_r2;
  void *method_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_01;
  SwBackgroundLoginRequest *__this_02;
  float unaff_r5;
  UIImage *__this_03;
  UnitUI *unaff_r6;
  float unaff_r11;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  System_DateTime __this_04;
  undefined4 uStackY_a8;
  undefined4 *puStackY_a4;
  int iStackY_a0;
  UIImage *pUStackY_9c;
  UnitUI *pUStackY_98;
  undefined1 **ppuStackY_94;
  undefined4 uStackY_90;
  void *pvStack_84;
  undefined4 uStack_80;
  void *apvStack_7c [4];
  undefined1 auStack_6c [36];
  float fStack_48;
  UnitUI *pUStack_44;
  undefined1 *puStack_40;
  float fStack_3c;
  System_DateTime SStack_38;
  longlong lStack_2c;
  undefined4 uStack_24;
  
  __this_02 = (SwBackgroundLoginRequest *)0x141ed90;
  if (cRam0141ed90 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x461);
    *(undefined4 *)PTR_DAT_0127f51c = uVar4;
    cRam0141ed90 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  lStack_2c = 0;
  uStack_24 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
    lVar12 = UserState::GetLastLoginTicks(pUVar6,(void *)0x0);
    unaff_r11 = (float)((ulonglong)lVar12 >> 0x20);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 != (GameApp *)0x0) &&
       (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
      lVar13 = UserState::GetNextLoginInterval(pUVar6,(void *)0x0);
      unaff_r6 = (UnitUI *)((ulonglong)lVar13 >> 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_38,(void *)0x0,(void *)0x0);
      uStack_24 = SStack_38.kind;
      lStack_2c = SStack_38.ticks._ticks;
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &lStack_2c;
      __this_04.kind = extraout_r2;
      __this_04.ticks._ticks = SVar1._ticks;
      lVar14 = System.DateTime::get_Ticks(__this_04,method_00);
      pUVar10 = (UnitUI *)((ulonglong)(lVar14 - lVar12) >> 0x20);
      bVar2 = (uint)(lVar14 - lVar12) <= (uint)lVar13;
      if (pUVar10 != unaff_r6) {
        bVar2 = (int)pUVar10 <= (int)unaff_r6;
      }
      if (bVar2) {
        return;
      }
      __this_02 = (SwBackgroundLoginRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f51c);
      SwBackgroundLoginRequest::_ctor(__this_02,(void *)0x0);
      iVar7 = *(int *)puVar3;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      unaff_r5 = 0.0;
      if ((pGVar5 != (GameApp *)0x0) &&
         (__this_00 = GameApp::GetWWWManager(pGVar5,(void *)0x0), __this_00 != (WWWManager *)0x0)) {
        WWWManager::SendRequest(__this_00,(WWWRequest *)__this_02,(void *)0x0);
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  fStack_3c = 3.574377e-39;
  auStack_6c._24_4_ = puVar3;
  __this_03 = (UIImage *)0x141ed70;
  auStack_6c._28_4_ = unaff_r11;
  auStack_6c._32_4_ = __this_02;
  fStack_48 = unaff_r5;
  pUStack_44 = unaff_r6;
  puStack_40 = auStack_6c + 100;
  if (cRam0141ed70 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141ed70 = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar8,1,true,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar8,2,true,(void *)0x0);
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar8,0x18,true,(void *)0x0);
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar8 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar8,8,true,(void *)0x0);
          pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar8 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar8,7,true,(void *)0x0);
            pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar8 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar8,0x11,true,(void *)0x0);
              pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar8 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar8,0x15,true,(void *)0x0);
                if (*(UIManager **)(iVar7 + 0x24) != (UIManager *)0x0) {
                  UIManager::Destory(*(UIManager **)(iVar7 + 0x24),(void *)0x0);
                  if (*(UIManager **)(iVar7 + 0x24) != (UIManager *)0x0) {
                    UIManager::RemoveAll(*(UIManager **)(iVar7 + 0x24),(void *)0x0);
                    if (*(UIManager **)(iVar7 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar7 + 0x28),(void *)0x0);
                      if (*(UIManager **)(iVar7 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar7 + 0x28),(void *)0x0);
                        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar8 != (Res2DManager *)0x0) {
                          __this_03 = pRVar8->vUI;
                        }
                        if (pRVar8 != (Res2DManager *)0x0 && __this_03 != (UIImage *)0x0) {
                          if ((uint)__this_03->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          unaff_r6 = (UnitUI *)__this_03[1].m_ClipRect.m_Width;
                          __this_03 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_03,(void *)0x0);
                          if (__this_03 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_03,unaff_r6,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)auStack_6c,__this_03);
                            UIImage::set_Rect(__this_03,value,(void *)auStack_6c._0_4_);
                            color = UnityEngine.Color::get_black(apvStack_7c,(void *)0x0);
                            UIImage::SetColor(__this_03,color,apvStack_7c[0]);
                            unaff_r6 = (UnitUI *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_80 = 0;
                            pvStack_84 = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_84);
                            UIImage::SetSize(__this_03,color._0_8_,pvStack_84);
                            if (*(int *)(iVar7 + 0x24) != 0) {
                              func_0x00e97d5c(auStack_6c + 0x10,6);
                              (**(code **)auStack_6c._20_4_)(auStack_6c._16_4_,__this_03);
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
  uVar15 = func_0x00e899f0();
  uVar11 = (uint)(uVar15 >> 0x20);
  iVar9 = (int)uVar15;
  uStackY_90 = 0x26ee07;
  iStackY_a0 = iVar7;
  pUStackY_9c = __this_03;
  pUStackY_98 = unaff_r6;
  ppuStackY_94 = &puStack_40;
  if (cRam0141ed74 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    cRam0141ed74 = '\x01';
  }
  if (uVar15 < 0x600000000) {
LAB_0026ee76:
                    /* WARNING: Could not recover jumptable at 0x0026ee76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0026ee7a + (uint)*(ushort *)(&UNK_0026ee7a + uVar11 * 2) * 2))();
    return;
  }
  if ((uVar11 & 0xfffffffe) == 6) {
    return;
  }
  if (uVar11 == 8) {
    iVar7 = *(int *)(iVar9 + 0x4c);
  }
  else {
    if (uVar11 == 10) {
      if (*(int *)(iVar9 + 0x48) == 0) {
        func_0x00e899f0();
        goto LAB_0026ee76;
      }
      goto LAB_0026f0f6;
    }
    if (uVar11 != 0xb) {
      return;
    }
    iVar7 = *(int *)(iVar9 + 0x50);
  }
  if (((iVar7 == 0) && (func_0x00e899f0(), *(int *)(iVar9 + 0x54) == 0)) &&
     (func_0x00e899f0(), *(int *)(iVar9 + 0x3c) == 0)) {
    func_0x00e899f0();
    __this_01 = *(void **)PTR_DAT_0127ccd8;
    method_01 = extraout_r3;
    if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) && (*(int *)((int)__this_01 + 0x60) == 0)) {
      __this_01 = (void *)func_0x00e97f1c();
      method_01 = extraout_r3_00;
    }
    UIConstant::GotoShopAndCustomize(__this_01,0,3,method_01);
    func_0x00e97d5c(&uStackY_a8,7,iVar9);
    (*(code *)*puStackY_a4)(uStackY_a8);
    UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    return;
  }
LAB_0026f0f6:
  func_0x00e97d5c(&uStackY_a8,5);
  (*(code *)*puStackY_a4)(uStackY_a8);
  return;
}
