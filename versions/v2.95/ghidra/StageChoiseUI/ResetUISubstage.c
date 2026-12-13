// StageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StageChoiseUI__ResetUISubstage (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x204844

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StageChoiseUI::ResetUISubstage(StageChoiseUI *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  int iVar8;
  GameApp *pGVar9;
  UserState *pUVar10;
  UIButtonBase *pUVar11;
  UIControl *pUVar12;
  int iVar13;
  UIStateManager *pUVar14;
  UIManager *pUVar15;
  GameMode *__this_00;
  UnityEngine_GameObject *x;
  System_String *name;
  int *piVar16;
  undefined *puVar17;
  int iVar18;
  void *method_00;
  void *method_01;
  UIImage *extraout_r2;
  undefined4 extraout_r3;
  StageChoiseUI *unaff_r4;
  char *pcVar19;
  void *pvVar20;
  void *pvVar21;
  UIImage *pUVar22;
  UIImage *pUVar23;
  NavigationMenuUI *pNVar24;
  uint uVar25;
  char *pcVar26;
  UIImage *pUVar27;
  undefined1 *puVar28;
  StageChoiseUI *pSVar29;
  UnitUI *ui;
  StageChoiseUI *unaff_r11;
  StageChoiseUI *pSVar30;
  undefined4 *puVar31;
  undefined1 *puVar32;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect UVar33;
  undefined1 auVar36 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  UnityEngine_Color __this_01;
  float r;
  float g;
  float b;
  float a;
  undefined8 unaff_d8;
  undefined8 uVar37;
  ulonglong uVar38;
  undefined1 auStackY_194 [128];
  undefined1 auStack_cc [8];
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [8];
  void *apvStack_a4 [3];
  StageChoiseUI *pSStack_98;
  int *piStack_4c;
  void *apvStack_40 [4];
  void *pvStack_30;
  StageChoiseUI *pSStack_2c;
  
  pcVar19 = &cRam0141e5e4;
  if (cRam0141e5e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x3c2);
    *(undefined4 *)PTR_DAT_0127eedc = uVar6;
    cRam0141e5e4 = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pcVar19 = pRVar7->vUI;
  }
  pSVar29 = __this;
  if (pRVar7 != (Res2DManager *)0x0 && pcVar19 != (char *)0x0) {
    if (*(uint *)(pcVar19 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar17 = PTR_DAT_0127cb44;
    pSVar30 = *(StageChoiseUI **)(pcVar19 + 0x1c);
    bVar4 = __this->stageIdx;
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar17;
    }
    puVar3 = PTR_DAT_0127eedc;
    puVar2 = PTR_DAT_0127cb14;
    puVar1 = PTR_DAT_0127ca38;
    pvVar20 = __this->subStageBtn;
    unaff_r11 = pSVar30;
    unaff_r4 = (StageChoiseUI *)puVar17;
    if ((int)(uint)bVar4 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
      if (pvVar20 != (void *)0x0) {
        uVar25 = 0;
        piStack_4c = (int *)PTR_DAT_0127eedc;
        while( true ) {
          unaff_r4 = (StageChoiseUI *)puVar17;
          unaff_r11 = pSVar30;
          if (*(int *)((int)pvVar20 + 0xc) <= (int)uVar25) goto LAB_00208cb0;
          pSVar29 = __this;
          if (pSVar30 == (StageChoiseUI *)0x0) break;
          UnitUI::GetModulePositionRect
                    ((UnitUI *)&pvStack_30,(int)pSVar30,0,0,(void *)(uVar25 + 0xc));
          unaff_r11 = pSStack_2c;
          pvVar20 = pvStack_30;
          uVar6 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar6);
          UVar33.m_XMin = (float)func_0x00e860a0(uVar6,2);
          UVar33.m_YMin = (float)extraout_var._0_4_;
          UVar33.m_Width = (float)extraout_var._4_4_;
          UVar33.m_Height = (float)extraout_var._8_4_;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            UVar33.m_XMin = (float)func_0x00e97f1c();
            UVar33.m_YMin = (float)extraout_var_00._0_4_;
            UVar33.m_Width = (float)extraout_var_00._4_4_;
            UVar33.m_Height = (float)extraout_var_00._8_4_;
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0))
          break;
          bVar4 = UserState::GetStageState(pUVar10,(uint)__this->stageIdx,uVar25,(void *)0x0);
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            UVar33.m_XMin = (float)func_0x00e97f1c();
            UVar33.m_YMin = (float)extraout_var_01._0_4_;
            UVar33.m_Width = (float)extraout_var_01._4_4_;
            UVar33.m_Height = (float)extraout_var_01._8_4_;
          }
          pvVar21 = __this->subStageBtn;
          if (pvVar21 == (void *)0x0) break;
          if (uVar25 == *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 0x54) - 1U) {
            if (*(uint *)((int)pvVar21 + 0xc) <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_02._0_4_;
              UVar33.m_Width = (float)extraout_var_02._4_4_;
              UVar33.m_Height = (float)extraout_var_02._8_4_;
            }
            pUVar11 = *(UIButtonBase **)((int)pvVar21 + uVar25 * 4 + 0x10);
            if (pUVar11 == (UIButtonBase *)0x0) break;
            iVar8 = uVar25 + 1;
            UIButtonBase::SetTexture(pUVar11,0,(UnitUI *)pSVar30,iVar8,1,(void *)0x0);
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_03._0_4_;
              UVar33.m_Width = (float)extraout_var_03._4_4_;
              UVar33.m_Height = (float)extraout_var_03._8_4_;
            }
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)(&unaff_r4->navigationBar)[uVar25],1,(UnitUI *)pSVar30,iVar8,
                       0,(void *)0x0);
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_04._0_4_;
              UVar33.m_Width = (float)extraout_var_04._4_4_;
              UVar33.m_Height = (float)extraout_var_04._8_4_;
            }
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)(&unaff_r4->navigationBar)[uVar25],2,(UnitUI *)pSVar30,iVar8,
                       2,(void *)0x0);
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_05._0_4_;
              UVar33.m_Width = (float)extraout_var_05._4_4_;
              UVar33.m_Height = (float)extraout_var_05._8_4_;
            }
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect
                      ((UIClickButton *)(&unaff_r4->navigationBar)[uVar25],UVar33,pvVar20);
          }
          else {
            if (*(uint *)((int)pvVar21 + 0xc) <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_06._0_4_;
              UVar33.m_Width = (float)extraout_var_06._4_4_;
              UVar33.m_Height = (float)extraout_var_06._8_4_;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              UVar33.m_XMin = (float)func_0x00e97f1c();
              UVar33.m_YMin = (float)extraout_var_07._0_4_;
              UVar33.m_Width = (float)extraout_var_07._4_4_;
              UVar33.m_Height = (float)extraout_var_07._8_4_;
            }
            pUVar11 = *(UIButtonBase **)((int)pvVar21 + uVar25 * 4 + 0x10);
            pSVar29 = pSVar30;
            if (pUVar11 == (UIButtonBase *)0x0) break;
            unaff_r11 = (StageChoiseUI *)(uVar25 + 1);
            UIButtonBase::SetTexture
                      (pUVar11,0,(UnitUI *)pSVar30,(int)unaff_r11,
                       *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),(void *)0x0);
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_08._0_4_;
              UVar33.m_Width = (float)extraout_var_08._4_4_;
              UVar33.m_Height = (float)extraout_var_08._8_4_;
            }
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)(&unaff_r4->navigationBar)[uVar25],1,(UnitUI *)pSVar30,
                       (int)unaff_r11,*(void **)(*(int *)(*(int *)puVar3 + 0x50) + 0xc),(void *)0x0)
            ;
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_09._0_4_;
              UVar33.m_Width = (float)extraout_var_09._4_4_;
              UVar33.m_Height = (float)extraout_var_09._8_4_;
            }
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIButtonBase::SetTexture
                      ((UIButtonBase *)(&unaff_r4->navigationBar)[uVar25],2,(UnitUI *)pSVar30,
                       (int)unaff_r11,*(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),(void *)0x0);
            unaff_r4 = __this->subStageBtn;
            if (unaff_r4 == (StageChoiseUI *)0x0) break;
            if (*(uint *)&unaff_r4->state <= uVar25) {
              func_0x00e89b48();
              UVar33.m_XMin = (float)func_0x00e89944();
              UVar33.m_YMin = (float)extraout_var_10._0_4_;
              UVar33.m_Width = (float)extraout_var_10._4_4_;
              UVar33.m_Height = (float)extraout_var_10._8_4_;
            }
            unaff_r11 = pSVar30;
            if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
            UIClickButton::set_Rect
                      ((UIClickButton *)(&unaff_r4->navigationBar)[uVar25],UVar33,pvVar20);
          }
          pvVar20 = __this->subStageBtn;
          unaff_r4 = __this;
          unaff_r11 = pSVar30;
          if (pvVar20 == (void *)0x0) break;
          if (bVar4 == 1) {
            if (*(uint *)((int)pvVar20 + 0xc) <= uVar25) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = *(UIControl **)((int)pvVar20 + uVar25 * 4 + 0x10);
            if (pUVar12 == (UIControl *)0x0) break;
            bVar5 = true;
          }
          else {
            if (*(uint *)((int)pvVar20 + 0xc) <= uVar25) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = *(UIControl **)((int)pvVar20 + uVar25 * 4 + 0x10);
            if (pUVar12 == (UIControl *)0x0) break;
            bVar5 = false;
          }
          UIControl::set_Enable(pUVar12,bVar5,(void *)0x0);
          unaff_r4 = __this->subStageBtn;
          if (unaff_r4 == (StageChoiseUI *)0x0) break;
          if (*(uint *)&unaff_r4->state <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((&unaff_r4->navigationBar)[uVar25] == (NavigationBarUI *)0x0) break;
          UIControl::set_Visible((UIControl *)(&unaff_r4->navigationBar)[uVar25],true,(void *)0x0);
          pvVar20 = __this->subStageBtn;
          uVar25 = uVar25 + 1;
          unaff_r4 = (StageChoiseUI *)puVar17;
          pSVar29 = __this;
          if (pvVar20 == (void *)0x0) break;
        }
      }
    }
    else if (pvVar20 != (void *)0x0) {
      uVar25 = 0;
      do {
        if ((int)*(uint *)((int)pvVar20 + 0xc) <= (int)uVar25) {
          if (__this->selectSubStageImg != (UIImage *)0x0) {
            __this->selectSubStageImg->m_Visible = false;
            return;
          }
          break;
        }
        if (*(uint *)((int)pvVar20 + 0xc) <= uVar25) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar12 = *(UIControl **)((int)pvVar20 + uVar25 * 4 + 0x10);
        if (pUVar12 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar12,false,(void *)0x0);
        pvVar20 = __this->subStageBtn;
        uVar25 = uVar25 + 1;
      } while (pvVar20 != (void *)0x0);
    }
  }
LAB_00208cac:
  do {
    func_0x00e899f0();
    __this = pSVar29;
LAB_00208cb0:
    pvVar20 = unaff_r4->klass;
    bVar4 = __this->subStageIdx;
    if (((*(byte *)((int)pvVar20 + 0xad) & 1) == 0) || (*(int *)((int)pvVar20 + 0x60) != 0)) {
      pSVar29 = (StageChoiseUI *)(uint)bVar4;
    }
    else {
      func_0x00e97f1c();
      pvVar20 = unaff_r4->klass;
      pSVar29 = (StageChoiseUI *)(uint)__this->subStageIdx;
    }
    pUVar22 = __this->selectSubStageImg;
    unaff_r4 = __this;
    if ((StageChoiseUI *)(uint)bVar4 ==
        (StageChoiseUI *)(*(int *)(*(int *)((int)pvVar20 + 0x50) + 0x54) + -1)) {
      if (pUVar22 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar22,(UnitUI *)unaff_r11,(int)((int)&pSVar29->klass + 1),0,(void *)0x0)
      ;
    }
    else {
      if (((*(byte *)(*piStack_4c + 0xad) & 1) != 0) && (*(int *)(*piStack_4c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar22 == (UIImage *)0x0) goto LAB_00208cac;
      UIImage::SetTexture(pUVar22,(UnitUI *)unaff_r11,(int)((int)&pSVar29->klass + 1),
                          *(void **)(*(int *)(*piStack_4c + 0x50) + 0xc),(void *)0x0);
    }
    pvVar20 = __this->subStageBtn;
    if (pvVar20 == (void *)0x0) goto LAB_00208cac;
    pUVar22 = __this->selectSubStageImg;
    unaff_r4 = (StageChoiseUI *)(uint)__this->subStageIdx;
    if (*(StageChoiseUI **)((int)pvVar20 + 0xc) <= unaff_r4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar20 = *(void **)((int)pvVar20 + (int)unaff_r4 * 4 + 0x10);
    if (pvVar20 == (void *)0x0) goto LAB_00208cac;
    UVar33 = UIClickButton::get_Rect((UIClickButton *)apvStack_40,pvVar20);
    unaff_r11 = (StageChoiseUI *)0x0;
  } while (pUVar22 == (UIImage *)0x0);
  UIImage::set_Rect(pUVar22,UVar33,apvStack_40[0]);
  if (__this->selectSubStageImg != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->selectSubStageImg,true,(void *)0x0);
    return;
  }
  iVar8 = func_0x00e899f0();
  pUVar22 = (UIImage *)&cRam0141e5dc;
  if (cRam0141e5dc == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e5dc = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pUVar22 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && pUVar22 != (UIImage *)0x0) {
    if ((uint)pUVar22->m_Id < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UIImage **)(iVar8 + 0x34) != (UIImage *)0x0) {
      UIImage::SetTexture(*(UIImage **)(iVar8 + 0x34),(UnitUI *)(pUVar22->m_Rect).m_Height,9,
                          (uint)*(byte *)(iVar8 + 0x38),(void *)0x0);
      pUVar23 = *(UIImage **)(iVar8 + 0x34);
      pUVar22 = (UIImage *)0x0;
      if (pUVar23 != (UIImage *)0x0) {
        UVar33 = UIImage::GetObjectRect((UIImage *)apvStack_a4,pUVar23);
        UIImage::set_Rect(pUVar23,UVar33,apvStack_a4[0]);
        puVar17 = PTR_DAT_0127ccd8;
        auVar36 = UVar33._4_12_;
        pUVar22 = *(UIImage **)(iVar8 + 0x34);
        iVar13 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar17;
          auVar36 = extraout_var_11;
        }
        auVar34._0_4_ = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 8);
        auVar34._4_12_ = auVar36;
        auVar35._12_4_ = auVar36._8_4_;
        auVar35._0_8_ = auVar34._0_8_;
        auVar35._8_4_ = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0xc);
        __this_01._0_8_ =
             (UnityEngine_Vector2)FloatVectorMult(auVar35._0_8_,0x3fc000003fc00000,2,0x20);
        __this_01._8_8_ = FloatVectorMult(auVar35._8_8_,0x3fc000003fc00000,2,0x20);
        UnityEngine.Vector2::_ctor
                  (__this_01._0_8_,(float)__this_01._8_8_,
                   (float)((ulonglong)__this_01._8_8_ >> 0x20),auStack_ac);
        pSVar29 = pSStack_98;
        if (pUVar22 != (UIImage *)0x0) {
          UIImage::SetSize(pUVar22,__this_01._0_8_,(void *)0x0);
          pSVar29 = (StageChoiseUI *)0x3e99999a;
          pUVar23 = *(UIImage **)(iVar8 + 0x34);
          UnityEngine.Color::_ctor(__this_01,r,g,b,a,auStack_bc);
          if (pUVar23 != (UIImage *)0x0) {
            UIImage::SetColor(pUVar23,__this_01,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar37 = func_0x00e899f0();
  puVar17 = (undefined *)((ulonglong)uVar37 >> 0x20);
  pSVar30 = (StageChoiseUI *)uVar37;
  puVar28 = auStack_cc;
  puVar32 = auStackY_194 + 0x80;
  pcVar19 = &cRam0141e5e8;
  if (cRam0141e5e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    puVar17 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e5e8 = '\x01';
  }
  if (pSVar30->state != 2) {
    if (pSVar30->state == 0) {
      Create(pSVar30,puVar17);
      pSVar30->state = 2;
      return;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar20 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar20 != (void *)0x0) {
    puVar31 = (undefined4 *)((int)pvVar20 + 0x2c);
    for (__this = (StageChoiseUI *)0x0; (int)__this < (int)*(StageChoiseUI **)((int)pvVar20 + 0xc);
        __this = (StageChoiseUI *)((int)&__this->klass + 1)) {
      if (*(StageChoiseUI **)((int)pvVar20 + 0xc) <= __this) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar30->stateMgr == (UIStateManager *)0x0) goto LAB_00209140;
      auVar36 = *(undefined1 (*) [12])(puVar31 + -7);
      uVar6 = *puVar31;
      pSVar29 = *(StageChoiseUI **)*(undefined1 (*) [16])(puVar31 + -4);
      pcVar19 = (char *)puVar31[-3];
      pUVar22 = (UIImage *)puVar31[-2];
      auVar34 = *(undefined1 (*) [16])(puVar31 + -4);
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pSVar30->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        pUVar14 = pSVar30->stateMgr;
        pUVar15 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          pUVar15 = pUVar14->m_UIManager;
        }
        if (pUVar14 == (UIStateManager *)0x0 || pUVar15 == (UIManager *)0x0) goto LAB_00209140;
        touch.phase = uVar6;
        touch._12_16_ = auVar34;
        touch._0_12_ = auVar36;
        UIManager::HandleInput(pUVar15,touch,(void *)0x0);
      }
      puVar31 = puVar31 + 8;
    }
    if (pSVar30->swapStage != (UISliderStage *)0x0) {
      bVar5 = UISliderStage::GetScrollerState(pSVar30->swapStage,(void *)0x0);
      puVar17 = PTR_DAT_0127cb44;
      if (bVar5) {
        pUVar22 = pSVar30->subStageBtn;
        if (pUVar22 != (UIImage *)0x0) {
          pcVar19 = (char *)0x0;
          do {
            if (pUVar22->m_Id <= (int)pcVar19) {
              pUVar23 = pSVar30->selectSubStageImg;
              if (pUVar23 != (UIImage *)0x0) {
LAB_002090c4:
                bVar5 = false;
LAB_00209130:
                UIControl::set_Visible((UIControl *)pUVar23,bVar5,(void *)0x0);
                return;
              }
              break;
            }
            if ((char *)pUVar22->m_Id <= pcVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = (UIControl *)(&(pUVar22->m_Rect).m_XMin)[(int)pcVar19];
            if (pUVar12 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar12,false,(void *)0x0);
            pUVar22 = pSVar30->subStageBtn;
            pcVar19 = pcVar19 + 1;
          } while (pUVar22 != (UIImage *)0x0);
        }
      }
      else {
        pcVar19 = (char *)(uint)pSVar30->stageIdx;
        iVar8 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar17;
        }
        if (*(int *)(*(int *)(iVar8 + 0x50) + 0x50) <= (int)pcVar19) {
          return;
        }
        pUVar22 = pSVar30->subStageBtn;
        if (pUVar22 != (UIImage *)0x0) {
          pcVar19 = (char *)0x0;
          do {
            if (pUVar22->m_Id <= (int)pcVar19) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0))
              {
                piVar16 = UserState::GetStageState(pUVar10,(void *)0x0);
                pUVar23 = (UIImage *)0x0;
                if (piVar16 != (int *)0x0) {
                  pUVar23 = pSVar30->selectSubStageImg;
                }
                if (piVar16 != (int *)0x0 && pUVar23 != (UIImage *)0x0) {
                  if (*(char *)((int)piVar16 +
                               ((uint)pSVar30->stageIdx * *(int *)(piVar16[2] + 8) +
                               (uint)pSVar30->subStageIdx) * *(int *)(*piVar16 + 0x80) + 0x10) ==
                      '\0') goto LAB_002090c4;
                  bVar5 = true;
                  goto LAB_00209130;
                }
              }
              break;
            }
            if ((char *)pUVar22->m_Id <= pcVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = (UIControl *)(&(pUVar22->m_Rect).m_XMin)[(int)pcVar19];
            if (pUVar12 == (UIControl *)0x0) break;
            UIControl::set_Visible(pUVar12,true,(void *)0x0);
            pUVar22 = pSVar30->subStageBtn;
            pcVar19 = pcVar19 + 1;
          } while (pUVar22 != (UIImage *)0x0);
        }
      }
    }
  }
LAB_00209140:
  uVar6 = 0x209145;
  uVar38 = func_0x00e899f0();
  do {
    iVar8 = (int)(uVar38 >> 0x20);
    uVar25 = (uint)uVar38;
    *(undefined4 *)(puVar32 + -4) = uVar6;
    *(undefined1 **)(puVar32 + -8) = puVar28;
    *(StageChoiseUI **)(puVar32 + -0xc) = pSVar30;
    *(UIImage **)(puVar32 + -0x10) = pUVar22;
    *(char **)(puVar32 + -0x14) = pcVar19;
    *(StageChoiseUI **)(puVar32 + -0x18) = __this;
    pcVar26 = &cRam0141e5ec;
    if (cRam0141e5ec == '\0') {
      uVar6 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0xd);
      pcVar19 = (char *)0x1;
      *(undefined4 *)PTR_DAT_0127c318 = uVar6;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar6;
      uVar6 = func_0x00e8f1d0(0x32c);
      cRam0141e5ec = '\x01';
      *(undefined4 *)PTR_DAT_0127e4c0 = uVar6;
    }
    if (*(int *)(uVar25 + 8) != 0) {
      func_0x00e97d5c(puVar32 + -0x20,7);
      (*(code *)**(undefined4 **)(puVar32 + -0x1c))(*(undefined4 *)(puVar32 + -0x20));
      pcVar26 = PTR_DAT_0127cb44;
      iVar13 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)pcVar26;
      }
      iVar18 = *(int *)(iVar13 + 0x50);
      if (iVar8 < *(int *)(iVar18 + 0x50)) {
        uVar25 = (uint)*(byte *)(uVar25 + 0x39);
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar18 = *(int *)(*(int *)pcVar26 + 0x50);
        }
        iVar13 = *(int *)PTR_DAT_0127cb14;
        if (uVar25 == *(int *)(iVar18 + 0x54) - 1U) {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar13 = 1;
LAB_002092fa:
            GameMode::set_ModePlay(__this_00,iVar13,(void *)0x0);
            iVar13 = *(int *)pcVar26;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)pcVar26;
            }
            iVar18 = *(int *)(*(int *)(iVar13 + 0x50) + 0x50);
            if (iVar18 == iVar8) {
              iVar13 = 3;
            }
            else {
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *(int *)pcVar26;
                iVar18 = *(int *)(*(int *)(iVar13 + 0x50) + 0x50);
              }
              if (iVar18 + 1 == iVar8) {
                iVar13 = 5;
              }
              else {
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)pcVar26;
                  iVar18 = *(int *)(*(int *)(iVar13 + 0x50) + 0x50);
                }
                if (iVar18 + 2 == iVar8) {
                  iVar13 = 4;
                }
                else {
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar18 = *(int *)(*(int *)(*(int *)pcVar26 + 0x50) + 0x50);
                  }
                  iVar13 = iVar8 + 1;
                  if (iVar18 + 3 == iVar8) {
                    iVar13 = 6;
                  }
                }
              }
            }
            x = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
            bVar5 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar5) {
              UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
            }
            *(int *)(puVar32 + -0x24) = iVar13;
            pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar32 + -0x24);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar20,(void *)0x0)
            ;
            UnityEngine.Application::LoadLevel((void *)0x0,name,(void *)0x0);
            return;
          }
        }
        else {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_00 != (GameMode *)0x0)) {
            iVar13 = 0;
            goto LAB_002092fa;
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0), __this_00 != (GameMode *)0x0)) {
          iVar13 = 2;
          goto LAB_002092fa;
        }
      }
    }
    uVar37 = func_0x00e899f0();
    pNVar24 = (NavigationMenuUI *)((ulonglong)uVar37 >> 0x20);
    pSVar30 = (StageChoiseUI *)uVar37;
    *(undefined4 *)(puVar32 + -0x28) = 0x209425;
    *(undefined1 **)(puVar32 + -0x2c) = puVar32 + -8;
    *(char **)(puVar32 + -0x30) = pcVar26;
    *(uint *)(puVar32 + -0x34) = uVar25;
    *(char **)(puVar32 + -0x38) = pcVar19;
    *(StageChoiseUI **)(puVar32 + -0x3c) = pSVar29;
    *(int *)(puVar32 + -0x40) = iVar8;
    *(undefined8 *)(puVar32 + -0x48) = unaff_d8;
    pUVar22 = (UIImage *)&cRam0141e5f0;
    if (cRam0141e5f0 == '\0') {
      uVar6 = func_0x00e8e7f8(0x3c3);
      *(undefined4 *)PTR_DAT_0127eed8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      uVar6 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x3c2);
      *(undefined4 *)PTR_DAT_0127eedc = uVar6;
      uVar6 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar6;
      cRam0141e5f0 = '\x01';
    }
    puVar1 = PTR_DAT_0127eed8;
    puVar17 = PTR_DAT_0127cb44;
    if (pNVar24 == (NavigationMenuUI *)pSVar30->navigationBar) {
      pUVar23 = (UIImage *)pSVar30->stateMgr;
      iVar8 = func_0x001ce94c(pUVar23,*(undefined4 *)PTR_DAT_0127eed8);
      pNVar24 = (NavigationMenuUI *)puVar1;
      if (iVar8 != 0) {
        uVar6 = func_0x001ce94c(pUVar23,*(undefined4 *)puVar1);
        func_0x00e97d5c(puVar32 + -0x50,7,uVar6);
        (*(code *)**(undefined4 **)(puVar32 + -0x4c))(*(undefined4 *)(puVar32 + -0x50));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
      goto LAB_00209bda;
    }
    if (pNVar24 == pSVar30->navigationMenu) {
      pUVar23 = extraout_r2;
      switch(extraout_r2) {
      case (UIImage *)0x0:
        pUVar14 = pSVar30->stateMgr;
        pUVar15 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          pUVar15 = pUVar14->m_UIManager;
        }
        if (pUVar14 != (UIStateManager *)0x0 && pUVar15 != (UIManager *)0x0) {
          bVar5 = false;
          goto code_r0x00209ab4;
        }
        goto LAB_00209bda;
      case (UIImage *)0x1:
        pUVar14 = pSVar30->stateMgr;
        pUVar15 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          pUVar15 = pUVar14->m_UIManager;
        }
        if (pUVar14 != (UIStateManager *)0x0 && pUVar15 != (UIManager *)0x0) {
          bVar5 = true;
code_r0x00209ab4:
          pUVar15->m_Enable = bVar5;
          return;
        }
        goto LAB_00209bda;
      case (UIImage *)0x2:
        pUVar14 = pSVar30->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar32 + -0x78) = 0;
        *(undefined4 *)(puVar32 + -0x74) = 0;
        iVar8 = 4;
        break;
      case (UIImage *)0x3:
        pUVar14 = pSVar30->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar32 + -0x78) = 0;
        *(undefined4 *)(puVar32 + -0x74) = 0;
        iVar8 = 3;
        break;
      case (UIImage *)0x4:
        pUVar14 = pSVar30->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar32 + -0x78) = 0;
        *(undefined4 *)(puVar32 + -0x74) = 0;
        iVar8 = 8;
        break;
      case (UIImage *)0x5:
        pUVar14 = pSVar30->stateMgr;
        if (pUVar14 == (UIStateManager *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar32 + -0x78) = 0;
        *(undefined4 *)(puVar32 + -0x74) = 0;
        iVar8 = 0xb;
        break;
      default:
        goto LAB_00209bce;
      }
      UIStateManager::FrGoToPhase
                (pUVar14,iVar8,false,false,(bool)puVar32[-0x78],*(void **)(puVar32 + -0x74));
LAB_00209bce:
      return;
    }
    if (pNVar24 != (NavigationMenuUI *)pSVar30->swapStage) {
      if (pNVar24 == (NavigationMenuUI *)pSVar30->confirmBtn) {
        pUVar23 = (UIImage *)(uint)pSVar30->stageIdx;
        iVar8 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar17;
        }
        if ((int)pUVar23 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pNVar24 = (NavigationMenuUI *)puVar17;
          if (((pGVar9 == (GameApp *)0x0) ||
              (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0)) ||
             (piVar16 = UserState::GetStageState(pUVar10,(void *)0x0), piVar16 == (int *)0x0))
          goto LAB_00209bda;
          pUVar22 = (UIImage *)(uint)pSVar30->subStageIdx;
          if (*(char *)((int)piVar16 +
                       (int)((int)&pUVar22->klass +
                            *(int *)(piVar16[2] + 8) * (uint)pSVar30->stageIdx) *
                       *(int *)(*piVar16 + 0x80) + 0x10) != '\x01') {
            return;
          }
        }
        pUVar23 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar24 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar23 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar23,
                     (System_String *)**(undefined4 **)(*(int *)pNVar24 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
            UserState::SetStage(pUVar10,pSVar30->stageIdx,(void *)0x0);
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
              UserState::SetSubStage(pUVar10,pSVar30->subStageIdx,(void *)0x0);
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar9 != (GameApp *)0x0) goto LAB_00209848;
              goto LAB_00209bde;
            }
          }
        }
        goto LAB_00209bda;
      }
      pvVar20 = pSVar30->subStageBtn;
      pUVar23 = (UIImage *)0x0;
      if (pvVar20 == (void *)0x0) goto LAB_00209bda;
      pUVar27 = (UIImage *)0x0;
      while( true ) {
        if ((int)*(UIImage **)((int)pvVar20 + 0xc) <= (int)pUVar27) {
          return;
        }
        if (*(UIImage **)((int)pvVar20 + 0xc) <= pUVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar17 = PTR_DAT_0127cb44;
        if (*(NavigationMenuUI **)((int)pvVar20 + (int)pUVar27 * 4 + 0x10) == pNVar24) break;
        pvVar20 = pSVar30->subStageBtn;
        pUVar27 = (UIImage *)((int)&pUVar27->klass + 1);
        if (pvVar20 == (void *)0x0) {
          pUVar23 = (UIImage *)0x0;
          pUVar22 = pUVar27;
          goto LAB_00209bda;
        }
      }
      pUVar23 = (UIImage *)(uint)pSVar30->stageIdx;
      iVar8 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar17;
      }
      pNVar24 = (NavigationMenuUI *)puVar17;
      pUVar22 = pUVar27;
      if ((int)pUVar23 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar9 == (GameApp *)0x0) ||
            (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0)) ||
           (piVar16 = UserState::GetStageState(pUVar10,(void *)0x0), piVar16 == (int *)0x0))
        goto LAB_00209bda;
        if (*(char *)((int)piVar16 +
                     (int)pUVar27 * *(int *)(*piVar16 + 0x80) +
                     *(int *)(*piVar16 + 0x80) * *(int *)(piVar16[2] + 8) * (uint)pSVar30->stageIdx
                     + 0x10) != '\x01') {
          return;
        }
      }
      if ((UIImage *)(uint)pSVar30->subStageIdx == pUVar27) {
        pUVar23 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pNVar24 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar23 != (UIImage *)0x0) {
          AudioManager::PlaySound
                    ((AudioManager *)pUVar23,
                     (System_String *)**(undefined4 **)(*(int *)pNVar24 + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
            UserState::SetStage(pUVar10,pSVar30->stageIdx,(void *)0x0);
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 != (UserState *)0x0)) {
              UserState::SetSubStage(pUVar10,pSVar30->subStageIdx,(void *)0x0);
              goto LAB_0020999a;
            }
          }
        }
        goto LAB_00209bda;
      }
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        pUVar23 = pRVar7->vUI;
      }
      if (pRVar7 == (Res2DManager *)0x0 || pUVar23 == (UIImage *)0x0) goto LAB_00209bda;
      if ((void *)pUVar23->m_Id < (void *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar23->m_Rect).m_Height;
      pSVar30->subStageIdx = (byte)pUVar27;
      iVar8 = *(int *)puVar17;
      if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
        pUVar23 = pUVar27;
      }
      else {
        func_0x00e97f1c();
        pUVar23 = (UIImage *)(uint)pSVar30->subStageIdx;
        iVar8 = *(int *)puVar17;
      }
      pUVar22 = (UIImage *)PTR_DAT_0127eedc;
      pNVar24 = (NavigationMenuUI *)pSVar30->selectSubStageImg;
      if (((uint)pUVar27 & 0xff) == *(int *)(*(int *)(iVar8 + 0x50) + 0x54) - 1U) {
        pUVar22 = pUVar27;
        if (pNVar24 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        *(undefined4 *)(puVar32 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar24,ui,((uint)pUVar23 & 0xff) + 1,0,
                            *(void **)(puVar32 + -0x78));
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127eedc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eedc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pNVar24 == (NavigationMenuUI *)0x0) goto LAB_00209bda;
        pvVar20 = *(void **)(*(int *)(*(int *)pUVar22 + 0x50) + 0xc);
        *(undefined4 *)(puVar32 + -0x78) = 0;
        UIImage::SetTexture((UIImage *)pNVar24,ui,((uint)pUVar23 & 0xff) + 1,pvVar20,
                            *(void **)(puVar32 + -0x78));
      }
      pNVar24 = pSVar30->subStageBtn;
      if (pNVar24 != (NavigationMenuUI *)0x0) {
        pUVar23 = pSVar30->selectSubStageImg;
        pUVar22 = (UIImage *)(uint)pSVar30->subStageIdx;
        if ((UIImage *)pNVar24->m_Id <= pUVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar20 = (void *)(&(pNVar24->m_Rect).m_XMin)[(int)pUVar22];
        if (pvVar20 != (void *)0x0) {
          UVar33 = UIClickButton::get_Rect((UIClickButton *)(puVar32 + -0x70),pvVar20);
          pNVar24 = (NavigationMenuUI *)0x0;
          if (pUVar23 != (UIImage *)0x0) {
            *(undefined4 *)(puVar32 + -0x78) = *(undefined4 *)(puVar32 + -100);
            *(undefined4 *)(puVar32 + -0x74) = 0;
            UIImage::set_Rect(pUVar23,UVar33,*(void **)(puVar32 + -0x70));
            return;
          }
        }
      }
LAB_00209bda:
      func_0x00e899f0();
LAB_00209bde:
      uVar37 = func_0x00e899f0();
      pvVar20 = (void *)uVar37;
      *(undefined4 *)(puVar32 + -0x7c) = 0x209be3;
      *(undefined1 **)(puVar32 + -0x80) = puVar32 + -0x2c;
      *(UIImage **)(puVar32 + -0x84) = pUVar22;
      *(NavigationMenuUI **)(puVar32 + -0x88) = pNVar24;
      *(UIImage **)(puVar32 + -0x8c) = pUVar23;
      if (cRam0141e5f4 == '\0') {
        uVar6 = func_0x00e8e7f8(0x83);
        *(undefined4 *)PTR_DAT_0127c75c = uVar6;
        uVar6 = func_0x00e8e7f8(0x388);
        *(undefined4 *)PTR_DAT_0127ee28 = uVar6;
        uVar6 = func_0x00e8e864(0x800001d9);
        *(undefined4 *)PTR_DAT_0127ee08 = uVar6;
        cRam0141e5f4 = '\x01';
      }
      *(undefined2 *)((int)pvVar20 + 0x51) = 0x505;
      uVar6 = *(undefined4 *)PTR_DAT_0127c75c;
      func_0x00e87108(uVar6);
      uVar6 = func_0x00e860a0(uVar6,6);
      *(undefined4 *)((int)pvVar20 + 0x54) = uVar6;
      pvVar21 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar21,*(void **)PTR_DAT_0127ee08);
      *(void **)((int)pvVar20 + 0x84) = pvVar21;
      *(undefined1 *)((int)pvVar20 + 0xa4) = 1;
      System.Object::_ctor(pvVar20,(void *)0x0);
      *(int *)((int)pvVar20 + 8) = (int)((ulonglong)uVar37 >> 0x20);
      *(undefined1 *)((int)pvVar20 + 0x50) = 0;
      return;
    }
    if (extraout_r2 != (UIImage *)0x0) {
      if (extraout_r2 != (UIImage *)0x1) {
        return;
      }
      pUVar23 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pNVar24 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar23 != (UIImage *)0x0) {
        AudioManager::PlaySound
                  ((AudioManager *)pUVar23,
                   *(System_String **)(*(int *)(*(int *)pNVar24 + 0x50) + 0x14),(void *)0x0);
        uVar37 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        pSVar30->stageIdx = (byte)uVar37;
        ResetUISubstage(pSVar30,method_00);
        pNVar24 = pSVar30->pageNavImg;
        if (pNVar24 != (NavigationMenuUI *)0x0) {
          pUVar23 = pSVar30->selectStagePageImg;
          pUVar22 = (UIImage *)(uint)pSVar30->stageIdx;
          if ((UIImage *)pNVar24->m_Id <= pUVar22) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar20 = (void *)(&(pNVar24->m_Rect).m_XMin)[(int)pUVar22];
          if (pvVar20 != (void *)0x0) {
            UVar33 = UIImage::get_Rect((UIImage *)(puVar32 + -0x60),pvVar20);
            pNVar24 = (NavigationMenuUI *)0x0;
            if (pUVar23 != (UIImage *)0x0) {
              *(undefined4 *)(puVar32 + -0x78) = *(undefined4 *)(puVar32 + -0x54);
              *(undefined4 *)(puVar32 + -0x74) = 0;
              UIImage::set_Rect(pUVar23,UVar33,*(void **)(puVar32 + -0x60));
              ResetBGStage(pSVar30,method_01);
              return;
            }
          }
        }
      }
      goto LAB_00209bda;
    }
    pUVar23 = (UIImage *)(uint)pSVar30->stageIdx;
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar17;
    }
    if ((int)pUVar23 < *(int *)(*(int *)(iVar8 + 0x50) + 0x50)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pNVar24 = (NavigationMenuUI *)puVar17;
      if (((pGVar9 == (GameApp *)0x0) ||
          (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0)) ||
         (piVar16 = UserState::GetStageState(pUVar10,(void *)0x0), piVar16 == (int *)0x0))
      goto LAB_00209bda;
      pUVar22 = (UIImage *)(uint)pSVar30->subStageIdx;
      if (*(char *)((int)piVar16 +
                   (int)((int)&pUVar22->klass + *(int *)(piVar16[2] + 8) * (uint)pSVar30->stageIdx)
                   * *(int *)(*piVar16 + 0x80) + 0x10) != '\x01') {
        return;
      }
    }
    pUVar23 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pNVar24 = (NavigationMenuUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar23 == (UIImage *)0x0) goto LAB_00209bda;
    AudioManager::PlaySound
              ((AudioManager *)pUVar23,(System_String *)**(undefined4 **)(*(int *)pNVar24 + 0x50),
               (void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetStage(pUVar10,pSVar30->stageIdx,(void *)0x0);
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0))
    goto LAB_00209bda;
    UserState::SetSubStage(pUVar10,pSVar30->subStageIdx,(void *)0x0);
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) goto LAB_00209bda;
LAB_00209848:
    GameApp::Save(pGVar9,(void *)0x0);
LAB_0020999a:
    uVar38 = (ulonglong)CONCAT14(pSVar30->stageIdx,pSVar30);
    unaff_d8 = *(undefined8 *)(puVar32 + -0x48);
    __this = *(StageChoiseUI **)(puVar32 + -0x40);
    pSVar29 = *(StageChoiseUI **)(puVar32 + -0x3c);
    pcVar19 = *(char **)(puVar32 + -0x38);
    pUVar22 = *(UIImage **)(puVar32 + -0x34);
    pSVar30 = *(StageChoiseUI **)(puVar32 + -0x30);
    puVar28 = *(undefined1 **)(puVar32 + -0x2c);
    uVar6 = *(undefined4 *)(puVar32 + -0x28);
    puVar32 = puVar32 + -0x24;
  } while( true );
}
