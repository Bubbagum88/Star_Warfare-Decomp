// StageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StageChoiseUI__ResetUIStage (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x204330

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::ResetUIStage(StageChoiseUI *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  undefined4 uVar7;
  Res2DManager *pRVar8;
  UnitUI *pUVar9;
  int iVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  int *piVar13;
  UISliderStage *extraout_r0;
  UISliderStage_UIStageIcon *extraout_r0_00;
  undefined4 extraout_r0_01;
  UIButtonBase *pUVar14;
  NavigationBarUI *pNVar15;
  UIControl *pUVar16;
  int iVar17;
  UIStateManager *pUVar18;
  UIManager *pUVar19;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  System_String *name;
  undefined *puVar20;
  int iVar21;
  void *method_00;
  void *method_01;
  undefined4 *extraout_r2;
  UIImage *extraout_r2_00;
  undefined4 extraout_r3;
  UISliderStage *pUVar22;
  UISliderStage *pUVar23;
  UIImage *pUVar24;
  UIClickButton *pUVar25;
  char *pcVar26;
  void *pvVar27;
  void *pvVar28;
  UIImage *pUVar29;
  NavigationMenuUI *pNVar30;
  UnitUI *unaff_r6;
  uint uVar31;
  char *pcVar32;
  UIImage *pUVar33;
  StageChoiseUI *pSVar34;
  undefined1 *puVar35;
  StageChoiseUI *unaff_r8;
  UISliderStage *pUVar36;
  UISliderStage_UIStageIcon *unaff_r10;
  UISliderStage *unaff_r11;
  UISliderStage *pUVar37;
  undefined4 *puVar38;
  undefined1 *puVar39;
  UnityEngine_Rect UVar40;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar45;
  undefined1 auVar41 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar44 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  UnityEngine_Color __this_02;
  float left;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float r;
  float top;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar46;
  float g;
  float width;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar47;
  float b;
  float height;
  float a;
  undefined8 unaff_d8;
  undefined8 uVar48;
  ulonglong uVar49;
  UnityEngine_Rect rct;
  undefined1 auStackY_268 [128];
  undefined1 auStack_1a0 [8];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [8];
  void *apvStack_178 [3];
  UISliderStage *pUStack_16c;
  int *piStack_120;
  void *apvStack_114 [4];
  UnitUI UStack_104;
  UISliderStage *pUStack_ec;
  UISliderStage *pUStack_e8;
  UISliderStage *pUStack_e4;
  UnitUI *pUStack_e0;
  undefined1 *puStack_dc;
  UISpriteX *pUStack_d8;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  UnitUI UStack_68;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  void *pvStack_38;
  undefined4 uStack_34;
  
  puVar35 = auStack_88 + 0x80;
  pUVar23 = (UISliderStage *)&cRam0141e5e0;
  if (cRam0141e5e0 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3b3);
    *(undefined4 *)PTR_DAT_0127efe0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e5e0 = '\x01';
  }
  uStack_48 = 0;
  uStack_40 = 0;
  UStack_68.vModule = (void *)0x0;
  UStack_68.sDibInfo = (void *)0x0;
  uStack_50 = 0;
  pUVar22 = (UISliderStage *)__this;
  if (__this->swapStage != (UISliderStage *)0x0) {
    UISliderStage::Clear(__this->swapStage,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      pUVar23 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && pUVar23 != (UISliderStage *)0x0) {
      if ((uint)pUVar23->m_Id < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar4 = PTR_DAT_0127efe0;
      puVar3 = PTR_DAT_0127d890;
      puVar2 = PTR_DAT_0127d3a0;
      puVar1 = PTR_DAT_0127cb44;
      puVar20 = PTR_DAT_0127cb14;
      pUVar9 = (UnitUI *)(pUVar23->m_Rect).m_Height;
      unaff_r8 = (StageChoiseUI *)0x0;
      while( true ) {
        unaff_r6 = (UnitUI *)0x0;
        iVar10 = *(int *)puVar1;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar10 + 0x50) + 0x58) <= (int)unaff_r8) break;
        unaff_r10 = (UISliderStage_UIStageIcon *)func_0x00e919f4(*(undefined4 *)puVar4);
        UISliderStage.UIStageIcon::_ctor(unaff_r10,(void *)0x0);
        pUVar23 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar3);
        UIClickButton::_ctor((UIClickButton *)pUVar23,(void *)0x0);
        if (unaff_r10 != (UISliderStage_UIStageIcon *)0x0) {
          unaff_r10->m_background = (UIClickButton *)pUVar23;
        }
        if (unaff_r10 == (UISliderStage_UIStageIcon *)0x0 || pUVar23 == (UISliderStage *)0x0)
        goto LAB_0020883a;
        UIButtonBase::AddObject((UIButtonBase *)pUVar23,0,pUVar9,8,(int)unaff_r8,(void *)0x0);
        pUVar23 = (UISliderStage *)0x0;
        unaff_r6 = pUVar9;
        if ((unaff_r10->m_background == (UIClickButton *)0x0) ||
           (UIButtonBase::AddObject
                      ((UIButtonBase *)unaff_r10->m_background,1,pUVar9,8,(int)unaff_r8,(void *)0x0)
           , pUVar9 == (UnitUI *)0x0)) goto LAB_0020883a;
        unaff_r11 = (UISliderStage *)unaff_r10->m_background;
        UVar40 = UnitUI::GetModulePositionRect(&UStack_68,(int)pUVar9,0,0,(void *)0x2);
        if (unaff_r11 == (UISliderStage *)0x0) goto LAB_0020883a;
        UIClickButton::set_Rect((UIClickButton *)unaff_r11,UVar40,UStack_68.klass);
        pUVar23 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pUVar23,(void *)0x0);
        unaff_r10->m_Lock = (UIImage *)pUVar23;
        iVar10 = *(int *)puVar1;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar1;
        }
        unaff_r6 = (UnitUI *)0x0;
        if ((int)unaff_r8 < *(int *)(*(int *)(iVar10 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
             || (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
          goto LAB_0020883a;
          if (*(char *)((int)piVar13 +
                       *(int *)(*piVar13 + 0x80) * (int)unaff_r8 * *(int *)(piVar13[2] + 8) + 0x10)
              == '\0') {
            if (unaff_r10->m_Lock == (UIImage *)0x0) goto LAB_0020883a;
            UIImage::AddObject(unaff_r10->m_Lock,pUVar9,0,0x1c,(void *)0x0);
            pUVar24 = unaff_r10->m_Lock;
            pUVar23 = (UISliderStage *)0x0;
            if (pUVar24 == (UIImage *)0x0) goto LAB_0020883a;
            UVar40 = UIImage::GetObjectRect((UIImage *)(auStack_88 + 0x10),pUVar24);
            UIImage::set_Rect(pUVar24,UVar40,(void *)auStack_88._16_4_);
            unaff_r10->m_bLock = true;
          }
        }
        pUVar23 = (UISliderStage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor((UIImage *)pUVar23,(void *)0x0);
        unaff_r10->m_level = (UIImage *)pUVar23;
        unaff_r10->m_bLevel = false;
        iVar10 = *(int *)puVar1;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar10 + 0x50) + 0x50) <= (int)unaff_r8) {
          unaff_r10->m_bLevel = true;
          pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(pUVar24,(void *)0x0);
          unaff_r10->m_level = pUVar24;
          pUVar23 = (UISliderStage *)0x0;
          if (pUVar24 == (UIImage *)0x0) goto LAB_0020883a;
          UIImage::AddObject(pUVar24,pUVar9,0,0x1f,(void *)0x0);
          pUVar23 = (UISliderStage *)unaff_r10->m_level;
          if (pUVar23 == (UISliderStage *)0x0) goto LAB_0020883a;
          UVar40 = UIImage::GetObjectRect((UIImage *)auStack_88,pUVar23);
          UIImage::set_Rect((UIImage *)pUVar23,UVar40,(void *)auStack_88._0_4_);
        }
        UIControl::set_Id((UIControl *)unaff_r10,(int)unaff_r8,(void *)0x0);
        if (unaff_r10->m_background == (UIClickButton *)0x0) goto LAB_0020883a;
        UVar40 = UIClickButton::get_Rect
                           ((UIClickButton *)(auStack_a8 + 0x10),unaff_r10->m_background);
        UIControl::set_Rect((UIControl *)unaff_r10,UVar40,(void *)auStack_a8._16_4_);
        pUVar23 = (UISliderStage *)&pvStack_38;
        pUVar25 = unaff_r10->m_background;
        func_0x00e97d5c(pUVar23,0xf,unaff_r10);
        (*(code *)*uStack_34)(pvStack_38,pUVar25);
        pUVar24 = unaff_r10->m_Lock;
        func_0x00e97d5c(pUVar23,0xf,unaff_r10);
        (*(code *)*uStack_34)(pvStack_38,pUVar24);
        pUVar24 = unaff_r10->m_level;
        func_0x00e97d5c(pUVar23,0xf,unaff_r10);
        (*(code *)*uStack_34)(pvStack_38,pUVar24);
        func_0x00e97d5c(pUVar23,0xe,unaff_r10);
        (*(code *)*uStack_34)(pvStack_38);
        unaff_r11 = pUVar23;
        if (__this->swapStage == (UISliderStage *)0x0) goto LAB_0020883a;
        func_0x00e97d5c(pUVar23,0x11);
        (*(code *)*uStack_34)(pvStack_38,unaff_r10);
        unaff_r8 = (StageChoiseUI *)((int)&unaff_r8->klass + 1);
      }
      unaff_r8 = __this;
      if (pUVar9 != (UnitUI *)0x0) {
        unaff_r11 = (UISliderStage *)0x0;
        UVar40 = UnitUI::GetModulePositionRect((UnitUI *)auStack_a8,(int)pUVar9,0,0,(void *)0x2);
        uStack_48 = auStack_a8._0_8_;
        uStack_40 = auStack_a8._8_8_;
        UVar40.m_XMin = UnityEngine.Rect::get_y(UVar40,&uStack_48);
        pUVar22 = (UISliderStage *)PTR_DAT_0127ccd8;
        UVar40.m_YMin = (float)extraout_var._0_4_;
        UVar40.m_Width = (float)extraout_var._4_4_;
        UVar40.m_Height = (float)extraout_var._8_4_;
        iVar10 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          UVar40.m_XMin = (float)func_0x00e97f1c();
          UVar40.m_YMin = (float)extraout_var_00._0_4_;
          UVar40.m_Width = (float)extraout_var_00._4_4_;
          UVar40.m_Height = (float)extraout_var_00._8_4_;
          iVar10 = *(int *)pUVar22;
        }
        unaff_r6 = *(UnitUI **)(*(int *)(iVar10 + 0x50) + 8);
        __this_01.m_XMin = UnityEngine.Rect::get_height(UVar40,&uStack_48);
        __this_01.m_YMin = (float)extraout_var_01._0_4_;
        __this_01.m_Width = (float)extraout_var_01._4_4_;
        __this_01.m_Height = (float)extraout_var_01._8_4_;
        UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&UStack_68.vModule);
        pUVar23 = extraout_r0;
        unaff_r10 = extraout_r0_00;
        if (__this->swapStage != (UISliderStage *)0x0) {
          pUVar22 = uStack_50._4_4_;
          UISliderStage::SetClipRect(__this->swapStage,__this_01,UStack_68.vModule);
          UnityEngine.Rect::get_width(__this_01,&uStack_48);
          pUVar23 = __this->swapStage;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc2f00000);
          uVar7 = extraout_s4;
          uVar46 = extraout_s5;
          uVar47 = extraout_s6;
          uVar45 = extraout_s3;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar7 = extraout_s4_00;
            uVar46 = extraout_s5_00;
            uVar47 = extraout_s6_00;
            uVar45 = extraout_s3_00;
          }
          if (pUVar23 != (UISliderStage *)0x0) {
            auVar41._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d8,2);
            auVar41._8_4_ = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x58);
            auVar41._12_4_ = uVar45;
            unaff_r6 = (UnitUI *)uStack_50;
            uVar48 = FixedToFP(auVar41._8_8_,0,0,0,0x20);
            pUVar22 = uStack_50._4_4_;
            uVar48 = FloatVectorMult(auVar41._0_8_,uVar48,2,0x20);
            rct.m_XMin = (undefined4)((ulonglong)uVar48 >> 0x20);
            rct.m_YMin = (float)uVar7;
            rct.m_Height = (float)uVar47;
            rct.m_Width = (float)uVar46;
            UISliderStage::SetScroller
                      (pUVar23,(float)auVar41._0_8_,(float)((ulonglong)auVar41._0_8_ >> 0x20),
                       (float)uVar48,rct,(void *)0x0);
            if (__this->swapStage != (UISliderStage *)0x0) {
              UISliderStage::SetSelection(__this->swapStage,(uint)__this->stageIdx,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_0020883a:
  uVar48 = func_0x00e899f0();
  pUVar36 = (UISliderStage *)uVar48;
  *extraout_r2 = pUVar22;
  extraout_r2[1] = pUVar23;
  extraout_r2[2] = unaff_r6;
  extraout_r2[3] = puVar35;
  pUStack_d8 = (UISpriteX *)0x20883f;
  pcVar26 = &cRam0141e5e4;
  UStack_104.vModule = unaff_r8;
  UStack_104.sDibInfo = unaff_r10;
  pUStack_ec = unaff_r11;
  pUStack_e8 = pUVar22;
  pUStack_e4 = pUVar23;
  pUStack_e0 = unaff_r6;
  puStack_dc = puVar35;
  if (cRam0141e5e4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6,(int)((ulonglong)uVar48 >> 0x20),extraout_r2 + 4);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar7;
    cRam0141e5e4 = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pcVar26 = pRVar8->vUI;
  }
  pUVar23 = pUVar36;
  if (pRVar8 != (Res2DManager *)0x0 && pcVar26 != (char *)0x0) {
    if (*(uint *)(pcVar26 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar20 = PTR_DAT_0127cb44;
    pUVar37 = *(UISliderStage **)(pcVar26 + 0x1c);
    bVar5 = *(byte *)&pUVar36->m_UIHandler;
    iVar10 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar20;
    }
    puVar3 = PTR_DAT_0127eedc;
    puVar2 = PTR_DAT_0127cb14;
    puVar1 = PTR_DAT_0127ca38;
    pvVar27 = (void *)(pUVar36->m_Rect).m_Height;
    pUVar22 = (UISliderStage *)puVar20;
    unaff_r11 = pUVar37;
    if ((int)(uint)bVar5 < *(int *)(*(int *)(iVar10 + 0x50) + 0x50)) {
      if (pvVar27 != (void *)0x0) {
        uVar31 = 0;
        piStack_120 = (int *)PTR_DAT_0127eedc;
        while( true ) {
          pUVar22 = (UISliderStage *)puVar20;
          unaff_r11 = pUVar37;
          if (*(int *)((int)pvVar27 + 0xc) <= (int)uVar31) goto LAB_00208cb0;
          pUVar23 = pUVar36;
          if (pUVar37 == (UISliderStage *)0x0) break;
          UnitUI::GetModulePositionRect(&UStack_104,(int)pUVar37,0,0,(void *)(uVar31 + 0xc));
          unaff_r11 = UStack_104.monitor;
          pvVar27 = UStack_104.klass;
          uVar7 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar7);
          value.m_XMin = (float)func_0x00e860a0(uVar7,2);
          value.m_YMin = (float)extraout_var_02._0_4_;
          value.m_Width = (float)extraout_var_02._4_4_;
          value.m_Height = (float)extraout_var_02._8_4_;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_03._0_4_;
            value.m_Width = (float)extraout_var_03._4_4_;
            value.m_Height = (float)extraout_var_03._8_4_;
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 == (GameApp *)0x0) ||
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
          break;
          bVar5 = UserState::GetStageState
                            (pUVar12,(uint)*(byte *)&pUVar36->m_UIHandler,uVar31,(void *)0x0);
          if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_04._0_4_;
            value.m_Width = (float)extraout_var_04._4_4_;
            value.m_Height = (float)extraout_var_04._8_4_;
          }
          pvVar28 = (void *)(pUVar36->m_Rect).m_Height;
          if (pvVar28 == (void *)0x0) break;
          if (uVar31 == *(int *)(*(int *)(*(int *)puVar20 + 0x50) + 0x54) - 1U) {
            if (*(uint *)((int)pvVar28 + 0xc) <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_05._0_4_;
              value.m_Width = (float)extraout_var_05._4_4_;
              value.m_Height = (float)extraout_var_05._8_4_;
            }
            pUVar14 = *(UIButtonBase **)((int)pvVar28 + uVar31 * 4 + 0x10);
            if (pUVar14 == (UIButtonBase *)0x0) break;
            iVar10 = uVar31 + 1;
            UIButtonBase::SetTexture(pUVar14,0,(UnitUI *)pUVar37,iVar10,1,(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_06._0_4_;
              value.m_Width = (float)extraout_var_06._4_4_;
              value.m_Height = (float)extraout_var_06._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar15,1,(UnitUI *)pUVar37,iVar10,0,(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_07._0_4_;
              value.m_Width = (float)extraout_var_07._4_4_;
              value.m_Height = (float)extraout_var_07._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar15,2,(UnitUI *)pUVar37,iVar10,2,(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_08._0_4_;
              value.m_Width = (float)extraout_var_08._4_4_;
              value.m_Height = (float)extraout_var_08._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar15,value,pvVar27);
          }
          else {
            if (*(uint *)((int)pvVar28 + 0xc) <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_09._0_4_;
              value.m_Width = (float)extraout_var_09._4_4_;
              value.m_Height = (float)extraout_var_09._8_4_;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              value.m_XMin = (float)func_0x00e97f1c();
              value.m_YMin = (float)extraout_var_10._0_4_;
              value.m_Width = (float)extraout_var_10._4_4_;
              value.m_Height = (float)extraout_var_10._8_4_;
            }
            pUVar14 = *(UIButtonBase **)((int)pvVar28 + uVar31 * 4 + 0x10);
            pUVar23 = pUVar37;
            if (pUVar14 == (UIButtonBase *)0x0) break;
            unaff_r11 = (UISliderStage *)(uVar31 + 1);
            UIButtonBase::SetTexture
                      (pUVar14,0,(UnitUI *)pUVar37,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_11._0_4_;
              value.m_Width = (float)extraout_var_11._4_4_;
              value.m_Height = (float)extraout_var_11._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar15,1,(UnitUI *)pUVar37,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_12._0_4_;
              value.m_Width = (float)extraout_var_12._4_4_;
              value.m_Height = (float)extraout_var_12._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)pNVar15,2,(UnitUI *)pUVar37,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),(void *)0x0);
            pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
            if (pUVar22 == (UISliderStage *)0x0) break;
            if ((uint)pUVar22->m_Id <= uVar31) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_13._0_4_;
              value.m_Width = (float)extraout_var_13._4_4_;
              value.m_Height = (float)extraout_var_13._8_4_;
            }
            pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
            unaff_r11 = pUVar37;
            if (pNVar15 == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect((UIClickButton *)pNVar15,value,pvVar27);
          }
          pvVar27 = (void *)(pUVar36->m_Rect).m_Height;
          pUVar22 = pUVar36;
          unaff_r11 = pUVar37;
          if (pvVar27 == (void *)0x0) break;
          if (bVar5 == 1) {
            if (*(uint *)((int)pvVar27 + 0xc) <= uVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar16 = *(UIControl **)((int)pvVar27 + uVar31 * 4 + 0x10);
            if (pUVar16 == (UIControl *)0x0) break;
            bVar6 = true;
          }
          else {
            if (*(uint *)((int)pvVar27 + 0xc) <= uVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar16 = *(UIControl **)((int)pvVar27 + uVar31 * 4 + 0x10);
            if (pUVar16 == (UIControl *)0x0) break;
            bVar6 = false;
          }
          UIControl::set_Enable(pUVar16,bVar6,(void *)0x0);
          pUVar22 = (UISliderStage *)(pUVar36->m_Rect).m_Height;
          if (pUVar22 == (UISliderStage *)0x0) break;
          if ((uint)pUVar22->m_Id <= uVar31) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pNVar15 = (NavigationBarUI *)(&(pUVar22->m_Rect).m_XMin)[uVar31];
          if (pNVar15 == (NavigationBarUI *)0x0) break;
          UIControl::set_Visible((UIControl *)pNVar15,true,(void *)0x0);
          pvVar27 = (void *)(pUVar36->m_Rect).m_Height;
          uVar31 = uVar31 + 1;
          pUVar22 = (UISliderStage *)puVar20;
          pUVar23 = pUVar36;
          if (pvVar27 == (void *)0x0) break;
        }
      }
    }
    else if (pvVar27 != (void *)0x0) {
      uVar31 = 0;
      do {
        if ((int)*(uint *)((int)pvVar27 + 0xc) <= (int)uVar31) {
          if (*(UIImage **)&pUVar36->m_Visible != (UIImage *)0x0) {
            (*(UIImage **)&pUVar36->m_Visible)->m_Visible = false;
            return;
          }
          break;
        }
        if (*(uint *)((int)pvVar27 + 0xc) <= uVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar16 = *(UIControl **)((int)pvVar27 + uVar31 * 4 + 0x10);
        if (pUVar16 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar16,false,(void *)0x0);
        pvVar27 = (void *)(pUVar36->m_Rect).m_Height;
        uVar31 = uVar31 + 1;
      } while (pvVar27 != (void *)0x0);
    }
  }
LAB_00208cac:
  do {
    func_0x00e899f0();
    pUVar36 = pUVar23;
LAB_00208cb0:
    pvVar27 = pUVar22->klass;
    pUVar37 = (UISliderStage *)(uint)*(byte *)((int)&pUVar36->m_UIHandler + 1);
    if (((*(byte *)((int)pvVar27 + 0xad) & 1) == 0) || (*(int *)((int)pvVar27 + 0x60) != 0)) {
      pUVar23 = pUVar37;
    }
    else {
      func_0x00e97f1c();
      pvVar27 = pUVar22->klass;
      pUVar23 = (UISliderStage *)(uint)*(byte *)((int)&pUVar36->m_UIHandler + 1);
    }
    pUVar24 = *(UIImage **)&pUVar36->m_Visible;
    pUVar22 = pUVar36;
    if (pUVar37 == (UISliderStage *)(*(int *)(*(int *)((int)pvVar27 + 0x50) + 0x54) + -1)) {
      if (pUVar24 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar24,(UnitUI *)unaff_r11,(int)((int)&pUVar23->klass + 1),0,(void *)0x0)
      ;
    }
    else {
      if (((*(byte *)(*piStack_120 + 0xad) & 1) != 0) && (*(int *)(*piStack_120 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar24 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar24,(UnitUI *)unaff_r11,(int)((int)&pUVar23->klass + 1),
                          *(void **)(*(int *)(*piStack_120 + 0x50) + 0xc),(void *)0x0);
    }
    pvVar27 = (void *)(pUVar36->m_Rect).m_Height;
    if (pvVar27 == (void *)0x0) goto LAB_00208cac;
    pUVar24 = *(UIImage **)&pUVar36->m_Visible;
    pUVar22 = (UISliderStage *)(uint)*(byte *)((int)&pUVar36->m_UIHandler + 1);
    if (*(UISliderStage **)((int)pvVar27 + 0xc) <= pUVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar27 = *(void **)((int)pvVar27 + (int)pUVar22 * 4 + 0x10);
    if (pvVar27 == (void *)0x0) goto LAB_00208cac;
    UVar40 = UIClickButton::get_Rect((UIClickButton *)apvStack_114,pvVar27);
    unaff_r11 = (UISliderStage *)0x0;
  } while (pUVar24 == (UIImage *)0x0);
  UIImage::set_Rect(pUVar24,UVar40,apvStack_114[0]);
  if (*(UIImage **)&pUVar36->m_Visible != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)*(UIImage **)&pUVar36->m_Visible,true,(void *)0x0);
    return;
  }
  iVar10 = func_0x00e899f0();
  pUVar24 = (UIImage *)&cRam0141e5dc;
  if (cRam0141e5dc == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e5dc = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pUVar24 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && pUVar24 != (UIImage *)0x0) {
    if ((uint)pUVar24->m_Id < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UIImage **)(iVar10 + 0x34) != (UIImage *)0x0) {
      UIImage::SetTexture(*(UIImage **)(iVar10 + 0x34),(UnitUI *)(pUVar24->m_Rect).m_Height,9,
                          (uint)*(byte *)(iVar10 + 0x38),(void *)0x0);
      pUVar29 = *(UIImage **)(iVar10 + 0x34);
      pUVar24 = (UIImage *)0x0;
      if (pUVar29 != (UIImage *)0x0) {
        UVar40 = UIImage::GetObjectRect((UIImage *)apvStack_178,pUVar29);
        UIImage::set_Rect(pUVar29,UVar40,apvStack_178[0]);
        puVar20 = PTR_DAT_0127ccd8;
        auVar44 = UVar40._4_12_;
        pUVar24 = *(UIImage **)(iVar10 + 0x34);
        iVar17 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)puVar20;
          auVar44 = extraout_var_14;
        }
        auVar42._0_4_ = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 8);
        auVar42._4_12_ = auVar44;
        auVar43._12_4_ = auVar44._8_4_;
        auVar43._0_8_ = auVar42._0_8_;
        auVar43._8_4_ = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0xc);
        __this_02._0_8_ =
             (UnityEngine_Vector2)FloatVectorMult(auVar43._0_8_,0x3fc000003fc00000,2,0x20);
        __this_02._8_8_ = FloatVectorMult(auVar43._8_8_,0x3fc000003fc00000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_02._0_8_,(float)__this_02._8_8_,
                   (float)((ulonglong)__this_02._8_8_ >> 0x20),auStack_180);
        pUVar23 = pUStack_16c;
        if (pUVar24 != (UIImage *)0x0) {
          UIImage::SetSize(pUVar24,__this_02._0_8_,(void *)0x0);
          pUVar23 = (UISliderStage *)0x3e99999a;
          pUVar29 = *(UIImage **)(iVar10 + 0x34);
          UnityEngine.Color::_ctor(__this_02,r,g,b,a,auStack_190);
          if (pUVar29 != (UIImage *)0x0) {
            UIImage::SetColor(pUVar29,__this_02,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar48 = func_0x00e899f0();
  puVar20 = (undefined *)((ulonglong)uVar48 >> 0x20);
  pSVar34 = (StageChoiseUI *)uVar48;
  puVar35 = auStack_1a0;
  puVar39 = auStackY_268 + 0x80;
  pcVar26 = &cRam0141e5e8;
  if (cRam0141e5e8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    puVar20 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e5e8 = '\x01';
  }
  if (pSVar34->state != 2) {
    if (pSVar34->state == 0) {
      Create(pSVar34,puVar20);
      pSVar34->state = 2;
      return;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar27 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar27 != (void *)0x0) {
    puVar38 = (undefined4 *)((int)pvVar27 + 0x2c);
    for (pUVar36 = (UISliderStage *)0x0; (int)pUVar36 < (int)*(UISliderStage **)((int)pvVar27 + 0xc)
        ; pUVar36 = (UISliderStage *)((int)&pUVar36->klass + 1)) {
      if (*(UISliderStage **)((int)pvVar27 + 0xc) <= pUVar36) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar34->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar44 = *(undefined1 (*) [12])(puVar38 + -7);
      uVar7 = *puVar38;
      pUVar23 = *(UISliderStage **)*(undefined1 (*) [16])(puVar38 + -4);
      pcVar26 = (char *)puVar38[-3];
      pUVar24 = (UIImage *)puVar38[-2];
      auVar41 = *(undefined1 (*) [16])(puVar38 + -4);
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pSVar34->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar6) {
        pUVar18 = pSVar34->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar19 = pUVar18->m_UIManager;
        }
        if (pUVar18 == (UIStateManager *)0x0 || pUVar19 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar7;
        touch._12_16_ = auVar41;
        touch._0_12_ = auVar44;
        UIManager::HandleInput(pUVar19,touch,(void *)0x0);
      }
      puVar38 = puVar38 + 8;
    }
    if (pSVar34->swapStage != (UISliderStage *)0x0) {
      bVar6 = UISliderStage::GetScrollerState(pSVar34->swapStage,(void *)0x0);
      puVar20 = PTR_DAT_0127cb44;
      if (bVar6) {
        pUVar24 = pSVar34->subStageBtn;
        if (pUVar24 != (UIImage *)0x0) {
          pcVar26 = (char *)0x0;
          do {
            if (pUVar24->m_Id <= (int)pcVar26) {
              pUVar29 = pSVar34->selectSubStageImg;
              if (pUVar29 != (UIImage *)0x0) {
LAB_002090c4:
                bVar6 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)pUVar29,bVar6,(void *)0x0);
                return;
              }
              break;
            }
            if ((char *)pUVar24->m_Id <= pcVar26) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar16 = (UIControl *)(&(pUVar24->m_Rect).m_XMin)[(int)pcVar26];
            if (pUVar16 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar16,false,(void *)0x0);
            pUVar24 = pSVar34->subStageBtn;
            pcVar26 = pcVar26 + 1;
          } while (pUVar24 != (UIImage *)0x0);
        }
      }
      else {
        pcVar26 = (char *)(uint)pSVar34->stageIdx;
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar20;
        }
        if (*(int *)(*(int *)(iVar10 + 0x50) + 0x50) <= (int)pcVar26) {
          return;
        }
        pUVar24 = pSVar34->subStageBtn;
        if (pUVar24 != (UIImage *)0x0) {
          pcVar26 = (char *)0x0;
          do {
            if (pUVar24->m_Id <= (int)pcVar26) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)
                 ) {
                piVar13 = UserState::GetStageState(pUVar12,(void *)0x0);
                pUVar29 = (UIImage *)0x0;
                if (piVar13 != (int *)0x0) {
                  pUVar29 = pSVar34->selectSubStageImg;
                }
                if (piVar13 != (int *)0x0 && pUVar29 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar13 +
                               ((uint)pSVar34->stageIdx * *(int *)(piVar13[2] + 8) +
                               (uint)pSVar34->subStageIdx) * *(int *)(*piVar13 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar6 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if ((char *)pUVar24->m_Id <= pcVar26) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar16 = (UIControl *)(&(pUVar24->m_Rect).m_XMin)[(int)pcVar26];
            if (pUVar16 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar16,true,(void *)0x0);
            pUVar24 = pSVar34->subStageBtn;
            pcVar26 = pcVar26 + 1;
          } while (pUVar24 != (UIImage *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar7 = 0x209145;
  uVar49 = func_0x00e899f0();
  do {
    iVar10 = (int)(uVar49 >> 0x20);
    uVar31 = (uint)uVar49;
    *(undefined4 *)(puVar39 + -4) = uVar7;
    *(undefined1 **)(puVar39 + -8) = puVar35;
    *(StageChoiseUI **)(puVar39 + -0xc) = pSVar34;
    *(UIImage **)(puVar39 + -0x10) = pUVar24;
    *(char **)(puVar39 + -0x14) = pcVar26;
    *(UISliderStage **)(puVar39 + -0x18) = pUVar36;
    pcVar32 = &cRam0141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd);
      pcVar26 = (char *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar7;
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar7;
      uVar7 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar7;
    }
    if (*(int *)(uVar31 + 8) != 0) {
      func_0x00e97d5c(puVar39 + -0x20,7);
      (*(code *)**(undefined4 **)(puVar39 + -0x1c))(*(undefined4 *)(puVar39 + -0x20));
      pcVar32 = PTR_DAT_0127cb44;
      iVar17 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)pcVar32;
      }
      iVar21 = *(int *)(iVar17 + 0x50);
      if (iVar10 < *(int *)(iVar21 + 0x50)) {
        uVar31 = (uint)*(byte *)(uVar31 + 0x39);
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar21 = *(int *)(*(int *)pcVar32 + 0x50);
        }
        iVar17 = *(int *)PTR_DAT_0127cb14;
        if (uVar31 == *(int *)(iVar21 + 0x54) - 1U) {
          if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
            iVar17 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar17,(void *)0x0);
            iVar17 = *(int *)pcVar32;
            if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)pcVar32;
            }
            iVar21 = *(int *)(*(int *)(iVar17 + 0x50) + 0x50);
            if (iVar21 == iVar10) {
              iVar17 = 3;
            }
            else {
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar17 = *(int *)pcVar32;
                iVar21 = *(int *)(*(int *)(iVar17 + 0x50) + 0x50);
              }
              if (iVar21 + 1 == iVar10) {
                iVar17 = 5;
              }
              else {
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)pcVar32;
                  iVar21 = *(int *)(*(int *)(iVar17 + 0x50) + 0x50);
                }
                if (iVar21 + 2 == iVar10) {
                  iVar17 = 4;
                }
                else {
                  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar21 = *(int *)(*(int *)(*(int *)pcVar32 + 0x50) + 0x50);
                  }
                  iVar17 = iVar10 + 1;
                  if (iVar21 + 3 == iVar10) {
                    iVar17 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar6 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar6) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)(puVar39 + -0x24) = iVar17;
            pvVar27 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar39 + -0x24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar27,(void *)0x0)
            ;
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0))
          {
            iVar17 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar17 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar48 = func_0x00e899f0();
    pNVar30 = (NavigationMenuUI *)((ulonglong)uVar48 >> 0x20);
    pSVar34 = (StageChoiseUI *)uVar48;
    *(undefined4 *)(puVar39 + -0x28) = 0x209425;
    *(undefined1 **)(puVar39 + -0x2c) = puVar39 + -8;
    *(char **)(puVar39 + -0x30) = pcVar32;
    *(uint *)(puVar39 + -0x34) = uVar31;
    *(char **)(puVar39 + -0x38) = pcVar26;
    *(UISliderStage **)(puVar39 + -0x3c) = pUVar23;
    *(int *)(puVar39 + -0x40) = iVar10;
    *(undefined8 *)(puVar39 + -0x48) = unaff_d8;
    pUVar24 = (UIImage *)&cRam0141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar20 = PTR_DAT_0127cb44;
    if (pNVar30 == (NavigationMenuUI *)pSVar34->navigationBar) {
      pUVar29 = (UIImage *)pSVar34->stateMgr;
      iVar10 = func_0x001ce94c(pUVar29,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar30 = (NavigationMenuUI *)puVar1;
      if (iVar10 != 0) {
        uVar7 = func_0x001ce94c(pUVar29,*(undefined4 *)puVar1);
        func_0x00e97d5c(puVar39 + -0x50,7,uVar7);
        (*(code *)**(undefined4 **)(puVar39 + -0x4c))(*(undefined4 *)(puVar39 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar30 == pSVar34->navigationMenu) {
      pUVar29 = extraout_r2_00;
      switch(extraout_r2_00) {
      case (UIImage *)0x0:
        pUVar18 = pSVar34->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar19 = pUVar18->m_UIManager;
        }
        if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
          bVar6 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar18 = pSVar34->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar19 = pUVar18->m_UIManager;
        }
        if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
          bVar6 = true;
code_r0x00209ab4:
          pUVar19->m_Enable = bVar6;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar18 = pSVar34->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar39 + -0x78) = 0;
        *(undefined4 *)(puVar39 + -0x74) = 0;
        iVar10 = 4;
        break;
      case (UIImage *)0x3:
        pUVar18 = pSVar34->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar39 + -0x78) = 0;
        *(undefined4 *)(puVar39 + -0x74) = 0;
        iVar10 = 3;
        break;
      case (UIImage *)0x4:
        pUVar18 = pSVar34->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar39 + -0x78) = 0;
        *(undefined4 *)(puVar39 + -0x74) = 0;
        iVar10 = 8;
        break;
      case (UIImage *)0x5:
        pUVar18 = pSVar34->stateMgr;
        if (pUVar18 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar39 + -0x78) = 0;
        *(undefined4 *)(puVar39 + -0x74) = 0;
        iVar10 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar18,iVar10,false,false,(bool)puVar39[-0x78],*(void **)(puVar39 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar30 != (NavigationMenuUI *)pSVar34->swapStage) {
      if (pNVar30 == (NavigationMenuUI *)pSVar34->confirmBtn) {
        pUVar29 = (UIImage *)(uint)pSVar34->stageIdx;
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar20;
        }
        if ((int)pUVar29 < *(int *)(*(int *)(iVar10 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar30 = (NavigationMenuUI *)puVar20;
          if (((pGVar11 == (GameApp *)0x0) ||
              (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
             || (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
          goto LAB_00209bda;
          pUVar24 = (UIImage *)(uint)pSVar34->subStageIdx;
          if (*(char *)((int)piVar13 +
                       (int)((int)&pUVar24->klass +
                            *(int *)(piVar13[2] + 8) * (uint)pSVar34->stageIdx) *
                       *(int *)(*piVar13 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar29 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar30 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar29 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar29,
                     (System_String *)**(undefined4 **)(*(int *)pNVar30 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar34->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar34->subStageIdx,(void *)0x0);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar27 = pSVar34->subStageBtn;
      pUVar29 = (UIImage *)0x0;
      if (pvVar27 == (void *)0x0) goto LAB_00209bda;
      pUVar33 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar27 + 0xc) <= (int)pUVar33) {
          return;
        }
        if (*(UIImage **)((int)pvVar27 + 0xc) <= pUVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar20 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar27 + (int)pUVar33 * 4 + 0x10) == pNVar30) break;
        pvVar27 = pSVar34->subStageBtn;
        pUVar33 = (UIImage *)((int)&pUVar33->klass + 1);
        if (pvVar27 == (void *)0x0) {
          pUVar29 = (UIImage *)0x0;
          pUVar24 = pUVar33;
          goto LAB_00209bda;
        }
      }
      pUVar29 = (UIImage *)(uint)pSVar34->stageIdx;
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar20;
      }
      pNVar30 = (NavigationMenuUI *)puVar20;
      pUVar24 = pUVar33;
      if ((int)pUVar29 < *(int *)(*(int *)(iVar10 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar11 == (GameApp *)0x0) ||
            (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
           (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar13 +
                     (int)pUVar33 * *(int *)(*piVar13 + 0x80) +
                     *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8) * (uint)pSVar34->stageIdx
                     + 0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)pSVar34->subStageIdx == pUVar33) {
        pUVar29 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar30 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar29 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar29,
                     (System_String *)**(undefined4 **)(*(int *)pNVar30 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
            UserState::SetStage(pUVar12,pSVar34->stageIdx,(void *)0x0);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 != (GameApp *)0x0) &&
               (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0))
            {
              UserState::SetSubStage(pUVar12,pSVar34->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        pUVar29 = pRVar8->vUI;
      }
      if (pRVar8 == (Res2DManager *)0x0 || pUVar29 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar29->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = (UnitUI *)(pUVar29->m_Rect).m_Height;
      pSVar34->subStageIdx = (byte)pUVar33;
      iVar10 = *(int *)puVar20;
      if (((*(byte *)(iVar10 + 0xad) & 1) == 0) || (*(int *)(iVar10 + 0x60) != 0)) {
        pUVar29 = pUVar33;
      }
      else {
        func_0x00e97f1c();
        pUVar29 = (UIImage *)(uint)pSVar34->subStageIdx;
        iVar10 = *(int *)puVar20;
      }
      pUVar24 = (UIImage *)PTR_DAT_0127eedc;
      pNVar30 = (NavigationMenuUI *)pSVar34->selectSubStageImg;
      if (((uint)pUVar33 & 0xff) == *(int *)(*(int *)(iVar10 + 0x50) + 0x54) - 1U) {
        pUVar24 = pUVar33;
        if (pNVar30 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar39 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar30,pUVar9,((uint)pUVar29 & 0xff) + 1,0,
                            *(void **)(puVar39 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar30 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar27 = *(void **)(*(int *)(*(int *)pUVar24 + 0x50) + 0xc);
        *(undefined4 *)(puVar39 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar30,pUVar9,((uint)pUVar29 & 0xff) + 1,pvVar27,
                            *(void **)(puVar39 + -0x78));
      }
      pNVar30 = pSVar34->subStageBtn;
      if (pNVar30 != (NavigationMenuUI *)0x0) {
        pUVar29 = pSVar34->selectSubStageImg;
        pUVar24 = (UIImage *)(uint)pSVar34->subStageIdx;
        if ((UIImage *)pNVar30->m_Id <= pUVar24) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar27 = (void *)(&(pNVar30->m_Rect).m_XMin)[(int)pUVar24];
        if (pvVar27 != (void *)0x0) {
          UVar40 = UIClickButton::get_Rect((UIClickButton *)(puVar39 + -0x70),pvVar27);
          pNVar30 = (NavigationMenuUI *)0x0;
          if (pUVar29 != (UIImage *)0x0) {
            *(undefined4 *)(puVar39 + -0x78) = *(undefined4 *)(puVar39 + -100);
            *(undefined4 *)(puVar39 + -0x74) = 0;
            UIImage::set_Rect(pUVar29,UVar40,*(void **)(puVar39 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar48 = func_0x00e899f0();
      pvVar27 = (void *)uVar48;
      *(undefined4 *)(puVar39 + -0x7c) = 0x209be3;
      *(undefined1 **)(puVar39 + -0x80) = puVar39 + -0x2c;
      *(UIImage **)(puVar39 + -0x84) = pUVar24;
      *(NavigationMenuUI **)(puVar39 + -0x88) = pNVar30;
      *(UIImage **)(puVar39 + -0x8c) = pUVar29;
      if (cRam0141e5f4 == '\0') {
        uVar7 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar7;
        uVar7 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar7;
        uVar7 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar7;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar27 + 0x51) = 0x505;
      uVar7 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar7);
      uVar7 = func_0x00e860a0(uVar7,6);
      *(undefined4 *)((int)pvVar27 + 0x54) = uVar7;
      pvVar28 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar28,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar27 + 0x84) = pvVar28;
      *(undefined1 *)((int)pvVar27 + 0xa4) = 1;
      System.Object::_ctor(pvVar27,(void *)0x0);
      *(int *)((int)pvVar27 + 8) = (int)((ulonglong)uVar48 >> 0x20);
      *(undefined1 *)((int)pvVar27 + 0x50) = 0;
      return;
    }
    if (extraout_r2_00 != (UIImage *)0x0) {
      if (extraout_r2_00 != (UIImage *)0x1) {
        return;
      }
      pUVar29 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar30 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar29 != (UIImage *)0x0) {
        AudioManager::PlaySound
                  ((AudioManager *)pUVar29,
                   *(System_String **)(*(int *)(*(int *)pNVar30 + 0x50) + 0x14),(void *)0x0);
        uVar48 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        pSVar34->stageIdx = (byte)uVar48;
        ResetUISubstage(pSVar34,method_00);
        pNVar30 = pSVar34->pageNavImg;
        if (pNVar30 != (NavigationMenuUI *)0x0) {
          pUVar29 = pSVar34->selectStagePageImg;
          pUVar24 = (UIImage *)(uint)pSVar34->stageIdx;
          if ((UIImage *)pNVar30->m_Id <= pUVar24) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar27 = (void *)(&(pNVar30->m_Rect).m_XMin)[(int)pUVar24];
          if (pvVar27 != (void *)0x0) {
            UVar40 = UIImage::get_Rect((UIImage *)(puVar39 + -0x60),pvVar27);
            pNVar30 = (NavigationMenuUI *)0x0;
            if (pUVar29 != (UIImage *)0x0) {
              *(undefined4 *)(puVar39 + -0x78) = *(undefined4 *)(puVar39 + -0x54);
              *(undefined4 *)(puVar39 + -0x74) = 0;
              UIImage::set_Rect(pUVar29,UVar40,*(void **)(puVar39 + -0x60));
              ResetBGStage(pSVar34,method_01);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar29 = (UIImage *)(uint)pSVar34->stageIdx;
    iVar10 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar20;
    }
    if ((int)pUVar29 < *(int *)(*(int *)(iVar10 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar30 = (NavigationMenuUI *)puVar20;
      if (((pGVar11 == (GameApp *)0x0) ||
          (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0)) ||
         (piVar13 = UserState::GetStageState(pUVar12,(void *)0x0), piVar13 == (int *)0x0))
      goto LAB_00209bda;
      pUVar24 = (UIImage *)(uint)pSVar34->subStageIdx;
      if (*(char *)((int)piVar13 +
                   (int)((int)&pUVar24->klass + *(int *)(piVar13[2] + 8) * (uint)pSVar34->stageIdx)
                   * *(int *)(*piVar13 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar29 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar30 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar29 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar29,(System_String *)**(undefined4 **)(*(int *)pNVar30 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar12,pSVar34->stageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar12,pSVar34->subStageIdx,(void *)0x0);
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar11,(void *)0x0);
LAB_0020999a:
    uVar49 = (ulonglong)CONCAT14(pSVar34->stageIdx,pSVar34);
    unaff_d8 = *(undefined8 *)(puVar39 + -0x48);
    pUVar36 = *(UISliderStage **)(puVar39 + -0x40);
    pUVar23 = *(UISliderStage **)(puVar39 + -0x3c);
    pcVar26 = *(char **)(puVar39 + -0x38);
    pUVar24 = *(UIImage **)(puVar39 + -0x34);
    pSVar34 = *(StageChoiseUI **)(puVar39 + -0x30);
    puVar35 = *(undefined1 **)(puVar39 + -0x2c);
    uVar7 = *(undefined4 *)(puVar39 + -0x28);
    puVar39 = puVar39 + -0x24;
  } while( true );
}
