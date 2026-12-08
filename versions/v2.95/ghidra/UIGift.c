// UIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIGift___ctor (UIGift_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x279940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::_ctor(UIGift *__this,UIStateManager *stateMgr,void *method)

{
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}



// void UIGift___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x279954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  UIControl *__this_00;
  int iVar2;
  uint uVar3;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  undefined4 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141ee64 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x3a4);
    *(undefined4 *)PTR_DAT_0127ef84 = uVar4;
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    cRam0141ee64 = '\x01';
  }
  puVar5 = PTR_DAT_0127ef84;
  **(undefined2 **)(*(int *)PTR_DAT_0127ef84 + 0x50) = 0x901;
  func_0x00e87108(uVar4);
  iVar2 = func_0x00e860a0(uVar4,2);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0xc);
    if (uVar3 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    *(undefined1 *)(iVar2 + 0x10) = 4;
    if (uVar3 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar2 + 0x11) = 5;
    puVar1 = PTR_DAT_0127ca38;
    *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 4) = iVar2;
    uVar4 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar4);
    iVar2 = func_0x00e860a0(uVar4,2);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar2 + 0xc);
      if (uVar3 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar3 = *(uint *)(iVar2 + 0xc);
      }
      *(undefined1 *)(iVar2 + 0x10) = 2;
      if (uVar3 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar2 + 0x11) = 3;
      *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 8) = iVar2;
      uVar4 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar4);
      iVar2 = func_0x00e860a0(uVar4,2);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar2 + 0x11) = 1;
        *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0xc) = iVar2;
        uVar4 = *(undefined4 *)puVar1;
        func_0x00e87108(uVar4);
        iVar2 = func_0x00e860a0(uVar4,2);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(iVar2 + 0xc);
          if (uVar3 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = *(uint *)(iVar2 + 0xc);
          }
          *(undefined1 *)(iVar2 + 0x10) = 0x11;
          if (uVar3 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar2 + 0x11) = 0x12;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x10) = iVar2;
          uVar4 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar4);
          iVar2 = func_0x00e860a0(uVar4,2);
          if (iVar2 != 0) {
            uVar3 = *(uint *)(iVar2 + 0xc);
            if (uVar3 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = *(uint *)(iVar2 + 0xc);
            }
            *(undefined1 *)(iVar2 + 0x10) = 0xf;
            if (uVar3 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar2 + 0x11) = 0x10;
            *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14) = iVar2;
            return;
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  iStack_18 = 0x27daf5;
  ppiStack_2c = &piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar2 + 0x34) != 0) {
    func_0x00e97d5c(&uStack_24,0x1f);
    (*(code *)*puStack_20)(uStack_24);
    return;
  }
  uVar6 = func_0x00e899f0(iVar2,0);
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar6 >> 0x20);
  uStack_28 = 0x8927f;
  uStack_34 = 0;
  puStack_30 = puVar5;
  if (__this_01 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar6,method_00);
    if (*(int *)((int)(void *)uVar6 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_3c,0x16);
      (*(code *)*puStack_38)(uStack_3c,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void UIGift__Close (UIGift_o* __this, const MethodInfo* method);
// RVA 0x279af4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Close(UIGift *__this,void *method)

{
  UIControl *__this_00;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar1 = func_0x00e899f0(__this,0);
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar1 >> 0x20);
  if (__this_01 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar1,method_00);
    if (*(int *)((int)(void *)uVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void UIGift__Create (UIGift_o* __this, const MethodInfo* method);
// RVA 0x279afc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Create(UIGift *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte bVar7;
  undefined4 uVar8;
  Res2DManager *pRVar9;
  UIControl *pUVar10;
  int iVar11;
  UIImage *pUVar12;
  GameApp *__this_00;
  UserState *__this_01;
  UINumeric *pUVar13;
  int iVar14;
  void *pvVar15;
  System_String *pSVar16;
  UIClickButton *pUVar17;
  UnitUI *ui;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar18;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *pvVar19;
  UIBlock *pUVar20;
  int *piVar21;
  void *pvVar22;
  UnitUI *ui_00;
  uint uVar23;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined1 extraout_var [12];
  undefined1 auVar24 [16];
  UnityEngine_Rect UVar25;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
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
  UnityEngine_Rect value_00;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  float left;
  float top;
  float width;
  float height;
  Frame *pFVar26;
  float fVar27;
  undefined4 uVar28;
  undefined1 auStack_80 [28];
  float fStack_64;
  UnitUI UStack_60;
  UISpriteX *pUStack_44;
  void *pvStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  pvVar19 = (void *)0x141ee68;
  if (cRam0141ee68 == '\0') {
    uVar8 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3a4);
    *(undefined4 *)PTR_DAT_0127ef84 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar8;
    uVar8 = func_0x00e8e7f8(0x437);
    *(undefined4 *)PTR_DAT_0127f594 = uVar8;
    uVar8 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4c5);
    cRam0141ee68 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar8;
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar19 = pRVar9->vUI;
  }
  if (pRVar9 == (Res2DManager *)0x0 || pvVar19 == (void *)0x0) goto UIPanelX_Hide;
  if (*(uint *)((int)pvVar19 + 0xc) < 0x19) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui_00 = *(UnitUI **)((int)pvVar19 + 0x70);
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar19 = pRVar9->vUI;
  }
  if (pRVar9 == (Res2DManager *)0x0 || pvVar19 == (void *)0x0) goto UIPanelX_Hide;
  if (*(uint *)((int)pvVar19 + 0xc) < 0x12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = *(UnitUI **)((int)pvVar19 + 0x54);
  pUVar10 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  auVar24._12_4_ = 0;
  auVar24._0_12_ = extraout_var;
  auVar24 = auVar24 << 0x20;
  UIBlock::_ctor(pUVar10,(void *)0x0);
  __this->m_block = (UIBlock *)pUVar10;
  iVar11 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  UVar25._8_8_ = auVar24._8_8_;
  UVar25._0_8_ = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
  fStack_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  UnityEngine.Rect::_ctor(UVar25,left,top,width,height,&pvStack_40);
  if (pUVar10 == (UIControl *)0x0) goto UIPanelX_Hide;
  uVar28 = 0;
  uVar8 = uStack_34;
  UIControl::set_Rect(pUVar10,UVar25,pvStack_40);
  pUVar20 = __this->m_block;
  func_0x00e97d5c(&uStack_30,0xf,__this);
  (*(code *)*puStack_2c)(uStack_30,pUVar20,puStack_2c,(code *)*puStack_2c,uVar8,uVar28);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar12,(void *)0x0);
  __this->m_giftImg = pUVar12;
  puVar4 = PTR_DAT_0127ef84;
  iVar11 = *(int *)PTR_DAT_0127ef84;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar4;
  }
  if (pUVar12 == (UIImage *)0x0) goto UIPanelX_Hide;
  UIImage::AddObject(pUVar12,ui_00,0,**(byte **)(iVar11 + 0x50),(*(byte **)(iVar11 + 0x50))[1],
                     (void *)0x0);
  pUVar12 = __this->m_giftImg;
  if (pUVar12 == (UIImage *)0x0) goto UIPanelX_Hide;
  UVar25 = UIImage::GetObjectRect((UIImage *)&UStack_60.vModule,pUVar12);
  uVar8 = 0;
  UIImage::set_Rect(pUVar12,UVar25,UStack_60.vModule);
  pUVar12 = __this->m_giftImg;
  func_0x00e97d5c(&uStack_30,0xf,__this);
  (*(code *)*puStack_2c)(uStack_30,pUVar12,puStack_2c,(code *)*puStack_2c,pUStack_44,uVar8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 == (GameApp *)0x0) ||
     (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 == (UserState *)0x0))
  goto UIPanelX_Hide;
  bVar7 = UserState::GetTimeSpan(__this_01,(void *)0x0);
  __this->m_currentDay = bVar7;
  uVar8 = *(undefined4 *)PTR_DAT_0127ef94;
  func_0x00e87108(uVar8);
  pvVar19 = (void *)func_0x00e860a0(uVar8,5);
  __this->m_rewardLabels = pvVar19;
  if (pvVar19 != (void *)0x0) {
    uVar23 = 0;
    do {
      if (*(int *)((int)pvVar19 + 0xc) <= (int)uVar23) {
        uVar8 = *(undefined4 *)PTR_DAT_0127f594;
        func_0x00e87108(uVar8);
        pvVar19 = (void *)func_0x00e860a0(uVar8,5);
        __this->m_rewards = pvVar19;
        puVar6 = PTR_DAT_0127f0f0;
        puVar5 = PTR_DAT_0127f0a8;
        puVar3 = PTR_DAT_0127d3ac;
        puVar2 = PTR_DAT_0127ccd8;
        puVar1 = PTR_DAT_0127c380;
        if (pvVar19 != (void *)0x0) {
          iVar11 = 0x10;
          pvVar22 = (void *)0x0;
          goto LAB_0027e044;
        }
        break;
      }
      if (ui_00 == (UnitUI *)0x0) break;
      UnitUI::GetModulePositionRect(&UStack_60,(int)ui_00,0,0,(void *)(uVar23 + 10));
      pFVar26 = UStack_60.vFrame;
      pvVar19 = UStack_60.klass;
      piVar21 = __this->m_rewardLabels;
      pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
      value.m_XMin = extraout_s0;
      UIImage::_ctor(pUVar12,(void *)0x0);
      if (piVar21 == (int *)0x0) break;
      if ((uint)piVar21[3] <= uVar23) {
        func_0x00e89b48();
        value.m_XMin = (float)func_0x00e89944();
        value.m_YMin = (float)extraout_var_01._0_4_;
        value.m_Width = (float)extraout_var_01._4_4_;
        value.m_Height = (float)extraout_var_01._8_4_;
      }
      if (pUVar12 != (UIImage *)0x0) {
        iVar11 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),pUVar12->klass);
        value.m_YMin = (float)extraout_var_02._0_4_;
        value.m_Width = (float)extraout_var_02._4_4_;
        value.m_Height = (float)extraout_var_02._8_4_;
        value.m_XMin = extraout_s0_00;
        if (iVar11 == 0) goto LAB_0027e340;
      }
      piVar21[uVar23 + 4] = (int)pUVar12;
      pvVar22 = __this->m_rewardLabels;
      if ((int)uVar23 < (int)(uint)__this->m_currentDay) {
        if (pvVar22 == (void *)0x0) break;
        if (*(uint *)((int)pvVar22 + 0xc) <= uVar23) {
          func_0x00e89b48();
          value.m_XMin = (float)func_0x00e89944();
          value.m_YMin = (float)extraout_var_03._0_4_;
          value.m_Width = (float)extraout_var_03._4_4_;
          value.m_Height = (float)extraout_var_03._8_4_;
        }
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_04._0_4_;
          value.m_Width = (float)extraout_var_04._4_4_;
          value.m_Height = (float)extraout_var_04._8_4_;
        }
        pUVar12 = *(UIImage **)((int)pvVar22 + uVar23 * 4 + 0x10);
        if (pUVar12 == (UIImage *)0x0) break;
        pvVar22 = *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8);
      }
      else {
        if (pvVar22 == (void *)0x0) break;
        if (uVar23 == __this->m_currentDay) {
          if (*(uint *)((int)pvVar22 + 0xc) <= uVar23) {
            func_0x00e89b48();
            value.m_XMin = (float)func_0x00e89944();
            value.m_YMin = (float)extraout_var_05._0_4_;
            value.m_Width = (float)extraout_var_05._4_4_;
            value.m_Height = (float)extraout_var_05._8_4_;
          }
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_06._0_4_;
            value.m_Width = (float)extraout_var_06._4_4_;
            value.m_Height = (float)extraout_var_06._8_4_;
          }
          pUVar12 = *(UIImage **)((int)pvVar22 + uVar23 * 4 + 0x10);
          if (pUVar12 == (UIImage *)0x0) break;
          pvVar22 = *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xc);
        }
        else {
          if (*(uint *)((int)pvVar22 + 0xc) <= uVar23) {
            func_0x00e89b48();
            value.m_XMin = (float)func_0x00e89944();
            value.m_YMin = (float)extraout_var_07._0_4_;
            value.m_Width = (float)extraout_var_07._4_4_;
            value.m_Height = (float)extraout_var_07._8_4_;
          }
          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
            value.m_XMin = (float)func_0x00e97f1c();
            value.m_YMin = (float)extraout_var_08._0_4_;
            value.m_Width = (float)extraout_var_08._4_4_;
            value.m_Height = (float)extraout_var_08._8_4_;
          }
          pUVar12 = *(UIImage **)((int)pvVar22 + uVar23 * 4 + 0x10);
          if (pUVar12 == (UIImage *)0x0) break;
          pvVar22 = *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4);
        }
      }
      UIImage::AddObject(pUVar12,ui_00,uVar23 + 1,pvVar22,(void *)0x0);
      pvVar22 = __this->m_rewardLabels;
      if (pvVar22 == (void *)0x0) break;
      if (*(uint *)((int)pvVar22 + 0xc) <= uVar23) {
        func_0x00e89b48();
        value.m_XMin = (float)func_0x00e89944();
        value.m_YMin = (float)extraout_var_09._0_4_;
        value.m_Width = (float)extraout_var_09._4_4_;
        value.m_Height = (float)extraout_var_09._8_4_;
      }
      pUVar12 = *(UIImage **)((int)pvVar22 + uVar23 * 4 + 0x10);
      if (pUVar12 == (UIImage *)0x0) break;
      uVar8 = 0;
      UIImage::set_Rect(pUVar12,value,pvVar19);
      pvVar19 = __this->m_rewardLabels;
      if (pvVar19 == (void *)0x0) break;
      if (*(uint *)((int)pvVar19 + 0xc) <= uVar23) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar28 = *(undefined4 *)((int)pvVar19 + uVar23 * 4 + 0x10);
      func_0x00e97d5c(&uStack_30,0xf,__this);
      (*(code *)*puStack_2c)(uStack_30,uVar28,puStack_2c,(code *)*puStack_2c,pFVar26,uVar8);
      pvVar19 = __this->m_rewardLabels;
      uVar23 = uVar23 + 1;
    } while (pvVar19 != (void *)0x0);
  }
  goto LAB_0027e33c;
  while( true ) {
    if (ui_00 == (UnitUI *)0x0) break;
    UnitUI::GetModulePositionRect
              ((UnitUI *)(auStack_80 + 0x10),(int)ui_00,0,0,(void *)((int)pvVar22 + 0x13));
    fVar27 = fStack_64;
    uVar8 = auStack_80._16_4_;
    piVar21 = __this->m_rewards;
    pUVar13 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar3);
    value_00.m_YMin = (float)extraout_var_10._0_4_;
    value_00.m_Width = (float)extraout_var_10._4_4_;
    value_00.m_Height = (float)extraout_var_10._8_4_;
    value_00.m_XMin = extraout_s0_01;
    UINumeric::_ctor(pUVar13,(void *)0x0);
    if (piVar21 == (int *)0x0) break;
    if ((void *)piVar21[3] <= pvVar22) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_11._0_4_;
      value_00.m_Width = (float)extraout_var_11._4_4_;
      value_00.m_Height = (float)extraout_var_11._8_4_;
    }
    if (pUVar13 != (UINumeric *)0x0) {
      iVar14 = func_0x00e87760(*(undefined4 *)(*piVar21 + 0x18),pUVar13->klass);
      value_00.m_YMin = (float)extraout_var_12._0_4_;
      value_00.m_Width = (float)extraout_var_12._4_4_;
      value_00.m_Height = (float)extraout_var_12._8_4_;
      value_00.m_XMin = extraout_s0_02;
      if (iVar14 == 0) goto LAB_0027e340;
    }
    *(UINumeric **)((int)piVar21 + iVar11) = pUVar13;
    pvVar19 = __this->m_rewards;
    if (pvVar19 == (void *)0x0) break;
    if (*(void **)((int)pvVar19 + 0xc) <= pvVar22) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_13._0_4_;
      value_00.m_Width = (float)extraout_var_13._4_4_;
      value_00.m_Height = (float)extraout_var_13._8_4_;
    }
    if (*(UINumeric **)((int)pvVar19 + iVar11) == (UINumeric *)0x0) break;
    UINumeric::set_AlignStyle(*(UINumeric **)((int)pvVar19 + iVar11),1,(void *)0x0);
    pvVar19 = __this->m_rewards;
    if (pvVar19 == (void *)0x0) break;
    if (*(void **)((int)pvVar19 + 0xc) <= pvVar22) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_14._0_4_;
      value_00.m_Width = (float)extraout_var_14._4_4_;
      value_00.m_Height = (float)extraout_var_14._8_4_;
    }
    if (*(UINumeric **)((int)pvVar19 + iVar11) == (UINumeric *)0x0) break;
    UINumeric::set_SpacingOffsetX
              (*(UINumeric **)((int)pvVar19 + iVar11),value_00.m_XMin,(void *)0xc0a00000);
    pvVar19 = __this->m_rewards;
    if (pvVar19 == (void *)0x0) break;
    if ((int)pvVar22 < 3) {
      pvVar18 = extraout_r2;
      if (*(void **)((int)pvVar19 + 0xc) <= pvVar22) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_19._0_4_;
        value_00.m_Width = (float)extraout_var_19._4_4_;
        value_00.m_Height = (float)extraout_var_19._8_4_;
        pvVar18 = extraout_r2_03;
      }
      iVar14 = *(int *)puVar2;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_20._0_4_;
        value_00.m_Width = (float)extraout_var_20._4_4_;
        value_00.m_Height = (float)extraout_var_20._8_4_;
        iVar14 = *(int *)puVar2;
        pvVar18 = extraout_r2_04;
      }
      iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x30);
      if (iVar14 == 0) break;
      pvVar15 = *(void **)(iVar14 + 0xc);
      if (pvVar15 <= pvVar22) {
        func_0x00e89b48();
        pvVar15 = (void *)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_21._0_4_;
        value_00.m_Width = (float)extraout_var_21._4_4_;
        value_00.m_Height = (float)extraout_var_21._8_4_;
        value_00.m_XMin = extraout_s0_04;
        pvVar18 = extraout_r2_05;
      }
      pSVar16 = UIConstant::FormatNum(pvVar15,*(int *)(iVar14 + iVar11),pvVar18);
      iVar14 = *(int *)puVar1;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_22._0_4_;
        value_00.m_Width = (float)extraout_var_22._4_4_;
        value_00.m_Height = (float)extraout_var_22._8_4_;
      }
      pSVar16 = System.String::Concat((void *)0x0,*(System_String **)puVar5,pSVar16,(void *)0x0);
      pUVar13 = *(UINumeric **)((int)pvVar19 + iVar11);
      if (pUVar13 == (UINumeric *)0x0) goto LAB_0027e348;
    }
    else {
      pvVar18 = extraout_r2;
      if (*(void **)((int)pvVar19 + 0xc) <= pvVar22) {
        func_0x00e89b48();
        value_00.m_XMin = (float)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_15._0_4_;
        value_00.m_Width = (float)extraout_var_15._4_4_;
        value_00.m_Height = (float)extraout_var_15._8_4_;
        pvVar18 = extraout_r2_00;
      }
      iVar14 = *(int *)puVar2;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_16._0_4_;
        value_00.m_Width = (float)extraout_var_16._4_4_;
        value_00.m_Height = (float)extraout_var_16._8_4_;
        iVar14 = *(int *)puVar2;
        pvVar18 = extraout_r2_01;
      }
      iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 0x30);
      if (iVar14 == 0) break;
      pvVar15 = *(void **)(iVar14 + 0xc);
      if (pvVar15 <= pvVar22) {
        func_0x00e89b48();
        pvVar15 = (void *)func_0x00e89944();
        value_00.m_YMin = (float)extraout_var_17._0_4_;
        value_00.m_Width = (float)extraout_var_17._4_4_;
        value_00.m_Height = (float)extraout_var_17._8_4_;
        value_00.m_XMin = extraout_s0_03;
        pvVar18 = extraout_r2_02;
      }
      pSVar16 = UIConstant::FormatNum(pvVar15,*(int *)(iVar14 + iVar11),pvVar18);
      iVar14 = *(int *)puVar1;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_18._0_4_;
        value_00.m_Width = (float)extraout_var_18._4_4_;
        value_00.m_Height = (float)extraout_var_18._8_4_;
      }
      pSVar16 = System.String::Concat((void *)0x0,*(System_String **)puVar6,pSVar16,(void *)0x0);
      pUVar13 = *(UINumeric **)((int)pvVar19 + iVar11);
      if (pUVar13 == (UINumeric *)0x0) break;
    }
    UINumeric::SetNumeric(pUVar13,ui,1,pSVar16,(void *)0x0);
    pvVar19 = __this->m_rewards;
    if (pvVar19 == (void *)0x0) break;
    if (*(void **)((int)pvVar19 + 0xc) <= pvVar22) {
      func_0x00e89b48();
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_23._0_4_;
      value_00.m_Width = (float)extraout_var_23._4_4_;
      value_00.m_Height = (float)extraout_var_23._8_4_;
    }
    if (*(UINumeric **)((int)pvVar19 + iVar11) == (UINumeric *)0x0) break;
    uVar28 = 0;
    UINumeric::set_Rect(*(UINumeric **)((int)pvVar19 + iVar11),value_00,(void *)uVar8);
    pvVar19 = __this->m_rewards;
    if (pvVar19 == (void *)0x0) break;
    if (*(void **)((int)pvVar19 + 0xc) <= pvVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar8 = *(undefined4 *)((int)pvVar19 + iVar11);
    func_0x00e97d5c(&uStack_30,0xf,__this);
    (*(code *)*puStack_2c)(uStack_30,uVar8,puStack_2c,(code *)*puStack_2c,fVar27,uVar28);
    pvVar19 = __this->m_rewards;
    iVar11 = iVar11 + 4;
    pvVar22 = (void *)((int)pvVar22 + 1);
    if (pvVar19 == (void *)0x0) break;
LAB_0027e044:
    if (*(int *)((int)pvVar19 + 0xc) <= (int)pvVar22) {
      pUVar17 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
      UIClickButton::_ctor(pUVar17,(void *)0x0);
      __this->m_confirm = pUVar17;
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar17 != (UIClickButton *)0x0) {
        UIButtonBase::AddObject
                  ((UIButtonBase *)pUVar17,0,ui_00,0,
                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x10),(void *)0x0);
        if (__this->m_confirm != (UIClickButton *)0x0) {
          UIButtonBase::AddObject
                    ((UIButtonBase *)__this->m_confirm,1,ui_00,0,
                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0x14),(void *)0x0);
          pUVar17 = __this->m_confirm;
          if (pUVar17 != (UIClickButton *)0x0) {
            UVar25 = UIButtonBase::GetObjectRect
                               ((UIButtonBase *)auStack_80,(int)pUVar17,(void *)0x0);
            uVar8 = 0;
            UIClickButton::set_Rect(pUVar17,UVar25,(void *)auStack_80._0_4_);
            pUVar17 = __this->m_confirm;
            func_0x00e97d5c(&uStack_30,0xf,__this);
            (*(code *)*puStack_2c)
                      (uStack_30,pUVar17,puStack_2c,(code *)*puStack_2c,auStack_80._12_4_,uVar8);
            UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
            return;
          }
        }
      }
      break;
    }
  }
LAB_0027e33c:
  func_0x00e899f0();
LAB_0027e340:
  func_0x00e89c8c();
  func_0x00237844();
LAB_0027e348:
  func_0x00e899f0();
UIPanelX_Hide:
  pUVar10 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(pUVar10,false,(void *)0x0);
  UIControl::set_Enable(pUVar10,false,(void *)0x0);
  UIControl::set_Visible(pUVar10,false,(void *)0x0);
  pUVar10->m_Enable = false;
  return;
}



// void UIGift__Hide (UIGift_o* __this, const MethodInfo* method);
// RVA 0x27a350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Hide(UIGift *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,false,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UIGift__Show (UIGift_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x27a374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Show(UIGift *__this,int duration,void *method)

{
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}



// void UIGift__Draw (UIGift_o* __this, const MethodInfo* method);
// RVA 0x27a398

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Draw(UIGift *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *__this_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  UIPanelX *pUStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UIControl *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c690;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580f0;
  puStack_70 = &UNK_00088745;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  uStack_90 = 0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar2) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_168 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      puStack_148 = &UNK_01258110;
      puStack_140 = &UNK_0008897b;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      puVar6 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar6 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(pUStack_168,puVar6);
      method_00 = (void *)pUStack_168[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_168[1].m_Rect.m_YMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (pUStack_168[1].m_Rect.m_Width != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,method_00);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,(void *)*puStack_19c);
        if (!bVar2) break;
        uStack_160 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_188,(void *)*puStack_1a0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (pUStack_168[1].m_Rect.m_XMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar6 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      __this_00 = (UIControl *)func_0x0008a690(uVar3,*puStack_c0);
      if (__this_00 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = __this_00;
      bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar2) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar6);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// void UIGift__Destory (UIGift_o* __this, const MethodInfo* method);
// RVA 0x27a3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Destory(UIGift *__this,void *method)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_shadowImg != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  if (__this->m_giftImg != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  if (__this->m_confirm != (UIClickButton *)0x0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  pvVar2 = __this->m_rewards;
  if (pvVar2 != (void *)0x0) {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar2 + uVar1 * 4 + 0x10) != 0) {
        func_0x00e97d5c(&uStack_24,7);
        (*(code *)*puStack_20)(uStack_24);
      }
      uVar1 = uVar1 + 1;
    }
  }
  pvVar2 = __this->m_rewardLabels;
  if (pvVar2 != (void *)0x0) {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar2 + uVar1 * 4 + 0x10) != 0) {
        func_0x00e97d5c(&uStack_24,7);
        (*(code *)*puStack_20)(uStack_24);
      }
      uVar1 = uVar1 + 1;
    }
  }
  return;
}



// void UIGift__HandleEvent (UIGift_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x27a474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::HandleEvent(UIGift *__this,UIControl *control,int command,float wparam,float lparam,
                        void *method)

{
  byte bVar1;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar2;
  UIControl *__this_01;
  int iVar3;
  float extraout_s0;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ee6c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee6c = '\x01';
    wparam = extraout_s0;
  }
  if ((UIClickButton *)control == __this->m_confirm) {
    if (__this->m_Parent == (void *)0x0) {
      __this_01 = (UIControl *)func_0x00e899f0();
      if (cRam0141ee70 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar3 = func_0x00e8e7f8(1);
        cRam0141ee70 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar3;
      }
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)PTR_DAT_0127c380;
      }
      __this_01[1].m_Rect.m_XMin = **(float **)(iVar3 + 0x50);
      __this_01[1].m_ClipRect.m_YMin = -NAN;
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar2;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
    bVar1 = __this->m_currentDay;
    func_0x00e97d9c(wparam,&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
    uVar4 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
    (*(code *)*puStack_20)((int)uVar4,uStack_24,__this,0,(int)uVar4,in_stack_00000000,puStack_20);
  }
  return;
}



