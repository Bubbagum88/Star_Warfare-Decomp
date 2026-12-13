// PasswordUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PasswordUI__ShowErrorMsg (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x1f3354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::ShowErrorMsg(PasswordUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  System_String *pSVar4;
  int iVar5;
  undefined4 extraout_r0;
  uint uVar6;
  void *pvVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  int iVar10;
  UnitUI *ui;
  UnitUI *pUVar11;
  FrUIText *unaff_r5;
  int iVar12;
  void **ppvVar13;
  UINumeric *pUVar14;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  UnityEngine_Rect __this_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  float width;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  PasswordUI *pPStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  void **ppvStack_7c;
  int **ppiStack_78;
  undefined4 uStack_74;
  UnitUI *pUStack_70;
  FrUIText *pFStack_6c;
  void **ppvStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  UnitUI UStack_40;
  Anim *pAStack_28;
  Frame *pFStack_24;
  
  pUVar11 = (UnitUI *)0x141e504;
  if (cRam0141e504 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar2;
    cRam0141e504 = '\x01';
  }
  UStack_40.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_28 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_24 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar13 = &UStack_40.vModule;
  UStack_40.vModule = (void *)0x0;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pUVar11 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pUVar11 != (UnitUI *)0x0) {
    if (pUVar11->vFrame < (Frame *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)pUVar11[1].vAnim;
    if (ui != (UnitUI *)0x0) {
      pUVar11 = &UStack_40;
      __this_00 = UnitUI::GetModulePositionRect(pUVar11,(int)ui,0,1,(void *)0x1e);
      unaff_r5 = (FrUIText *)PTR_DAT_0127ccd8;
      UStack_40.vModule = UStack_40.klass;
      UStack_40.sDibInfo = UStack_40.monitor;
      pAStack_28 = UStack_40.vAnim;
      pFStack_24 = UStack_40.vFrame;
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        __this_00.m_XMin = (float)func_0x00e97f1c();
        __this_00.m_YMin = (float)extraout_var._0_4_;
        __this_00.m_Width = (float)extraout_var._4_4_;
        __this_00.m_Height = (float)extraout_var._8_4_;
      }
      pSVar4 = UIConstant::GetMessage((void *)0x0,0x20,(void *)0x0);
      if (pSVar4 != (System_String *)0x0) {
        pSVar4 = System.String::Replace
                           (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        iVar5 = *(int *)unaff_r5;
        unaff_r5 = __this->passwordTxt;
        iVar5 = *(int *)(iVar5 + 0x50);
        pUVar11 = *(UnitUI **)(iVar5 + 0xf4);
        unaff_r11 = *(undefined4 *)(iVar5 + 0xf8);
        ppvVar13 = *(void ***)(iVar5 + 0xfc);
        unaff_r10 = *(undefined4 *)(iVar5 + 0x100);
        UnityEngine.Rect::get_width(__this_00,&UStack_40.vModule);
        if (unaff_r5 != (FrUIText *)0x0) {
          color._8_8_ = extraout_var_00._4_8_;
          color.g = (float)extraout_r0;
          color.r = (float)extraout_r0;
          FrUIText::Set(unaff_r5,*(System_String **)PTR_DAT_0127f07c,pSVar4,color,width,pUVar11);
          if (__this->warningImg != (UIImage *)0x0) {
            UIImage::SetTexture(__this->warningImg,ui,1,0x20,(void *)0x0);
            __this->bError = true;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  uStack_60 = 0x1f74e7;
  pUStack_70 = pUVar11;
  pFStack_6c = unaff_r5;
  ppvStack_68 = ppvVar13;
  piStack_64 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e470 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar2;
    cRam0141e470 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar2);
  iVar5 = func_0x00e860a0(uVar2,4);
  if (iVar5 != 0) {
    uVar6 = *(uint *)(iVar5 + 0xc);
    if (uVar6 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)(iVar5 + 0xc);
    }
    *(undefined1 *)(iVar5 + 0x11) = 1;
    if (uVar6 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(uint *)(iVar5 + 0xc);
    }
    *(undefined1 *)(iVar5 + 0x12) = 2;
    if (uVar6 < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppvVar13 = (void **)PTR_DAT_0127ee60;
    *(undefined1 *)(iVar5 + 0x13) = 3;
    **(int **)((int)*ppvVar13 + 0x50) = iVar5;
    uVar2 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar2);
    iVar5 = func_0x00e860a0(uVar2,3);
    if (iVar5 != 0) {
      uVar6 = *(uint *)(iVar5 + 0xc);
      if (uVar6 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar6 = *(uint *)(iVar5 + 0xc);
      }
      *(undefined1 *)(iVar5 + 0x10) = 4;
      if (uVar6 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar6 = *(uint *)(iVar5 + 0xc);
      }
      *(undefined1 *)(iVar5 + 0x11) = 5;
      if (uVar6 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar5 + 0x12) = 6;
      *(int *)(*(int *)((int)*ppvVar13 + 0x50) + 4) = iVar5;
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_74 = 0x1f75e9;
  puStack_80 = puVar1;
  pPStack_90 = __this;
  uStack_8c = unaff_r10;
  uStack_88 = unaff_r11;
  uStack_84 = 0;
  ppvStack_7c = ppvVar13;
  ppiStack_78 = &piStack_64;
  if (cRam0141e478 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    cRam0141e478 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar7 = (void *)0x0;
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar7 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      ppvVar13 = pRVar3->vUI;
    }
    if (pRVar3 != (Res2DManager *)0x0 && ppvVar13 != (void **)0x0) {
      if (ppvVar13[3] < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127cb14;
      iVar12 = *(int *)(iVar5 + 0x68);
      pUVar11 = ppvVar13[0x15];
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
        iVar10 = UserState::GetCash(pUVar9,(void *)0x0);
        if (iVar12 != iVar10) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 == (GameApp *)0x0) ||
             (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
          goto LAB_001f795c;
          iStack_94 = UserState::GetCash(pUVar9,(void *)0x0);
          *(int *)(iVar5 + 0x68) = iStack_94;
          pUVar14 = *(UINumeric **)(iVar5 + 100);
          pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_94);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar4 = System.String::Format
                             ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar7,(void *)0x0);
          if (pUVar14 == (UINumeric *)0x0) goto LAB_001f795c;
          UINumeric::SetNumeric(pUVar14,pUVar11,0,pSVar4,(void *)0x0);
        }
        iVar12 = *(int *)(iVar5 + 0x6c);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          iVar10 = UserState::get_Enegy(pUVar9,(void *)0x0);
          if (iVar12 != iVar10) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 == (GameApp *)0x0) ||
               (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
            goto LAB_001f795c;
            iStack_98 = UserState::get_Enegy(pUVar9,(void *)0x0);
            *(int *)(iVar5 + 0x6c) = iStack_98;
            pUVar14 = *(UINumeric **)(iVar5 + 0x5c);
            pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_98);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar4 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar7,(void *)0x0);
            if (pUVar14 == (UINumeric *)0x0) goto LAB_001f795c;
            UINumeric::SetNumeric(pUVar14,pUVar11,0,pSVar4,(void *)0x0);
          }
          iVar12 = *(int *)(iVar5 + 0x70);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
            iVar10 = UserState::GetMithril(pUVar9,(void *)0x0);
            if (iVar12 == iVar10) {
              return;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
              iStack_9c = UserState::GetMithril(pUVar9,(void *)0x0);
              *(int *)(iVar5 + 0x70) = iStack_9c;
              pUVar14 = *(UINumeric **)(iVar5 + 0x60);
              pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_9c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar4 = System.String::Format
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar7,(void *)0x0
                                 );
              if (pUVar14 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar14,pUVar11,0,pSVar4,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001f795c:
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0x44);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar5 + 0x21) = 0;
  return;
}
