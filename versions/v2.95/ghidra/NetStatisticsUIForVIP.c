// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForVIP___ctor (NetStatisticsUIForVIP_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x258b44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::_ctor
               (NetStatisticsUIForVIP *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141ec04 == '\0') {
    uVar1 = func_0x00e8e7f8(0x44d);
    *(undefined4 *)PTR_DAT_0127f4b8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000251);
    *(undefined4 *)PTR_DAT_0127f460 = uVar1;
    cRam0141ec04 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4b8);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127f460);
  __this->playerScore = pvVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127f4d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127f4d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar1 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar1;
    uVar1 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar1;
    cRam0141ea9c = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127df04);
  __this->players = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void NetStatisticsUIForVIP___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x258bfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  UIManager *pUVar5;
  int iVar6;
  Res2DManager *pRVar7;
  void *pvVar8;
  UIImage *pUVar9;
  NavigationBarUI *__this_00;
  UIClickButton *pUVar10;
  MessageBoxUI *__this_01;
  int iVar11;
  int iVar12;
  uint uVar13;
  void *pvVar14;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined *puVar17;
  UIStateManager *pUVar18;
  UnitUI *pUVar19;
  UnityEngine_Rect UVar20;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Color UVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_03;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Rect __this_04;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  float fVar30;
  Anim *pAVar31;
  Frame *pFVar32;
  undefined8 unaff_d10;
  float fVar33;
  undefined8 uVar34;
  Frame *pFVar35;
  undefined1 auStack_158 [32];
  void *pvStack_138;
  float fStack_134;
  void *apvStack_130 [4];
  void *pvStack_120;
  float fStack_11c;
  Anim *pAStack_118;
  Frame *pFStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  void *apvStack_108 [4];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [40];
  UnitUI UStack_b0;
  void *apvStack_98 [4];
  longlong lStack_88;
  Anim *pAStack_80;
  Frame *pFStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  void *pvStack_28;
  int **ppiStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141ec08 == '\x01') {
    uVar16 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar16;
    uVar16 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar16;
    cRam0141ec08 = '\x01';
  }
  puVar17 = PTR_DAT_0127ee8c;
  **(undefined4 **)(*(int *)PTR_DAT_0127ee8c + 0x50) = 0xf;
  func_0x00e87108(uVar16);
  iVar12 = func_0x00e860a0(uVar16,2);
  if (iVar12 != 0) {
    uVar13 = *(uint *)(iVar12 + 0xc);
    if (uVar13 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar13 = *(uint *)(iVar12 + 0xc);
    }
    *(undefined1 *)(iVar12 + 0x10) = 0x15;
    if (uVar13 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar12 + 0x11) = 0x16;
    puVar1 = PTR_DAT_0127ca38;
    *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 4) = iVar12;
    uVar16 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar16);
    iVar12 = func_0x00e860a0(uVar16,2);
    if (iVar12 != 0) {
      uVar13 = *(uint *)(iVar12 + 0xc);
      if (uVar13 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = *(uint *)(iVar12 + 0xc);
      }
      *(undefined1 *)(iVar12 + 0x10) = 0x15;
      if (uVar13 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar12 + 0x11) = 0x17;
      *(int *)(*(int *)(*(int *)puVar17 + 0x50) + 8) = iVar12;
      return;
    }
  }
  pvVar14 = (void *)func_0x00e899f0();
  iStack_14 = 0x25ccf1;
  *(undefined1 *)((int)pvVar14 + 0x2c) = 0;
  iVar12 = *(int *)((int)pvVar14 + 8);
  pUVar5 = (UIManager *)0x0;
  if (iVar12 != 0) {
    pUVar5 = *(UIManager **)(iVar12 + 0x24);
  }
  uStack_1c = 0;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar12 != 0 && pUVar5 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar5,true,(void *)0x0);
    iVar12 = *(int *)((int)pvVar14 + 8);
    pUVar5 = (UIManager *)0x0;
    if (iVar12 != 0) {
      pUVar5 = *(UIManager **)(iVar12 + 0x24);
    }
    if (iVar12 != 0 && pUVar5 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar5,pvVar14,(void *)0x0);
      iVar6 = *(int *)((int)pvVar14 + 8);
      iVar12 = 0;
      if (iVar6 != 0) {
        iVar12 = *(int *)(iVar6 + 0x28);
      }
      if (iVar6 != 0 && iVar12 != 0) {
        *(void **)(iVar12 + 0x24) = pvVar14;
        return;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  uStack_20 = 0x2422f5;
  iVar6 = *(int *)(iVar12 + 8);
  pUVar5 = (UIManager *)0x0;
  if (iVar6 != 0) {
    pUVar5 = *(UIManager **)(iVar6 + 0x24);
  }
  pvStack_28 = pvVar14;
  ppiStack_24 = &piStack_18;
  if (iVar6 != 0 && pUVar5 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar5,(void *)0x0);
    iVar6 = *(int *)(iVar12 + 8);
    pUVar5 = (UIManager *)0x0;
    if (iVar6 != 0) {
      pUVar5 = *(UIManager **)(iVar6 + 0x28);
    }
    if ((iVar6 != 0 && pUVar5 != (UIManager *)0x0) &&
       (UIManager::RemoveAll(pUVar5,(void *)0x0), *(int *)(iVar12 + 0x34) != 0)) {
      func_0x00e97d5c(&uStack_30,0x17);
      (*(code *)*puStack_2c)(uStack_30);
      return;
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar16 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar16;
    uVar16 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar16;
    uVar16 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar16;
    uVar16 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar16;
    uVar16 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar16;
    uVar16 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar16;
    uVar16 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar16;
    cRam0141eaa4 = '\x01';
  }
  pvVar14 = (void *)0x0;
  fVar30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar31 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar32 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)(uint)fVar30 << 0x20;
  pFStack_7c = pFVar32;
  pAStack_80 = pAVar31;
  iVar6 = *(int *)(iVar12 + 8);
  pUVar5 = (UIManager *)0x0;
  if (iVar6 != 0) {
    pUVar5 = *(UIManager **)(iVar6 + 0x24);
  }
  if (iVar6 != 0 && pUVar5 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar5,(void *)0x0);
    iVar6 = *(int *)(iVar12 + 8);
    pUVar5 = (UIManager *)0x0;
    if (iVar6 != 0) {
      pUVar5 = *(UIManager **)(iVar6 + 0x28);
    }
    if (iVar6 != 0 && pUVar5 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar5,(void *)0x0);
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        puVar17 = pRVar7->vUI;
      }
      if (pRVar7 != (Res2DManager *)0x0 && puVar17 != (undefined *)0x0) {
        if (*(uint *)(puVar17 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar19 = *(UnitUI **)(puVar17 + 0x4c);
        pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pvVar8 = (void *)0x0;
        if (pRVar7 != (Res2DManager *)0x0) {
          pvVar8 = pRVar7->vUI;
        }
        if (pRVar7 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
          if (*(uint *)((int)pvVar8 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar17 = PTR_DAT_0127d3a0;
          pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar9,(void *)0x0);
          *(UIImage **)(iVar12 + 0x20) = pUVar9;
          if (pUVar9 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar9,pUVar19,7,0,(void *)0x0);
            pUVar9 = *(UIImage **)(iVar12 + 0x20);
            if (pUVar9 != (UIImage *)0x0) {
              UVar20 = UIImage::GetObjectRect((UIImage *)apvStack_98,pUVar9);
              UIImage::set_Rect(pUVar9,UVar20,apvStack_98[0]);
              puVar1 = PTR_DAT_0127ccd8;
              pUVar9 = *(UIImage **)(iVar12 + 0x20);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                UVar20.m_XMin = (float)func_0x00e97f1c();
                UVar20.m_YMin = (float)extraout_var._0_4_;
                UVar20.m_Width = (float)extraout_var._4_4_;
                UVar20.m_Height = (float)extraout_var._8_4_;
              }
              UStack_b0.sDibInfo = (void *)0x0;
              UStack_b0.vModule = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (UVar20._0_8_,UVar20.m_Width,UVar20.m_Height,&UStack_b0.vModule);
              if (pUVar9 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar9,UVar20._0_8_,UStack_b0.vModule);
                pUVar18 = *(UIStateManager **)(iVar12 + 8);
                __this_00 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(__this_00,pUVar18,(void *)0x0);
                *(NavigationBarUI **)(iVar12 + 0x14) = __this_00;
                if (__this_00 != (NavigationBarUI *)0x0) {
                  NavigationBarUI::Create(__this_00,(void *)0x0);
                  if ((*(NavigationBarUI **)(iVar12 + 0x14) != (NavigationBarUI *)0x0) &&
                     (NavigationBarUI::SetTitle
                                (*(NavigationBarUI **)(iVar12 + 0x14),
                                 *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                     *(int *)(iVar12 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_78,0xe);
                    (*(code *)*puStack_74)(uStack_78);
                    if (pUVar19 != (UnitUI *)0x0) {
                      UnitUI::GetModulePositionRect(&UStack_b0,(int)pUVar19,0,7,(void *)0x2);
                      lStack_88._0_4_ = UStack_b0.klass;
                      lStack_88._4_4_ = UStack_b0.monitor;
                      pAStack_80 = UStack_b0.vAnim;
                      pFStack_7c = UStack_b0.vFrame;
                      pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar17);
                      UIImage::_ctor(pUVar9,(void *)0x0);
                      *(UIImage **)(iVar12 + 0x1c) = pUVar9;
                      if (pUVar9 != (UIImage *)0x0) {
                        UIImage::AddObject(pUVar9,pUVar19,7,1,(void *)0x0);
                        pUVar9 = *(UIImage **)(iVar12 + 0x1c);
                        if (pUVar9 != (UIImage *)0x0) {
                          UVar20 = UIImage::GetObjectRect((UIImage *)(auStack_d8 + 0x18),pUVar9);
                          UIImage::set_Rect(pUVar9,UVar20,(void *)auStack_d8._24_4_);
                          pUVar9 = *(UIImage **)(iVar12 + 0x1c);
                          __this_02.m_XMin = UnityEngine.Rect::get_width(UVar20,&lStack_88);
                          __this_02.m_YMin = (float)extraout_var_00._0_4_;
                          __this_02.m_Width = (float)extraout_var_00._4_4_;
                          __this_02.m_Height = (float)extraout_var_00._8_4_;
                          auVar21._0_4_ = UnityEngine.Rect::get_height(__this_02,&lStack_88);
                          auVar21._4_12_ = extraout_var_01;
                          auStack_d8._20_4_ = (void *)0x0;
                          auStack_d8._16_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar21._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                     auStack_d8 + 0x10);
                          if (pUVar9 != (UIImage *)0x0) {
                            UIImage::SetSize(pUVar9,auVar21._0_8_,(void *)auStack_d8._16_4_);
                            pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar17);
                            UIImage::_ctor(pUVar9,(void *)0x0);
                            *(UIImage **)(iVar12 + 0x18) = pUVar9;
                            puVar3 = PTR_DAT_0127f4d0;
                            iVar6 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar6 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar6 = *(int *)puVar3;
                            }
                            if (pUVar9 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar9,pUVar19,7,
                                                 *(byte *)(*(int *)(iVar6 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar6 + 0x50) + 0x15),
                                                 (void *)0x0);
                              pUVar9 = *(UIImage **)(iVar12 + 0x18);
                              if (pUVar9 != (UIImage *)0x0) {
                                UVar20 = UIImage::GetObjectRect((UIImage *)auStack_d8,pUVar9);
                                UIImage::set_Rect(pUVar9,UVar20,(void *)auStack_d8._0_4_);
                                puVar2 = PTR_DAT_0127d890;
                                pUVar10 = (UIClickButton *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(pUVar10,(void *)0x0);
                                *(UIClickButton **)(iVar12 + 0x24) = pUVar10;
                                if (pUVar10 != (UIClickButton *)0x0) {
                                  UIButtonBase::AddObject
                                            ((UIButtonBase *)pUVar10,0,pUVar19,7,
                                             (void *)**(undefined4 **)(*(int *)puVar3 + 0x50),
                                             (void *)0x0);
                                  if (*(UIButtonBase **)(iVar12 + 0x24) != (UIButtonBase *)0x0) {
                                    UIButtonBase::AddObject
                                              (*(UIButtonBase **)(iVar12 + 0x24),1,pUVar19,7,
                                               *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 4),
                                               (void *)0x0);
                                    pUVar10 = *(UIClickButton **)(iVar12 + 0x24);
                                    if (pUVar10 != (UIClickButton *)0x0) {
                                      UVar20 = UIButtonBase::GetObjectRect
                                                         ((UIButtonBase *)(auStack_f8 + 0x10),
                                                          (int)pUVar10,(void *)0x0);
                                      UIClickButton::set_Rect
                                                (pUVar10,UVar20,(void *)auStack_f8._16_4_);
                                      pUVar10 = (UIClickButton *)
                                                func_0x00e919f4(*(undefined4 *)puVar2);
                                      UIClickButton::_ctor(pUVar10,(void *)0x0);
                                      *(UIClickButton **)(iVar12 + 0x28) = pUVar10;
                                      if (pUVar10 != (UIClickButton *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)pUVar10,0,pUVar19,7,
                                                   *(void **)(*(int *)(*(int *)puVar3 + 0x50) + 8),
                                                   (void *)0x0);
                                        if (*(UIButtonBase **)(iVar12 + 0x28) != (UIButtonBase *)0x0
                                           ) {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar12 + 0x28),1,pUVar19,7,
                                                     *(void **)(*(int *)(*(int *)puVar3 + 0x50) +
                                                               0xc),(void *)0x0);
                                          if (*(UIButtonBase **)(iVar12 + 0x28) !=
                                              (UIButtonBase *)0x0) {
                                            UIButtonBase::AddObject
                                                      (*(UIButtonBase **)(iVar12 + 0x28),2,pUVar19,7
                                                       ,*(void **)(*(int *)(*(int *)puVar3 + 0x50) +
                                                                  0x10),(void *)0x0);
                                            pUVar10 = *(UIClickButton **)(iVar12 + 0x28);
                                            if (pUVar10 != (UIClickButton *)0x0) {
                                              UVar20 = UIButtonBase::GetObjectRect
                                                                 ((UIButtonBase *)auStack_f8,
                                                                  (int)pUVar10,(void *)0x0);
                                              UIClickButton::set_Rect
                                                        (pUVar10,UVar20,(void *)auStack_f8._0_4_);
                                              if (*(UIControl **)(iVar12 + 0x28) != (UIControl *)0x0
                                                 ) {
                                                UIControl::set_Enable
                                                          (*(UIControl **)(iVar12 + 0x28),false,
                                                           (void *)0x0);
                                                pUVar18 = *(UIStateManager **)(iVar12 + 8);
                                                __this_01 = (MessageBoxUI *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(__this_01,pUVar18,(void *)0x0);
                                                *(MessageBoxUI **)(iVar12 + 0x30) = __this_01;
                                                if ((__this_01 != (MessageBoxUI *)0x0) &&
                                                   (MessageBoxUI::Create(__this_01,(void *)0x0),
                                                   *(int *)(iVar12 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_78,0xd);
                                                  uVar34 = (*(code *)*puStack_74)(uStack_78);
                                                  bVar4 = UIConstant::Is16By9((void *)uVar34,
                                                                              (void *)((ulonglong)
                                                                                       uVar34 >>
                                                                                      0x20));
                                                  pRVar7 = Res2DManager::GetInstance
                                                                     ((void *)0x0,(void *)0x0);
                                                  if (pRVar7 != (Res2DManager *)0x0) {
                                                    pUVar18 = pRVar7->vUI;
                                                  }
                                                  if (pRVar7 != (Res2DManager *)0x0 &&
                                                      pUVar18 != (UIStateManager *)0x0) {
                                                    pvVar8 = (pUVar18->m_UnityRuntimeReferenceData).
                                                             cachedPtr;
                                                    if (bVar4) {
                                                      if (pvVar8 < (void *)0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pUVar19 = (UnitUI *)
                                                                pUVar18[2].
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID;
                                                      iVar6 = UnityEngine.Screen::get_height
                                                                        ((void *)0x0,(void *)0x0);
                                                      iVar11 = *(int *)puVar1;
                                                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar11 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar11 = *(int *)puVar1;
                                                      }
                                                      uVar16 = *(undefined4 *)
                                                                (*(int *)(iVar11 + 0x50) + 8);
                                                      fVar33 = *(float *)(*(int *)(iVar11 + 0x50) +
                                                                         0xc);
                                                      iVar11 = UnityEngine.Screen::get_width
                                                                         ((void *)0x0,(void *)0x0);
                                                      pUVar9 = (UIImage *)
                                                               func_0x00e919f4(*(undefined4 *)
                                                                                puVar17);
                                                      auVar22._12_4_ = 0;
                                                      auVar22._0_12_ = extraout_var_02;
                                                      auVar22 = auVar22 << 0x20;
                                                      UIImage::_ctor(pUVar9,(void *)0x0);
                                                      *(UIImage **)(iVar12 + 0x40) = pUVar9;
                                                      uVar34 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0
                                                                         ,0x20);
                                                      auVar23._8_8_ = auVar22._8_8_;
                                                      auVar23._0_8_ =
                                                           FloatVectorMult(uVar34,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar16),2,0x20);
                                                  uVar34 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,
                                                                     0x20);
                                                  auVar24._4_12_ = auVar23._4_12_;
                                                  auVar24._0_4_ = (float)auVar23._0_8_ / fVar33;
                                                  uVar34 = FloatVectorSub(auVar24._0_8_,uVar34,2,
                                                                          0x20);
                                                  uVar34 = FloatVectorAbsolute(uVar34,4);
                                                  uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                                                  iVar6 = (int)uVar34 / 2;
                                                  uVar34 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,
                                                                     0x20);
                                                  if (pUVar9 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar9,pUVar19,0,(void *)0x0)
                                                    ;
                                                    pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                    UVar25 = UnityEngine.Color::get_black
                                                                       (apvStack_108,(void *)0x0);
                                                    if (pUVar9 != (UIImage *)0x0) {
                                                      uVar34 = FloatVectorMult(uVar34,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar9,UVar25,apvStack_108[0]);
                                                  pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                  uStack_10c = 0;
                                                  pvStack_110 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar25._0_8_,UVar25.b,UVar25.a,
                                                             &pvStack_110);
                                                  if (pUVar9 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar9,UVar25._0_8_,pvStack_110
                                                                    );
                                                    pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                    auVar26._0_8_ = UVar25._0_8_;
                                                    auVar26._8_8_ =
                                                         FloatVectorMult(uVar34,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar27._4_12_ = auVar26._4_12_;
                                                    auVar27._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                    __this_03._0_8_ =
                                                         FloatVectorMult(auVar27._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_03.m_Width = (float)(int)auVar26._8_8_;
                                                    __this_03.m_Height =
                                                         (float)(int)((ulonglong)auVar26._8_8_ >>
                                                                     0x20);
                                                    pvStack_120 = pvVar14;
                                                    fStack_11c = fVar30;
                                                    pAStack_118 = pAVar31;
                                                    pFStack_114 = pFVar32;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_03,left,top,width,height,
                                                               &pvStack_120);
                                                    if (pUVar9 != (UIImage *)0x0) {
                                                      uVar16 = 0;
                                                      pFVar35 = pFStack_114;
                                                      UIImage::set_Rect(pUVar9,__this_03,pvStack_120
                                                                       );
                                                      iVar11 = *(int *)(iVar12 + 8);
                                                      iVar6 = extraout_r2;
                                                      if (iVar11 != 0) {
                                                        iVar6 = *(int *)(iVar11 + 0x28);
                                                      }
                                                      if (iVar11 != 0 && iVar6 != 0) {
                                                        uVar15 = *(undefined4 *)(iVar12 + 0x40);
                                                        func_0x00e97d5c(&uStack_78,6);
                                                        (*(code *)*puStack_74)
                                                                  (uStack_78,uVar15,puStack_74,
                                                                   (code *)*puStack_74,pFVar35,
                                                                   uVar16);
                                                        pUVar9 = (UIImage *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar17);
                                                        UIImage::_ctor(pUVar9,(void *)0x0);
                                                        *(UIImage **)(iVar12 + 0x40) = pUVar9;
                                                        if (pUVar9 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar9,pUVar19,0,
                                                                             (void *)0x0);
                                                          pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                          UVar25 = UnityEngine.Color::get_black
                                                                             (apvStack_130,
                                                                              (void *)0x0);
                                                          if (pUVar9 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar9,UVar25,
                                                                              apvStack_130[0]);
                                                            pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                            fStack_134 = 0.0;
                                                            pvStack_138 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar25._0_8_,UVar25.b,
                                                                       UVar25.a,&pvStack_138);
                                                            if (pUVar9 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar9,UVar25._0_8_,
                                                                               pvStack_138);
                                                              pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                              uVar34 = FloatVectorMult(uVar34,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar28._4_12_ = UVar25._4_12_;
                                                  auVar28._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 8);
                                                  auVar29._12_4_ = UVar25.a;
                                                  auVar29._0_8_ = auVar28._0_8_;
                                                  auVar29._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                  __this_04._0_8_ =
                                                       FloatVectorAdd(uVar34,auVar29._0_8_,2);
                                                  __this_04._8_8_ =
                                                       FloatVectorMult(auVar29._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_158._16_4_ = pvVar14;
                                                  auStack_158._20_4_ = fVar30;
                                                  auStack_158._24_4_ = pAVar31;
                                                  auStack_158._28_4_ = pFVar32;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,auStack_158 + 0x10);
                                                  if (pUVar9 != (UIImage *)0x0) {
                                                    uVar16 = 0;
                                                    pFVar32 = (Frame *)auStack_158._28_4_;
                                                    UIImage::set_Rect(pUVar9,__this_04,
                                                                      (void *)auStack_158._16_4_);
                                                    iVar11 = *(int *)(iVar12 + 8);
                                                    iVar6 = extraout_r2_00;
                                                    if (iVar11 != 0) {
                                                      iVar6 = *(int *)(iVar11 + 0x28);
                                                    }
                                                    if (iVar11 != 0 && iVar6 != 0) {
                                                      uVar15 = *(undefined4 *)(iVar12 + 0x40);
                                                      func_0x00e97d5c(&uStack_78,6);
                                                      (*(code *)*puStack_74)
                                                                (uStack_78,uVar15,puStack_74,
                                                                 (code *)*puStack_74,pFVar32,uVar16)
                                                      ;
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
                                                  else {
                                                    if (pvVar8 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar19 = (UnitUI *)pUVar18[2].nPhaseNext;
                                                    if (pUVar19 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar9 = (UIImage *)
                                                             func_0x00e919f4(*(undefined4 *)puVar17)
                                                    ;
                                                    UIImage::_ctor(pUVar9,(void *)0x0);
                                                    *(UIImage **)(iVar12 + 0x40) = pUVar9;
                                                    if (pUVar9 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar9,pUVar19,0,
                                                                         (void *)0x0);
                                                      pUVar9 = *(UIImage **)(iVar12 + 0x40);
                                                      if (pUVar9 != (UIImage *)0x0) {
                                                        UVar20 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_158,
                                                                            pUVar9);
                                                        UIImage::set_Rect(pUVar9,UVar20,
                                                                          (void *)auStack_158._0_4_)
                                                        ;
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
  func_0x00e899f0();
  iVar12 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if ((iVar12 != 0x470) &&
     (iVar12 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0), iVar12 != 0x536)) {
    UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  }
  return;
}



// void NetStatisticsUIForVIP__Init (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x258cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::Init(NetStatisticsUIBase *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  Res2DManager *pRVar11;
  void *pvVar12;
  UIImage *pUVar13;
  NavigationBarUI *__this_00;
  UIClickButton *pUVar14;
  MessageBoxUI *__this_01;
  int iVar15;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar16;
  void *unaff_r5;
  UnitUI *pUVar17;
  UnityEngine_Rect UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Color UVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_03;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_04;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar28;
  float fVar29;
  Anim *pAVar30;
  Frame *pFVar31;
  undefined8 unaff_d10;
  float fVar32;
  undefined8 uVar33;
  Frame *pFVar34;
  undefined1 auStack_148 [32];
  void *pvStack_128;
  float fStack_124;
  void *apvStack_120 [4];
  void *pvStack_110;
  float fStack_10c;
  Anim *pAStack_108;
  Frame *pFStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  void *apvStack_f8 [4];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [40];
  UnitUI UStack_a0;
  void *apvStack_88 [4];
  longlong lStack_78;
  Anim *pAStack_70;
  Frame *pFStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  NetStatisticsUIBase *pNStack_18;
  void **ppvStack_14;
  void *pvStack_10;
  
  __this->state = 0;
  pUVar6 = __this->stateMgr;
  pUVar7 = (UIManager *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    pUVar7 = pUVar6->m_UIManager;
  }
  if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar7,true,(void *)0x0);
    pUVar6 = __this->stateMgr;
    pUVar7 = (UIManager *)0x0;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIManager;
    }
    if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar7,__this,(void *)0x0);
      pUVar6 = __this->stateMgr;
      pUVar7 = (UIManager *)0x0;
      if (pUVar6 != (UIStateManager *)0x0) {
        pUVar7 = pUVar6->m_UIPopupManager;
      }
      if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
        pUVar7->m_UIHandler = __this;
        return;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  pvStack_10 = (void *)0x2422f5;
  iVar9 = *(int *)(iVar8 + 8);
  pUVar7 = (UIManager *)0x0;
  if (iVar9 != 0) {
    pUVar7 = *(UIManager **)(iVar9 + 0x24);
  }
  pNStack_18 = __this;
  ppvStack_14 = apvStack_88 + 0x20;
  if (iVar9 != 0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    iVar9 = *(int *)(iVar8 + 8);
    pUVar7 = (UIManager *)0x0;
    if (iVar9 != 0) {
      pUVar7 = *(UIManager **)(iVar9 + 0x28);
    }
    if ((iVar9 != 0 && pUVar7 != (UIManager *)0x0) &&
       (UIManager::RemoveAll(pUVar7,(void *)0x0), *(int *)(iVar8 + 0x34) != 0)) {
      func_0x00e97d5c(&uStack_20,0x17);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar10;
    uVar10 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar10;
    uVar10 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar10;
    cRam0141eaa4 = '\x01';
  }
  pvVar28 = (void *)0x0;
  fVar29 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar31 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)(uint)fVar29 << 0x20;
  pFStack_6c = pFVar31;
  pAStack_70 = pAVar30;
  iVar9 = *(int *)(iVar8 + 8);
  pUVar7 = (UIManager *)0x0;
  if (iVar9 != 0) {
    pUVar7 = *(UIManager **)(iVar9 + 0x24);
  }
  if (iVar9 != 0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    iVar9 = *(int *)(iVar8 + 8);
    pUVar7 = (UIManager *)0x0;
    if (iVar9 != 0) {
      pUVar7 = *(UIManager **)(iVar9 + 0x28);
    }
    if (iVar9 != 0 && pUVar7 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar7,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar11->vUI;
      }
      if (pRVar11 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
        if (*(uint *)((int)unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar17 = *(UnitUI **)((int)unaff_r5 + 0x4c);
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pvVar12 = (void *)0x0;
        if (pRVar11 != (Res2DManager *)0x0) {
          pvVar12 = pRVar11->vUI;
        }
        if (pRVar11 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
          if (*(uint *)((int)pvVar12 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127d3a0;
          pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar13,(void *)0x0);
          *(UIImage **)(iVar8 + 0x20) = pUVar13;
          if (pUVar13 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar13,pUVar17,7,0,(void *)0x0);
            pUVar13 = *(UIImage **)(iVar8 + 0x20);
            if (pUVar13 != (UIImage *)0x0) {
              UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_88,pUVar13);
              UIImage::set_Rect(pUVar13,UVar18,apvStack_88[0]);
              puVar1 = PTR_DAT_0127ccd8;
              pUVar13 = *(UIImage **)(iVar8 + 0x20);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                UVar18.m_XMin = (float)func_0x00e97f1c();
                UVar18.m_YMin = (float)extraout_var._0_4_;
                UVar18.m_Width = (float)extraout_var._4_4_;
                UVar18.m_Height = (float)extraout_var._8_4_;
              }
              UStack_a0.sDibInfo = (void *)0x0;
              UStack_a0.vModule = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (UVar18._0_8_,UVar18.m_Width,UVar18.m_Height,&UStack_a0.vModule);
              if (pUVar13 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar13,UVar18._0_8_,UStack_a0.vModule);
                pUVar6 = *(UIStateManager **)(iVar8 + 8);
                __this_00 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(__this_00,pUVar6,(void *)0x0);
                *(NavigationBarUI **)(iVar8 + 0x14) = __this_00;
                if (__this_00 != (NavigationBarUI *)0x0) {
                  NavigationBarUI::Create(__this_00,(void *)0x0);
                  if ((*(NavigationBarUI **)(iVar8 + 0x14) != (NavigationBarUI *)0x0) &&
                     (NavigationBarUI::SetTitle
                                (*(NavigationBarUI **)(iVar8 + 0x14),
                                 *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                     *(int *)(iVar8 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_68,0xe);
                    (*(code *)*puStack_64)(uStack_68);
                    if (pUVar17 != (UnitUI *)0x0) {
                      UnitUI::GetModulePositionRect(&UStack_a0,(int)pUVar17,0,7,(void *)0x2);
                      lStack_78._0_4_ = UStack_a0.klass;
                      lStack_78._4_4_ = UStack_a0.monitor;
                      pAStack_70 = UStack_a0.vAnim;
                      pFStack_6c = UStack_a0.vFrame;
                      pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                      UIImage::_ctor(pUVar13,(void *)0x0);
                      *(UIImage **)(iVar8 + 0x1c) = pUVar13;
                      if (pUVar13 != (UIImage *)0x0) {
                        UIImage::AddObject(pUVar13,pUVar17,7,1,(void *)0x0);
                        pUVar13 = *(UIImage **)(iVar8 + 0x1c);
                        if (pUVar13 != (UIImage *)0x0) {
                          UVar18 = UIImage::GetObjectRect((UIImage *)(auStack_c8 + 0x18),pUVar13);
                          UIImage::set_Rect(pUVar13,UVar18,(void *)auStack_c8._24_4_);
                          pUVar13 = *(UIImage **)(iVar8 + 0x1c);
                          __this_02.m_XMin = UnityEngine.Rect::get_width(UVar18,&lStack_78);
                          __this_02.m_YMin = (float)extraout_var_00._0_4_;
                          __this_02.m_Width = (float)extraout_var_00._4_4_;
                          __this_02.m_Height = (float)extraout_var_00._8_4_;
                          auVar19._0_4_ = UnityEngine.Rect::get_height(__this_02,&lStack_78);
                          auVar19._4_12_ = extraout_var_01;
                          auStack_c8._20_4_ = (void *)0x0;
                          auStack_c8._16_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar19._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                     auStack_c8 + 0x10);
                          if (pUVar13 != (UIImage *)0x0) {
                            UIImage::SetSize(pUVar13,auVar19._0_8_,(void *)auStack_c8._16_4_);
                            pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                            UIImage::_ctor(pUVar13,(void *)0x0);
                            *(UIImage **)(iVar8 + 0x18) = pUVar13;
                            puVar4 = PTR_DAT_0127f4d0;
                            iVar9 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar9 = *(int *)puVar4;
                            }
                            if (pUVar13 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar13,pUVar17,7,
                                                 *(byte *)(*(int *)(iVar9 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar9 + 0x50) + 0x15),
                                                 (void *)0x0);
                              pUVar13 = *(UIImage **)(iVar8 + 0x18);
                              if (pUVar13 != (UIImage *)0x0) {
                                UVar18 = UIImage::GetObjectRect((UIImage *)auStack_c8,pUVar13);
                                UIImage::set_Rect(pUVar13,UVar18,(void *)auStack_c8._0_4_);
                                puVar3 = PTR_DAT_0127d890;
                                pUVar14 = (UIClickButton *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(pUVar14,(void *)0x0);
                                *(UIClickButton **)(iVar8 + 0x24) = pUVar14;
                                if (pUVar14 != (UIClickButton *)0x0) {
                                  UIButtonBase::AddObject
                                            ((UIButtonBase *)pUVar14,0,pUVar17,7,
                                             (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                             (void *)0x0);
                                  if (*(UIButtonBase **)(iVar8 + 0x24) != (UIButtonBase *)0x0) {
                                    UIButtonBase::AddObject
                                              (*(UIButtonBase **)(iVar8 + 0x24),1,pUVar17,7,
                                               *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                               (void *)0x0);
                                    pUVar14 = *(UIClickButton **)(iVar8 + 0x24);
                                    if (pUVar14 != (UIClickButton *)0x0) {
                                      UVar18 = UIButtonBase::GetObjectRect
                                                         ((UIButtonBase *)(auStack_e8 + 0x10),
                                                          (int)pUVar14,(void *)0x0);
                                      UIClickButton::set_Rect
                                                (pUVar14,UVar18,(void *)auStack_e8._16_4_);
                                      pUVar14 = (UIClickButton *)
                                                func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIClickButton::_ctor(pUVar14,(void *)0x0);
                                      *(UIClickButton **)(iVar8 + 0x28) = pUVar14;
                                      if (pUVar14 != (UIClickButton *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)pUVar14,0,pUVar17,7,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                   (void *)0x0);
                                        if (*(UIButtonBase **)(iVar8 + 0x28) != (UIButtonBase *)0x0)
                                        {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar8 + 0x28),1,pUVar17,7,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                               0xc),(void *)0x0);
                                          if (*(UIButtonBase **)(iVar8 + 0x28) !=
                                              (UIButtonBase *)0x0) {
                                            UIButtonBase::AddObject
                                                      (*(UIButtonBase **)(iVar8 + 0x28),2,pUVar17,7,
                                                       *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                                 0x10),(void *)0x0);
                                            pUVar14 = *(UIClickButton **)(iVar8 + 0x28);
                                            if (pUVar14 != (UIClickButton *)0x0) {
                                              UVar18 = UIButtonBase::GetObjectRect
                                                                 ((UIButtonBase *)auStack_e8,
                                                                  (int)pUVar14,(void *)0x0);
                                              UIClickButton::set_Rect
                                                        (pUVar14,UVar18,(void *)auStack_e8._0_4_);
                                              if (*(UIControl **)(iVar8 + 0x28) != (UIControl *)0x0)
                                              {
                                                UIControl::set_Enable
                                                          (*(UIControl **)(iVar8 + 0x28),false,
                                                           (void *)0x0);
                                                pUVar6 = *(UIStateManager **)(iVar8 + 8);
                                                __this_01 = (MessageBoxUI *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(__this_01,pUVar6,(void *)0x0);
                                                *(MessageBoxUI **)(iVar8 + 0x30) = __this_01;
                                                if ((__this_01 != (MessageBoxUI *)0x0) &&
                                                   (MessageBoxUI::Create(__this_01,(void *)0x0),
                                                   *(int *)(iVar8 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_68,0xd);
                                                  uVar33 = (*(code *)*puStack_64)(uStack_68);
                                                  bVar5 = UIConstant::Is16By9((void *)uVar33,
                                                                              (void *)((ulonglong)
                                                                                       uVar33 >>
                                                                                      0x20));
                                                  pRVar11 = Res2DManager::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pRVar11 != (Res2DManager *)0x0) {
                                                    pUVar6 = pRVar11->vUI;
                                                  }
                                                  if (pRVar11 != (Res2DManager *)0x0 &&
                                                      pUVar6 != (UIStateManager *)0x0) {
                                                    pvVar12 = (pUVar6->m_UnityRuntimeReferenceData).
                                                              cachedPtr;
                                                    if (bVar5) {
                                                      if (pvVar12 < (void *)0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pUVar17 = (UnitUI *)
                                                                pUVar6[2].
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID;
                                                      iVar9 = UnityEngine.Screen::get_height
                                                                        ((void *)0x0,(void *)0x0);
                                                      iVar15 = *(int *)puVar1;
                                                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar15 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar15 = *(int *)puVar1;
                                                      }
                                                      uVar10 = *(undefined4 *)
                                                                (*(int *)(iVar15 + 0x50) + 8);
                                                      fVar32 = *(float *)(*(int *)(iVar15 + 0x50) +
                                                                         0xc);
                                                      iVar15 = UnityEngine.Screen::get_width
                                                                         ((void *)0x0,(void *)0x0);
                                                      pUVar13 = (UIImage *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar2);
                                                      auVar20._12_4_ = 0;
                                                      auVar20._0_12_ = extraout_var_02;
                                                      auVar20 = auVar20 << 0x20;
                                                      UIImage::_ctor(pUVar13,(void *)0x0);
                                                      *(UIImage **)(iVar8 + 0x40) = pUVar13;
                                                      uVar33 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0
                                                                         ,0x20);
                                                      auVar21._8_8_ = auVar20._8_8_;
                                                      auVar21._0_8_ =
                                                           FloatVectorMult(uVar33,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar10),2,0x20);
                                                  uVar33 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,
                                                                     0x20);
                                                  auVar22._4_12_ = auVar21._4_12_;
                                                  auVar22._0_4_ = (float)auVar21._0_8_ / fVar32;
                                                  uVar33 = FloatVectorSub(auVar22._0_8_,uVar33,2,
                                                                          0x20);
                                                  uVar33 = FloatVectorAbsolute(uVar33,4);
                                                  uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                                                  iVar9 = (int)uVar33 / 2;
                                                  uVar33 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,
                                                                     0x20);
                                                  if (pUVar13 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar13,pUVar17,0,(void *)0x0
                                                                      );
                                                    pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                    UVar23 = UnityEngine.Color::get_black
                                                                       (apvStack_f8,(void *)0x0);
                                                    if (pUVar13 != (UIImage *)0x0) {
                                                      uVar33 = FloatVectorMult(uVar33,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar13,UVar23,apvStack_f8[0]);
                                                  pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                  uStack_fc = 0;
                                                  pvStack_100 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar23._0_8_,UVar23.b,UVar23.a,
                                                             &pvStack_100);
                                                  if (pUVar13 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar13,UVar23._0_8_,
                                                                     pvStack_100);
                                                    pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                    auVar24._0_8_ = UVar23._0_8_;
                                                    auVar24._8_8_ =
                                                         FloatVectorMult(uVar33,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar25._4_12_ = auVar24._4_12_;
                                                    auVar25._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                    __this_03._0_8_ =
                                                         FloatVectorMult(auVar25._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_03.m_Width = (float)(int)auVar24._8_8_;
                                                    __this_03.m_Height =
                                                         (float)(int)((ulonglong)auVar24._8_8_ >>
                                                                     0x20);
                                                    pvStack_110 = pvVar28;
                                                    fStack_10c = fVar29;
                                                    pAStack_108 = pAVar30;
                                                    pFStack_104 = pFVar31;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_03,left,top,width,height,
                                                               &pvStack_110);
                                                    if (pUVar13 != (UIImage *)0x0) {
                                                      uVar10 = 0;
                                                      pFVar34 = pFStack_104;
                                                      UIImage::set_Rect(pUVar13,__this_03,
                                                                        pvStack_110);
                                                      iVar15 = *(int *)(iVar8 + 8);
                                                      iVar9 = extraout_r2;
                                                      if (iVar15 != 0) {
                                                        iVar9 = *(int *)(iVar15 + 0x28);
                                                      }
                                                      if (iVar15 != 0 && iVar9 != 0) {
                                                        uVar16 = *(undefined4 *)(iVar8 + 0x40);
                                                        func_0x00e97d5c(&uStack_68,6);
                                                        (*(code *)*puStack_64)
                                                                  (uStack_68,uVar16,puStack_64,
                                                                   (code *)*puStack_64,pFVar34,
                                                                   uVar10);
                                                        pUVar13 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar2);
                                                        UIImage::_ctor(pUVar13,(void *)0x0);
                                                        *(UIImage **)(iVar8 + 0x40) = pUVar13;
                                                        if (pUVar13 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar13,pUVar17,0,
                                                                             (void *)0x0);
                                                          pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                          UVar23 = UnityEngine.Color::get_black
                                                                             (apvStack_120,
                                                                              (void *)0x0);
                                                          if (pUVar13 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar13,UVar23,
                                                                              apvStack_120[0]);
                                                            pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                            fStack_124 = 0.0;
                                                            pvStack_128 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar23._0_8_,UVar23.b,
                                                                       UVar23.a,&pvStack_128);
                                                            if (pUVar13 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar13,UVar23._0_8_,
                                                                               pvStack_128);
                                                              pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                              uVar33 = FloatVectorMult(uVar33,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar26._4_12_ = UVar23._4_12_;
                                                  auVar26._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 8);
                                                  auVar27._12_4_ = UVar23.a;
                                                  auVar27._0_8_ = auVar26._0_8_;
                                                  auVar27._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                  __this_04._0_8_ =
                                                       FloatVectorAdd(uVar33,auVar27._0_8_,2);
                                                  __this_04._8_8_ =
                                                       FloatVectorMult(auVar27._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_148._16_4_ = pvVar28;
                                                  auStack_148._20_4_ = fVar29;
                                                  auStack_148._24_4_ = pAVar30;
                                                  auStack_148._28_4_ = pFVar31;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,auStack_148 + 0x10);
                                                  if (pUVar13 != (UIImage *)0x0) {
                                                    uVar10 = 0;
                                                    pFVar31 = (Frame *)auStack_148._28_4_;
                                                    UIImage::set_Rect(pUVar13,__this_04,
                                                                      (void *)auStack_148._16_4_);
                                                    iVar15 = *(int *)(iVar8 + 8);
                                                    iVar9 = extraout_r2_00;
                                                    if (iVar15 != 0) {
                                                      iVar9 = *(int *)(iVar15 + 0x28);
                                                    }
                                                    if (iVar15 != 0 && iVar9 != 0) {
                                                      uVar16 = *(undefined4 *)(iVar8 + 0x40);
                                                      func_0x00e97d5c(&uStack_68,6);
                                                      (*(code *)*puStack_64)
                                                                (uStack_68,uVar16,puStack_64,
                                                                 (code *)*puStack_64,pFVar31,uVar10)
                                                      ;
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
                                                  else {
                                                    if (pvVar12 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar17 = (UnitUI *)pUVar6[2].nPhaseNext;
                                                    if (pUVar17 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar13 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    UIImage::_ctor(pUVar13,(void *)0x0);
                                                    *(UIImage **)(iVar8 + 0x40) = pUVar13;
                                                    if (pUVar13 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar13,pUVar17,0,
                                                                         (void *)0x0);
                                                      pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                      if (pUVar13 != (UIImage *)0x0) {
                                                        UVar18 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_148,
                                                                            pUVar13);
                                                        UIImage::set_Rect(pUVar13,UVar18,
                                                                          (void *)auStack_148._0_4_)
                                                        ;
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
  func_0x00e899f0();
  iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if ((iVar8 != 0x470) &&
     (iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0), iVar8 != 0x536)) {
    UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  }
  return;
}



// void NetStatisticsUIForVIP__Close (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x258cf4
// decompile failed: Exception while decompiling 0025ccf4: process: timeout


// void NetStatisticsUIForVIP__Create (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x258d30
// decompile failed: Exception while decompiling 0025cd30: process: timeout


// bool NetStatisticsUIForVIP__Sort (NetStatisticsUIForVIP_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x259b64

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForVIP::Sort(NetStatisticsUIForVIP *__this,Player *pl,void *method)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined *puVar5;
  byte bVar6;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  bool bVar7;
  undefined1 uVar8;
  char cVar9;
  undefined1 extraout_r0_01;
  SendPacketCache *__this_00;
  int extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  void *pvVar10;
  int iVar11;
  System_AsyncCallback *__this_01;
  NetStatisticsUIForVIP *pNVar12;
  int iVar13;
  undefined4 uVar14;
  Res2DManager *pRVar15;
  UnitUI *pUVar16;
  Player *pPVar17;
  undefined4 extraout_r0_05;
  Player *__this_02;
  Player *pPVar18;
  Player *extraout_r0_06;
  undefined4 extraout_r0_07;
  Player *extraout_r0_08;
  Player *extraout_r0_09;
  undefined4 extraout_r0_10;
  Player *extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  Player *extraout_r0_14;
  PlayerVSStatistics *pPVar19;
  void *pvVar20;
  System_String *pSVar21;
  Player *extraout_r0_15;
  UnityEngine_GameObject *extraout_r0_16;
  Player *extraout_r0_17;
  void *pvVar22;
  Player *extraout_r0_18;
  UnityEngine_GameObject *extraout_r0_19;
  Player *extraout_r0_20;
  Player *extraout_r0_21;
  UnityEngine_GameObject *extraout_r0_22;
  Player *extraout_r0_23;
  Player *extraout_r0_24;
  UnityEngine_GameObject *extraout_r0_25;
  Player *extraout_r0_26;
  Player *extraout_r0_27;
  UnityEngine_GameObject *extraout_r0_28;
  Player *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  Player *extraout_r0_32;
  undefined4 extraout_r0_33;
  undefined4 extraout_r0_34;
  undefined4 extraout_r0_35;
  Player *extraout_r0_36;
  void *pvVar23;
  UnityEngine_GameObject *extraout_r0_37;
  UnityEngine_GameObject *extraout_r0_38;
  Player *extraout_r0_39;
  UnityEngine_GameObject *extraout_r0_40;
  Player *extraout_r0_41;
  UnityEngine_GameObject *extraout_r0_42;
  Player *extraout_r0_43;
  UnityEngine_GameObject *extraout_r0_44;
  Player *extraout_r0_45;
  GameApp *pGVar24;
  GameWorld *pGVar25;
  char *pcVar26;
  UserState *pUVar27;
  char *score;
  undefined4 extraout_r0_46;
  Player *extraout_r0_47;
  UIManager *__this_03;
  LocalPlayer *pLVar28;
  Lobby *pLVar29;
  NetworkManager *pNVar30;
  NetStatisticsUIBase *__this_04;
  NetStatisticsUIBase *__this_05;
  undefined **ppuVar31;
  AudioManager *__this_06;
  Timer *__this_07;
  undefined *extraout_r1;
  undefined *puVar32;
  void *method_00;
  int extraout_r1_00;
  AlphaAnimationScript *method_01;
  undefined4 *extraout_r1_01;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *__this_08;
  void *extraout_r1_02;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  void *method_19;
  void *method_20;
  void *method_21;
  Player *extraout_r2_10;
  Player *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  Player *pPVar33;
  Player *pPVar34;
  Player *pPVar35;
  char *pcVar36;
  ReStartGameRequest *__this_09;
  Player *pPVar37;
  code *pcVar38;
  Player *pPVar39;
  UIImage *pUVar40;
  UIClickButton *__this_10;
  UINumeric *pUVar41;
  int iVar42;
  Player *unaff_r6;
  Player *pPVar43;
  undefined4 *puVar44;
  int *piVar45;
  int ****ppppiVar46;
  Player *unaff_r10;
  Player *pPVar47;
  Player *pPVar48;
  char **ppcVar49;
  uint in_fpscr;
  uint uVar50;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  undefined8 uVar51;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar52;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_56;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_57;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_58;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_59;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_60;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_61;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_62;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_63;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_64;
  undefined1 extraout_var_64 [12];
  UnityEngine_Rect __this_65;
  float left;
  float left_00;
  float left_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar53;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float left_09;
  float left_10;
  float left_11;
  float left_12;
  float left_13;
  float left_14;
  float top;
  float top_00;
  float top_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar54;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float top_09;
  float top_10;
  float top_11;
  float top_12;
  float top_13;
  float top_14;
  float width;
  float width_00;
  float width_01;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float b;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float width_09;
  float width_10;
  float width_11;
  float width_12;
  float width_13;
  float width_14;
  float height;
  float height_00;
  float height_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float a;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  float height_09;
  float height_10;
  float height_11;
  float height_12;
  float height_13;
  float height_14;
  AlphaAnimationScript *pAVar55;
  Weapon *pWVar56;
  UnityEngine_GameObject *pUVar57;
  undefined1 in_q4 [16];
  Weapon *pWVar58;
  UnityEngine_Transform *pUVar59;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar60;
  System_TimeSpan __this_66;
  System_TimeSpan __this_67;
  System_TimeSpan __this_68;
  System_TimeSpan __this_69;
  System_TimeSpan __this_70;
  undefined1 auStackY_9b0 [128];
  undefined4 uStack_904;
  undefined4 *puStack_900;
  undefined1 auStack_8f4 [4];
  undefined4 uStack_8f0;
  undefined *puStack_8dc;
  undefined *puStack_8d8;
  int *****pppppiStack_8d4;
  undefined *puStack_8d0;
  undefined1 *puStack_8cc;
  void *pvStack_8c0;
  void *pvStack_8bc;
  UnityEngine_GameObject *pUStack_8b8;
  UnityEngine_Transform *pUStack_8b4;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  int ****ppppiStack_860;
  undefined4 uStack_85c;
  System_DateTime SStack_844;
  float fStack_838;
  System_TimeSpan SStack_834;
  System_DateTime SStack_82c;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 *puStack_814;
  Player *pPStack_810;
  Player *pPStack_80c;
  Player *pPStack_808;
  int ****ppppiStack_804;
  code *pcStack_800;
  char *pcStack_7fc;
  int ***pppiStack_7f8;
  undefined4 uStack_7f4;
  System_TimeSpan SStack_7c0;
  System_DateTime SStack_7b8;
  undefined4 uStack_7ac;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined4 *puStack_7a0;
  Player *pPStack_79c;
  Player *pPStack_798;
  Player *pPStack_794;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *pNStack_790;
  char *pcStack_78c;
  undefined4 *puStack_788;
  int **ppiStack_784;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined4 *puStack_778;
  Player *pPStack_774;
  char *pcStack_770;
  int *piStack_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 *puStack_75c;
  int aiStack_758 [2];
  Player *pPStack_750;
  int iStack_74c;
  undefined4 *puStack_748;
  undefined4 *puStack_744;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 *puStack_70c;
  undefined4 uStack_708;
  undefined4 *puStack_704;
  undefined4 uStack_700;
  undefined4 *puStack_6fc;
  void *pvStack_6f8;
  undefined1 auStack_6f4 [4];
  undefined4 *puStack_6f0;
  undefined *puStack_6dc;
  undefined *puStack_6d8;
  UnityEngine_GameObject ***pppUStack_6d4;
  undefined *puStack_6d0;
  undefined1 *puStack_6cc;
  void *pvStack_6c0;
  void *pvStack_6bc;
  UnityEngine_GameObject *pUStack_6b8;
  UnityEngine_Transform *pUStack_6b4;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  UnityEngine_GameObject **ppUStack_668;
  undefined4 uStack_664;
  void *pvStack_5b8;
  void *pvStack_5b4;
  UnityEngine_GameObject *pUStack_5b0;
  UnityEngine_Transform *pUStack_5ac;
  undefined1 auStack_5a8 [20];
  void *pvStack_594;
  UnityEngine_GameObject *pUStack_590;
  UnityEngine_Transform *pUStack_58c;
  void *pvStack_588;
  void *pvStack_584;
  UnityEngine_GameObject *pUStack_580;
  UnityEngine_Transform *pUStack_57c;
  undefined1 auStack_578 [20];
  void *pvStack_564;
  UnityEngine_GameObject *pUStack_560;
  UnityEngine_Transform *pUStack_55c;
  void *pvStack_558;
  void *pvStack_554;
  UnityEngine_GameObject *pUStack_550;
  UnityEngine_Transform *pUStack_54c;
  undefined1 auStack_548 [20];
  void *pvStack_534;
  UnityEngine_GameObject *pUStack_530;
  UnityEngine_Transform *pUStack_52c;
  void *pvStack_528;
  void *pvStack_524;
  UnityEngine_GameObject *pUStack_520;
  UnityEngine_Transform *pUStack_51c;
  undefined1 auStack_518 [20];
  void *pvStack_504;
  UnityEngine_GameObject *pUStack_500;
  UnityEngine_Transform *pUStack_4fc;
  void *pvStack_4f8;
  void *pvStack_4f4;
  UnityEngine_GameObject *pUStack_4f0;
  UnityEngine_Transform *pUStack_4ec;
  undefined1 auStack_4e8 [20];
  void *pvStack_4d4;
  UnityEngine_GameObject *pUStack_4d0;
  UnityEngine_Transform *pUStack_4cc;
  void *pvStack_4c8;
  void *pvStack_4c4;
  UnityEngine_GameObject *pUStack_4c0;
  UnityEngine_Transform *pUStack_4bc;
  void *pvStack_4b8;
  void *pvStack_4b4;
  UnityEngine_GameObject *pUStack_4b0;
  UnityEngine_Transform *pUStack_4ac;
  void *pvStack_4a8;
  void *pvStack_4a4;
  UnityEngine_GameObject *pUStack_4a0;
  UnityEngine_Transform *pUStack_49c;
  undefined1 auStack_498 [20];
  void *pvStack_484;
  UnityEngine_GameObject *pUStack_480;
  UnityEngine_Transform *pUStack_47c;
  longlong lStack_478;
  undefined8 uStack_470;
  void *pvStack_468;
  void *pvStack_464;
  UnityEngine_GameObject *pUStack_460;
  UnityEngine_Transform *pUStack_45c;
  void *pvStack_458;
  void *pvStack_454;
  UnityEngine_GameObject *pUStack_450;
  UnityEngine_Transform *pUStack_44c;
  void *pvStack_448;
  void *pvStack_444;
  UnityEngine_GameObject *pUStack_440;
  UnityEngine_Transform *pUStack_43c;
  void *pvStack_438;
  void *pvStack_434;
  UnityEngine_GameObject *pUStack_430;
  UnityEngine_Transform *pUStack_42c;
  void *pvStack_428;
  void *pvStack_424;
  UnityEngine_GameObject *pUStack_420;
  UnityEngine_Transform *pUStack_41c;
  void *pvStack_418;
  void *pvStack_414;
  UnityEngine_GameObject *pUStack_410;
  UnityEngine_Transform *pUStack_40c;
  void *pvStack_408;
  void *pvStack_404;
  UnityEngine_GameObject *pUStack_400;
  UnityEngine_Transform *pUStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  UnityEngine_GameObject *pUStack_3f0;
  UnityEngine_Transform *pUStack_3ec;
  void *pvStack_3e8;
  void *pvStack_3e4;
  UnityEngine_GameObject *pUStack_3e0;
  UnityEngine_Transform *pUStack_3dc;
  longlong lStack_3d8;
  undefined8 uStack_3d0;
  void *pvStack_3c8;
  void *pvStack_3c4;
  UnityEngine_GameObject *pUStack_3c0;
  UnityEngine_Transform *pUStack_3bc;
  UnityEngine_CharacterController *pUStack_3b8;
  undefined4 *puStack_3b4;
  AlphaAnimationScript *pAStack_3b0;
  Weapon *pWStack_3ac;
  UserState *pUStack_3a8;
  Weapon *pWStack_3a4;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  Player *pPStack_370;
  Player *pPStack_36c;
  Player *pPStack_368;
  Player *pPStack_364;
  Player *pPStack_360;
  Player *pPStack_35c;
  UnityEngine_GameObject *pUStack_358;
  void *pvStack_354;
  AlphaAnimationScript *pAStack_2a8;
  Weapon *pWStack_2a4;
  UserState *pUStack_2a0;
  Weapon *pWStack_29c;
  undefined1 auStack_298 [20];
  Weapon *pWStack_284;
  UserState *pUStack_280;
  Weapon *pWStack_27c;
  AlphaAnimationScript *pAStack_278;
  Weapon *pWStack_274;
  UserState *pUStack_270;
  Weapon *pWStack_26c;
  undefined1 auStack_268 [20];
  Weapon *pWStack_254;
  UserState *pUStack_250;
  Weapon *pWStack_24c;
  AlphaAnimationScript *pAStack_248;
  Weapon *pWStack_244;
  UserState *pUStack_240;
  Weapon *pWStack_23c;
  undefined1 auStack_238 [20];
  Weapon *pWStack_224;
  UserState *pUStack_220;
  Weapon *pWStack_21c;
  AlphaAnimationScript *pAStack_218;
  Weapon *pWStack_214;
  UserState *pUStack_210;
  Weapon *pWStack_20c;
  undefined1 auStack_208 [20];
  Weapon *pWStack_1f4;
  UserState *pUStack_1f0;
  Weapon *pWStack_1ec;
  AlphaAnimationScript *pAStack_1e8;
  Weapon *pWStack_1e4;
  UserState *pUStack_1e0;
  Weapon *pWStack_1dc;
  undefined1 auStack_1d8 [20];
  Weapon *pWStack_1c4;
  UserState *pUStack_1c0;
  Weapon *pWStack_1bc;
  AlphaAnimationScript *pAStack_1b8;
  Weapon *pWStack_1b4;
  UserState *pUStack_1b0;
  Weapon *pWStack_1ac;
  AlphaAnimationScript *pAStack_1a8;
  Weapon *pWStack_1a4;
  UserState *pUStack_1a0;
  Weapon *pWStack_19c;
  AlphaAnimationScript *pAStack_198;
  Weapon *pWStack_194;
  UserState *pUStack_190;
  Weapon *pWStack_18c;
  AlphaAnimationScript *pAStack_188;
  Weapon *pWStack_184;
  UserState *pUStack_180;
  Weapon *pWStack_17c;
  undefined1 auStack_178 [20];
  Weapon *pWStack_164;
  UserState *pUStack_160;
  Weapon *pWStack_15c;
  longlong lStack_158;
  UserState *pUStack_150;
  Weapon *pWStack_14c;
  UnityEngine_CharacterController *pUStack_148;
  Weapon *pWStack_144;
  UserState *pUStack_140;
  Weapon *pWStack_13c;
  void *pvStack_138;
  Weapon *pWStack_134;
  UserState *pUStack_130;
  Weapon *pWStack_12c;
  void *pvStack_128;
  Weapon *pWStack_124;
  UserState *pUStack_120;
  Weapon *pWStack_11c;
  IK1JointAnalytic *pIStack_118;
  Weapon *pWStack_114;
  UserState *pUStack_110;
  Weapon *pWStack_10c;
  UnityEngine_GameObject *pUStack_108;
  Weapon *pWStack_104;
  UserState *pUStack_100;
  Weapon *pWStack_fc;
  Timer *pTStack_f8;
  Weapon *pWStack_f4;
  UserState *pUStack_f0;
  Weapon *pWStack_ec;
  void *pvStack_e8;
  Weapon *pWStack_e4;
  UserState *pUStack_e0;
  Weapon *pWStack_dc;
  UnityEngine_GameObject *pUStack_d8;
  Weapon *pWStack_d4;
  UserState *pUStack_d0;
  Weapon *pWStack_cc;
  Timer *pTStack_c8;
  Weapon *pWStack_c4;
  UserState *pUStack_c0;
  Weapon *pWStack_bc;
  longlong lStack_b8;
  undefined8 uStack_b0;
  void *pvStack_a8;
  Weapon *pWStack_a4;
  UserState *pUStack_a0;
  Weapon *pWStack_9c;
  UnityEngine_CharacterController *pUStack_98;
  undefined4 *puStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  UnityEngine_GameObject UStack_38;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  if (__this->players != (void *)0x0) {
    func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x14);
    pNVar12 = (NetStatisticsUIForVIP *)
              (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_38.m_UnityRuntimeReferenceData.instanceID);
    if (pNVar12 == (NetStatisticsUIForVIP *)0x0) {
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x16);
        (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_38.m_UnityRuntimeReferenceData.instanceID,pl);
        return true;
      }
    }
    else {
      iVar13 = GetTotalScore(pNVar12,pl,method_05);
      in_q4._4_4_ = iVar13;
      in_q4._0_4_ = iVar13;
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x14);
        unaff_r6 = (Player *)
                   (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_38.m_UnityRuntimeReferenceData.instanceID);
        if (__this->players != (void *)0x0) {
          func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
          pNVar12 = (NetStatisticsUIForVIP *)
                    (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_38.m_UnityRuntimeReferenceData.instanceID,0);
          iVar13 = GetTotalScore(pNVar12,(Player *)pNVar12,method_06);
          if (__this->players != (void *)0x0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar51 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
            uVar1 = in_fpscr & 0xfffffff | (uint)((float)in_q4._0_8_ < (float)uVar51) << 0x1f;
            uVar50 = uVar1 | (uint)(NAN((float)in_q4._0_8_) || NAN((float)uVar51)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar50 >> 0x1c) & 1)) {
              func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
              (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_38.m_UnityRuntimeReferenceData.instanceID,0,pl);
              return true;
            }
            pPVar33 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
            pNVar12 = (NetStatisticsUIForVIP *)
                      (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                                (UStack_38.m_UnityRuntimeReferenceData.instanceID,pPVar33);
            iVar13 = GetTotalScore(pNVar12,(Player *)pNVar12,method_07);
            uVar51 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
            uVar1 = uVar50 & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar51) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar51 <= in_q4._0_4_) << 0x1d;
            unaff_r10 = pPVar33;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
                pcVar38 = *(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
                goto LAB_0025dce0;
              }
            }
            else {
              if ((int)pPVar33 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar37 = (Player *)0x0;
                do {
                  if (__this->players == (void *)0x0) goto LAB_0025dcf2;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
                  pNVar12 = (NetStatisticsUIForVIP *)
                            (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                                      (UStack_38.m_UnityRuntimeReferenceData.instanceID,unaff_r6);
                  iVar13 = GetTotalScore(pNVar12,(Player *)pNVar12,method_08);
                  uVar51 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar51) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar51 <= in_q4._0_4_) {
                    pPVar33 = unaff_r6;
                  }
                  else {
                    pPVar37 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar33->klass + (int)&pPVar37->klass);
                  unaff_r6 = pPVar37;
                } while (1 < (int)pPVar33 - (int)pPVar37);
              }
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar38 = *(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
LAB_0025dce0:
                (*pcVar38)(UStack_38.m_UnityRuntimeReferenceData.instanceID,unaff_r6,pl);
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_0025dcf2:
  pPVar37 = (Player *)func_0x00e899f0();
  UStack_38.monitor = (void *)0x25dcf7;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  pPVar33 = (Player *)&cRam0141ec10;
  UStack_38.klass = (UnityEngine_GameObject *)((int)register0x00000054 + -8);
  if (cRam0141ec10 == '\0') {
    uVar14 = func_0x00e8e7f8(0x44c);
    *(undefined4 *)PTR_DAT_0127f5ac = uVar14;
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    cRam0141ec10 = '\x01';
  }
  pAVar55 = (AlphaAnimationScript *)0x0;
  pWVar56 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar27 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar58 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_b8 = ZEXT48(pWVar56) << 0x20;
  uStack_b0 = CONCAT44(pWVar58,pUVar27);
  pTStack_c8 = (Timer *)0x0;
  pUStack_d8 = (UnityEngine_GameObject *)0x0;
  pvStack_e8 = (void *)0x0;
  pTStack_f8 = (Timer *)0x0;
  pUStack_108 = (UnityEngine_GameObject *)0x0;
  pIStack_118 = (IK1JointAnalytic *)0x0;
  pvStack_128 = (void *)0x0;
  pvStack_138 = (void *)0x0;
  pUStack_148 = (UnityEngine_CharacterController *)0x0;
  lStack_158 = ZEXT48(pWVar56) << 0x20;
  pWStack_14c = pWVar58;
  pUStack_150 = pUVar27;
  pvStack_a8 = (void *)0x0;
  pWStack_144 = pWVar56;
  pUStack_140 = pUVar27;
  pWStack_13c = pWVar58;
  pWStack_134 = pWVar56;
  pUStack_130 = pUVar27;
  pWStack_12c = pWVar58;
  pWStack_124 = pWVar56;
  pUStack_120 = pUVar27;
  pWStack_11c = pWVar58;
  pWStack_114 = pWVar56;
  pUStack_110 = pUVar27;
  pWStack_10c = pWVar58;
  pWStack_104 = pWVar56;
  pUStack_100 = pUVar27;
  pWStack_fc = pWVar58;
  pWStack_f4 = pWVar56;
  pUStack_f0 = pUVar27;
  pWStack_ec = pWVar58;
  pWStack_e4 = pWVar56;
  pUStack_e0 = pUVar27;
  pWStack_dc = pWVar58;
  pWStack_d4 = pWVar56;
  pUStack_d0 = pUVar27;
  pWStack_cc = pWVar58;
  pWStack_c4 = pWVar56;
  pUStack_c0 = pUVar27;
  pWStack_bc = pWVar58;
  pWStack_a4 = pWVar56;
  pUStack_a0 = pUVar27;
  pWStack_9c = pWVar58;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pPVar33 = pRVar15->vUI;
  }
  pPVar39 = pPVar37;
  pPVar48 = (Player *)&pvStack_a8;
  if (pRVar15 != (Res2DManager *)0x0 && pPVar33 != (Player *)0x0) {
    if ((Player *)pPVar33->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar43 = (Player *)pPVar33->speedBooth;
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pPVar33 = pRVar15->vUI;
    }
    unaff_r6 = pPVar43;
    if (pRVar15 != (Res2DManager *)0x0 && pPVar33 != (Player *)0x0) {
      pvVar22 = extraout_r2_04;
      if ((Player *)pPVar33->playerTransform < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar22 = extraout_r2_05;
      }
      pUVar16 = (UnitUI *)pPVar33->pickupCash;
      pPVar17 = GetPlayers((NetStatisticsUIForVIP *)pPVar37,true,pvVar22);
      unaff_r10 = pPVar17;
      if (pPVar17 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_98,0x14,pPVar17);
        (*(code *)*puStack_94)(pUStack_98);
        if (pPVar43 != (Player *)0x0) {
          UVar52 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_178 + 0x10),(int)pPVar43,0,0xd,(void *)0x24);
          pvStack_a8 = (void *)auStack_178._16_4_;
          pWStack_a4 = pWStack_164;
          pUStack_a0 = pUStack_160;
          pWStack_9c = pWStack_15c;
          UnityEngine.Rect::get_height(UVar52,(Player *)&pvStack_a8);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_178,(int)pPVar43,0,0xd,(void *)0x18);
          puVar5 = PTR_DAT_0127f5ac;
          puVar32 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),0xc0000000c0000000,2);
          unaff_d10._0_1_ = 0;
          unaff_d10._1_3_ = 0;
          unaff_d10._4_4_ = (Weapon *)0x0;
          pPVar34 = (Player *)0x0;
          lStack_b8 = auStack_178._0_8_;
          uStack_b0 = auStack_178._8_8_;
          unaff_d11._0_4_ = (void *)0x42700000;
          do {
            pPVar39 = (Player *)&pUStack_98;
            unaff_r10 = (Player *)0x0;
            uVar51 = func_0x00e919f4(*(undefined4 *)puVar5);
            __this_02 = (Player *)uVar51;
            NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar51 >> 0x20));
            func_0x00e97d5c(pPVar39,0x14,pPVar17);
            pPVar18 = (Player *)(*(code *)*puStack_94)(pUStack_98);
            UVar52.m_YMin = (float)extraout_var._0_4_;
            UVar52.m_Width = (float)extraout_var._4_4_;
            UVar52.m_Height = (float)extraout_var._8_4_;
            UVar52.m_XMin = extraout_s0;
            pl = unaff_r10;
            pPVar47 = pPVar17;
            pPVar33 = pPVar34;
            unaff_r6 = __this_02;
            pPVar48 = pPVar37;
            if ((int)pPVar34 < (int)pPVar18) {
              pPVar35 = (Player *)pPVar37->playerTransform;
              func_0x00e97d5c(pPVar39,0x1f,pPVar17);
              pPVar18 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar34);
              UVar52.m_YMin = (float)extraout_var_00._0_4_;
              UVar52.m_Width = (float)extraout_var_00._4_4_;
              UVar52.m_Height = (float)extraout_var_00._8_4_;
              UVar52.m_XMin = extraout_s0_00;
              pl = pPVar34;
              pPVar47 = unaff_r10;
              if (pPVar35 != pPVar18) goto LAB_0025deec;
              if (__this_02 != (Player *)0x0) {
                pPVar18 = __this_02->defentScript;
              }
              if (__this_02 == (Player *)0x0 || pPVar18 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar18,(UnitUI *)pPVar43,0xd,0x25,(void *)0x0);
              bVar7 = true;
            }
            else {
LAB_0025deec:
              if (__this_02 != (Player *)0x0) {
                pPVar18 = __this_02->defentScript;
              }
              unaff_r10 = pPVar47;
              if (__this_02 == (Player *)0x0 || pPVar18 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar18,(UnitUI *)pPVar43,0xd,0x24,(void *)0x0);
            }
            if (__this_02 == (Player *)0x0) break;
            pPVar39 = __this_02->defentScript;
            __this_11.m_XMin = UnityEngine.Rect::get_x(UVar52,(Player *)&pvStack_a8);
            __this_11.m_YMin = (float)extraout_var_01._0_4_;
            __this_11.m_Width = (float)extraout_var_01._4_4_;
            __this_11.m_Height = (float)extraout_var_01._8_4_;
            __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,(Player *)&pvStack_a8);
            __this_12.m_YMin = (float)extraout_var_02._0_4_;
            __this_12.m_Width = (float)extraout_var_02._4_4_;
            __this_12.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
            __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,(Player *)&pvStack_a8);
            __this_13.m_YMin = (float)extraout_var_03._0_4_;
            __this_13.m_Width = (float)extraout_var_03._4_4_;
            __this_13.m_Height = (float)extraout_var_03._8_4_;
            __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,(Player *)&pvStack_a8);
            __this_14.m_YMin = (float)extraout_var_04._0_4_;
            __this_14.m_Width = (float)extraout_var_04._4_4_;
            __this_14.m_Height = (float)extraout_var_04._8_4_;
            pAStack_188 = pAVar55;
            pWStack_184 = pWVar56;
            pUStack_180 = pUVar27;
            pWStack_17c = pWVar58;
            UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pAStack_188);
            pPVar33 = (Player *)&pvStack_a8;
            pl = extraout_r0_08;
            unaff_r10 = extraout_r0_06;
            pPVar48 = (Player *)0x0;
            if (pPVar39 == (Player *)0x0) break;
            UIImage::set_Rect((UIImage *)pPVar39,__this_14,pAStack_188);
            pl = extraout_r0_08;
            unaff_r10 = extraout_r0_06;
            if ((UIImage *)__this_02->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)__this_02->mHead,(UnitUI *)pPVar43,0xd,
                               (int)&pPVar34->seatID,(void *)0x0);
            pUVar40 = (UIImage *)__this_02->mHead;
            __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&lStack_b8);
            __this_15.m_YMin = (float)extraout_var_05._0_4_;
            __this_15.m_Width = (float)extraout_var_05._4_4_;
            __this_15.m_Height = (float)extraout_var_05._8_4_;
            __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,(Player *)&pvStack_a8);
            __this_16.m_YMin = (float)extraout_var_06._0_4_;
            __this_16.m_Width = (float)extraout_var_06._4_4_;
            __this_16.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),unaff_d10,2,0x20);
            __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_b8);
            __this_17.m_YMin = (float)extraout_var_07._0_4_;
            __this_17.m_Width = (float)extraout_var_07._4_4_;
            __this_17.m_Height = (float)extraout_var_07._8_4_;
            __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,(Player *)&pvStack_a8);
            __this_18.m_YMin = (float)extraout_var_08._0_4_;
            __this_18.m_Width = (float)extraout_var_08._4_4_;
            __this_18.m_Height = (float)extraout_var_08._8_4_;
            pAStack_198 = pAVar55;
            pWStack_194 = pWVar56;
            pUStack_190 = pUVar27;
            pWStack_18c = pWVar58;
            UnityEngine.Rect::_ctor(__this_18,left_00,top_00,width_00,height_00,&pAStack_198);
            pPVar33 = (Player *)0x0;
            pPVar39 = (Player *)0x0;
            unaff_r6 = extraout_r0_11;
            pl = __this_02;
            unaff_r10 = extraout_r0_09;
            pPVar48 = pPVar34;
            if (pUVar40 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar40,__this_18,pAStack_198);
            func_0x00e97d5c(&pUStack_98,0x14,pPVar17);
            iVar13 = (*(code *)*puStack_94)(pUStack_98);
            fVar53 = extraout_s0_01;
            if ((int)pPVar34 < iVar13) {
              pPVar33 = __this_02->defentOnebyOneScript;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar17);
              pPVar18 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar34);
              __this_19.m_YMin = (float)extraout_var_09._0_4_;
              __this_19.m_Width = (float)extraout_var_09._4_4_;
              __this_19.m_Height = (float)extraout_var_09._8_4_;
              __this_19.m_XMin = extraout_s0_02;
              pPVar39 = pPVar34;
              unaff_r6 = __this_02;
              unaff_r10 = pPVar17;
              pPVar48 = pPVar37;
              if (pPVar18 == (Player *)0x0) break;
              bVar6 = Player::GetSeatID(pPVar18,(void *)0x0);
              unaff_r10 = (Player *)0x0;
              if (pPVar33 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar33,pUVar16,1,(uint)bVar6,(void *)0x0);
              pPVar39 = __this_02->defentOnebyOneScript;
              __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,&lStack_b8);
              __this_20.m_YMin = (float)extraout_var_10._0_4_;
              __this_20.m_Width = (float)extraout_var_10._4_4_;
              __this_20.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),unaff_d11,2);
              __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,&pvStack_a8);
              __this_21.m_YMin = (float)extraout_var_11._0_4_;
              __this_21.m_Width = (float)extraout_var_11._4_4_;
              __this_21.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_13,extraout_r0_13),unaff_d10,2,0x20);
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,&pvStack_a8);
              __this_22.m_YMin = (float)extraout_var_12._0_4_;
              __this_22.m_Width = (float)extraout_var_12._4_4_;
              __this_22.m_Height = (float)extraout_var_12._8_4_;
              pAStack_1a8 = pAVar55;
              pWStack_1a4 = pWVar56;
              pUStack_1a0 = pUVar27;
              pWStack_19c = pWVar58;
              UnityEngine.Rect::_ctor(__this_22,left_01,top_01,width_01,height_01,&pAStack_1a8);
              pPVar48 = (Player *)0x0;
              pPVar33 = extraout_r0_14;
              pl = pPVar37;
              if (pPVar39 == (Player *)0x0) break;
              UIImage::set_Rect((UIImage *)pPVar39,__this_22,pAStack_1a8);
              unaff_r10 = __this_02->defentOnebyOneScript;
              iVar13 = *(int *)puVar32;
              if (bVar7) {
                if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_13._0_4_;
                  __this_22.m_Width = (float)extraout_var_13._4_4_;
                  __this_22.m_Height = (float)extraout_var_13._8_4_;
                  iVar13 = *(int *)puVar32;
                }
                pPVar33 = *(Player **)(*(int *)(iVar13 + 0x50) + 600);
                if (pPVar33 == (Player *)0x0) break;
                if ((Player *)pPVar33->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_14._0_4_;
                  __this_22.m_Width = (float)extraout_var_14._4_4_;
                  __this_22.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (Player *)0x0) break;
                method_01 = (AlphaAnimationScript *)((UnityEngine_Rect *)&pPVar33->cc)->m_XMin;
              }
              else {
                fVar53 = extraout_s4;
                fVar54 = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_15._0_4_;
                  __this_22.m_Width = (float)extraout_var_15._4_4_;
                  __this_22.m_Height = (float)extraout_var_15._8_4_;
                  iVar13 = *(int *)puVar32;
                  fVar53 = extraout_s4_00;
                  fVar54 = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pPVar39 = *(Player **)(*(int *)(iVar13 + 0x50) + 600);
                pPVar33 = extraout_r0_14;
                if (pPVar39 == (Player *)0x0) break;
                pPVar33 = pPVar39;
                if ((Player *)pPVar39->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_16._0_4_;
                  __this_22.m_Width = (float)extraout_var_16._4_4_;
                  __this_22.m_Height = (float)extraout_var_16._8_4_;
                  pPVar33 = *(Player **)(*(int *)(*(int *)puVar32 + 0x50) + 600);
                  fVar53 = extraout_s4_01;
                  fVar54 = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pPVar33 == (Player *)0x0) break;
                }
                unaff_d14._0_4_ =
                     (UnityEngine_GameObject *)((UnityEngine_Rect *)&pPVar39->cc)->m_XMin;
                pPVar18 = pPVar33;
                if ((Player *)pPVar33->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_17._0_4_;
                  __this_22.m_Width = (float)extraout_var_17._4_4_;
                  __this_22.m_Height = (float)extraout_var_17._8_4_;
                  pPVar18 = *(Player **)(*(int *)(*(int *)puVar32 + 0x50) + 600);
                  fVar53 = extraout_s4_02;
                  fVar54 = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pPVar39 = (Player *)0x0;
                if (pPVar18 == (Player *)0x0) break;
                unaff_d13._0_4_ = (NavigationBarUI *)pPVar33->userID;
                if ((Player *)pPVar18->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_18._0_4_;
                  __this_22.m_Width = (float)extraout_var_18._4_4_;
                  __this_22.m_Height = (float)extraout_var_18._8_4_;
                  fVar53 = extraout_s4_03;
                  fVar54 = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pPVar39 = (Player *)0x3ecccccd;
                pAStack_1b8 = pAVar55;
                pWStack_1b4 = pWVar56;
                pUStack_1b0 = pUVar27;
                pWStack_1ac = pWVar58;
                UnityEngine.Color::_ctor
                          ((UnityEngine_Color)__this_22,fVar53,fVar54,b,a,&pAStack_1b8);
                if (unaff_r10 == (Player *)0x0) break;
                method_01 = pAStack_1b8;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_22,method_01);
              pPVar33 = pPVar17;
              if ((UINumeric *)__this_02->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->showDefentTimer,1,(void *)0x0);
              pPVar39 = (Player *)__this_02->showDefentTimer;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar17);
              pPVar18 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar34);
              if (pPVar18 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar18,(void *)0x0);
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pPVar33 = (Player *)PlayerVSStatistics::get_VIPAssist(pPVar19,(void *)0x0);
              pvVar20 = *(void **)puVar32;
              pvVar22 = extraout_r2_06;
              if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar20 + 0x60) == 0)) {
                pvVar20 = (void *)func_0x00e97f1c();
                pvVar22 = extraout_r2_07;
              }
              pSVar21 = UIConstant::FormatNum(pvVar20,(int)pPVar33,pvVar22);
              if (pPVar39 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar39,(UnitUI *)pPVar43,4,pSVar21,(void *)0x0);
              pPVar39 = pPVar37;
              if ((UIImage *)pPVar37->showDefentTimer == (UIImage *)0x0) break;
              pPVar48 = (Player *)__this_02->showDefentTimer;
              UVar52 = UIImage::get_Rect((UIImage *)(auStack_1d8 + 0x10),
                                         (UIImage *)pPVar37->showDefentTimer);
              pTStack_c8 = (Timer *)auStack_1d8._16_4_;
              pWStack_c4 = pWStack_1c4;
              pUStack_c0 = pUStack_1c0;
              pWStack_bc = pWStack_1bc;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar52,&pTStack_c8);
              __this_23.m_YMin = (float)extraout_var_19._0_4_;
              __this_23.m_Width = (float)extraout_var_19._4_4_;
              __this_23.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_23,(Player *)&pvStack_a8);
              pPVar33 = extraout_r0_15;
              pl = __this_02;
              unaff_r10 = (Player *)&pvStack_a8;
              if ((UIImage *)pPVar37->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar52 = UIImage::get_Rect((UIImage *)auStack_1d8,(UIImage *)pPVar37->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_d8 = (UnityEngine_GameObject *)auStack_1d8._0_4_;
              pWStack_d4 = (Weapon *)auStack_1d8._4_4_;
              pUStack_d0 = (UserState *)auStack_1d8._8_4_;
              pWStack_cc = (Weapon *)auStack_1d8._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar52,&pUStack_d8);
              __this_24.m_YMin = (float)extraout_var_20._0_4_;
              __this_24.m_Width = (float)extraout_var_20._4_4_;
              __this_24.m_Height = (float)extraout_var_20._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_height(__this_24,(Player *)&pvStack_a8);
              __this_25.m_YMin = (float)extraout_var_21._0_4_;
              __this_25.m_Width = (float)extraout_var_21._4_4_;
              __this_25.m_Height = (float)extraout_var_21._8_4_;
              pAStack_1e8 = pAVar55;
              pWStack_1e4 = pWVar56;
              pUStack_1e0 = pUVar27;
              pWStack_1dc = pWVar58;
              UnityEngine.Rect::_ctor(__this_25,left_02,top_02,width_02,height_02,&pAStack_1e8);
              pPVar33 = extraout_r0_15;
              pPVar39 = (Player *)0x0;
              unaff_r6 = extraout_r0_17;
              if (pPVar48 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar48,__this_25,pAStack_1e8);
              pPVar33 = pPVar34;
              unaff_r6 = extraout_r0_17;
              if ((UINumeric *)__this_02->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->playerSkill,1,(void *)0x0);
              pPVar39 = (Player *)__this_02->playerSkill;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar17);
              pPVar18 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar34);
              unaff_r6 = extraout_r0_17;
              if (pPVar18 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar18,(void *)0x0);
              pPVar33 = (Player *)0x0;
              unaff_r6 = extraout_r0_17;
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar22 = (void *)PlayerVSStatistics::get_Kills(pPVar19,(void *)0x0);
              pSVar21 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_09);
              unaff_r6 = extraout_r0_17;
              if (pPVar39 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar39,(UnitUI *)pPVar43,3,pSVar21,(void *)0x0);
              pPVar39 = pPVar37;
              unaff_r6 = extraout_r0_17;
              if ((UIImage *)pPVar37->playerSkill == (UIImage *)0x0) break;
              pPVar48 = (Player *)__this_02->playerSkill;
              UVar52 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),
                                         (UIImage *)pPVar37->playerSkill);
              pvStack_e8 = (void *)auStack_208._16_4_;
              pWStack_e4 = pWStack_1f4;
              pUStack_e0 = pUStack_1f0;
              pWStack_dc = pWStack_1ec;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar52,&pvStack_e8);
              __this_26.m_YMin = (float)extraout_var_22._0_4_;
              __this_26.m_Width = (float)extraout_var_22._4_4_;
              __this_26.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_26,(Player *)&pvStack_a8);
              pPVar33 = extraout_r0_18;
              unaff_r6 = (Player *)&pvStack_a8;
              if ((UIImage *)pPVar37->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar52 = UIImage::get_Rect((UIImage *)auStack_208,(UIImage *)pPVar37->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pTStack_f8 = (Timer *)auStack_208._0_4_;
              pWStack_f4 = (Weapon *)auStack_208._4_4_;
              pUStack_f0 = (UserState *)auStack_208._8_4_;
              pWStack_ec = (Weapon *)auStack_208._12_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar52,&pTStack_f8);
              __this_27.m_YMin = (float)extraout_var_23._0_4_;
              __this_27.m_Width = (float)extraout_var_23._4_4_;
              __this_27.m_Height = (float)extraout_var_23._8_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_height(__this_27,(Player *)&pvStack_a8);
              __this_28.m_YMin = (float)extraout_var_24._0_4_;
              __this_28.m_Width = (float)extraout_var_24._4_4_;
              __this_28.m_Height = (float)extraout_var_24._8_4_;
              pAStack_218 = pAVar55;
              pWStack_214 = pWVar56;
              pUStack_210 = pUVar27;
              pWStack_20c = pWVar58;
              UnityEngine.Rect::_ctor(__this_28,left_03,top_03,width_03,height_03,&pAStack_218);
              pPVar33 = extraout_r0_18;
              pPVar39 = (Player *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pPVar48 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar48,__this_28,pAStack_218);
              pPVar33 = extraout_r0_18;
              pPVar39 = pPVar17;
              if ((UINumeric *)__this_02->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->speedBooth,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->speedBooth;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar17);
              pPVar18 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar34);
              pPVar33 = (Player *)&pUStack_98;
              if (pPVar18 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar18,(void *)0x0);
              pPVar33 = (Player *)0x0;
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar22 = (void *)PlayerVSStatistics::get_Death(pPVar19,(void *)0x0);
              pSVar21 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_10);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar43,4,pSVar21,(void *)0x0);
              pPVar39 = pPVar37;
              if ((UIImage *)pPVar37->speedBooth == (UIImage *)0x0) break;
              pPVar48 = (Player *)__this_02->speedBooth;
              UVar52 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),
                                         (UIImage *)pPVar37->speedBooth);
              pUStack_108 = (UnityEngine_GameObject *)auStack_238._16_4_;
              pWStack_104 = pWStack_224;
              pUStack_100 = pUStack_220;
              pWStack_fc = pWStack_21c;
              __this_29.m_XMin = UnityEngine.Rect::get_x(UVar52,&pUStack_108);
              __this_29.m_YMin = (float)extraout_var_25._0_4_;
              __this_29.m_Width = (float)extraout_var_25._4_4_;
              __this_29.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_29,(Player *)&pvStack_a8);
              pPVar33 = extraout_r0_21;
              if ((UIImage *)pPVar37->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar52 = UIImage::get_Rect((UIImage *)auStack_238,(UIImage *)pPVar37->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pIStack_118 = (IK1JointAnalytic *)auStack_238._0_4_;
              pWStack_114 = (Weapon *)auStack_238._4_4_;
              pUStack_110 = (UserState *)auStack_238._8_4_;
              pWStack_10c = (Weapon *)auStack_238._12_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_width(UVar52,&pIStack_118);
              __this_30.m_YMin = (float)extraout_var_26._0_4_;
              __this_30.m_Width = (float)extraout_var_26._4_4_;
              __this_30.m_Height = (float)extraout_var_26._8_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_height(__this_30,(Player *)&pvStack_a8);
              __this_31.m_YMin = (float)extraout_var_27._0_4_;
              __this_31.m_Width = (float)extraout_var_27._4_4_;
              __this_31.m_Height = (float)extraout_var_27._8_4_;
              pAStack_248 = pAVar55;
              pWStack_244 = pWVar56;
              pUStack_240 = pUVar27;
              pWStack_23c = pWVar58;
              UnityEngine.Rect::_ctor(__this_31,left_04,top_04,width_04,height_04,&pAStack_248);
              pPVar33 = extraout_r0_21;
              pPVar39 = (Player *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pPVar48 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar48,__this_31,pAStack_248);
              pPVar33 = __this_02;
              pl = pPVar17;
              if ((UINumeric *)__this_02->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mSpine,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->mSpine;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar17);
              pNVar12 = (NetStatisticsUIForVIP *)(*(code *)*puStack_94)(pUStack_98,pPVar34);
              pvVar22 = (void *)GetTotalScore(pNVar12,(Player *)pNVar12,method_11);
              pSVar21 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_12);
              pPVar39 = (Player *)&pUStack_98;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar43,3,pSVar21,(void *)0x0);
              pPVar39 = pPVar37;
              if ((UIImage *)pPVar37->mSpine == (UIImage *)0x0) break;
              pPVar48 = (Player *)__this_02->mSpine;
              UVar52 = UIImage::get_Rect((UIImage *)(auStack_268 + 0x10),(UIImage *)pPVar37->mSpine)
              ;
              pvStack_128 = (void *)auStack_268._16_4_;
              pWStack_124 = pWStack_254;
              pUStack_120 = pUStack_250;
              pWStack_11c = pWStack_24c;
              __this_32.m_XMin = UnityEngine.Rect::get_x(UVar52,&pvStack_128);
              __this_32.m_YMin = (float)extraout_var_28._0_4_;
              __this_32.m_Width = (float)extraout_var_28._4_4_;
              __this_32.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_32,(Player *)&pvStack_a8);
              pPVar33 = extraout_r0_24;
              pl = __this_02;
              if ((UIImage *)pPVar37->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_25;
              unaff_d14._0_4_ = extraout_r0_25;
              UVar52 = UIImage::get_Rect((UIImage *)auStack_268,(UIImage *)pPVar37->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_138 = (void *)auStack_268._0_4_;
              pWStack_134 = (Weapon *)auStack_268._4_4_;
              pUStack_130 = (UserState *)auStack_268._8_4_;
              pWStack_12c = (Weapon *)auStack_268._12_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_width(UVar52,&pvStack_138);
              __this_33.m_YMin = (float)extraout_var_29._0_4_;
              __this_33.m_Width = (float)extraout_var_29._4_4_;
              __this_33.m_Height = (float)extraout_var_29._8_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_height(__this_33,(Player *)&pvStack_a8);
              __this_34.m_YMin = (float)extraout_var_30._0_4_;
              __this_34.m_Width = (float)extraout_var_30._4_4_;
              __this_34.m_Height = (float)extraout_var_30._8_4_;
              pAStack_278 = pAVar55;
              pWStack_274 = pWVar56;
              pUStack_270 = pUVar27;
              pWStack_26c = pWVar58;
              UnityEngine.Rect::_ctor(__this_34,left_05,top_05,width_05,height_05,&pAStack_278);
              pPVar33 = extraout_r0_24;
              pPVar39 = (Player *)0x0;
              unaff_r10 = extraout_r0_26;
              if (pPVar48 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar48,__this_34,pAStack_278);
              pPVar33 = pPVar17;
              if ((UINumeric *)__this_02->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mWeapon,1,(void *)0x0);
              pPVar39 = (Player *)__this_02->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar17);
              pPVar18 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar34);
              pl = (Player *)&pUStack_98;
              if (pPVar18 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar18,(void *)0x0);
              pPVar33 = (Player *)0x0;
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar22 = (void *)PlayerVSStatistics::get_CashReward(pPVar19,(void *)0x0);
              pSVar21 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_13);
              if (pPVar39 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar39,(UnitUI *)pPVar43,3,pSVar21,(void *)0x0);
              pPVar39 = pPVar37;
              if ((UIImage *)pPVar37->mWeapon == (UIImage *)0x0) break;
              pl = (Player *)__this_02->mWeapon;
              UVar52 = UIImage::get_Rect((UIImage *)(auStack_298 + 0x10),(UIImage *)pPVar37->mWeapon
                                        );
              pUStack_148 = (UnityEngine_CharacterController *)auStack_298._16_4_;
              pWStack_144 = pWStack_284;
              pUStack_140 = pUStack_280;
              pWStack_13c = pWStack_27c;
              __this_35.m_XMin = UnityEngine.Rect::get_x(UVar52,&pUStack_148);
              __this_35.m_YMin = (float)extraout_var_31._0_4_;
              __this_35.m_Width = (float)extraout_var_31._4_4_;
              __this_35.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_35,(Player *)&pvStack_a8);
              pPVar33 = extraout_r0_27;
              pPVar48 = pPVar37;
              if ((UIImage *)pPVar37->mWeapon == (UIImage *)0x0) break;
              pPVar39 = (Player *)auStack_298;
              unaff_d14._4_4_ = extraout_r0_28;
              unaff_d14._0_4_ = extraout_r0_28;
              UVar52 = UIImage::get_Rect((UIImage *)pPVar39,(UIImage *)pPVar37->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_158 = auStack_298._0_8_;
              _pUStack_150 = auStack_298._8_8_;
              __this_36.m_XMin = UnityEngine.Rect::get_width(UVar52,&lStack_158);
              __this_36.m_YMin = (float)extraout_var_32._0_4_;
              __this_36.m_Width = (float)extraout_var_32._4_4_;
              __this_36.m_Height = (float)extraout_var_32._8_4_;
              __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,(Player *)&pvStack_a8);
              __this_37.m_YMin = (float)extraout_var_33._0_4_;
              __this_37.m_Width = (float)extraout_var_33._4_4_;
              __this_37.m_Height = (float)extraout_var_33._8_4_;
              pAStack_2a8 = pAVar55;
              pWStack_2a4 = pWVar56;
              pUStack_2a0 = pUVar27;
              pWStack_29c = pWVar58;
              UnityEngine.Rect::_ctor(__this_37,left_06,top_06,width_06,height_06,&pAStack_2a8);
              pPVar33 = extraout_r0_27;
              unaff_r6 = (Player *)0x0;
              unaff_r10 = extraout_r0_29;
              if (pl == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pl,__this_37,pAStack_2a8);
              fVar53 = __this_37.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForVIP.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,fVar53,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_98,0xe,__this_02);
            (*(code *)*puStack_94)(pUStack_98);
            Add((NetStatisticsUIForVIP *)pPVar37,
                (NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,method_14);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar34 = (Player *)((int)&pPVar34->klass + 1);
            if (3 < (int)pPVar34) {
              return (bool)extraout_r0;
            }
          } while( true );
        }
      }
    }
  }
  pPVar37 = (Player *)func_0x00e899f0();
  pvStack_354 = (void *)0x25e74b;
  pcVar36 = &cRam0141ec14;
  pAStack_3b0 = pAVar55;
  pWStack_3ac = pWVar56;
  pUStack_3a8 = pUVar27;
  pWStack_3a4 = pWVar58;
  uStack_3a0 = unaff_d10;
  uStack_398 = unaff_d11;
  uStack_390 = unaff_d12;
  uStack_388 = unaff_d13;
  uStack_380 = unaff_d14;
  pPStack_370 = pl;
  pPStack_36c = unaff_r10;
  pPStack_368 = pPVar48;
  pPStack_364 = pPVar33;
  pPStack_360 = pPVar39;
  pPStack_35c = unaff_r6;
  pUStack_358 = &UStack_38;
  if (cRam0141ec14 == '\0') {
    uVar14 = func_0x00e8e7f8(0x44c);
    *(undefined4 *)PTR_DAT_0127f5ac = uVar14;
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    cRam0141ec14 = '\x01';
  }
  pvVar22 = (void *)0x0;
  pvVar20 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar57 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar59 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3d8 = ZEXT48(pvVar20) << 0x20;
  uStack_3d0 = CONCAT44(pUVar59,pUVar57);
  pvStack_3e8 = (void *)0x0;
  pvStack_3f8 = (void *)0x0;
  pvStack_408 = (void *)0x0;
  pvStack_418 = (void *)0x0;
  pvStack_428 = (void *)0x0;
  pvStack_438 = (void *)0x0;
  pvStack_448 = (void *)0x0;
  pvStack_458 = (void *)0x0;
  pvStack_468 = (void *)0x0;
  lStack_478 = ZEXT48(pvVar20) << 0x20;
  uStack_470 = CONCAT44(pUVar59,pUVar57);
  pvStack_3c8 = (void *)0x0;
  pvStack_464 = pvVar20;
  pUStack_460 = pUVar57;
  pUStack_45c = pUVar59;
  pvStack_454 = pvVar20;
  pUStack_450 = pUVar57;
  pUStack_44c = pUVar59;
  pvStack_444 = pvVar20;
  pUStack_440 = pUVar57;
  pUStack_43c = pUVar59;
  pvStack_434 = pvVar20;
  pUStack_430 = pUVar57;
  pUStack_42c = pUVar59;
  pvStack_424 = pvVar20;
  pUStack_420 = pUVar57;
  pUStack_41c = pUVar59;
  pvStack_414 = pvVar20;
  pUStack_410 = pUVar57;
  pUStack_40c = pUVar59;
  pvStack_404 = pvVar20;
  pUStack_400 = pUVar57;
  pUStack_3fc = pUVar59;
  pvStack_3f4 = pvVar20;
  pUStack_3f0 = pUVar57;
  pUStack_3ec = pUVar59;
  pvStack_3e4 = pvVar20;
  pUStack_3e0 = pUVar57;
  pUStack_3dc = pUVar59;
  pvStack_3c4 = pvVar20;
  pUStack_3c0 = pUVar57;
  pUStack_3bc = pUVar59;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pcVar36 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && pcVar36 != (char *)0x0) {
    if (*(uint *)(pcVar36 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar33 = *(Player **)(pcVar36 + 0x4c);
    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar15 != (Res2DManager *)0x0) {
      pcVar36 = pRVar15->vUI;
    }
    pl = pPVar33;
    if (pRVar15 != (Res2DManager *)0x0 && pcVar36 != (char *)0x0) {
      pvVar23 = extraout_r2_08;
      if (*(uint *)(pcVar36 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar23 = extraout_r2_09;
      }
      pUVar16 = *(UnitUI **)(pcVar36 + 0x7c);
      pPVar39 = GetPlayers((NetStatisticsUIForVIP *)pPVar37,false,pvVar23);
      pPVar48 = (Player *)&pvStack_3c8;
      if (pPVar39 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_3b8,0x14);
        (*(code *)*puStack_3b4)(pUStack_3b8);
        if (pPVar33 != (Player *)0x0) {
          unaff_r10 = (Player *)0x0;
          UVar52 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_498 + 0x10),(int)pPVar33,0,0xd,(void *)0x26);
          pvStack_3c8 = (void *)auStack_498._16_4_;
          pvStack_3c4 = pvStack_484;
          pUStack_3c0 = pUStack_480;
          pUStack_3bc = pUStack_47c;
          UnityEngine.Rect::get_height(UVar52,(Player *)&pvStack_3c8);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_498,(int)pPVar33,0,0xd,(void *)0x18);
          puVar5 = PTR_DAT_0127f5ac;
          puVar32 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),0xc0000000c0000000,2);
          unaff_d10._0_1_ = 0;
          unaff_d10._1_3_ = 0;
          unaff_d10._4_4_ = (Weapon *)0x0;
          pPVar43 = (Player *)0x0;
          lStack_3d8 = auStack_498._0_8_;
          uStack_3d0 = auStack_498._8_8_;
          unaff_d11._0_4_ = (void *)0x42700000;
          do {
            uVar51 = func_0x00e919f4(*(undefined4 *)puVar5);
            pPVar34 = (Player *)uVar51;
            NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)pPVar34,
                       (void *)((ulonglong)uVar51 >> 0x20));
            func_0x00e97d5c(&pUStack_3b8,0x14,pPVar39);
            pPVar17 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8);
            __this_38.m_YMin = (float)extraout_var_34._0_4_;
            __this_38.m_Width = (float)extraout_var_34._4_4_;
            __this_38.m_Height = (float)extraout_var_34._8_4_;
            __this_38.m_XMin = extraout_s0_03;
            pl = pPVar43;
            pPVar48 = pPVar34;
            if ((int)pPVar43 < (int)pPVar17) {
              pPVar18 = (Player *)pPVar37->playerTransform;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar39);
              pPVar17 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar43);
              __this_38.m_YMin = (float)extraout_var_35._0_4_;
              __this_38.m_Width = (float)extraout_var_35._4_4_;
              __this_38.m_Height = (float)extraout_var_35._8_4_;
              __this_38.m_XMin = extraout_s0_04;
              if (pPVar18 != pPVar17) goto LAB_0025e93c;
              if ((pPVar34 == (Player *)0x0) || (pPVar34->defentScript == (UIClickButton *)0x0))
              break;
              UIImage::AddObject((UIImage *)pPVar34->defentScript,(UnitUI *)pPVar33,0xd,0x27,
                                 (void *)0x0);
              bVar7 = true;
            }
            else {
LAB_0025e93c:
              if (pPVar34 != (Player *)0x0) {
                pPVar17 = pPVar34->defentScript;
              }
              if (pPVar34 == (Player *)0x0 || pPVar17 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar17,(UnitUI *)pPVar33,0xd,0x26,(void *)0x0);
            }
            unaff_r10 = pPVar43;
            if (pPVar34 == (Player *)0x0) break;
            __this_10 = pPVar34->defentScript;
            __this_39.m_XMin = UnityEngine.Rect::get_x(__this_38,&pvStack_3c8);
            __this_39.m_YMin = (float)extraout_var_36._0_4_;
            __this_39.m_Width = (float)extraout_var_36._4_4_;
            __this_39.m_Height = (float)extraout_var_36._8_4_;
            __this_40.m_XMin = UnityEngine.Rect::get_y(__this_39,&pvStack_3c8);
            __this_40.m_YMin = (float)extraout_var_37._0_4_;
            __this_40.m_Width = (float)extraout_var_37._4_4_;
            __this_40.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_31,extraout_r0_31),unaff_d10,2,0x20);
            __this_41.m_XMin = UnityEngine.Rect::get_width(__this_40,&pvStack_3c8);
            __this_41.m_YMin = (float)extraout_var_38._0_4_;
            __this_41.m_Width = (float)extraout_var_38._4_4_;
            __this_41.m_Height = (float)extraout_var_38._8_4_;
            __this_42.m_XMin = UnityEngine.Rect::get_height(__this_41,&pvStack_3c8);
            __this_42.m_YMin = (float)extraout_var_39._0_4_;
            __this_42.m_Width = (float)extraout_var_39._4_4_;
            __this_42.m_Height = (float)extraout_var_39._8_4_;
            pvStack_4a8 = pvVar22;
            pvStack_4a4 = pvVar20;
            pUStack_4a0 = pUVar57;
            pUStack_49c = pUVar59;
            UnityEngine.Rect::_ctor(__this_42,left_07,top_07,width_07,height_07,&pvStack_4a8);
            pl = (Player *)0x0;
            if (__this_10 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_10,__this_42,pvStack_4a8);
            if ((UIImage *)pPVar34->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)pPVar34->mHead,(UnitUI *)pPVar33,0xd,(int)&pPVar43->seatID
                               ,(void *)0x0);
            pUVar40 = (UIImage *)pPVar34->mHead;
            __this_43.m_XMin = UnityEngine.Rect::get_x(__this_42,&lStack_3d8);
            __this_43.m_YMin = (float)extraout_var_40._0_4_;
            __this_43.m_Width = (float)extraout_var_40._4_4_;
            __this_43.m_Height = (float)extraout_var_40._8_4_;
            __this_44.m_XMin = UnityEngine.Rect::get_y(__this_43,&pvStack_3c8);
            __this_44.m_YMin = (float)extraout_var_41._0_4_;
            __this_44.m_Width = (float)extraout_var_41._4_4_;
            __this_44.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_33,extraout_r0_33),unaff_d10,2,0x20);
            __this_45.m_XMin = UnityEngine.Rect::get_width(__this_44,&lStack_3d8);
            __this_45.m_YMin = (float)extraout_var_42._0_4_;
            __this_45.m_Width = (float)extraout_var_42._4_4_;
            __this_45.m_Height = (float)extraout_var_42._8_4_;
            __this_46.m_XMin = UnityEngine.Rect::get_height(__this_45,&pvStack_3c8);
            __this_46.m_YMin = (float)extraout_var_43._0_4_;
            __this_46.m_Width = (float)extraout_var_43._4_4_;
            __this_46.m_Height = (float)extraout_var_43._8_4_;
            pvStack_4b8 = pvVar22;
            pvStack_4b4 = pvVar20;
            pUStack_4b0 = pUVar57;
            pUStack_4ac = pUVar59;
            UnityEngine.Rect::_ctor(__this_46,left_08,top_08,width_08,height_08,&pvStack_4b8);
            pl = extraout_r0_32;
            if (pUVar40 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar40,__this_46,pvStack_4b8);
            func_0x00e97d5c(&pUStack_3b8,0x14,pPVar39);
            iVar13 = (*(code *)*puStack_3b4)(pUStack_3b8);
            fVar53 = extraout_s0_05;
            if ((int)pPVar43 < iVar13) {
              pUVar40 = pPVar34->defentOnebyOneScript;
              func_0x00e97d5c((Player *)&pUStack_3b8,0x1f,pPVar39);
              pPVar17 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar43);
              __this_47.m_YMin = (float)extraout_var_44._0_4_;
              __this_47.m_Width = (float)extraout_var_44._4_4_;
              __this_47.m_Height = (float)extraout_var_44._8_4_;
              __this_47.m_XMin = extraout_s0_06;
              pl = pPVar43;
              pPVar48 = pPVar39;
              if (pPVar17 == (Player *)0x0) break;
              bVar6 = Player::GetSeatID(pPVar17,(void *)0x0);
              pPVar48 = (Player *)&pUStack_3b8;
              if (pUVar40 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar40,pUVar16,1,(uint)bVar6,(void *)0x0);
              pUVar40 = pPVar34->defentOnebyOneScript;
              __this_48.m_XMin = UnityEngine.Rect::get_x(__this_47,&lStack_3d8);
              __this_48.m_YMin = (float)extraout_var_45._0_4_;
              __this_48.m_Width = (float)extraout_var_45._4_4_;
              __this_48.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_34,extraout_r0_34),unaff_d11,2);
              __this_49.m_XMin = UnityEngine.Rect::get_y(__this_48,&pvStack_3c8);
              __this_49.m_YMin = (float)extraout_var_46._0_4_;
              __this_49.m_Width = (float)extraout_var_46._4_4_;
              __this_49.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_35,extraout_r0_35),unaff_d10,2,0x20);
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,&pvStack_3c8);
              __this_50.m_YMin = (float)extraout_var_47._0_4_;
              __this_50.m_Width = (float)extraout_var_47._4_4_;
              __this_50.m_Height = (float)extraout_var_47._8_4_;
              pvStack_4c8 = pvVar22;
              pvStack_4c4 = pvVar20;
              pUStack_4c0 = pUVar57;
              pUStack_4bc = pUVar59;
              UnityEngine.Rect::_ctor(__this_50,left_09,top_09,width_09,height_09,&pvStack_4c8);
              unaff_r10 = extraout_r0_36;
              if (pUVar40 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar40,__this_50,pvStack_4c8);
              pUVar40 = pPVar34->defentOnebyOneScript;
              iVar13 = *(int *)puVar32;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                __this_50.m_XMin = (float)func_0x00e97f1c();
                __this_50.m_YMin = (float)extraout_var_48._0_4_;
                __this_50.m_Width = (float)extraout_var_48._4_4_;
                __this_50.m_Height = (float)extraout_var_48._8_4_;
                iVar13 = *(int *)puVar32;
              }
              iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 600);
              unaff_r10 = pPVar33;
              if (iVar13 == 0) break;
              if (*(uint *)(iVar13 + 0xc) < 2) {
                func_0x00e89b48();
                __this_50.m_XMin = (float)func_0x00e89944();
                __this_50.m_YMin = (float)extraout_var_49._0_4_;
                __this_50.m_Width = (float)extraout_var_49._4_4_;
                __this_50.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar40 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar40,(UnityEngine_Color)__this_50,*(void **)(iVar13 + 0x20));
              if ((UINumeric *)pPVar34->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar34->showDefentTimer,1,(void *)0x0);
              pUVar41 = (UINumeric *)pPVar34->showDefentTimer;
              func_0x00e97d5c((Player *)&pUStack_3b8,0x1f,pPVar39);
              pPVar17 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar43);
              if (pPVar17 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar17,(void *)0x0);
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar23 = (void *)PlayerVSStatistics::get_VIPAssist(pPVar19,(void *)0x0);
              pSVar21 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_15);
              if (pUVar41 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar41,(UnitUI *)pPVar33,4,pSVar21,(void *)0x0);
              if ((UIImage *)pPVar37->showDefentTimer == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar34->showDefentTimer;
              UVar52 = UIImage::get_Rect((UIImage *)(auStack_4e8 + 0x10),
                                         (UIImage *)pPVar37->showDefentTimer);
              pvStack_3e8 = (void *)auStack_4e8._16_4_;
              pvStack_3e4 = pvStack_4d4;
              pUStack_3e0 = pUStack_4d0;
              pUStack_3dc = pUStack_4cc;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar52,&pvStack_3e8);
              __this_51.m_YMin = (float)extraout_var_50._0_4_;
              __this_51.m_Width = (float)extraout_var_50._4_4_;
              __this_51.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_51,(Player *)&pvStack_3c8);
              pl = (Player *)&pvStack_3c8;
              pPVar48 = pPVar34;
              if ((UIImage *)pPVar37->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar52 = UIImage::get_Rect((UIImage *)auStack_4e8,(UIImage *)pPVar37->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3f8 = (void *)auStack_4e8._0_4_;
              pvStack_3f4 = (void *)auStack_4e8._4_4_;
              pUStack_3f0 = (UnityEngine_GameObject *)auStack_4e8._8_4_;
              pUStack_3ec = (UnityEngine_Transform *)auStack_4e8._12_4_;
              __this_52.m_XMin = UnityEngine.Rect::get_width(UVar52,&pvStack_3f8);
              __this_52.m_YMin = (float)extraout_var_51._0_4_;
              __this_52.m_Width = (float)extraout_var_51._4_4_;
              __this_52.m_Height = (float)extraout_var_51._8_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_height(__this_52,(Player *)&pvStack_3c8);
              __this_53.m_YMin = (float)extraout_var_52._0_4_;
              __this_53.m_Width = (float)extraout_var_52._4_4_;
              __this_53.m_Height = (float)extraout_var_52._8_4_;
              pvStack_4f8 = pvVar22;
              pvStack_4f4 = pvVar20;
              pUStack_4f0 = pUVar57;
              pUStack_4ec = pUVar59;
              UnityEngine.Rect::_ctor(__this_53,left_10,top_10,width_10,height_10,&pvStack_4f8);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_53,pvStack_4f8);
              unaff_r10 = (Player *)0x0;
              if ((UINumeric *)pPVar34->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar34->playerSkill,1,(void *)0x0);
              pUVar41 = (UINumeric *)pPVar34->playerSkill;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar39);
              pPVar17 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar43);
              if (pPVar17 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar17,(void *)0x0);
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar23 = (void *)PlayerVSStatistics::get_Kills(pPVar19,(void *)0x0);
              pSVar21 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_16);
              if (pUVar41 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar41,(UnitUI *)pPVar33,3,pSVar21,(void *)0x0);
              if ((UIImage *)pPVar37->playerSkill == (UIImage *)0x0) break;
              pUVar41 = (UINumeric *)pPVar34->playerSkill;
              UVar52 = UIImage::get_Rect((UIImage *)(auStack_518 + 0x10),
                                         (UIImage *)pPVar37->playerSkill);
              pvStack_408 = (void *)auStack_518._16_4_;
              pvStack_404 = pvStack_504;
              pUStack_400 = pUStack_500;
              pUStack_3fc = pUStack_4fc;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar52,&pvStack_408);
              __this_54.m_YMin = (float)extraout_var_53._0_4_;
              __this_54.m_Width = (float)extraout_var_53._4_4_;
              __this_54.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_54,(Player *)&pvStack_3c8);
              unaff_r10 = pPVar37;
              pPVar48 = (Player *)&pvStack_3c8;
              if ((UIImage *)pPVar37->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_38;
              unaff_d14._0_4_ = extraout_r0_38;
              UVar52 = UIImage::get_Rect((UIImage *)auStack_518,(UIImage *)pPVar37->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_418 = (void *)auStack_518._0_4_;
              pvStack_414 = (void *)auStack_518._4_4_;
              pUStack_410 = (UnityEngine_GameObject *)auStack_518._8_4_;
              pUStack_40c = (UnityEngine_Transform *)auStack_518._12_4_;
              __this_55.m_XMin = UnityEngine.Rect::get_width(UVar52,&pvStack_418);
              __this_55.m_YMin = (float)extraout_var_54._0_4_;
              __this_55.m_Width = (float)extraout_var_54._4_4_;
              __this_55.m_Height = (float)extraout_var_54._8_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_height(__this_55,(Player *)&pvStack_3c8);
              __this_56.m_YMin = (float)extraout_var_55._0_4_;
              __this_56.m_Width = (float)extraout_var_55._4_4_;
              __this_56.m_Height = (float)extraout_var_55._8_4_;
              pvStack_528 = pvVar22;
              pvStack_524 = pvVar20;
              pUStack_520 = pUVar57;
              pUStack_51c = pUVar59;
              UnityEngine.Rect::_ctor(__this_56,left_11,top_11,width_11,height_11,&pvStack_528);
              pl = extraout_r0_39;
              if (pUVar41 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar41,__this_56,pvStack_528);
              pl = pPVar37;
              if ((UINumeric *)pPVar34->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar34->speedBooth,1,(void *)0x0);
              pUVar41 = (UINumeric *)pPVar34->speedBooth;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar39);
              pPVar17 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar43);
              if ((pPVar17 == (Player *)0x0) ||
                 (pPVar19 = Player::get_VSStatistics(pPVar17,(void *)0x0),
                 pPVar19 == (PlayerVSStatistics *)0x0)) break;
              pvVar23 = (void *)PlayerVSStatistics::get_Death(pPVar19,(void *)0x0);
              pSVar21 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_17);
              if (pUVar41 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar41,(UnitUI *)pPVar33,4,pSVar21,(void *)0x0);
              if ((UIImage *)pPVar37->speedBooth == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar34->speedBooth;
              UVar52 = UIImage::get_Rect((UIImage *)(auStack_548 + 0x10),
                                         (UIImage *)pPVar37->speedBooth);
              pvStack_428 = (void *)auStack_548._16_4_;
              pvStack_424 = pvStack_534;
              pUStack_420 = pUStack_530;
              pUStack_41c = pUStack_52c;
              __this_57.m_XMin = UnityEngine.Rect::get_x(UVar52,&pvStack_428);
              __this_57.m_YMin = (float)extraout_var_56._0_4_;
              __this_57.m_Width = (float)extraout_var_56._4_4_;
              __this_57.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_57,(Player *)&pvStack_3c8);
              pPVar48 = pPVar37;
              if ((UIImage *)pPVar37->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_40;
              unaff_d14._0_4_ = extraout_r0_40;
              UVar52 = UIImage::get_Rect((UIImage *)auStack_548,(UIImage *)pPVar37->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_438 = (void *)auStack_548._0_4_;
              pvStack_434 = (void *)auStack_548._4_4_;
              pUStack_430 = (UnityEngine_GameObject *)auStack_548._8_4_;
              pUStack_42c = (UnityEngine_Transform *)auStack_548._12_4_;
              __this_58.m_XMin = UnityEngine.Rect::get_width(UVar52,&pvStack_438);
              __this_58.m_YMin = (float)extraout_var_57._0_4_;
              __this_58.m_Width = (float)extraout_var_57._4_4_;
              __this_58.m_Height = (float)extraout_var_57._8_4_;
              __this_59.m_XMin = UnityEngine.Rect::get_height(__this_58,(Player *)&pvStack_3c8);
              __this_59.m_YMin = (float)extraout_var_58._0_4_;
              __this_59.m_Width = (float)extraout_var_58._4_4_;
              __this_59.m_Height = (float)extraout_var_58._8_4_;
              pvStack_558 = pvVar22;
              pvStack_554 = pvVar20;
              pUStack_550 = pUVar57;
              pUStack_54c = pUVar59;
              UnityEngine.Rect::_ctor(__this_59,left_12,top_12,width_12,height_12,&pvStack_558);
              pl = extraout_r0_41;
              if (unaff_r10 == (Player *)0x0) break;
              pl = (Player *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_59,pvStack_558);
              if ((UINumeric *)pPVar34->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar34->mSpine,1,(void *)0x0);
              pUVar41 = (UINumeric *)pPVar34->mSpine;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar39);
              pNVar12 = (NetStatisticsUIForVIP *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar43);
              pvVar23 = (void *)GetTotalScore(pNVar12,(Player *)pNVar12,method_18);
              pSVar21 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_19);
              if (pUVar41 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar41,(UnitUI *)pPVar33,3,pSVar21,(void *)0x0);
              if ((UIImage *)pPVar37->mSpine == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar34->mSpine;
              UVar52 = UIImage::get_Rect((UIImage *)(auStack_578 + 0x10),(UIImage *)pPVar37->mSpine)
              ;
              pvStack_448 = (void *)auStack_578._16_4_;
              pvStack_444 = pvStack_564;
              pUStack_440 = pUStack_560;
              pUStack_43c = pUStack_55c;
              __this_60.m_XMin = UnityEngine.Rect::get_x(UVar52,&pvStack_448);
              __this_60.m_YMin = (float)extraout_var_59._0_4_;
              __this_60.m_Width = (float)extraout_var_59._4_4_;
              __this_60.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_60,(Player *)&pvStack_3c8);
              if ((UIImage *)pPVar37->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_42;
              unaff_d14._0_4_ = extraout_r0_42;
              UVar52 = UIImage::get_Rect((UIImage *)auStack_578,(UIImage *)pPVar37->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_458 = (void *)auStack_578._0_4_;
              pvStack_454 = (void *)auStack_578._4_4_;
              pUStack_450 = (UnityEngine_GameObject *)auStack_578._8_4_;
              pUStack_44c = (UnityEngine_Transform *)auStack_578._12_4_;
              __this_61.m_XMin = UnityEngine.Rect::get_width(UVar52,&pvStack_458);
              __this_61.m_YMin = (float)extraout_var_60._0_4_;
              __this_61.m_Width = (float)extraout_var_60._4_4_;
              __this_61.m_Height = (float)extraout_var_60._8_4_;
              __this_62.m_XMin = UnityEngine.Rect::get_height(__this_61,(Player *)&pvStack_3c8);
              __this_62.m_YMin = (float)extraout_var_61._0_4_;
              __this_62.m_Width = (float)extraout_var_61._4_4_;
              __this_62.m_Height = (float)extraout_var_61._8_4_;
              pvStack_588 = pvVar22;
              pvStack_584 = pvVar20;
              pUStack_580 = pUVar57;
              pUStack_57c = pUVar59;
              UnityEngine.Rect::_ctor(__this_62,left_13,top_13,width_13,height_13,&pvStack_588);
              pl = extraout_r0_43;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_62,pvStack_588);
              unaff_r10 = (Player *)0x0;
              pl = pPVar37;
              pPVar48 = (Player *)&pUStack_3b8;
              if ((UINumeric *)pPVar34->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar34->mWeapon,1,(void *)0x0);
              pPVar48 = (Player *)pPVar34->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_3b8,0x1f,pPVar39);
              pPVar17 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar43);
              if (pPVar17 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar17,(void *)0x0);
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar23 = (void *)PlayerVSStatistics::get_CashReward(pPVar19,(void *)0x0);
              pSVar21 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_20);
              if (pPVar48 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar48,(UnitUI *)pPVar33,3,pSVar21,(void *)0x0);
              if ((UIImage *)pPVar37->mWeapon == (UIImage *)0x0) break;
              pPVar48 = (Player *)pPVar34->mWeapon;
              UVar52 = UIImage::get_Rect((UIImage *)(auStack_5a8 + 0x10),(UIImage *)pPVar37->mWeapon
                                        );
              pvStack_468 = (void *)auStack_5a8._16_4_;
              pvStack_464 = pvStack_594;
              pUStack_460 = pUStack_590;
              pUStack_45c = pUStack_58c;
              __this_63.m_XMin = UnityEngine.Rect::get_x(UVar52,&pvStack_468);
              __this_63.m_YMin = (float)extraout_var_62._0_4_;
              __this_63.m_Width = (float)extraout_var_62._4_4_;
              __this_63.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_63,(Player *)&pvStack_3c8);
              unaff_r10 = pPVar37;
              if ((UIImage *)pPVar37->mWeapon == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_44;
              unaff_d14._0_4_ = extraout_r0_44;
              UVar52 = UIImage::get_Rect((UIImage *)auStack_5a8,(UIImage *)pPVar37->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_478 = auStack_5a8._0_8_;
              uStack_470 = auStack_5a8._8_8_;
              __this_64.m_XMin = UnityEngine.Rect::get_width(UVar52,&lStack_478);
              __this_64.m_YMin = (float)extraout_var_63._0_4_;
              __this_64.m_Width = (float)extraout_var_63._4_4_;
              __this_64.m_Height = (float)extraout_var_63._8_4_;
              __this_65.m_XMin = UnityEngine.Rect::get_height(__this_64,(Player *)&pvStack_3c8);
              __this_65.m_YMin = (float)extraout_var_64._0_4_;
              __this_65.m_Width = (float)extraout_var_64._4_4_;
              __this_65.m_Height = (float)extraout_var_64._8_4_;
              pvStack_5b8 = pvVar22;
              pvStack_5b4 = pvVar20;
              pUStack_5b0 = pUVar57;
              pUStack_5ac = pUVar59;
              UnityEngine.Rect::_ctor(__this_65,left_14,top_14,width_14,height_14,&pvStack_5b8);
              pl = extraout_r0_45;
              if (pPVar48 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar48,__this_65,pvStack_5b8);
              fVar53 = __this_65.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForVIP.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)pPVar34,fVar53,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)pPVar34,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_3b8,0xe,pPVar34);
            (*(code *)*puStack_3b4)(pUStack_3b8);
            Add((NetStatisticsUIForVIP *)pPVar37,(NetStatisticsUIForVIP_UIPlayerScoreIcon *)pPVar34,
                method_21);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar43 = (Player *)((int)&pPVar43->klass + 1);
            if (3 < (int)pPVar43) {
              return (bool)extraout_r0_00;
            }
          } while( true );
        }
      }
    }
  }
  uVar51 = func_0x00e899f0();
  cVar9 = cRam0141ec18;
  iStack_74c = (int)((ulonglong)uVar51 >> 0x20);
  uStack_664 = 0x25f0eb;
  puStack_6cc = (undefined1 *)&pPStack_750;
  puStack_6dc = PTR____gxx_personality_sj0_0127c070;
  puStack_6d8 = &UNK_0125ba38;
  puStack_6d0 = &UNK_0025f359;
  pppUStack_6d4 = &ppUStack_668;
  pvStack_6c0 = pvVar22;
  pvStack_6bc = pvVar20;
  pUStack_6b8 = pUVar57;
  pUStack_6b4 = pUVar59;
  uStack_6b0 = unaff_d10;
  uStack_6a8 = unaff_d11;
  uStack_6a0 = unaff_d12;
  uStack_698 = unaff_d13;
  uStack_690 = unaff_d14;
  ppUStack_668 = &pUStack_358;
  __Unwind_SjLj_Register(auStack_6f4);
  if (cVar9 == '\0') {
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar14;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar14;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar14;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar14;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar14;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar14;
    cRam0141ec18 = '\x01';
  }
  puVar44 = &uStack_720;
  uVar14 = 0xffffffff;
  uStack_720 = 0;
  uStack_71c = 0;
  uStack_718 = 0;
  uStack_714 = 0;
  puStack_6f0 = (undefined4 *)0xffffffff;
  pvStack_6f8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_6f0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_6f8,*(void **)PTR_DAT_0127df04);
  pvVar23 = *(void **)((int)uVar51 + 0x34);
  if (pvVar23 == (void *)0x0) {
    puStack_6f0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_6f0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_730,pvVar23);
    uStack_720 = uStack_730;
    uStack_71c = uStack_72c;
    uStack_718 = uStack_728;
    uStack_714 = uStack_724;
    puStack_744 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_748 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_6f0 = (undefined4 *)0xb;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_720,(void *)*puStack_744);
      if (!bVar7) break;
      puStack_6f0 = (undefined4 *)0xc;
      pPVar33 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_720,(void *)*puStack_748);
      if (iStack_74c == 0) {
        if (pPVar33 == (Player *)0x0) {
          puStack_6f0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar33 = extraout_r2_11;
        }
        puStack_6f0 = (undefined4 *)0x7;
        pPStack_750 = pPVar33;
        bVar6 = Player::GetSeatID(pPVar33,(void *)0x0);
        if (3 < bVar6) {
          if (pvStack_6f8 == (void *)0x0) {
            puStack_6f0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_6f0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_708,0x16,pvStack_6f8);
          puStack_6f0 = (undefined4 *)0xa;
          (*(code *)*puStack_704)(uStack_708,pPStack_750);
        }
      }
      else {
        if (pPVar33 == (Player *)0x0) {
          puStack_6f0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar33 = extraout_r2_10;
        }
        puStack_6f0 = (undefined4 *)0x2;
        pPStack_750 = pPVar33;
        bVar6 = Player::GetSeatID(pPVar33,(void *)0x0);
        if (bVar6 < 4) {
          if (pvStack_6f8 == (void *)0x0) {
            puStack_6f0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_6f0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_710,0x16,pvStack_6f8);
          puStack_6f0 = (undefined4 *)0x5;
          (*(code *)*puStack_70c)(uStack_710,pPStack_750);
        }
      }
    }
    pl = (Player *)0x0;
    uVar14 = 1;
    uStack_740 = CONCAT44(uStack_71c,uStack_720);
    auVar3._8_4_ = uStack_718;
    auVar3._0_8_ = uStack_740;
    auVar3._12_4_ = uStack_714;
    puVar44 = (undefined4 *)0xffffffff;
    uStack_738 = auVar3._8_8_;
    puStack_6f0 = (undefined4 *)0xffffffff;
    iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar13 != 0) {
      puStack_6f0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_700,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_6f0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_6fc)(uStack_700);
      pvVar22 = pvStack_6f8;
      __Unwind_SjLj_Unregister(auStack_6f4);
      return SUB41(pvVar22,0);
    }
  }
  puStack_6f0 = puVar44;
  func_0x00e899f0();
  puStack_6f0 = (undefined4 *)0xffffffff;
  func_0x00237844(pl);
  puStack_6f0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  pPVar33 = (Player *)*extraout_r1_01;
  uStack_764 = extraout_r1_01[1];
  aiStack_758[0] = (int)&ppUStack_668 * 8;
  aiStack_758[1] = 0x25f433;
  pcVar36 = &cRam0141ec30;
  uStack_760 = uVar14;
  puStack_75c = puVar44;
  if (cRam0141ec30 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xcd,pPVar33,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar13;
    cRam0141ec30 = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar24 != (GameApp *)0x0) &&
     (pGVar25 = GameApp::GetGameWorld(pGVar24,(void *)0x0), pGVar25 != (GameWorld *)0x0)) {
    bVar7 = GameWorld::get_Exit(pGVar25,(void *)0x0);
    puVar44 = (undefined4 *)(uint)bVar7;
    if ((pPVar33 != (Player *)0x0) &&
       (pPVar19 = Player::get_VSStatistics(pPVar33,(void *)0x0),
       pPVar19 != (PlayerVSStatistics *)0x0)) {
      pcVar36 = (char *)PlayerVSStatistics::get_Score(pPVar19,(void *)0x0);
      if (puVar44 != (undefined4 *)0x0) {
LAB_0025f4d0:
        return SUB41(pcVar36,0);
      }
      pPVar19 = Player::get_VSStatistics(pPVar33,(void *)0x0);
      if (pPVar19 != (PlayerVSStatistics *)0x0) {
        iVar13 = PlayerVSStatistics::get_Bonus(pPVar19,(void *)0x0);
        pcVar36 = pcVar36 + iVar13;
        goto LAB_0025f4d0;
      }
    }
  }
  uVar51 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
  score = (char *)uVar51;
  uStack_768 = 0x25f4d9;
  pPStack_774 = pPVar33;
  pcStack_770 = pcVar36;
  piStack_76c = aiStack_758;
  if ((__this_08 != (NetStatisticsUIForVIP_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForVIP.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_77c,0x16);
    uVar8 = (*(code *)*puStack_778)(uStack_77c,__this_08);
    return (bool)uVar8;
  }
  pcVar26 = (char *)func_0x00e899f0();
  uStack_780 = 0x25f509;
  pcVar36 = &cRam0141ec1c;
  pPStack_79c = pl;
  pPStack_798 = unaff_r10;
  pPStack_794 = pPVar48;
  puStack_788 = puVar44;
  ppiStack_784 = &piStack_76c;
  if (cRam0141ec1c == '\0') {
    pNStack_790 = __this_08;
    pcStack_78c = score;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar14;
    uVar14 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
    uVar14 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar14;
    uVar14 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar14;
    uVar14 = func_0x00e8e7f8(0x182);
    uVar51 = CONCAT44(pNStack_790,pcStack_78c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar14;
    cRam0141ec1c = '\x01';
  }
  pNStack_790 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
  pcStack_78c = (char *)uVar51;
  uStack_7a8 = 0;
  uStack_7ac = 0;
  cVar9 = pcVar26[0x2c];
  if (cVar9 == '\x02') {
    if (pcVar26[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar51 = CONCAT44(pNStack_790,pcStack_78c);
      }
      pNStack_790 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
      pcStack_78c = (char *)uVar51;
      pl = (Player *)0x0;
      System.DateTime::get_Now(&SStack_7b8,(void *)0x0,(void *)0x0);
      pcVar36 = *(char **)(pcVar26 + 0x74);
      d1.kind = SStack_7b8.kind;
      d1.ticks._ticks = SStack_7b8.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_7c0,(void *)0x0,d1,*(System_DateTime *)(pcVar26 + 0x6c),(void *)0x0);
      uStack_7a8 = SStack_7c0._ticks._4_4_;
      uStack_7ac = (undefined4)SStack_7c0._ticks;
      pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar15 != (Res2DManager *)0x0) {
        pcVar36 = pRVar15->vUI;
      }
      score = (char *)SStack_7b8.kind;
      if (pRVar15 == (Res2DManager *)0x0 || pcVar36 == (char *)0x0) goto LAB_0025f954;
      pvVar23 = extraout_r2_12;
      if (*(int *)(pcVar36 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar23 = extraout_r2_13;
      }
      pl = *(Player **)(pcVar36 + 0x10);
      if (pl != (Player *)0x0) {
        __this_69._ticks._4_4_ = 0;
        __this_69._ticks._0_4_ = &uStack_7ac;
        System.TimeSpan::get_TotalSeconds(__this_69,pvVar23);
        puVar32 = PTR_DAT_0127ee8c;
        iVar13 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar32;
        }
        unaff_r10 = (Player *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_69._ticks._4_4_,extraout_r0_46),
                               **(int **)(iVar13 + 0x50),(void *)0x0);
        pUVar41 = *(UINumeric **)(pcVar26 + 100);
        iVar13 = **(int **)(*(int *)puVar32 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar21 = System.Convert::ToString((void *)0x0,iVar13 - (int)unaff_r10,(void *)0x0);
        pcVar36 = (char *)0x0;
        if (pUVar41 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(pUVar41,(UnitUI *)pl,0,pSVar21,(void *)0x0);
        pvVar23 = extraout_r2_14;
      }
      __this_70._ticks._4_4_ = 0;
      __this_70._ticks._0_4_ = &uStack_7ac;
      System.TimeSpan::get_TotalSeconds(__this_70,pvVar23);
      pcVar36 = PTR_DAT_0127ee8c;
      iVar13 = *(int *)PTR_DAT_0127ee8c;
      pvVar23 = (void *)(uint)*(byte *)(iVar13 + 0xad);
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
         (pvVar23 = *(void **)(iVar13 + 0x60), pvVar23 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)pcVar36;
        pvVar23 = extraout_r1_02;
      }
      uVar51 = CONCAT44(pNStack_790,pcStack_78c);
      dVar60 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar13 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_70._ticks._4_4_;
      pl = extraout_r0_47;
      if (dVar60 <= (double)CONCAT44(__this_70._ticks._4_4_,extraout_r0_47)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar13 + 0x50),pvVar23);
        uVar51 = CONCAT44(pNStack_790,pcStack_78c);
        pcVar26[0x78] = '\0';
      }
    }
    pNStack_790 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
    pcStack_78c = (char *)uVar51;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar51 = CONCAT44(pNStack_790,pcStack_78c);
    }
    pNStack_790 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
    pcStack_78c = (char *)uVar51;
    pvVar23 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar23 != (void *)0x0) {
      pPVar48 = (Player *)((int)pvVar23 + 0x2c);
      pl = (Player *)0x0;
      do {
        if ((int)*(Player **)((int)pvVar23 + 0xc) <= (int)pl) {
          return false;
        }
        if (*(Player **)((int)pvVar23 + 0xc) <= pl) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar26 + 8) == 0) break;
        auVar4 = *(undefined1 (*) [12])((int)&pPVar48[-1].<AngleV>k__BackingField + 1);
        pvVar10 = pPVar48->klass;
        pauVar2 = (undefined1 (*) [16])((int)&pPVar48[-1].<Team>k__BackingField + 1);
        unaff_r10 = *(Player **)*pauVar2;
        pcVar36 = *(char **)((int)&pPVar48[-1].<VSStatistics>k__BackingField + 1);
        score = *(char **)((int)&pPVar48[-1].<SlowEffect>k__BackingField + 1);
        auVar3 = *pauVar2;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar26 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          iVar13 = *(int *)(pcVar26 + 8);
          __this_03 = (UIManager *)0x0;
          if (iVar13 != 0) {
            __this_03 = *(UIManager **)(iVar13 + 0x24);
          }
          if (iVar13 == 0 || __this_03 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar10;
          touch._12_16_ = auVar3;
          touch._0_12_ = auVar4;
          UIManager::HandleInput(__this_03,touch,(void *)0x0);
        }
        pPVar48 = (Player *)&pPVar48->weaponList;
        pl = (Player *)((int)&pl->klass + 1);
      } while( true );
    }
  }
  else if (cVar9 == '\x01') {
    func_0x00e97d5c(&uStack_7a4,10,pcVar26);
    (*(code *)*puStack_7a0)(uStack_7a4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar24 != (GameApp *)0x0) {
      pUVar27 = GameApp::GetUserState(pGVar24,(void *)0x0);
      if (pUVar27 != (UserState *)0x0) {
        pcVar36 = UserState::GetBattleStates(pUVar27,(void *)0x0);
        if (pcVar36 != (char *)0x0) {
          if (*(uint *)(pcVar36 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pl = (Player *)
               func_0x00239d48(*(undefined4 *)(pcVar36 + 0x1c),*(undefined4 *)PTR_DAT_0127df94);
          pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar24 != (GameApp *)0x0) {
            pGVar25 = GameApp::GetGameWorld(pGVar24,(void *)0x0);
            if (pGVar25 != (GameWorld *)0x0) {
              bVar7 = GameWorld::get_Exit(pGVar25,(void *)0x0);
              pcVar36 = (char *)(uint)bVar7;
              if (*(Player **)(pcVar26 + 0xc) != (Player *)0x0) {
                pPVar19 = Player::get_VSStatistics(*(Player **)(pcVar26 + 0xc),(void *)0x0);
                if (pPVar19 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar19,(void *)0x0);
                  if (pcVar36 == (char *)0x1) {
                    if (pl != (Player *)0x0) {
LAB_0025f938:
                      VIPState::AddTotalScore((VIPState *)pl,(int)score,(void *)0x0);
                      pcVar26[0x5c] = '\0';
                      cVar9 = '\x02';
LAB_0025f946:
                      pcVar26[0x2c] = cVar9;
                      return false;
                    }
                  }
                  else if (*(Player **)(pcVar26 + 0xc) != (Player *)0x0) {
                    pPVar19 = Player::get_VSStatistics(*(Player **)(pcVar26 + 0xc),(void *)0x0);
                    if (pPVar19 != (PlayerVSStatistics *)0x0) {
                      iVar13 = PlayerVSStatistics::get_Bonus(pPVar19,(void *)0x0);
                      if (pl != (Player *)0x0) {
                        score = score + iVar13;
                        goto LAB_0025f938;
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
  else {
    if (cVar9 != '\0') {
      return false;
    }
    pcVar26[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar51 = CONCAT44(pNStack_790,pcStack_78c);
    }
    pNStack_790 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar51 >> 0x20);
    pcStack_78c = (char *)uVar51;
    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar24 != (GameApp *)0x0) {
      pGVar25 = GameApp::GetGameWorld(pGVar24,(void *)0x0);
      if (pGVar25 != (GameWorld *)0x0) {
        pLVar28 = GameWorld::GetPlayer(pGVar25,(void *)0x0);
        *(LocalPlayer **)(pcVar26 + 0xc) = pLVar28;
        pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar24 != (GameApp *)0x0) {
          pUVar27 = GameApp::GetUserState(pGVar24,(void *)0x0);
          *(UserState **)(pcVar26 + 0x10) = pUVar27;
          cVar9 = '\x01';
          goto LAB_0025f946;
        }
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  uStack_7f4 = 0x25f959;
  ppcVar49 = &pcStack_7fc;
  __this_09 = (ReStartGameRequest *)&cRam0141ec24;
  pcStack_7fc = pcVar36;
  pppiStack_7f8 = &ppiStack_784;
  if (cRam0141ec24 == '\0') {
    uVar14 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar29 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(pLVar29,(void *)0x0);
    if (!bVar7) {
      return false;
    }
    __this_09 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_09,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar24 != (GameApp *)0x0) &&
       (pNVar30 = GameApp::GetNetworkManager(pGVar24,(void *)0x0), pNVar30 != (NetworkManager *)0x0)
       ) {
      pvVar23 = (void *)0x0;
      pcStack_800 = (code *)pcStack_7fc;
      __this_00 = pNVar30->sendPacketCache;
      pcStack_7fc = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar23 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_09,pvVar23);
      ppppiStack_804 = (int ****)pcStack_800;
      pcStack_800 = (code *)pcStack_7fc;
      pcStack_7fc = pcVar26;
      pPStack_810 = pl;
      pPStack_80c = unaff_r10;
      pPStack_808 = pPVar48;
      if (cRam0141dd30 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        uVar14 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
        uVar14 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
        uVar14 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar14;
        uVar14 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar14;
        uVar14 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar14;
      }
      puVar32 = PTR_DAT_0127e81c;
      uStack_81c = 0;
      uStack_820 = 0;
      pNVar30->packetNum = pNVar30->packetNum + 1;
      iVar42 = pNVar30->byteNum;
      iVar13 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar32);
      if (iVar13 != 0) {
        uVar14 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar32);
        func_0x00e97d5c(&uStack_818,4,uVar14);
        iVar13 = (*(code *)*puStack_814)(uStack_818);
        if (iVar13 != 0) {
          if (*(uint *)(iVar13 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar32 = PTR_DAT_0127c1ec;
          pNVar30->byteNum = iVar42 + (uint)*(byte *)(iVar13 + 0x11) + 2;
          iVar13 = *(int *)puVar32;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_82c,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_82c.kind;
          d1_00.ticks._ticks = SStack_82c.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_834,(void *)0x0,d1_00,pNVar30->lastTime,(void *)0x0);
          uStack_81c = SStack_834._ticks._4_4_;
          uStack_820 = (undefined4)SStack_834._ticks;
          __this_66._ticks._4_4_ = 0;
          __this_66._ticks._0_4_ = &uStack_820;
          System.TimeSpan::get_TotalSeconds(__this_66,method_02);
          puVar5 = PTR_DAT_0127cb14;
          iVar13 = extraout_r0_02;
          if ((float)(double)CONCAT44(__this_66._ticks._4_4_,extraout_r0_02) <= 1.0) {
LAB_001a2936:
            return SUB41(iVar13,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar13 = pNVar30->packetNum;
          __this_67._ticks._4_4_ = 0;
          __this_67._ticks._0_4_ = &uStack_820;
          System.TimeSpan::get_TotalSeconds(__this_67,method_03);
          if (pGVar24 != (GameApp *)0x0) {
            uVar51 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
            pGVar24->AverageSendPacket =
                 (float)uVar51 / (float)(double)CONCAT44(__this_67._ticks._4_4_,extraout_r0_03);
            pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar13 = pNVar30->byteNum;
            __this_68._ticks._4_4_ = 0;
            __this_68._ticks._0_4_ = &uStack_820;
            System.TimeSpan::get_TotalSeconds(__this_68,method_04);
            if (pGVar24 != (GameApp *)0x0) {
              uVar51 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              pGVar24->AverageSendByte =
                   (float)uVar51 / (float)(double)CONCAT44(__this_68._ticks._4_4_,extraout_r0_04);
              pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar24 != (GameApp *)0x0) {
                if (50.0 < pGVar24->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar24 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_838 = pGVar24->AverageSendPacket;
                  pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_838);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar21 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar22,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar21,(void *)0x0);
                }
                pNVar30->packetNum = 0;
                pNVar30->byteNum = 0;
                iVar13 = *(int *)puVar32;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_844,(void *)0x0,(void *)0x0);
                (pNVar30->lastTime).kind = SStack_844.kind;
                (pNVar30->lastTime).ticks._ticks = SStack_844.ticks._ticks;
                iVar13 = SStack_844.kind;
                goto LAB_001a2936;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar13 = -(int)extraout_r1;
      uStack_85c = 0x1a2943;
      puVar32 = extraout_r1;
      ppppiStack_860 = &pppiStack_7f8;
      if (cRam0141dd28 == '\0') {
        uVar14 = func_0x00e8e7f8(0x2f2);
        puVar32 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar14;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar13 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar13 + 0x18) + 0x2c) == '\0') {
          return false;
        }
        if (*(SendPacketCache **)(iVar13 + 0x38) != (SendPacketCache *)0x0) {
          bVar7 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar13 + 0x38),puVar32);
          cVar9 = bVar7;
          if (!bVar7) {
            cVar9 = *(char *)(iVar13 + 0x40);
          }
          if (bVar7 || cVar9 != '\0') {
            return (bool)cVar9;
          }
          if (*(SendPacketCache **)(iVar13 + 0x38) != (SendPacketCache *)0x0) {
            pvVar23 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar13 + 0x38),method_00);
            pvVar23 = (void *)func_0x001a2a3c(pvVar23,*(undefined4 *)PTR_DAT_0127e81c);
            cVar9 = cRam0141dd74;
            pvVar10 = *(void **)(iVar13 + 0x18);
            if (pvVar10 != (void *)0x0) {
              pppppiStack_8d4 = &ppppiStack_860;
              puStack_8cc = auStackY_9b0 + 0x80;
              puStack_8dc = PTR____gxx_personality_sj0_0127c070;
              puStack_8d8 = &UNK_0125aa84;
              puStack_8d0 = &UNK_001a2d6d;
              pvStack_8c0 = pvVar22;
              pvStack_8bc = pvVar20;
              pUStack_8b8 = pUVar57;
              pUStack_8b4 = pUVar59;
              uStack_8b0 = unaff_d10;
              uStack_8a8 = unaff_d11;
              uStack_8a0 = unaff_d12;
              uStack_898 = unaff_d13;
              uStack_890 = unaff_d14;
              __Unwind_SjLj_Register(auStack_8f4);
              if (cVar9 == '\0') {
                uStack_8f0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar14;
                uStack_8f0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar14;
                uStack_8f0 = 0xffffffff;
                uVar14 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar14;
                uStack_8f0 = 0xffffffff;
                uVar14 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar14;
                uStack_8f0 = 0xffffffff;
                uVar14 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar14;
              }
              if (pvVar23 == (void *)0x0) {
                uStack_8f0 = 1;
                func_0x00e899f0();
              }
              uStack_8f0 = 2;
              func_0x00e97d5c(&uStack_904,4,pvVar23);
              uStack_8f0 = 3;
              iVar13 = (*(code *)*puStack_900)(uStack_904);
              iVar42 = *(int *)((int)pvVar10 + 0x30);
              if (iVar42 == 0) {
                uStack_8f0 = 4;
                iVar42 = func_0x00e899f0();
                iVar13 = extraout_r2_00;
              }
              if (iVar13 == 0) {
                uStack_8f0 = 5;
                iVar42 = func_0x00e899f0();
                iVar13 = extraout_r2_01;
              }
              iVar11 = *(int *)(iVar42 + 0xc);
              pvVar22 = *(void **)PTR_DAT_0127e82c;
              uStack_8f0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_8f0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar10,pvVar22,(void *)0x0);
              iVar42 = *(int *)((int)pvVar10 + 0x30);
              if (iVar42 == 0) {
                uStack_8f0 = 8;
                func_0x00e899f0();
                iVar13 = extraout_r1_00;
                iVar42 = extraout_r2_02;
              }
              uVar51 = CONCAT44(iVar13,iVar11);
              if (iVar11 == 0) {
                uStack_8f0 = 9;
                uVar51 = func_0x00e899f0();
                iVar42 = extraout_r2_03;
              }
              pvVar22 = (void *)((ulonglong)uVar51 >> 0x20);
              uStack_8f0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar51,pvVar22,0,*(int *)((int)pvVar22 + 0xc),
                         0,__this_01,*(void **)(iVar42 + 0xc),(void *)0x0);
              uStack_8f0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar23,(void *)0x0);
              uVar8 = __Unwind_SjLj_Unregister(auStack_8f4);
              return (bool)uVar8;
            }
          }
        }
      }
      uVar8 = func_0x00e899f0();
      return (bool)uVar8;
    }
  }
  __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_800 = Exit + 1;
  ppppiStack_804 = &pppiStack_7f8;
  pPStack_80c = (Player *)__this_09;
  pPStack_808 = (Player *)score;
  if (cRam0141ec20 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar13;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar24 == (GameApp *)0x0) {
    pGVar24 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar24,(void *)0x0);
  pPVar33 = pPStack_80c;
  pPVar37 = pPStack_808;
  ppppiVar46 = ppppiStack_804;
  pcVar38 = pcStack_800;
  do {
    ppcVar49[-1] = (char *)pcVar38;
    ppcVar49[-2] = (char *)ppppiVar46;
    ppcVar49[-3] = pcVar26;
    ppcVar49[-4] = (char *)pPVar37;
    ppcVar49[-5] = (char *)pPVar33;
    pcVar36 = &cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar14;
      uVar14 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
      uVar14 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar14;
      uVar14 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar14;
      cRam0141ec28 = '\x01';
    }
    puVar32 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_05 = __this_04;
    if (pGVar24 != (GameApp *)0x0) {
      pNVar30 = GameApp::GetNetworkManager(pGVar24,(void *)0x0);
      if (pNVar30 == (NetworkManager *)0x0) {
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar49 + -7,7);
          (**(code **)ppcVar49[-6])(ppcVar49[-7]);
LAB_0025fc4e:
          ppuVar31 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar31,(void *)0x0);
          return (bool)extraout_r0_01;
        }
      }
      else {
        bVar7 = NetworkManager::IsConnected(pNVar30,(void *)0x0);
        pcVar36 = (char *)(uint)bVar7;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar49 + -7,7);
          (**(code **)ppcVar49[-6])(ppcVar49[-7]);
          if (pcVar36 != (char *)0x1) goto LAB_0025fc4e;
          __this_05 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_05,(void *)0x0);
          iVar13 = *(int *)puVar32;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar24 != (GameApp *)0x0) {
            pNVar30 = GameApp::GetNetworkManager(pGVar24,(void *)0x0);
            if (pNVar30 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar30,__this_05,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar29 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar29,false,(void *)0x0);
                pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar29 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar29,-1,(void *)0x0);
                  ppuVar31 = &PTR_DAT_0127ea10;
                  goto LAB_0025fc58;
                }
              }
            }
          }
        }
      }
    }
    __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar49[-8] = (char *)(HandleEvent + 1);
    ppcVar49[-9] = (char *)(ppcVar49 + -2);
    ppcVar49[-10] = puVar32;
    ppcVar49[-0xb] = pcVar36;
    ppcVar49[-0xc] = (char *)__this_05;
    ppcVar49[-0xd] = (char *)pl;
    pvVar22 = extraout_r3_00;
    fVar53 = extraout_s0_07;
    fVar54 = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar14 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar14;
      cRam0141ec2c = '\x01';
      pvVar22 = extraout_r3_01;
      fVar53 = extraout_s0_08;
      fVar54 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar53,fVar54,pvVar22);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_0025fcf8:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar45 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        iVar13 = func_0x00e899f0();
        ppcVar49[-0x10] = (char *)(PopupScript::_ctor + 1);
        ppcVar49[-0x11] = (char *)(ppcVar49 + -9);
        ppcVar49[-0x12] = (char *)0x0;
        ppcVar49[-0x13] = &cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar14 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
          cRam0141ec34 = '\x01';
        }
        __this_07 = (Timer *)func_0x00e919f4(uVar14);
        Timer::_ctor(__this_07,(void *)0x0);
        *(Timer **)(iVar13 + 0x18) = __this_07;
        ppcVar49[-0x10] = ppcVar49[-0x10];
        ppcVar49[-0x11] = ppcVar49[-0x11];
        ppcVar49[-0x12] = ppcVar49[-0x12];
        ppcVar49[-0x13] = ppcVar49[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (*pcRam014249f4)(iVar13);
        return (bool)uVar8;
      }
    }
    else {
      if (control != __this_04->navigationBar) {
        return SUB41(__this_04->navigationBar,0);
      }
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar45 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_06,(System_String *)**(undefined4 **)(*piVar45 + 0x50),(void *)0x0);
    pl = (Player *)ppcVar49[-0xd];
    pPVar33 = (Player *)ppcVar49[-0xc];
    pPVar37 = (Player *)ppcVar49[-0xb];
    pcVar26 = ppcVar49[-10];
    ppppiVar46 = (int ****)ppcVar49[-9];
    pcVar38 = (code *)ppcVar49[-8];
    ppcVar49 = ppcVar49 + -7;
  } while( true );
}



// void NetStatisticsUIForVIP__InitBluePlayers (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x259cf8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::InitBluePlayers(NetStatisticsUIForVIP *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar8;
  int iVar9;
  System_AsyncCallback *__this_01;
  undefined4 uVar10;
  Res2DManager *pRVar11;
  UnitUI *pUVar12;
  NetStatisticsUIForVIP *pNVar13;
  undefined4 extraout_r0_02;
  NetStatisticsUIForVIP *__this_02;
  Player *pPVar14;
  NetStatisticsUIForVIP *extraout_r0_03;
  undefined4 extraout_r0_04;
  NetStatisticsUIForVIP *extraout_r0_05;
  NetStatisticsUIForVIP *extraout_r0_06;
  undefined4 extraout_r0_07;
  NetStatisticsUIForVIP *extraout_r0_08;
  int iVar15;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  NetStatisticsUIForVIP *extraout_r0_11;
  PlayerVSStatistics *pPVar16;
  void *pvVar17;
  System_String *pSVar18;
  NetStatisticsUIForVIP *extraout_r0_12;
  UIClickButton *extraout_r0_13;
  NetStatisticsUIForVIP *extraout_r0_14;
  void *pvVar19;
  NetStatisticsUIForVIP *extraout_r0_15;
  UIClickButton *extraout_r0_16;
  NetStatisticsUIForVIP *extraout_r0_17;
  NetStatisticsUIForVIP *extraout_r0_18;
  UIClickButton *extraout_r0_19;
  NetStatisticsUIForVIP *extraout_r0_20;
  NetStatisticsUIForVIP *extraout_r0_21;
  UIClickButton *extraout_r0_22;
  NetStatisticsUIForVIP *extraout_r0_23;
  NetStatisticsUIForVIP *extraout_r0_24;
  UIClickButton *extraout_r0_25;
  NetStatisticsUIForVIP *extraout_r0_26;
  undefined4 extraout_r0_27;
  Player *pPVar20;
  undefined4 extraout_r0_28;
  NetStatisticsUIForVIP *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  NetStatisticsUIForVIP *extraout_r0_33;
  void *pvVar21;
  UIClickButton *extraout_r0_34;
  UIClickButton *extraout_r0_35;
  NetStatisticsUIForVIP *extraout_r0_36;
  UIClickButton *extraout_r0_37;
  NetStatisticsUIForVIP *extraout_r0_38;
  NetStatisticsUIForVIP *pNVar22;
  UIClickButton *extraout_r0_39;
  NetStatisticsUIForVIP *extraout_r0_40;
  UIClickButton *extraout_r0_41;
  NetStatisticsUIForVIP *extraout_r0_42;
  GameApp *pGVar23;
  GameWorld *pGVar24;
  char *pcVar25;
  UserState *pUVar26;
  char *score;
  undefined4 extraout_r0_43;
  NetStatisticsUIForVIP *extraout_r0_44;
  UIManager *__this_03;
  LocalPlayer *pLVar27;
  Lobby *pLVar28;
  NetworkManager *pNVar29;
  NetStatisticsUIBase *__this_04;
  NetStatisticsUIBase *__this_05;
  undefined **ppuVar30;
  AudioManager *__this_06;
  Timer *__this_07;
  undefined *extraout_r1;
  undefined *puVar31;
  void *method_00;
  int extraout_r1_00;
  undefined4 *extraout_r1_01;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *__this_08;
  void *extraout_r1_02;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  Player *extraout_r2_10;
  Player *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  NetStatisticsUIForVIP *pNVar32;
  NetStatisticsUIForVIP *pNVar33;
  Player *pPVar34;
  char *pcVar35;
  ReStartGameRequest *__this_09;
  NetStatisticsUIForVIP *pNVar36;
  UIImage *pUVar37;
  UIClickButton *__this_10;
  UIImage *pUVar38;
  UINumeric *pUVar39;
  int iVar40;
  NetStatisticsUIForVIP *unaff_r6;
  NetStatisticsUIForVIP *pNVar41;
  undefined4 *puVar42;
  int *piVar43;
  int ****ppppiVar44;
  NetStatisticsUIForVIP *unaff_r8;
  NetStatisticsUIForVIP *unaff_r10;
  NetStatisticsUIForVIP *pNVar45;
  char **ppcVar46;
  code *pcVar47;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar48;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_56;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_57;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_58;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_59;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_60;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_61;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_62;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_63;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_64;
  undefined1 extraout_var_64 [12];
  UnityEngine_Rect __this_65;
  float left;
  float left_00;
  float left_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar49;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float left_09;
  float left_10;
  float left_11;
  float left_12;
  float left_13;
  float left_14;
  float top;
  float top_00;
  float top_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar50;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float top_09;
  float top_10;
  float top_11;
  float top_12;
  float top_13;
  float top_14;
  float width;
  float width_00;
  float width_01;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float b;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float width_09;
  float width_10;
  float width_11;
  float width_12;
  float width_13;
  float width_14;
  float height;
  float height_00;
  float height_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float a;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  float height_09;
  float height_10;
  float height_11;
  float height_12;
  float height_13;
  float height_14;
  Player *pPVar51;
  UIStateManager *pUVar52;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar53;
  System_TimeSpan __this_66;
  System_TimeSpan __this_67;
  System_TimeSpan __this_68;
  undefined8 uVar54;
  System_TimeSpan __this_69;
  System_TimeSpan __this_70;
  undefined1 auStackY_980 [128];
  undefined4 uStack_8d4;
  undefined4 *puStack_8d0;
  undefined1 auStack_8c4 [4];
  undefined4 uStack_8c0;
  undefined *puStack_8ac;
  undefined *puStack_8a8;
  int *****pppppiStack_8a4;
  undefined *puStack_8a0;
  undefined1 *puStack_89c;
  void *pvStack_890;
  void *pvStack_88c;
  UIStateManager *pUStack_888;
  Player *pPStack_884;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  int ****ppppiStack_830;
  undefined4 uStack_82c;
  System_DateTime SStack_814;
  float fStack_808;
  System_TimeSpan SStack_804;
  System_DateTime SStack_7fc;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_7e8;
  undefined4 *puStack_7e4;
  NetStatisticsUIForVIP *pNStack_7e0;
  NetStatisticsUIForVIP *pNStack_7dc;
  NetStatisticsUIForVIP *pNStack_7d8;
  int ****ppppiStack_7d4;
  code *pcStack_7d0;
  char *pcStack_7cc;
  int ***pppiStack_7c8;
  undefined4 uStack_7c4;
  System_TimeSpan SStack_790;
  System_DateTime SStack_788;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 *puStack_770;
  NetStatisticsUIForVIP *pNStack_76c;
  NetStatisticsUIForVIP *pNStack_768;
  NetStatisticsUIForVIP *pNStack_764;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *pNStack_760;
  char *pcStack_75c;
  undefined4 *puStack_758;
  int **ppiStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  undefined4 *puStack_748;
  Player *pPStack_744;
  char *pcStack_740;
  int *piStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 *puStack_72c;
  int aiStack_728 [2];
  Player *pPStack_720;
  int iStack_71c;
  undefined4 *puStack_718;
  undefined4 *puStack_714;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 *puStack_6dc;
  undefined4 uStack_6d8;
  undefined4 *puStack_6d4;
  undefined4 uStack_6d0;
  undefined4 *puStack_6cc;
  void *pvStack_6c8;
  undefined1 auStack_6c4 [4];
  undefined4 *puStack_6c0;
  undefined *puStack_6ac;
  undefined *puStack_6a8;
  UIImage ***pppUStack_6a4;
  undefined *puStack_6a0;
  undefined1 *puStack_69c;
  void *pvStack_690;
  void *pvStack_68c;
  UIStateManager *pUStack_688;
  Player *pPStack_684;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  UIImage **ppUStack_638;
  undefined4 uStack_634;
  void *pvStack_588;
  void *pvStack_584;
  UIStateManager *pUStack_580;
  Player *pPStack_57c;
  undefined1 auStack_578 [20];
  void *pvStack_564;
  UIStateManager *pUStack_560;
  Player *pPStack_55c;
  void *pvStack_558;
  void *pvStack_554;
  UIStateManager *pUStack_550;
  Player *pPStack_54c;
  undefined1 auStack_548 [20];
  void *pvStack_534;
  UIStateManager *pUStack_530;
  Player *pPStack_52c;
  void *pvStack_528;
  void *pvStack_524;
  UIStateManager *pUStack_520;
  Player *pPStack_51c;
  undefined1 auStack_518 [20];
  void *pvStack_504;
  UIStateManager *pUStack_500;
  Player *pPStack_4fc;
  void *pvStack_4f8;
  void *pvStack_4f4;
  UIStateManager *pUStack_4f0;
  Player *pPStack_4ec;
  undefined1 auStack_4e8 [20];
  void *pvStack_4d4;
  UIStateManager *pUStack_4d0;
  Player *pPStack_4cc;
  void *pvStack_4c8;
  void *pvStack_4c4;
  UIStateManager *pUStack_4c0;
  Player *pPStack_4bc;
  undefined1 auStack_4b8 [20];
  void *pvStack_4a4;
  UIStateManager *pUStack_4a0;
  Player *pPStack_49c;
  void *pvStack_498;
  void *pvStack_494;
  UIStateManager *pUStack_490;
  Player *pPStack_48c;
  void *pvStack_488;
  void *pvStack_484;
  UIStateManager *pUStack_480;
  Player *pPStack_47c;
  void *pvStack_478;
  void *pvStack_474;
  UIStateManager *pUStack_470;
  Player *pPStack_46c;
  undefined1 auStack_468 [20];
  void *pvStack_454;
  UIStateManager *pUStack_450;
  Player *pPStack_44c;
  longlong lStack_448;
  undefined8 uStack_440;
  void *pvStack_438;
  void *pvStack_434;
  UIStateManager *pUStack_430;
  Player *pPStack_42c;
  void *pvStack_428;
  void *pvStack_424;
  UIStateManager *pUStack_420;
  Player *pPStack_41c;
  void *pvStack_418;
  void *pvStack_414;
  UIStateManager *pUStack_410;
  Player *pPStack_40c;
  void *pvStack_408;
  void *pvStack_404;
  UIStateManager *pUStack_400;
  Player *pPStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  UIStateManager *pUStack_3f0;
  Player *pPStack_3ec;
  void *pvStack_3e8;
  void *pvStack_3e4;
  UIStateManager *pUStack_3e0;
  Player *pPStack_3dc;
  void *pvStack_3d8;
  void *pvStack_3d4;
  UIStateManager *pUStack_3d0;
  Player *pPStack_3cc;
  void *pvStack_3c8;
  void *pvStack_3c4;
  UIStateManager *pUStack_3c0;
  Player *pPStack_3bc;
  void *pvStack_3b8;
  void *pvStack_3b4;
  UIStateManager *pUStack_3b0;
  Player *pPStack_3ac;
  longlong lStack_3a8;
  undefined8 uStack_3a0;
  void *pvStack_398;
  void *pvStack_394;
  UIStateManager *pUStack_390;
  Player *pPStack_38c;
  UserState *pUStack_388;
  NavigationBarUI *pNStack_384;
  UIImage *pUStack_380;
  Player *pPStack_37c;
  UserState *pUStack_378;
  Player *pPStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  NetStatisticsUIForVIP *pNStack_340;
  NetStatisticsUIForVIP *pNStack_33c;
  NetStatisticsUIForVIP *pNStack_338;
  NetStatisticsUIForVIP *pNStack_334;
  NetStatisticsUIForVIP *pNStack_330;
  NetStatisticsUIForVIP *pNStack_32c;
  UIImage *pUStack_328;
  UINumeric *pUStack_324;
  UIImage *pUStack_278;
  Player *pPStack_274;
  UserState *pUStack_270;
  Player *pPStack_26c;
  undefined1 auStack_268 [20];
  Player *pPStack_254;
  UserState *pUStack_250;
  Player *pPStack_24c;
  UIImage *pUStack_248;
  Player *pPStack_244;
  UserState *pUStack_240;
  Player *pPStack_23c;
  undefined1 auStack_238 [20];
  Player *pPStack_224;
  UserState *pUStack_220;
  Player *pPStack_21c;
  UIImage *pUStack_218;
  Player *pPStack_214;
  UserState *pUStack_210;
  Player *pPStack_20c;
  undefined1 auStack_208 [20];
  Player *pPStack_1f4;
  UserState *pUStack_1f0;
  Player *pPStack_1ec;
  UIImage *pUStack_1e8;
  Player *pPStack_1e4;
  UserState *pUStack_1e0;
  Player *pPStack_1dc;
  undefined1 auStack_1d8 [20];
  Player *pPStack_1c4;
  UserState *pUStack_1c0;
  Player *pPStack_1bc;
  UIImage *pUStack_1b8;
  Player *pPStack_1b4;
  UserState *pUStack_1b0;
  Player *pPStack_1ac;
  undefined1 auStack_1a8 [20];
  Player *pPStack_194;
  UserState *pUStack_190;
  Player *pPStack_18c;
  UIImage *pUStack_188;
  Player *pPStack_184;
  UserState *pUStack_180;
  Player *pPStack_17c;
  UIImage *pUStack_178;
  Player *pPStack_174;
  UserState *pUStack_170;
  Player *pPStack_16c;
  UIImage *pUStack_168;
  Player *pPStack_164;
  UserState *pUStack_160;
  Player *pPStack_15c;
  UIImage *pUStack_158;
  Player *pPStack_154;
  UserState *pUStack_150;
  Player *pPStack_14c;
  undefined1 auStack_148 [20];
  Player *pPStack_134;
  UserState *pUStack_130;
  Player *pPStack_12c;
  longlong lStack_128;
  undefined8 uStack_120;
  UserState *pUStack_118;
  Player *pPStack_114;
  UserState *pUStack_110;
  Player *pPStack_10c;
  MessageBoxUI *pMStack_108;
  Player *pPStack_104;
  UserState *pUStack_100;
  Player *pPStack_fc;
  UIImage *pUStack_f8;
  Player *pPStack_f4;
  UserState *pUStack_f0;
  Player *pPStack_ec;
  UIImage *pUStack_e8;
  Player *pPStack_e4;
  UserState *pUStack_e0;
  Player *pPStack_dc;
  void *pvStack_d8;
  Player *pPStack_d4;
  UserState *pUStack_d0;
  Player *pPStack_cc;
  void *pvStack_c8;
  Player *pPStack_c4;
  UserState *pUStack_c0;
  Player *pPStack_bc;
  void *pvStack_b8;
  Player *pPStack_b4;
  UserState *pUStack_b0;
  Player *pPStack_ac;
  void *pvStack_a8;
  Player *pPStack_a4;
  UserState *pUStack_a0;
  Player *pPStack_9c;
  void *pvStack_98;
  Player *pPStack_94;
  UserState *pUStack_90;
  Player *pPStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  Player *pPStack_74;
  UserState *pUStack_70;
  Player *pPStack_6c;
  UserState *pUStack_68;
  NavigationBarUI *pNStack_64;
  
  pNVar32 = (NetStatisticsUIForVIP *)&cRam0141ec10;
  if (cRam0141ec10 == '\0') {
    uVar10 = func_0x00e8e7f8(0x44c);
    *(undefined4 *)PTR_DAT_0127f5ac = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    cRam0141ec10 = '\x01';
  }
  pUVar38 = (UIImage *)0x0;
  pPVar51 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar26 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar20 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pPVar51) << 0x20;
  uStack_80 = CONCAT44(pPVar20,pUVar26);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pUStack_e8 = (UIImage *)0x0;
  pUStack_f8 = (UIImage *)0x0;
  pMStack_108 = (MessageBoxUI *)0x0;
  pUStack_118 = (UserState *)0x0;
  lStack_128 = ZEXT48(pPVar51) << 0x20;
  uStack_120 = CONCAT44(pPVar20,pUVar26);
  pvStack_78 = (void *)0x0;
  pPStack_114 = pPVar51;
  pUStack_110 = pUVar26;
  pPStack_10c = pPVar20;
  pPStack_104 = pPVar51;
  pUStack_100 = pUVar26;
  pPStack_fc = pPVar20;
  pPStack_f4 = pPVar51;
  pUStack_f0 = pUVar26;
  pPStack_ec = pPVar20;
  pPStack_e4 = pPVar51;
  pUStack_e0 = pUVar26;
  pPStack_dc = pPVar20;
  pPStack_d4 = pPVar51;
  pUStack_d0 = pUVar26;
  pPStack_cc = pPVar20;
  pPStack_c4 = pPVar51;
  pUStack_c0 = pUVar26;
  pPStack_bc = pPVar20;
  pPStack_b4 = pPVar51;
  pUStack_b0 = pUVar26;
  pPStack_ac = pPVar20;
  pPStack_a4 = pPVar51;
  pUStack_a0 = pUVar26;
  pPStack_9c = pPVar20;
  pPStack_94 = pPVar51;
  pUStack_90 = pUVar26;
  pPStack_8c = pPVar20;
  pPStack_74 = pPVar51;
  pUStack_70 = pUVar26;
  pPStack_6c = pPVar20;
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pNVar32 = pRVar11->vUI;
  }
  pNVar36 = __this;
  pNVar45 = (NetStatisticsUIForVIP *)&pvStack_78;
  if (pRVar11 != (Res2DManager *)0x0 && pNVar32 != (NetStatisticsUIForVIP *)0x0) {
    if (pNVar32->player < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar41 = (NetStatisticsUIForVIP *)pNVar32->assistsTitleImg;
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      pNVar32 = pRVar11->vUI;
    }
    unaff_r6 = pNVar41;
    if (pRVar11 != (Res2DManager *)0x0 && pNVar32 != (NetStatisticsUIForVIP *)0x0) {
      pvVar19 = extraout_r2_04;
      if (pNVar32->player < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar19 = extraout_r2_05;
      }
      pUVar12 = *(UnitUI **)((int)&pNVar32[1].klass + 3);
      pNVar13 = GetPlayers(__this,true,pvVar19);
      unaff_r10 = pNVar13;
      if (pNVar13 != (NetStatisticsUIForVIP *)0x0) {
        func_0x00e97d5c(&pUStack_68,0x14,pNVar13);
        (*pNStack_64->klass)(pUStack_68);
        if (pNVar41 != (NetStatisticsUIForVIP *)0x0) {
          UVar48 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_148 + 0x10),(int)pNVar41,0,0xd,(void *)0x24);
          pvStack_78 = (void *)auStack_148._16_4_;
          pPStack_74 = pPStack_134;
          pUStack_70 = pUStack_130;
          pPStack_6c = pPStack_12c;
          UnityEngine.Rect::get_height(UVar48,(NetStatisticsUIForVIP *)&pvStack_78);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)pNVar41,0,0xd,(void *)0x18);
          puVar4 = PTR_DAT_0127f5ac;
          puVar31 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UIImage *)0x0;
          unaff_d10._4_4_ = (UIImage *)0x0;
          pNVar33 = (NetStatisticsUIForVIP *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11._0_4_ = (UIImage *)0x42700000;
          do {
            pNVar36 = (NetStatisticsUIForVIP *)&pUStack_68;
            unaff_r10 = (NetStatisticsUIForVIP *)0x0;
            uVar54 = func_0x00e919f4(*(undefined4 *)puVar4);
            __this_02 = (NetStatisticsUIForVIP *)uVar54;
            NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar54 >> 0x20));
            func_0x00e97d5c(pNVar36,0x14,pNVar13);
            pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68);
            UVar48.m_YMin = (float)extraout_var._0_4_;
            UVar48.m_Width = (float)extraout_var._4_4_;
            UVar48.m_Height = (float)extraout_var._8_4_;
            UVar48.m_XMin = extraout_s0;
            unaff_r8 = unaff_r10;
            pNVar22 = pNVar13;
            pNVar32 = pNVar33;
            unaff_r6 = __this_02;
            pNVar45 = __this;
            if ((int)pNVar33 < (int)pPVar14) {
              pPVar34 = __this->player;
              func_0x00e97d5c(pNVar36,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              UVar48.m_YMin = (float)extraout_var_00._0_4_;
              UVar48.m_Width = (float)extraout_var_00._4_4_;
              UVar48.m_Height = (float)extraout_var_00._8_4_;
              UVar48.m_XMin = extraout_s0_00;
              unaff_r8 = pNVar33;
              pNVar22 = unaff_r10;
              if (pPVar34 != pPVar14) goto LAB_0025deec;
              if (__this_02 != (NetStatisticsUIForVIP *)0x0) {
                pPVar14 = (Player *)__this_02->facebookImg;
              }
              if (__this_02 == (NetStatisticsUIForVIP *)0x0 || pPVar14 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar14,(UnitUI *)pNVar41,0xd,0x25,(void *)0x0);
              bVar6 = true;
            }
            else {
LAB_0025deec:
              if (__this_02 != (NetStatisticsUIForVIP *)0x0) {
                pPVar14 = (Player *)__this_02->facebookImg;
              }
              unaff_r10 = pNVar22;
              if (__this_02 == (NetStatisticsUIForVIP *)0x0 || pPVar14 == (Player *)0x0) break;
              bVar6 = false;
              UIImage::AddObject((UIImage *)pPVar14,(UnitUI *)pNVar41,0xd,0x24,(void *)0x0);
            }
            if (__this_02 == (NetStatisticsUIForVIP *)0x0) break;
            pNVar36 = (NetStatisticsUIForVIP *)__this_02->facebookImg;
            __this_11.m_XMin = UnityEngine.Rect::get_x(UVar48,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_11.m_YMin = (float)extraout_var_01._0_4_;
            __this_11.m_Width = (float)extraout_var_01._4_4_;
            __this_11.m_Height = (float)extraout_var_01._8_4_;
            __this_12.m_XMin =
                 UnityEngine.Rect::get_y(__this_11,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_12.m_YMin = (float)extraout_var_02._0_4_;
            __this_12.m_Width = (float)extraout_var_02._4_4_;
            __this_12.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
            __this_13.m_XMin =
                 UnityEngine.Rect::get_width(__this_12,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_13.m_YMin = (float)extraout_var_03._0_4_;
            __this_13.m_Width = (float)extraout_var_03._4_4_;
            __this_13.m_Height = (float)extraout_var_03._8_4_;
            __this_14.m_XMin =
                 UnityEngine.Rect::get_height(__this_13,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_14.m_YMin = (float)extraout_var_04._0_4_;
            __this_14.m_Width = (float)extraout_var_04._4_4_;
            __this_14.m_Height = (float)extraout_var_04._8_4_;
            pUStack_158 = pUVar38;
            pPStack_154 = pPVar51;
            pUStack_150 = pUVar26;
            pPStack_14c = pPVar20;
            UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pUStack_158);
            pNVar32 = (NetStatisticsUIForVIP *)&pvStack_78;
            unaff_r8 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            pNVar45 = (NetStatisticsUIForVIP *)0x0;
            if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
            UIImage::set_Rect((UIImage *)pNVar36,__this_14,pUStack_158);
            unaff_r8 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            if (__this_02->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(__this_02->rankingTitleImg,(UnitUI *)pNVar41,0xd,
                               (int)&pNVar33->statisticsImg,(void *)0x0);
            pUVar37 = __this_02->rankingTitleImg;
            __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&lStack_88);
            __this_15.m_YMin = (float)extraout_var_05._0_4_;
            __this_15.m_Width = (float)extraout_var_05._4_4_;
            __this_15.m_Height = (float)extraout_var_05._8_4_;
            __this_16.m_XMin =
                 UnityEngine.Rect::get_y(__this_15,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_16.m_YMin = (float)extraout_var_06._0_4_;
            __this_16.m_Width = (float)extraout_var_06._4_4_;
            __this_16.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
            __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_88);
            __this_17.m_YMin = (float)extraout_var_07._0_4_;
            __this_17.m_Width = (float)extraout_var_07._4_4_;
            __this_17.m_Height = (float)extraout_var_07._8_4_;
            __this_18.m_XMin =
                 UnityEngine.Rect::get_height(__this_17,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_18.m_YMin = (float)extraout_var_08._0_4_;
            __this_18.m_Width = (float)extraout_var_08._4_4_;
            __this_18.m_Height = (float)extraout_var_08._8_4_;
            pUStack_168 = pUVar38;
            pPStack_164 = pPVar51;
            pUStack_160 = pUVar26;
            pPStack_15c = pPVar20;
            UnityEngine.Rect::_ctor(__this_18,left_00,top_00,width_00,height_00,&pUStack_168);
            pNVar32 = (NetStatisticsUIForVIP *)0x0;
            pNVar36 = (NetStatisticsUIForVIP *)0x0;
            unaff_r6 = extraout_r0_08;
            unaff_r8 = __this_02;
            unaff_r10 = extraout_r0_06;
            pNVar45 = pNVar33;
            if (pUVar37 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar37,__this_18,pUStack_168);
            func_0x00e97d5c(&pUStack_68,0x14,pNVar13);
            iVar15 = (*pNStack_64->klass)(pUStack_68);
            fVar49 = extraout_s0_01;
            if ((int)pNVar33 < iVar15) {
              pNVar32 = (NetStatisticsUIForVIP *)__this_02->ipadImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              __this_19.m_YMin = (float)extraout_var_09._0_4_;
              __this_19.m_Width = (float)extraout_var_09._4_4_;
              __this_19.m_Height = (float)extraout_var_09._8_4_;
              __this_19.m_XMin = extraout_s0_02;
              pNVar36 = pNVar33;
              unaff_r6 = __this_02;
              unaff_r10 = pNVar13;
              pNVar45 = __this;
              if (pPVar14 == (Player *)0x0) break;
              bVar5 = Player::GetSeatID(pPVar14,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForVIP *)0x0;
              if (pNVar32 == (NetStatisticsUIForVIP *)0x0) break;
              UIImage::AddObject((UIImage *)pNVar32,pUVar12,1,(uint)bVar5,(void *)0x0);
              pNVar36 = (NetStatisticsUIForVIP *)__this_02->ipadImg;
              __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,&lStack_88);
              __this_20.m_YMin = (float)extraout_var_10._0_4_;
              __this_20.m_Width = (float)extraout_var_10._4_4_;
              __this_20.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d11,2);
              __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,&pvStack_78);
              __this_21.m_YMin = (float)extraout_var_11._0_4_;
              __this_21.m_Width = (float)extraout_var_11._4_4_;
              __this_21.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),unaff_d10,2,0x20);
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,&pvStack_78);
              __this_22.m_YMin = (float)extraout_var_12._0_4_;
              __this_22.m_Width = (float)extraout_var_12._4_4_;
              __this_22.m_Height = (float)extraout_var_12._8_4_;
              pUStack_178 = pUVar38;
              pPStack_174 = pPVar51;
              pUStack_170 = pUVar26;
              pPStack_16c = pPVar20;
              UnityEngine.Rect::_ctor(__this_22,left_01,top_01,width_01,height_01,&pUStack_178);
              pNVar45 = (NetStatisticsUIForVIP *)0x0;
              pNVar32 = extraout_r0_11;
              unaff_r8 = __this;
              if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
              UIImage::set_Rect((UIImage *)pNVar36,__this_22,pUStack_178);
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->ipadImg;
              iVar15 = *(int *)puVar31;
              if (bVar6) {
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_13._0_4_;
                  __this_22.m_Width = (float)extraout_var_13._4_4_;
                  __this_22.m_Height = (float)extraout_var_13._8_4_;
                  iVar15 = *(int *)puVar31;
                }
                pNVar32 = *(NetStatisticsUIForVIP **)(*(int *)(iVar15 + 0x50) + 600);
                if (pNVar32 == (NetStatisticsUIForVIP *)0x0) break;
                if (pNVar32->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_14._0_4_;
                  __this_22.m_Width = (float)extraout_var_14._4_4_;
                  __this_22.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
                pUVar37 = (UIImage *)((UnityEngine_Rect *)&pNVar32->userState)->m_XMin;
              }
              else {
                fVar49 = extraout_s4;
                fVar50 = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_15._0_4_;
                  __this_22.m_Width = (float)extraout_var_15._4_4_;
                  __this_22.m_Height = (float)extraout_var_15._8_4_;
                  iVar15 = *(int *)puVar31;
                  fVar49 = extraout_s4_00;
                  fVar50 = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pNVar36 = *(NetStatisticsUIForVIP **)(*(int *)(iVar15 + 0x50) + 600);
                pNVar32 = extraout_r0_11;
                if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
                pNVar32 = pNVar36;
                if (pNVar36->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_16._0_4_;
                  __this_22.m_Width = (float)extraout_var_16._4_4_;
                  __this_22.m_Height = (float)extraout_var_16._8_4_;
                  pNVar32 = *(NetStatisticsUIForVIP **)(*(int *)(*(int *)puVar31 + 0x50) + 600);
                  fVar49 = extraout_s4_01;
                  fVar50 = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pNVar32 == (NetStatisticsUIForVIP *)0x0) break;
                }
                unaff_d14._0_4_ = (UIClickButton *)((UnityEngine_Rect *)&pNVar36->userState)->m_XMin
                ;
                pNVar22 = pNVar32;
                if (pNVar32->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_17._0_4_;
                  __this_22.m_Width = (float)extraout_var_17._4_4_;
                  __this_22.m_Height = (float)extraout_var_17._8_4_;
                  pNVar22 = *(NetStatisticsUIForVIP **)(*(int *)(*(int *)puVar31 + 0x50) + 600);
                  fVar49 = extraout_s4_02;
                  fVar50 = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pNVar36 = (NetStatisticsUIForVIP *)0x0;
                if (pNVar22 == (NetStatisticsUIForVIP *)0x0) break;
                unaff_d13._0_4_ = pNVar32->navigationBar;
                if (pNVar22->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_18._0_4_;
                  __this_22.m_Width = (float)extraout_var_18._4_4_;
                  __this_22.m_Height = (float)extraout_var_18._8_4_;
                  fVar49 = extraout_s4_03;
                  fVar50 = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pNVar36 = (NetStatisticsUIForVIP *)0x3ecccccd;
                pUStack_188 = pUVar38;
                pPStack_184 = pPVar51;
                pUStack_180 = pUVar26;
                pPStack_17c = pPVar20;
                UnityEngine.Color::_ctor
                          ((UnityEngine_Color)__this_22,fVar49,fVar50,b,a,&pUStack_188);
                if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
                pUVar37 = pUStack_188;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_22,pUVar37);
              pNVar32 = pNVar13;
              if ((UINumeric *)__this_02->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->killsTitleImg,1,(void *)0x0);
              pNVar36 = (NetStatisticsUIForVIP *)__this_02->killsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pNVar32 = (NetStatisticsUIForVIP *)
                        PlayerVSStatistics::get_VIPAssist(pPVar16,(void *)0x0);
              pvVar17 = *(void **)puVar31;
              pvVar19 = extraout_r2_06;
              if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar17 + 0x60) == 0)) {
                pvVar17 = (void *)func_0x00e97f1c();
                pvVar19 = extraout_r2_07;
              }
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pNVar32,pvVar19);
              if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar36,(UnitUI *)pNVar41,4,pSVar18,(void *)0x0);
              pNVar36 = __this;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForVIP *)__this_02->killsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_1a8 + 0x10),__this->killsTitleImg);
              pvStack_98 = (void *)auStack_1a8._16_4_;
              pPStack_94 = pPStack_194;
              pUStack_90 = pUStack_190;
              pPStack_8c = pPStack_18c;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_98);
              __this_23.m_YMin = (float)extraout_var_19._0_4_;
              __this_23.m_Width = (float)extraout_var_19._4_4_;
              __this_23.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_23,(NetStatisticsUIForVIP *)&pvStack_78);
              pNVar32 = extraout_r0_12;
              unaff_r8 = __this_02;
              unaff_r10 = (NetStatisticsUIForVIP *)&pvStack_78;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_1a8,__this->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_a8 = (void *)auStack_1a8._0_4_;
              pPStack_a4 = (Player *)auStack_1a8._4_4_;
              pUStack_a0 = (UserState *)auStack_1a8._8_4_;
              pPStack_9c = (Player *)auStack_1a8._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_a8);
              __this_24.m_YMin = (float)extraout_var_20._0_4_;
              __this_24.m_Width = (float)extraout_var_20._4_4_;
              __this_24.m_Height = (float)extraout_var_20._8_4_;
              __this_25.m_XMin =
                   UnityEngine.Rect::get_height(__this_24,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_25.m_YMin = (float)extraout_var_21._0_4_;
              __this_25.m_Width = (float)extraout_var_21._4_4_;
              __this_25.m_Height = (float)extraout_var_21._8_4_;
              pUStack_1b8 = pUVar38;
              pPStack_1b4 = pPVar51;
              pUStack_1b0 = pUVar26;
              pPStack_1ac = pPVar20;
              UnityEngine.Rect::_ctor(__this_25,left_02,top_02,width_02,height_02,&pUStack_1b8);
              pNVar32 = extraout_r0_12;
              pNVar36 = (NetStatisticsUIForVIP *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_25,pUStack_1b8);
              pNVar32 = pNVar33;
              unaff_r6 = extraout_r0_14;
              if ((UINumeric *)__this_02->deathsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->deathsTitleImg,1,(void *)0x0);
              pNVar36 = (NetStatisticsUIForVIP *)__this_02->deathsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              unaff_r6 = extraout_r0_14;
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              pNVar32 = (NetStatisticsUIForVIP *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar19 = (void *)PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar19,(int)pvVar19,method_04);
              unaff_r6 = extraout_r0_14;
              if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar36,(UnitUI *)pNVar41,3,pSVar18,(void *)0x0);
              pNVar36 = __this;
              unaff_r6 = extraout_r0_14;
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForVIP *)__this_02->deathsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_1d8 + 0x10),__this->deathsTitleImg);
              pvStack_b8 = (void *)auStack_1d8._16_4_;
              pPStack_b4 = pPStack_1c4;
              pUStack_b0 = pUStack_1c0;
              pPStack_ac = pPStack_1bc;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_b8);
              __this_26.m_YMin = (float)extraout_var_22._0_4_;
              __this_26.m_Width = (float)extraout_var_22._4_4_;
              __this_26.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_26,(NetStatisticsUIForVIP *)&pvStack_78);
              pNVar32 = extraout_r0_15;
              unaff_r6 = (NetStatisticsUIForVIP *)&pvStack_78;
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_1d8,__this->deathsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_c8 = (void *)auStack_1d8._0_4_;
              pPStack_c4 = (Player *)auStack_1d8._4_4_;
              pUStack_c0 = (UserState *)auStack_1d8._8_4_;
              pPStack_bc = (Player *)auStack_1d8._12_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_c8);
              __this_27.m_YMin = (float)extraout_var_23._0_4_;
              __this_27.m_Width = (float)extraout_var_23._4_4_;
              __this_27.m_Height = (float)extraout_var_23._8_4_;
              __this_28.m_XMin =
                   UnityEngine.Rect::get_height(__this_27,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_28.m_YMin = (float)extraout_var_24._0_4_;
              __this_28.m_Width = (float)extraout_var_24._4_4_;
              __this_28.m_Height = (float)extraout_var_24._8_4_;
              pUStack_1e8 = pUVar38;
              pPStack_1e4 = pPVar51;
              pUStack_1e0 = pUVar26;
              pPStack_1dc = pPVar20;
              UnityEngine.Rect::_ctor(__this_28,left_03,top_03,width_03,height_03,&pUStack_1e8);
              pNVar32 = extraout_r0_15;
              pNVar36 = (NetStatisticsUIForVIP *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_28,pUStack_1e8);
              pNVar32 = extraout_r0_15;
              pNVar36 = pNVar13;
              if ((UINumeric *)__this_02->assistsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->assistsTitleImg,1,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->assistsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              pNVar32 = (NetStatisticsUIForVIP *)&pUStack_68;
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              pNVar32 = (NetStatisticsUIForVIP *)0x0;
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar19 = (void *)PlayerVSStatistics::get_Death(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar19,(int)pvVar19,method_05);
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pNVar41,4,pSVar18,(void *)0x0);
              pNVar36 = __this;
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForVIP *)__this_02->assistsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),__this->assistsTitleImg);
              pvStack_d8 = (void *)auStack_208._16_4_;
              pPStack_d4 = pPStack_1f4;
              pUStack_d0 = pUStack_1f0;
              pPStack_cc = pPStack_1ec;
              __this_29.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_d8);
              __this_29.m_YMin = (float)extraout_var_25._0_4_;
              __this_29.m_Width = (float)extraout_var_25._4_4_;
              __this_29.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_29,(NetStatisticsUIForVIP *)&pvStack_78);
              pNVar32 = extraout_r0_18;
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_208,__this->assistsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_e8 = (UIImage *)auStack_208._0_4_;
              pPStack_e4 = (Player *)auStack_208._4_4_;
              pUStack_e0 = (UserState *)auStack_208._8_4_;
              pPStack_dc = (Player *)auStack_208._12_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_width(UVar48,&pUStack_e8);
              __this_30.m_YMin = (float)extraout_var_26._0_4_;
              __this_30.m_Width = (float)extraout_var_26._4_4_;
              __this_30.m_Height = (float)extraout_var_26._8_4_;
              __this_31.m_XMin =
                   UnityEngine.Rect::get_height(__this_30,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_31.m_YMin = (float)extraout_var_27._0_4_;
              __this_31.m_Width = (float)extraout_var_27._4_4_;
              __this_31.m_Height = (float)extraout_var_27._8_4_;
              pUStack_218 = pUVar38;
              pPStack_214 = pPVar51;
              pUStack_210 = pUVar26;
              pPStack_20c = pPVar20;
              UnityEngine.Rect::_ctor(__this_31,left_04,top_04,width_04,height_04,&pUStack_218);
              pNVar32 = extraout_r0_18;
              pNVar36 = (NetStatisticsUIForVIP *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_31,pUStack_218);
              pNVar32 = __this_02;
              unaff_r8 = pNVar13;
              if ((UINumeric *)__this_02->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->scoreTitleImg,1,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->scoreTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pNVar36 = (NetStatisticsUIForVIP *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              pvVar19 = (void *)GetTotalScore(pNVar36,(Player *)pNVar36,method_06);
              pSVar18 = UIConstant::FormatNum(pvVar19,(int)pvVar19,method_07);
              pNVar36 = (NetStatisticsUIForVIP *)&pUStack_68;
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pNVar41,3,pSVar18,(void *)0x0);
              pNVar36 = __this;
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForVIP *)__this_02->scoreTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),__this->scoreTitleImg);
              pUStack_f8 = (UIImage *)auStack_238._16_4_;
              pPStack_f4 = pPStack_224;
              pUStack_f0 = pUStack_220;
              pPStack_ec = pPStack_21c;
              __this_32.m_XMin = UnityEngine.Rect::get_x(UVar48,&pUStack_f8);
              __this_32.m_YMin = (float)extraout_var_28._0_4_;
              __this_32.m_Width = (float)extraout_var_28._4_4_;
              __this_32.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_32,(NetStatisticsUIForVIP *)&pvStack_78);
              pNVar32 = extraout_r0_21;
              unaff_r8 = __this_02;
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_238,__this->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pMStack_108 = (MessageBoxUI *)auStack_238._0_4_;
              pPStack_104 = (Player *)auStack_238._4_4_;
              pUStack_100 = (UserState *)auStack_238._8_4_;
              pPStack_fc = (Player *)auStack_238._12_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_width(UVar48,&pMStack_108);
              __this_33.m_YMin = (float)extraout_var_29._0_4_;
              __this_33.m_Width = (float)extraout_var_29._4_4_;
              __this_33.m_Height = (float)extraout_var_29._8_4_;
              __this_34.m_XMin =
                   UnityEngine.Rect::get_height(__this_33,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_34.m_YMin = (float)extraout_var_30._0_4_;
              __this_34.m_Width = (float)extraout_var_30._4_4_;
              __this_34.m_Height = (float)extraout_var_30._8_4_;
              pUStack_248 = pUVar38;
              pPStack_244 = pPVar51;
              pUStack_240 = pUVar26;
              pPStack_23c = pPVar20;
              UnityEngine.Rect::_ctor(__this_34,left_05,top_05,width_05,height_05,&pUStack_248);
              pNVar32 = extraout_r0_21;
              pNVar36 = (NetStatisticsUIForVIP *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_34,pUStack_248);
              pNVar32 = pNVar13;
              if ((UINumeric *)__this_02->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->cashTitleImg,1,(void *)0x0);
              pNVar36 = (NetStatisticsUIForVIP *)__this_02->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              unaff_r8 = (NetStatisticsUIForVIP *)&pUStack_68;
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              pNVar32 = (NetStatisticsUIForVIP *)0x0;
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar19 = (void *)PlayerVSStatistics::get_CashReward(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar19,(int)pvVar19,method_08);
              if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar36,(UnitUI *)pNVar41,3,pSVar18,(void *)0x0);
              pNVar36 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_r8 = (NetStatisticsUIForVIP *)__this_02->cashTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_268 + 0x10),__this->cashTitleImg);
              pUStack_118 = (UserState *)auStack_268._16_4_;
              pPStack_114 = pPStack_254;
              pUStack_110 = pUStack_250;
              pPStack_10c = pPStack_24c;
              __this_35.m_XMin = UnityEngine.Rect::get_x(UVar48,&pUStack_118);
              __this_35.m_YMin = (float)extraout_var_31._0_4_;
              __this_35.m_Width = (float)extraout_var_31._4_4_;
              __this_35.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_35,(NetStatisticsUIForVIP *)&pvStack_78);
              pNVar32 = extraout_r0_24;
              pNVar45 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              pNVar36 = (NetStatisticsUIForVIP *)auStack_268;
              unaff_d14._4_4_ = extraout_r0_25;
              unaff_d14._0_4_ = extraout_r0_25;
              UVar48 = UIImage::get_Rect((UIImage *)pNVar36,__this->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_268._0_8_;
              uStack_120 = auStack_268._8_8_;
              __this_36.m_XMin = UnityEngine.Rect::get_width(UVar48,&lStack_128);
              __this_36.m_YMin = (float)extraout_var_32._0_4_;
              __this_36.m_Width = (float)extraout_var_32._4_4_;
              __this_36.m_Height = (float)extraout_var_32._8_4_;
              __this_37.m_XMin =
                   UnityEngine.Rect::get_height(__this_36,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_37.m_YMin = (float)extraout_var_33._0_4_;
              __this_37.m_Width = (float)extraout_var_33._4_4_;
              __this_37.m_Height = (float)extraout_var_33._8_4_;
              pUStack_278 = pUVar38;
              pPStack_274 = pPVar51;
              pUStack_270 = pUVar26;
              pPStack_26c = pPVar20;
              UnityEngine.Rect::_ctor(__this_37,left_06,top_06,width_06,height_06,&pUStack_278);
              pNVar32 = extraout_r0_24;
              unaff_r6 = (NetStatisticsUIForVIP *)0x0;
              unaff_r10 = extraout_r0_26;
              if (unaff_r8 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r8,__this_37,pUStack_278);
              fVar49 = __this_37.m_XMin;
            }
            if (!bVar6) {
              NetStatisticsUIForVIP.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,fVar49,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_68,0xe,__this_02);
            (*pNStack_64->klass)(pUStack_68);
            Add(__this,(NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,method_09);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar33 = (NetStatisticsUIForVIP *)((int)&pNVar33->klass + 1);
            if (3 < (int)pNVar33) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pNVar41 = (NetStatisticsUIForVIP *)func_0x00e899f0();
  pUStack_324 = (UINumeric *)0x25e74b;
  pcVar35 = &cRam0141ec14;
  pUStack_380 = pUVar38;
  pPStack_37c = pPVar51;
  pUStack_378 = pUVar26;
  pPStack_374 = pPVar20;
  uStack_370 = unaff_d10;
  uStack_368 = unaff_d11;
  uStack_360 = unaff_d12;
  uStack_358 = unaff_d13;
  uStack_350 = unaff_d14;
  pNStack_340 = unaff_r8;
  pNStack_33c = unaff_r10;
  pNStack_338 = pNVar45;
  pNStack_334 = pNVar32;
  pNStack_330 = pNVar36;
  pNStack_32c = unaff_r6;
  pUStack_328 = (UIImage *)((int)register0x00000054 + -8);
  if (cRam0141ec14 == '\0') {
    uVar10 = func_0x00e8e7f8(0x44c);
    *(undefined4 *)PTR_DAT_0127f5ac = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    cRam0141ec14 = '\x01';
  }
  pvVar19 = (void *)0x0;
  pvVar17 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar52 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar51 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3a8 = ZEXT48(pvVar17) << 0x20;
  uStack_3a0 = CONCAT44(pPVar51,pUVar52);
  pvStack_3b8 = (void *)0x0;
  pvStack_3c8 = (void *)0x0;
  pvStack_3d8 = (void *)0x0;
  pvStack_3e8 = (void *)0x0;
  pvStack_3f8 = (void *)0x0;
  pvStack_408 = (void *)0x0;
  pvStack_418 = (void *)0x0;
  pvStack_428 = (void *)0x0;
  pvStack_438 = (void *)0x0;
  lStack_448 = ZEXT48(pvVar17) << 0x20;
  uStack_440 = CONCAT44(pPVar51,pUVar52);
  pvStack_398 = (void *)0x0;
  pvStack_434 = pvVar17;
  pUStack_430 = pUVar52;
  pPStack_42c = pPVar51;
  pvStack_424 = pvVar17;
  pUStack_420 = pUVar52;
  pPStack_41c = pPVar51;
  pvStack_414 = pvVar17;
  pUStack_410 = pUVar52;
  pPStack_40c = pPVar51;
  pvStack_404 = pvVar17;
  pUStack_400 = pUVar52;
  pPStack_3fc = pPVar51;
  pvStack_3f4 = pvVar17;
  pUStack_3f0 = pUVar52;
  pPStack_3ec = pPVar51;
  pvStack_3e4 = pvVar17;
  pUStack_3e0 = pUVar52;
  pPStack_3dc = pPVar51;
  pvStack_3d4 = pvVar17;
  pUStack_3d0 = pUVar52;
  pPStack_3cc = pPVar51;
  pvStack_3c4 = pvVar17;
  pUStack_3c0 = pUVar52;
  pPStack_3bc = pPVar51;
  pvStack_3b4 = pvVar17;
  pUStack_3b0 = pUVar52;
  pPStack_3ac = pPVar51;
  pvStack_394 = pvVar17;
  pUStack_390 = pUVar52;
  pPStack_38c = pPVar51;
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pcVar35 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pcVar35 != (char *)0x0) {
    if (*(uint *)(pcVar35 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar32 = *(NetStatisticsUIForVIP **)(pcVar35 + 0x4c);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      pcVar35 = pRVar11->vUI;
    }
    unaff_r8 = pNVar32;
    if (pRVar11 != (Res2DManager *)0x0 && pcVar35 != (char *)0x0) {
      pvVar21 = extraout_r2_08;
      if (*(uint *)(pcVar35 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar21 = extraout_r2_09;
      }
      pUVar12 = *(UnitUI **)(pcVar35 + 0x7c);
      pNVar36 = GetPlayers(pNVar41,false,pvVar21);
      pNVar45 = (NetStatisticsUIForVIP *)&pvStack_398;
      if (pNVar36 != (NetStatisticsUIForVIP *)0x0) {
        func_0x00e97d5c(&pUStack_388,0x14);
        (*pNStack_384->klass)(pUStack_388);
        if (pNVar32 != (NetStatisticsUIForVIP *)0x0) {
          unaff_r10 = (NetStatisticsUIForVIP *)0x0;
          UVar48 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_468 + 0x10),(int)pNVar32,0,0xd,(void *)0x26);
          pvStack_398 = (void *)auStack_468._16_4_;
          pvStack_394 = pvStack_454;
          pUStack_390 = pUStack_450;
          pPStack_38c = pPStack_44c;
          UnityEngine.Rect::get_height(UVar48,(NetStatisticsUIForVIP *)&pvStack_398);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_468,(int)pNVar32,0,0xd,(void *)0x18);
          puVar4 = PTR_DAT_0127f5ac;
          puVar31 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UIImage *)0x0;
          unaff_d10._4_4_ = (UIImage *)0x0;
          pNVar13 = (NetStatisticsUIForVIP *)0x0;
          lStack_3a8 = auStack_468._0_8_;
          uStack_3a0 = auStack_468._8_8_;
          unaff_d11._0_4_ = (UIImage *)0x42700000;
          do {
            uVar54 = func_0x00e919f4(*(undefined4 *)puVar4);
            pNVar33 = (NetStatisticsUIForVIP *)uVar54;
            NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)pNVar33,
                       (void *)((ulonglong)uVar54 >> 0x20));
            func_0x00e97d5c(&pUStack_388,0x14,pNVar36);
            pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388);
            __this_38.m_YMin = (float)extraout_var_34._0_4_;
            __this_38.m_Width = (float)extraout_var_34._4_4_;
            __this_38.m_Height = (float)extraout_var_34._8_4_;
            __this_38.m_XMin = extraout_s0_03;
            unaff_r8 = pNVar13;
            pNVar45 = pNVar33;
            if ((int)pNVar13 < (int)pPVar20) {
              pPVar14 = pNVar41->player;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              __this_38.m_YMin = (float)extraout_var_35._0_4_;
              __this_38.m_Width = (float)extraout_var_35._4_4_;
              __this_38.m_Height = (float)extraout_var_35._8_4_;
              __this_38.m_XMin = extraout_s0_04;
              if (pPVar14 != pPVar20) goto LAB_0025e93c;
              if ((pNVar33 == (NetStatisticsUIForVIP *)0x0) ||
                 (pNVar33->facebookImg == (UIClickButton *)0x0)) break;
              UIImage::AddObject((UIImage *)pNVar33->facebookImg,(UnitUI *)pNVar32,0xd,0x27,
                                 (void *)0x0);
              bVar6 = true;
            }
            else {
LAB_0025e93c:
              if (pNVar33 != (NetStatisticsUIForVIP *)0x0) {
                pPVar20 = (Player *)pNVar33->facebookImg;
              }
              if (pNVar33 == (NetStatisticsUIForVIP *)0x0 || pPVar20 == (Player *)0x0) break;
              bVar6 = false;
              UIImage::AddObject((UIImage *)pPVar20,(UnitUI *)pNVar32,0xd,0x26,(void *)0x0);
            }
            unaff_r10 = pNVar13;
            if (pNVar33 == (NetStatisticsUIForVIP *)0x0) break;
            __this_10 = pNVar33->facebookImg;
            __this_39.m_XMin = UnityEngine.Rect::get_x(__this_38,&pvStack_398);
            __this_39.m_YMin = (float)extraout_var_36._0_4_;
            __this_39.m_Width = (float)extraout_var_36._4_4_;
            __this_39.m_Height = (float)extraout_var_36._8_4_;
            __this_40.m_XMin = UnityEngine.Rect::get_y(__this_39,&pvStack_398);
            __this_40.m_YMin = (float)extraout_var_37._0_4_;
            __this_40.m_Width = (float)extraout_var_37._4_4_;
            __this_40.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_28,extraout_r0_28),unaff_d10,2,0x20);
            __this_41.m_XMin = UnityEngine.Rect::get_width(__this_40,&pvStack_398);
            __this_41.m_YMin = (float)extraout_var_38._0_4_;
            __this_41.m_Width = (float)extraout_var_38._4_4_;
            __this_41.m_Height = (float)extraout_var_38._8_4_;
            __this_42.m_XMin = UnityEngine.Rect::get_height(__this_41,&pvStack_398);
            __this_42.m_YMin = (float)extraout_var_39._0_4_;
            __this_42.m_Width = (float)extraout_var_39._4_4_;
            __this_42.m_Height = (float)extraout_var_39._8_4_;
            pvStack_478 = pvVar19;
            pvStack_474 = pvVar17;
            pUStack_470 = pUVar52;
            pPStack_46c = pPVar51;
            UnityEngine.Rect::_ctor(__this_42,left_07,top_07,width_07,height_07,&pvStack_478);
            unaff_r8 = (NetStatisticsUIForVIP *)0x0;
            if (__this_10 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_10,__this_42,pvStack_478);
            if (pNVar33->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(pNVar33->rankingTitleImg,(UnitUI *)pNVar32,0xd,
                               (int)&pNVar13->statisticsImg,(void *)0x0);
            pUVar38 = pNVar33->rankingTitleImg;
            __this_43.m_XMin = UnityEngine.Rect::get_x(__this_42,&lStack_3a8);
            __this_43.m_YMin = (float)extraout_var_40._0_4_;
            __this_43.m_Width = (float)extraout_var_40._4_4_;
            __this_43.m_Height = (float)extraout_var_40._8_4_;
            __this_44.m_XMin = UnityEngine.Rect::get_y(__this_43,&pvStack_398);
            __this_44.m_YMin = (float)extraout_var_41._0_4_;
            __this_44.m_Width = (float)extraout_var_41._4_4_;
            __this_44.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_30,extraout_r0_30),unaff_d10,2,0x20);
            __this_45.m_XMin = UnityEngine.Rect::get_width(__this_44,&lStack_3a8);
            __this_45.m_YMin = (float)extraout_var_42._0_4_;
            __this_45.m_Width = (float)extraout_var_42._4_4_;
            __this_45.m_Height = (float)extraout_var_42._8_4_;
            __this_46.m_XMin = UnityEngine.Rect::get_height(__this_45,&pvStack_398);
            __this_46.m_YMin = (float)extraout_var_43._0_4_;
            __this_46.m_Width = (float)extraout_var_43._4_4_;
            __this_46.m_Height = (float)extraout_var_43._8_4_;
            pvStack_488 = pvVar19;
            pvStack_484 = pvVar17;
            pUStack_480 = pUVar52;
            pPStack_47c = pPVar51;
            UnityEngine.Rect::_ctor(__this_46,left_08,top_08,width_08,height_08,&pvStack_488);
            unaff_r8 = extraout_r0_29;
            if (pUVar38 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar38,__this_46,pvStack_488);
            func_0x00e97d5c(&pUStack_388,0x14,pNVar36);
            iVar15 = (*pNStack_384->klass)(pUStack_388);
            fVar49 = extraout_s0_05;
            if ((int)pNVar13 < iVar15) {
              pUVar38 = pNVar33->ipadImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              __this_47.m_YMin = (float)extraout_var_44._0_4_;
              __this_47.m_Width = (float)extraout_var_44._4_4_;
              __this_47.m_Height = (float)extraout_var_44._8_4_;
              __this_47.m_XMin = extraout_s0_06;
              unaff_r8 = pNVar13;
              pNVar45 = pNVar36;
              if (pPVar20 == (Player *)0x0) break;
              bVar5 = Player::GetSeatID(pPVar20,(void *)0x0);
              pNVar45 = (NetStatisticsUIForVIP *)&pUStack_388;
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar38,pUVar12,1,(uint)bVar5,(void *)0x0);
              pUVar38 = pNVar33->ipadImg;
              __this_48.m_XMin = UnityEngine.Rect::get_x(__this_47,&lStack_3a8);
              __this_48.m_YMin = (float)extraout_var_45._0_4_;
              __this_48.m_Width = (float)extraout_var_45._4_4_;
              __this_48.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_31,extraout_r0_31),unaff_d11,2);
              __this_49.m_XMin = UnityEngine.Rect::get_y(__this_48,&pvStack_398);
              __this_49.m_YMin = (float)extraout_var_46._0_4_;
              __this_49.m_Width = (float)extraout_var_46._4_4_;
              __this_49.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),unaff_d10,2,0x20);
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,&pvStack_398);
              __this_50.m_YMin = (float)extraout_var_47._0_4_;
              __this_50.m_Width = (float)extraout_var_47._4_4_;
              __this_50.m_Height = (float)extraout_var_47._8_4_;
              pvStack_498 = pvVar19;
              pvStack_494 = pvVar17;
              pUStack_490 = pUVar52;
              pPStack_48c = pPVar51;
              UnityEngine.Rect::_ctor(__this_50,left_09,top_09,width_09,height_09,&pvStack_498);
              unaff_r10 = extraout_r0_33;
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar38,__this_50,pvStack_498);
              pUVar38 = pNVar33->ipadImg;
              iVar15 = *(int *)puVar31;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                __this_50.m_XMin = (float)func_0x00e97f1c();
                __this_50.m_YMin = (float)extraout_var_48._0_4_;
                __this_50.m_Width = (float)extraout_var_48._4_4_;
                __this_50.m_Height = (float)extraout_var_48._8_4_;
                iVar15 = *(int *)puVar31;
              }
              iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 600);
              unaff_r10 = pNVar32;
              if (iVar15 == 0) break;
              if (*(uint *)(iVar15 + 0xc) < 2) {
                func_0x00e89b48();
                __this_50.m_XMin = (float)func_0x00e89944();
                __this_50.m_YMin = (float)extraout_var_49._0_4_;
                __this_50.m_Width = (float)extraout_var_49._4_4_;
                __this_50.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar38,(UnityEngine_Color)__this_50,*(void **)(iVar15 + 0x20));
              if ((UINumeric *)pNVar33->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar33->killsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar33->killsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              if (pPVar20 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar21 = (void *)PlayerVSStatistics::get_VIPAssist(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_10);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar32,4,pSVar18,(void *)0x0);
              if (pNVar41->killsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)pNVar33->killsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_4b8 + 0x10),pNVar41->killsTitleImg);
              pvStack_3b8 = (void *)auStack_4b8._16_4_;
              pvStack_3b4 = pvStack_4a4;
              pUStack_3b0 = pUStack_4a0;
              pPStack_3ac = pPStack_49c;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3b8);
              __this_51.m_YMin = (float)extraout_var_50._0_4_;
              __this_51.m_Width = (float)extraout_var_50._4_4_;
              __this_51.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_51,(NetStatisticsUIForVIP *)&pvStack_398);
              unaff_r8 = (NetStatisticsUIForVIP *)&pvStack_398;
              pNVar45 = pNVar33;
              if (pNVar41->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_34;
              unaff_d14._0_4_ = extraout_r0_34;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_4b8,pNVar41->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3c8 = (void *)auStack_4b8._0_4_;
              pvStack_3c4 = (void *)auStack_4b8._4_4_;
              pUStack_3c0 = (UIStateManager *)auStack_4b8._8_4_;
              pPStack_3bc = (Player *)auStack_4b8._12_4_;
              __this_52.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_3c8);
              __this_52.m_YMin = (float)extraout_var_51._0_4_;
              __this_52.m_Width = (float)extraout_var_51._4_4_;
              __this_52.m_Height = (float)extraout_var_51._8_4_;
              __this_53.m_XMin =
                   UnityEngine.Rect::get_height(__this_52,(NetStatisticsUIForVIP *)&pvStack_398);
              __this_53.m_YMin = (float)extraout_var_52._0_4_;
              __this_53.m_Width = (float)extraout_var_52._4_4_;
              __this_53.m_Height = (float)extraout_var_52._8_4_;
              pvStack_4c8 = pvVar19;
              pvStack_4c4 = pvVar17;
              pUStack_4c0 = pUVar52;
              pPStack_4bc = pPVar51;
              UnityEngine.Rect::_ctor(__this_53,left_10,top_10,width_10,height_10,&pvStack_4c8);
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_53,pvStack_4c8);
              unaff_r10 = (NetStatisticsUIForVIP *)0x0;
              if ((UINumeric *)pNVar33->deathsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar33->deathsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar33->deathsTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              if (pPVar20 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar21 = (void *)PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_11);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar32,3,pSVar18,(void *)0x0);
              if (pNVar41->deathsTitleImg == (UIImage *)0x0) break;
              pUVar39 = (UINumeric *)pNVar33->deathsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_4e8 + 0x10),pNVar41->deathsTitleImg);
              pvStack_3d8 = (void *)auStack_4e8._16_4_;
              pvStack_3d4 = pvStack_4d4;
              pUStack_3d0 = pUStack_4d0;
              pPStack_3cc = pPStack_4cc;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3d8);
              __this_54.m_YMin = (float)extraout_var_53._0_4_;
              __this_54.m_Width = (float)extraout_var_53._4_4_;
              __this_54.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_54,(NetStatisticsUIForVIP *)&pvStack_398);
              unaff_r10 = pNVar41;
              pNVar45 = (NetStatisticsUIForVIP *)&pvStack_398;
              if (pNVar41->deathsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_4e8,pNVar41->deathsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3e8 = (void *)auStack_4e8._0_4_;
              pvStack_3e4 = (void *)auStack_4e8._4_4_;
              pUStack_3e0 = (UIStateManager *)auStack_4e8._8_4_;
              pPStack_3dc = (Player *)auStack_4e8._12_4_;
              __this_55.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_3e8);
              __this_55.m_YMin = (float)extraout_var_54._0_4_;
              __this_55.m_Width = (float)extraout_var_54._4_4_;
              __this_55.m_Height = (float)extraout_var_54._8_4_;
              __this_56.m_XMin =
                   UnityEngine.Rect::get_height(__this_55,(NetStatisticsUIForVIP *)&pvStack_398);
              __this_56.m_YMin = (float)extraout_var_55._0_4_;
              __this_56.m_Width = (float)extraout_var_55._4_4_;
              __this_56.m_Height = (float)extraout_var_55._8_4_;
              pvStack_4f8 = pvVar19;
              pvStack_4f4 = pvVar17;
              pUStack_4f0 = pUVar52;
              pPStack_4ec = pPVar51;
              UnityEngine.Rect::_ctor(__this_56,left_11,top_11,width_11,height_11,&pvStack_4f8);
              unaff_r8 = extraout_r0_36;
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar39,__this_56,pvStack_4f8);
              unaff_r8 = pNVar41;
              if ((UINumeric *)pNVar33->assistsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar33->assistsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar33->assistsTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              if ((pPVar20 == (Player *)0x0) ||
                 (pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0),
                 pPVar16 == (PlayerVSStatistics *)0x0)) break;
              pvVar21 = (void *)PlayerVSStatistics::get_Death(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_12);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar32,4,pSVar18,(void *)0x0);
              if (pNVar41->assistsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)pNVar33->assistsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_518 + 0x10),pNVar41->assistsTitleImg);
              pvStack_3f8 = (void *)auStack_518._16_4_;
              pvStack_3f4 = pvStack_504;
              pUStack_3f0 = pUStack_500;
              pPStack_3ec = pPStack_4fc;
              __this_57.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3f8);
              __this_57.m_YMin = (float)extraout_var_56._0_4_;
              __this_57.m_Width = (float)extraout_var_56._4_4_;
              __this_57.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_57,(NetStatisticsUIForVIP *)&pvStack_398);
              pNVar45 = pNVar41;
              if (pNVar41->assistsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_518,pNVar41->assistsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_408 = (void *)auStack_518._0_4_;
              pvStack_404 = (void *)auStack_518._4_4_;
              pUStack_400 = (UIStateManager *)auStack_518._8_4_;
              pPStack_3fc = (Player *)auStack_518._12_4_;
              __this_58.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_408);
              __this_58.m_YMin = (float)extraout_var_57._0_4_;
              __this_58.m_Width = (float)extraout_var_57._4_4_;
              __this_58.m_Height = (float)extraout_var_57._8_4_;
              __this_59.m_XMin =
                   UnityEngine.Rect::get_height(__this_58,(NetStatisticsUIForVIP *)&pvStack_398);
              __this_59.m_YMin = (float)extraout_var_58._0_4_;
              __this_59.m_Width = (float)extraout_var_58._4_4_;
              __this_59.m_Height = (float)extraout_var_58._8_4_;
              pvStack_528 = pvVar19;
              pvStack_524 = pvVar17;
              pUStack_520 = pUVar52;
              pPStack_51c = pPVar51;
              UnityEngine.Rect::_ctor(__this_59,left_12,top_12,width_12,height_12,&pvStack_528);
              unaff_r8 = extraout_r0_38;
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              unaff_r8 = (NetStatisticsUIForVIP *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_59,pvStack_528);
              if ((UINumeric *)pNVar33->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar33->scoreTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar33->scoreTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar36);
              pNVar22 = (NetStatisticsUIForVIP *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              pvVar21 = (void *)GetTotalScore(pNVar22,(Player *)pNVar22,method_13);
              pSVar18 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_14);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar32,3,pSVar18,(void *)0x0);
              if (pNVar41->scoreTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)pNVar33->scoreTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_548 + 0x10),pNVar41->scoreTitleImg);
              pvStack_418 = (void *)auStack_548._16_4_;
              pvStack_414 = pvStack_534;
              pUStack_410 = pUStack_530;
              pPStack_40c = pPStack_52c;
              __this_60.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_418);
              __this_60.m_YMin = (float)extraout_var_59._0_4_;
              __this_60.m_Width = (float)extraout_var_59._4_4_;
              __this_60.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_60,(NetStatisticsUIForVIP *)&pvStack_398);
              if (pNVar41->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_39;
              unaff_d14._0_4_ = extraout_r0_39;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_548,pNVar41->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_428 = (void *)auStack_548._0_4_;
              pvStack_424 = (void *)auStack_548._4_4_;
              pUStack_420 = (UIStateManager *)auStack_548._8_4_;
              pPStack_41c = (Player *)auStack_548._12_4_;
              __this_61.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_428);
              __this_61.m_YMin = (float)extraout_var_60._0_4_;
              __this_61.m_Width = (float)extraout_var_60._4_4_;
              __this_61.m_Height = (float)extraout_var_60._8_4_;
              __this_62.m_XMin =
                   UnityEngine.Rect::get_height(__this_61,(NetStatisticsUIForVIP *)&pvStack_398);
              __this_62.m_YMin = (float)extraout_var_61._0_4_;
              __this_62.m_Width = (float)extraout_var_61._4_4_;
              __this_62.m_Height = (float)extraout_var_61._8_4_;
              pvStack_558 = pvVar19;
              pvStack_554 = pvVar17;
              pUStack_550 = pUVar52;
              pPStack_54c = pPVar51;
              UnityEngine.Rect::_ctor(__this_62,left_13,top_13,width_13,height_13,&pvStack_558);
              unaff_r8 = extraout_r0_40;
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_62,pvStack_558);
              unaff_r10 = (NetStatisticsUIForVIP *)0x0;
              unaff_r8 = pNVar41;
              pNVar45 = (NetStatisticsUIForVIP *)&pUStack_388;
              if ((UINumeric *)pNVar33->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar33->cashTitleImg,1,(void *)0x0);
              pNVar45 = (NetStatisticsUIForVIP *)pNVar33->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              if (pPVar20 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar21 = (void *)PlayerVSStatistics::get_CashReward(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_15);
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar45,(UnitUI *)pNVar32,3,pSVar18,(void *)0x0);
              if (pNVar41->cashTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForVIP *)pNVar33->cashTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_578 + 0x10),pNVar41->cashTitleImg);
              pvStack_438 = (void *)auStack_578._16_4_;
              pvStack_434 = pvStack_564;
              pUStack_430 = pUStack_560;
              pPStack_42c = pPStack_55c;
              __this_63.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_438);
              __this_63.m_YMin = (float)extraout_var_62._0_4_;
              __this_63.m_Width = (float)extraout_var_62._4_4_;
              __this_63.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_63,(NetStatisticsUIForVIP *)&pvStack_398);
              unaff_r10 = pNVar41;
              if (pNVar41->cashTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_41;
              unaff_d14._0_4_ = extraout_r0_41;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_578,pNVar41->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_448 = auStack_578._0_8_;
              uStack_440 = auStack_578._8_8_;
              __this_64.m_XMin = UnityEngine.Rect::get_width(UVar48,&lStack_448);
              __this_64.m_YMin = (float)extraout_var_63._0_4_;
              __this_64.m_Width = (float)extraout_var_63._4_4_;
              __this_64.m_Height = (float)extraout_var_63._8_4_;
              __this_65.m_XMin =
                   UnityEngine.Rect::get_height(__this_64,(NetStatisticsUIForVIP *)&pvStack_398);
              __this_65.m_YMin = (float)extraout_var_64._0_4_;
              __this_65.m_Width = (float)extraout_var_64._4_4_;
              __this_65.m_Height = (float)extraout_var_64._8_4_;
              pvStack_588 = pvVar19;
              pvStack_584 = pvVar17;
              pUStack_580 = pUVar52;
              pPStack_57c = pPVar51;
              UnityEngine.Rect::_ctor(__this_65,left_14,top_14,width_14,height_14,&pvStack_588);
              unaff_r8 = extraout_r0_42;
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_65,pvStack_588);
              fVar49 = __this_65.m_XMin;
            }
            if (!bVar6) {
              NetStatisticsUIForVIP.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)pNVar33,fVar49,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)pNVar33,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_388,0xe,pNVar33);
            (*pNStack_384->klass)(pUStack_388);
            Add(pNVar41,(NetStatisticsUIForVIP_UIPlayerScoreIcon *)pNVar33,method_16);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar13 = (NetStatisticsUIForVIP *)((int)&pNVar13->klass + 1);
            if (3 < (int)pNVar13) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar54 = func_0x00e899f0();
  cVar7 = cRam0141ec18;
  iStack_71c = (int)((ulonglong)uVar54 >> 0x20);
  uStack_634 = 0x25f0eb;
  puStack_69c = (undefined1 *)&pPStack_720;
  puStack_6ac = PTR____gxx_personality_sj0_0127c070;
  puStack_6a8 = &UNK_0125ba38;
  puStack_6a0 = &UNK_0025f359;
  pppUStack_6a4 = &ppUStack_638;
  pvStack_690 = pvVar19;
  pvStack_68c = pvVar17;
  pUStack_688 = pUVar52;
  pPStack_684 = pPVar51;
  uStack_680 = unaff_d10;
  uStack_678 = unaff_d11;
  uStack_670 = unaff_d12;
  uStack_668 = unaff_d13;
  uStack_660 = unaff_d14;
  ppUStack_638 = &pUStack_328;
  __Unwind_SjLj_Register(auStack_6c4);
  if (cVar7 == '\0') {
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar10;
    cRam0141ec18 = '\x01';
  }
  puVar42 = &uStack_6f0;
  uVar10 = 0xffffffff;
  uStack_6f0 = 0;
  uStack_6ec = 0;
  uStack_6e8 = 0;
  uStack_6e4 = 0;
  puStack_6c0 = (undefined4 *)0xffffffff;
  pvStack_6c8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_6c0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_6c8,*(void **)PTR_DAT_0127df04);
  pvVar21 = *(void **)((int)uVar54 + 0x34);
  if (pvVar21 == (void *)0x0) {
    puStack_6c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_6c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_700,pvVar21);
    uStack_6f0 = uStack_700;
    uStack_6ec = uStack_6fc;
    uStack_6e8 = uStack_6f8;
    uStack_6e4 = uStack_6f4;
    puStack_714 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_718 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_6c0 = (undefined4 *)0xb;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6f0,(void *)*puStack_714);
      if (!bVar6) break;
      puStack_6c0 = (undefined4 *)0xc;
      pPVar20 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_6f0,(void *)*puStack_718);
      if (iStack_71c == 0) {
        if (pPVar20 == (Player *)0x0) {
          puStack_6c0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar20 = extraout_r2_11;
        }
        puStack_6c0 = (undefined4 *)0x7;
        pPStack_720 = pPVar20;
        bVar5 = Player::GetSeatID(pPVar20,(void *)0x0);
        if (3 < bVar5) {
          if (pvStack_6c8 == (void *)0x0) {
            puStack_6c0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_6c0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_6d8,0x16,pvStack_6c8);
          puStack_6c0 = (undefined4 *)0xa;
          (*(code *)*puStack_6d4)(uStack_6d8,pPStack_720);
        }
      }
      else {
        if (pPVar20 == (Player *)0x0) {
          puStack_6c0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar20 = extraout_r2_10;
        }
        puStack_6c0 = (undefined4 *)0x2;
        pPStack_720 = pPVar20;
        bVar5 = Player::GetSeatID(pPVar20,(void *)0x0);
        if (bVar5 < 4) {
          if (pvStack_6c8 == (void *)0x0) {
            puStack_6c0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_6c0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_6e0,0x16,pvStack_6c8);
          puStack_6c0 = (undefined4 *)0x5;
          (*(code *)*puStack_6dc)(uStack_6e0,pPStack_720);
        }
      }
    }
    unaff_r8 = (NetStatisticsUIForVIP *)0x0;
    uVar10 = 1;
    uStack_710 = CONCAT44(uStack_6ec,uStack_6f0);
    auVar2._8_4_ = uStack_6e8;
    auVar2._0_8_ = uStack_710;
    auVar2._12_4_ = uStack_6e4;
    puVar42 = (undefined4 *)0xffffffff;
    uStack_708 = auVar2._8_8_;
    puStack_6c0 = (undefined4 *)0xffffffff;
    iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar15 != 0) {
      puStack_6c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_6d0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_6c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_6cc)(uStack_6d0);
      __Unwind_SjLj_Unregister(auStack_6c4);
      return;
    }
  }
  puStack_6c0 = puVar42;
  func_0x00e899f0();
  puStack_6c0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_6c0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  pPVar20 = (Player *)*extraout_r1_01;
  uStack_734 = extraout_r1_01[1];
  aiStack_728[0] = (int)&ppUStack_638 * 8;
  aiStack_728[1] = 0x25f433;
  pcVar35 = &cRam0141ec30;
  uStack_730 = uVar10;
  puStack_72c = puVar42;
  if (cRam0141ec30 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd,pPVar20,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141ec30 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar23 != (GameApp *)0x0) &&
     (pGVar24 = GameApp::GetGameWorld(pGVar23,(void *)0x0), pGVar24 != (GameWorld *)0x0)) {
    bVar6 = GameWorld::get_Exit(pGVar24,(void *)0x0);
    puVar42 = (undefined4 *)(uint)bVar6;
    if ((pPVar20 != (Player *)0x0) &&
       (pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0),
       pPVar16 != (PlayerVSStatistics *)0x0)) {
      pcVar35 = (char *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
      if (puVar42 != (undefined4 *)0x0) {
        return;
      }
      pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0);
      if (pPVar16 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0);
        return;
      }
    }
  }
  uVar54 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
  score = (char *)uVar54;
  uStack_738 = 0x25f4d9;
  pPStack_744 = pPVar20;
  pcStack_740 = pcVar35;
  piStack_73c = aiStack_728;
  if ((__this_08 != (NetStatisticsUIForVIP_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForVIP.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_74c,0x16);
    (*(code *)*puStack_748)(uStack_74c,__this_08);
    return;
  }
  pcVar25 = (char *)func_0x00e899f0();
  uStack_750 = 0x25f509;
  pcVar35 = &cRam0141ec1c;
  pNStack_76c = unaff_r8;
  pNStack_768 = unaff_r10;
  pNStack_764 = pNVar45;
  puStack_758 = puVar42;
  ppiStack_754 = &piStack_73c;
  if (cRam0141ec1c == '\0') {
    pNStack_760 = __this_08;
    pcStack_75c = score;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar10;
    uVar10 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
    uVar10 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar10;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x182);
    uVar54 = CONCAT44(pNStack_760,pcStack_75c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar10;
    cRam0141ec1c = '\x01';
  }
  pNStack_760 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
  pcStack_75c = (char *)uVar54;
  uStack_778 = 0;
  uStack_77c = 0;
  cVar7 = pcVar25[0x2c];
  if (cVar7 == '\x02') {
    if (pcVar25[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar54 = CONCAT44(pNStack_760,pcStack_75c);
      }
      pNStack_760 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
      pcStack_75c = (char *)uVar54;
      unaff_r8 = (NetStatisticsUIForVIP *)0x0;
      System.DateTime::get_Now(&SStack_788,(void *)0x0,(void *)0x0);
      pcVar35 = *(char **)(pcVar25 + 0x74);
      d1.kind = SStack_788.kind;
      d1.ticks._ticks = SStack_788.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_790,(void *)0x0,d1,*(System_DateTime *)(pcVar25 + 0x6c),(void *)0x0);
      uStack_778 = SStack_790._ticks._4_4_;
      uStack_77c = (undefined4)SStack_790._ticks;
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        pcVar35 = pRVar11->vUI;
      }
      score = (char *)SStack_788.kind;
      if (pRVar11 == (Res2DManager *)0x0 || pcVar35 == (char *)0x0) goto LAB_0025f954;
      pvVar21 = extraout_r2_12;
      if (*(int *)(pcVar35 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar21 = extraout_r2_13;
      }
      unaff_r8 = *(NetStatisticsUIForVIP **)(pcVar35 + 0x10);
      if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
        __this_69._ticks._4_4_ = 0;
        __this_69._ticks._0_4_ = &uStack_77c;
        System.TimeSpan::get_TotalSeconds(__this_69,pvVar21);
        puVar31 = PTR_DAT_0127ee8c;
        iVar15 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar31;
        }
        unaff_r10 = (NetStatisticsUIForVIP *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_69._ticks._4_4_,extraout_r0_43),
                               **(int **)(iVar15 + 0x50),(void *)0x0);
        pUVar39 = *(UINumeric **)(pcVar25 + 100);
        iVar15 = **(int **)(*(int *)puVar31 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar18 = System.Convert::ToString((void *)0x0,iVar15 - (int)unaff_r10,(void *)0x0);
        pcVar35 = (char *)0x0;
        if (pUVar39 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(pUVar39,(UnitUI *)unaff_r8,0,pSVar18,(void *)0x0);
        pvVar21 = extraout_r2_14;
      }
      __this_70._ticks._4_4_ = 0;
      __this_70._ticks._0_4_ = &uStack_77c;
      System.TimeSpan::get_TotalSeconds(__this_70,pvVar21);
      pcVar35 = PTR_DAT_0127ee8c;
      iVar15 = *(int *)PTR_DAT_0127ee8c;
      pvVar21 = (void *)(uint)*(byte *)(iVar15 + 0xad);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
         (pvVar21 = *(void **)(iVar15 + 0x60), pvVar21 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)pcVar35;
        pvVar21 = extraout_r1_02;
      }
      uVar54 = CONCAT44(pNStack_760,pcStack_75c);
      dVar53 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar15 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_70._ticks._4_4_;
      unaff_r8 = extraout_r0_44;
      if (dVar53 <= (double)CONCAT44(__this_70._ticks._4_4_,extraout_r0_44)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar15 + 0x50),pvVar21);
        uVar54 = CONCAT44(pNStack_760,pcStack_75c);
        pcVar25[0x78] = '\0';
      }
    }
    pNStack_760 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
    pcStack_75c = (char *)uVar54;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar54 = CONCAT44(pNStack_760,pcStack_75c);
    }
    pNStack_760 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
    pcStack_75c = (char *)uVar54;
    pvVar21 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar21 != (void *)0x0) {
      pNVar45 = (NetStatisticsUIForVIP *)((int)pvVar21 + 0x2c);
      unaff_r8 = (NetStatisticsUIForVIP *)0x0;
      do {
        if ((int)*(NetStatisticsUIForVIP **)((int)pvVar21 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(NetStatisticsUIForVIP **)((int)pvVar21 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar25 + 8) == 0) break;
        auVar3 = *(undefined1 (*) [12])&pNVar45[-1].field_0x5d;
        pvVar8 = pNVar45->klass;
        pauVar1 = (undefined1 (*) [16])((int)&pNVar45[-1].playerScore + 1);
        unaff_r10 = *(NetStatisticsUIForVIP **)*pauVar1;
        pcVar35 = *(char **)((int)&pNVar45[-1].m_time.ticks._ticks + 1);
        score = *(char **)((int)&pNVar45[-1].m_time.ticks._ticks + 5);
        auVar2 = *pauVar1;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar25 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6) {
          iVar15 = *(int *)(pcVar25 + 8);
          __this_03 = (UIManager *)0x0;
          if (iVar15 != 0) {
            __this_03 = *(UIManager **)(iVar15 + 0x24);
          }
          if (iVar15 == 0 || __this_03 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar8;
          touch._12_16_ = auVar2;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_03,touch,(void *)0x0);
        }
        pNVar45 = (NetStatisticsUIForVIP *)&pNVar45->shadowImg;
        unaff_r8 = (NetStatisticsUIForVIP *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar7 == '\x01') {
    func_0x00e97d5c(&uStack_774,10,pcVar25);
    (*(code *)*puStack_770)(uStack_774);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar23 != (GameApp *)0x0) {
      pUVar26 = GameApp::GetUserState(pGVar23,(void *)0x0);
      if (pUVar26 != (UserState *)0x0) {
        pcVar35 = UserState::GetBattleStates(pUVar26,(void *)0x0);
        if (pcVar35 != (char *)0x0) {
          if (*(uint *)(pcVar35 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (NetStatisticsUIForVIP *)
                     func_0x00239d48(*(undefined4 *)(pcVar35 + 0x1c),*(undefined4 *)PTR_DAT_0127df94
                                    );
          pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar23 != (GameApp *)0x0) {
            pGVar24 = GameApp::GetGameWorld(pGVar23,(void *)0x0);
            if (pGVar24 != (GameWorld *)0x0) {
              bVar6 = GameWorld::get_Exit(pGVar24,(void *)0x0);
              pcVar35 = (char *)(uint)bVar6;
              if (*(Player **)(pcVar25 + 0xc) != (Player *)0x0) {
                pPVar16 = Player::get_VSStatistics(*(Player **)(pcVar25 + 0xc),(void *)0x0);
                if (pPVar16 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
                  if (pcVar35 == (char *)0x1) {
                    if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
LAB_0025f938:
                      VIPState::AddTotalScore((VIPState *)unaff_r8,(int)score,(void *)0x0);
                      pcVar25[0x5c] = '\0';
                      cVar7 = '\x02';
LAB_0025f946:
                      pcVar25[0x2c] = cVar7;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar25 + 0xc) != (Player *)0x0) {
                    pPVar16 = Player::get_VSStatistics(*(Player **)(pcVar25 + 0xc),(void *)0x0);
                    if (pPVar16 != (PlayerVSStatistics *)0x0) {
                      iVar15 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0);
                      if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
                        score = score + iVar15;
                        goto LAB_0025f938;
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
  else {
    if (cVar7 != '\0') {
      return;
    }
    pcVar25[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar54 = CONCAT44(pNStack_760,pcStack_75c);
    }
    pNStack_760 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
    pcStack_75c = (char *)uVar54;
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar23 != (GameApp *)0x0) {
      pGVar24 = GameApp::GetGameWorld(pGVar23,(void *)0x0);
      if (pGVar24 != (GameWorld *)0x0) {
        pLVar27 = GameWorld::GetPlayer(pGVar24,(void *)0x0);
        *(LocalPlayer **)(pcVar25 + 0xc) = pLVar27;
        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar23 != (GameApp *)0x0) {
          pUVar26 = GameApp::GetUserState(pGVar23,(void *)0x0);
          *(UserState **)(pcVar25 + 0x10) = pUVar26;
          cVar7 = '\x01';
          goto LAB_0025f946;
        }
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  uStack_7c4 = 0x25f959;
  ppcVar46 = &pcStack_7cc;
  __this_09 = (ReStartGameRequest *)&cRam0141ec24;
  pcStack_7cc = pcVar35;
  pppiStack_7c8 = &ppiStack_754;
  if (cRam0141ec24 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar28 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar28,(void *)0x0);
    if (!bVar6) {
      return;
    }
    __this_09 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_09,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar23 != (GameApp *)0x0) &&
       (pNVar29 = GameApp::GetNetworkManager(pGVar23,(void *)0x0), pNVar29 != (NetworkManager *)0x0)
       ) {
      pvVar21 = (void *)0x0;
      pcStack_7d0 = (code *)pcStack_7cc;
      __this_00 = pNVar29->sendPacketCache;
      pcStack_7cc = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar21 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_09,pvVar21);
      ppppiStack_7d4 = (int ****)pcStack_7d0;
      pcStack_7d0 = (code *)pcStack_7cc;
      pcStack_7cc = pcVar25;
      pNStack_7e0 = unaff_r8;
      pNStack_7dc = unaff_r10;
      pNStack_7d8 = pNVar45;
      if (cRam0141dd30 == '\0') {
        uVar10 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar10;
        uVar10 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
        uVar10 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
        uVar10 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar10;
        uVar10 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar10;
        uVar10 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar10;
      }
      puVar31 = PTR_DAT_0127e81c;
      uStack_7ec = 0;
      uStack_7f0 = 0;
      pNVar29->packetNum = pNVar29->packetNum + 1;
      iVar40 = pNVar29->byteNum;
      iVar15 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar31);
      if (iVar15 != 0) {
        uVar10 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar31);
        func_0x00e97d5c(&uStack_7e8,4,uVar10);
        iVar15 = (*(code *)*puStack_7e4)(uStack_7e8);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar31 = PTR_DAT_0127c1ec;
          pNVar29->byteNum = iVar40 + (uint)*(byte *)(iVar15 + 0x11) + 2;
          iVar15 = *(int *)puVar31;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_7fc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_7fc.kind;
          d1_00.ticks._ticks = SStack_7fc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_804,(void *)0x0,d1_00,pNVar29->lastTime,(void *)0x0);
          uStack_7ec = SStack_804._ticks._4_4_;
          uStack_7f0 = (undefined4)SStack_804._ticks;
          __this_66._ticks._4_4_ = 0;
          __this_66._ticks._0_4_ = &uStack_7f0;
          System.TimeSpan::get_TotalSeconds(__this_66,method_01);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_66._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar15 = pNVar29->packetNum;
          __this_67._ticks._4_4_ = 0;
          __this_67._ticks._0_4_ = &uStack_7f0;
          System.TimeSpan::get_TotalSeconds(__this_67,method_02);
          if (pGVar23 != (GameApp *)0x0) {
            uVar54 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            pGVar23->AverageSendPacket =
                 (float)uVar54 / (float)(double)CONCAT44(__this_67._ticks._4_4_,extraout_r0_00);
            pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar15 = pNVar29->byteNum;
            __this_68._ticks._4_4_ = 0;
            __this_68._ticks._0_4_ = &uStack_7f0;
            System.TimeSpan::get_TotalSeconds(__this_68,method_03);
            if (pGVar23 != (GameApp *)0x0) {
              uVar54 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              pGVar23->AverageSendByte =
                   (float)uVar54 / (float)(double)CONCAT44(__this_68._ticks._4_4_,extraout_r0_01);
              pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar23 != (GameApp *)0x0) {
                if (50.0 < pGVar23->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar23 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_808 = pGVar23->AverageSendPacket;
                  pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_808);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar18 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar19,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar18,(void *)0x0);
                }
                pNVar29->packetNum = 0;
                pNVar29->byteNum = 0;
                iVar15 = *(int *)puVar31;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_814,(void *)0x0,(void *)0x0);
                (pNVar29->lastTime).kind = SStack_814.kind;
                (pNVar29->lastTime).ticks._ticks = SStack_814.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar15 = -(int)extraout_r1;
      uStack_82c = 0x1a2943;
      puVar31 = extraout_r1;
      ppppiStack_830 = &pppiStack_7c8;
      if (cRam0141dd28 == '\0') {
        uVar10 = func_0x00e8e7f8(0x2f2);
        puVar31 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar10;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar15 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar15 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
          bVar6 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar15 + 0x38),puVar31);
          cVar7 = bVar6;
          if (!bVar6) {
            cVar7 = *(char *)(iVar15 + 0x40);
          }
          if (bVar6 || cVar7 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
            pvVar21 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar15 + 0x38),method_00);
            pvVar21 = (void *)func_0x001a2a3c(pvVar21,*(undefined4 *)PTR_DAT_0127e81c);
            cVar7 = cRam0141dd74;
            pvVar8 = *(void **)(iVar15 + 0x18);
            if (pvVar8 != (void *)0x0) {
              pppppiStack_8a4 = &ppppiStack_830;
              puStack_89c = auStackY_980 + 0x80;
              puStack_8ac = PTR____gxx_personality_sj0_0127c070;
              puStack_8a8 = &UNK_0125aa84;
              puStack_8a0 = &UNK_001a2d6d;
              pvStack_890 = pvVar19;
              pvStack_88c = pvVar17;
              pUStack_888 = pUVar52;
              pPStack_884 = pPVar51;
              uStack_880 = unaff_d10;
              uStack_878 = unaff_d11;
              uStack_870 = unaff_d12;
              uStack_868 = unaff_d13;
              uStack_860 = unaff_d14;
              __Unwind_SjLj_Register(auStack_8c4);
              if (cVar7 == '\0') {
                uStack_8c0 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar10;
                uStack_8c0 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar10;
                uStack_8c0 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar10;
                uStack_8c0 = 0xffffffff;
                uVar10 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar10;
                uStack_8c0 = 0xffffffff;
                uVar10 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar10;
              }
              if (pvVar21 == (void *)0x0) {
                uStack_8c0 = 1;
                func_0x00e899f0();
              }
              uStack_8c0 = 2;
              func_0x00e97d5c(&uStack_8d4,4,pvVar21);
              uStack_8c0 = 3;
              iVar15 = (*(code *)*puStack_8d0)(uStack_8d4);
              iVar40 = *(int *)((int)pvVar8 + 0x30);
              if (iVar40 == 0) {
                uStack_8c0 = 4;
                iVar40 = func_0x00e899f0();
                iVar15 = extraout_r2_00;
              }
              if (iVar15 == 0) {
                uStack_8c0 = 5;
                iVar40 = func_0x00e899f0();
                iVar15 = extraout_r2_01;
              }
              iVar9 = *(int *)(iVar40 + 0xc);
              pvVar19 = *(void **)PTR_DAT_0127e82c;
              uStack_8c0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_8c0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar8,pvVar19,(void *)0x0);
              iVar40 = *(int *)((int)pvVar8 + 0x30);
              if (iVar40 == 0) {
                uStack_8c0 = 8;
                func_0x00e899f0();
                iVar15 = extraout_r1_00;
                iVar40 = extraout_r2_02;
              }
              uVar54 = CONCAT44(iVar15,iVar9);
              if (iVar9 == 0) {
                uStack_8c0 = 9;
                uVar54 = func_0x00e899f0();
                iVar40 = extraout_r2_03;
              }
              pvVar19 = (void *)((ulonglong)uVar54 >> 0x20);
              uStack_8c0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar54,pvVar19,0,*(int *)((int)pvVar19 + 0xc),
                         0,__this_01,*(void **)(iVar40 + 0xc),(void *)0x0);
              uStack_8c0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar21,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_8c4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_7d0 = Exit + 1;
  ppppiStack_7d4 = &pppiStack_7c8;
  pNStack_7dc = (NetStatisticsUIForVIP *)__this_09;
  pNStack_7d8 = (NetStatisticsUIForVIP *)score;
  if (cRam0141ec20 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar23 == (GameApp *)0x0) {
    pGVar23 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar23,(void *)0x0);
  pNVar32 = pNStack_7dc;
  pNVar36 = pNStack_7d8;
  ppppiVar44 = ppppiStack_7d4;
  pcVar47 = pcStack_7d0;
  do {
    ppcVar46[-1] = (char *)pcVar47;
    ppcVar46[-2] = (char *)ppppiVar44;
    ppcVar46[-3] = pcVar25;
    ppcVar46[-4] = (char *)pNVar36;
    ppcVar46[-5] = (char *)pNVar32;
    pcVar35 = &cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar10 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
      uVar10 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar10;
      uVar10 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
      uVar10 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar10;
      uVar10 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar10;
      cRam0141ec28 = '\x01';
    }
    puVar31 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_05 = __this_04;
    if (pGVar23 != (GameApp *)0x0) {
      pNVar29 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
      if (pNVar29 == (NetworkManager *)0x0) {
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar46 + -7,7);
          (**(code **)ppcVar46[-6])(ppcVar46[-7]);
LAB_0025fc4e:
          ppuVar30 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar30,(void *)0x0);
          return;
        }
      }
      else {
        bVar6 = NetworkManager::IsConnected(pNVar29,(void *)0x0);
        pcVar35 = (char *)(uint)bVar6;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar46 + -7,7);
          (**(code **)ppcVar46[-6])(ppcVar46[-7]);
          if (pcVar35 != (char *)0x1) goto LAB_0025fc4e;
          __this_05 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_05,(void *)0x0);
          iVar15 = *(int *)puVar31;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar23 != (GameApp *)0x0) {
            pNVar29 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
            if (pNVar29 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar29,__this_05,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar28 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar28,false,(void *)0x0);
                pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar28 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar28,-1,(void *)0x0);
                  ppuVar30 = &PTR_DAT_0127ea10;
                  goto LAB_0025fc58;
                }
              }
            }
          }
        }
      }
    }
    __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar46[-8] = (char *)(HandleEvent + 1);
    ppcVar46[-9] = (char *)(ppcVar46 + -2);
    ppcVar46[-10] = puVar31;
    ppcVar46[-0xb] = pcVar35;
    ppcVar46[-0xc] = (char *)__this_05;
    ppcVar46[-0xd] = (char *)unaff_r8;
    pvVar19 = extraout_r3_00;
    fVar49 = extraout_s0_07;
    fVar50 = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar10 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar10;
      cRam0141ec2c = '\x01';
      pvVar19 = extraout_r3_01;
      fVar49 = extraout_s0_08;
      fVar50 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar49,fVar50,pvVar19);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_0025fcf8:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar43 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        iVar15 = func_0x00e899f0();
        ppcVar46[-0x10] = (char *)(PopupScript::_ctor + 1);
        ppcVar46[-0x11] = (char *)(ppcVar46 + -9);
        ppcVar46[-0x12] = (char *)0x0;
        ppcVar46[-0x13] = &cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar10 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar10 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
          cRam0141ec34 = '\x01';
        }
        __this_07 = (Timer *)func_0x00e919f4(uVar10);
        Timer::_ctor(__this_07,(void *)0x0);
        *(Timer **)(iVar15 + 0x18) = __this_07;
        ppcVar46[-0x10] = ppcVar46[-0x10];
        ppcVar46[-0x11] = ppcVar46[-0x11];
        ppcVar46[-0x12] = ppcVar46[-0x12];
        ppcVar46[-0x13] = ppcVar46[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar15);
        return;
      }
    }
    else {
      if (control != __this_04->navigationBar) {
        return;
      }
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar43 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_06,(System_String *)**(undefined4 **)(*piVar43 + 0x50),(void *)0x0);
    unaff_r8 = (NetStatisticsUIForVIP *)ppcVar46[-0xd];
    pNVar32 = (NetStatisticsUIForVIP *)ppcVar46[-0xc];
    pNVar36 = (NetStatisticsUIForVIP *)ppcVar46[-0xb];
    pcVar25 = ppcVar46[-10];
    ppppiVar44 = (int ****)ppcVar46[-9];
    pcVar47 = (code *)ppcVar46[-8];
    ppcVar46 = ppcVar46 + -7;
  } while( true );
}



// void NetStatisticsUIForVIP__InitRedPlayers (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x25a74c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::InitRedPlayers(NetStatisticsUIForVIP *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  System_AsyncCallback *__this_01;
  undefined4 uVar11;
  Res2DManager *pRVar12;
  UnitUI *ui;
  NetStatisticsUIForVIP *pNVar13;
  undefined4 extraout_r0_02;
  NetStatisticsUIForVIP *__this_02;
  Player *pPVar14;
  undefined4 extraout_r0_03;
  NetStatisticsUIForVIP *extraout_r0_04;
  undefined4 extraout_r0_05;
  int iVar15;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  NetStatisticsUIForVIP *extraout_r0_08;
  PlayerVSStatistics *pPVar16;
  void *pvVar17;
  System_String *pSVar18;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  NetStatisticsUIForVIP *extraout_r0_11;
  undefined4 extraout_r0_12;
  NetStatisticsUIForVIP *extraout_r0_13;
  NetStatisticsUIForVIP *pl;
  undefined4 extraout_r0_14;
  NetStatisticsUIForVIP *extraout_r0_15;
  undefined4 extraout_r0_16;
  NetStatisticsUIForVIP *extraout_r0_17;
  GameApp *pGVar19;
  GameWorld *pGVar20;
  char *pcVar21;
  UserState *pUVar22;
  char *score;
  undefined4 extraout_r0_18;
  NetStatisticsUIForVIP *extraout_r0_19;
  UIManager *__this_03;
  LocalPlayer *pLVar23;
  Lobby *pLVar24;
  NetworkManager *pNVar25;
  NetStatisticsUIBase *__this_04;
  NetStatisticsUIBase *__this_05;
  undefined **ppuVar26;
  AudioManager *__this_06;
  Timer *__this_07;
  undefined *extraout_r1;
  undefined *puVar27;
  void *method_00;
  int extraout_r1_00;
  undefined4 *extraout_r1_01;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *__this_08;
  void *extraout_r1_02;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  Player *extraout_r2_06;
  Player *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  char *pcVar28;
  ReStartGameRequest *__this_09;
  UIClickButton *__this_10;
  UIImage *pUVar29;
  UINumeric *pUVar30;
  int iVar31;
  Player *pPVar32;
  undefined4 *puVar33;
  int *piVar34;
  int ****ppppiVar35;
  NetStatisticsUIForVIP *unaff_r8;
  NetStatisticsUIForVIP *pNVar36;
  NetStatisticsUIForVIP *pNVar37;
  NetStatisticsUIForVIP *unaff_r10;
  NetStatisticsUIForVIP *unaff_r11;
  char **ppcVar38;
  code *pcVar39;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar40;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  UnityEngine_Rect UVar41;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_37;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  void *pvVar42;
  UIStateManager *pUVar43;
  Player *pPVar44;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar45;
  System_TimeSpan __this_38;
  System_TimeSpan __this_39;
  System_TimeSpan __this_40;
  undefined8 uVar46;
  System_TimeSpan __this_41;
  System_TimeSpan __this_42;
  undefined1 auStackY_660 [128];
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  undefined1 auStack_5a4 [4];
  undefined4 uStack_5a0;
  undefined *puStack_58c;
  undefined *puStack_588;
  int *****pppppiStack_584;
  undefined *puStack_580;
  undefined1 *puStack_57c;
  void *pvStack_570;
  void *pvStack_56c;
  UIStateManager *pUStack_568;
  Player *pPStack_564;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  int ****ppppiStack_510;
  undefined4 uStack_50c;
  System_DateTime SStack_4f4;
  float fStack_4e8;
  System_TimeSpan SStack_4e4;
  System_DateTime SStack_4dc;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  NetStatisticsUIForVIP *pNStack_4c0;
  NetStatisticsUIForVIP *pNStack_4bc;
  NetStatisticsUIForVIP *pNStack_4b8;
  int ****ppppiStack_4b4;
  code *pcStack_4b0;
  char *pcStack_4ac;
  int ***pppiStack_4a8;
  undefined4 uStack_4a4;
  System_TimeSpan SStack_470;
  System_DateTime SStack_468;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 *puStack_450;
  NetStatisticsUIForVIP *pNStack_44c;
  NetStatisticsUIForVIP *pNStack_448;
  NetStatisticsUIForVIP *pNStack_444;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *pNStack_440;
  char *pcStack_43c;
  undefined4 *puStack_438;
  int **ppiStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 *puStack_428;
  Player *pPStack_424;
  char *pcStack_420;
  int *piStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  int aiStack_408 [2];
  Player *pPStack_400;
  int iStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 *puStack_3f4;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  undefined4 uStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  void *pvStack_3a8;
  undefined1 auStack_3a4 [4];
  undefined4 *puStack_3a0;
  undefined *puStack_38c;
  undefined *puStack_388;
  undefined1 **ppuStack_384;
  undefined *puStack_380;
  undefined1 *puStack_37c;
  void *pvStack_370;
  void *pvStack_36c;
  UIStateManager *pUStack_368;
  Player *pPStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 *puStack_318;
  undefined4 uStack_314;
  void *pvStack_268;
  void *pvStack_264;
  UIStateManager *pUStack_260;
  Player *pPStack_25c;
  undefined1 auStack_258 [20];
  void *pvStack_244;
  UIStateManager *pUStack_240;
  Player *pPStack_23c;
  void *pvStack_238;
  void *pvStack_234;
  UIStateManager *pUStack_230;
  Player *pPStack_22c;
  undefined1 auStack_228 [20];
  void *pvStack_214;
  UIStateManager *pUStack_210;
  Player *pPStack_20c;
  void *pvStack_208;
  void *pvStack_204;
  UIStateManager *pUStack_200;
  Player *pPStack_1fc;
  undefined1 auStack_1f8 [20];
  void *pvStack_1e4;
  UIStateManager *pUStack_1e0;
  Player *pPStack_1dc;
  void *pvStack_1d8;
  void *pvStack_1d4;
  UIStateManager *pUStack_1d0;
  Player *pPStack_1cc;
  undefined1 auStack_1c8 [20];
  void *pvStack_1b4;
  UIStateManager *pUStack_1b0;
  Player *pPStack_1ac;
  void *pvStack_1a8;
  void *pvStack_1a4;
  UIStateManager *pUStack_1a0;
  Player *pPStack_19c;
  undefined1 auStack_198 [20];
  void *pvStack_184;
  UIStateManager *pUStack_180;
  Player *pPStack_17c;
  void *pvStack_178;
  void *pvStack_174;
  UIStateManager *pUStack_170;
  Player *pPStack_16c;
  void *pvStack_168;
  void *pvStack_164;
  UIStateManager *pUStack_160;
  Player *pPStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  UIStateManager *pUStack_150;
  Player *pPStack_14c;
  undefined1 auStack_148 [20];
  void *pvStack_134;
  UIStateManager *pUStack_130;
  Player *pPStack_12c;
  longlong lStack_128;
  undefined8 uStack_120;
  void *pvStack_118;
  void *pvStack_114;
  UIStateManager *pUStack_110;
  Player *pPStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  UIStateManager *pUStack_100;
  Player *pPStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  UIStateManager *pUStack_f0;
  Player *pPStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  UIStateManager *pUStack_e0;
  Player *pPStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  UIStateManager *pUStack_d0;
  Player *pPStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  UIStateManager *pUStack_c0;
  Player *pPStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  UIStateManager *pUStack_b0;
  Player *pPStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  UIStateManager *pUStack_a0;
  Player *pPStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  UIStateManager *pUStack_90;
  Player *pPStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  void *pvStack_74;
  UIStateManager *pUStack_70;
  Player *pPStack_6c;
  UserState *pUStack_68;
  NavigationBarUI *pNStack_64;
  undefined1 auStack_60 [16];
  
  pcVar28 = &cRam0141ec14;
  if (cRam0141ec14 == '\0') {
    uVar11 = func_0x00e8e7f8(0x44c);
    *(undefined4 *)PTR_DAT_0127f5ac = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141ec14 = '\x01';
  }
  pvVar8 = (void *)0x0;
  pvVar42 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar43 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar44 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pvVar42) << 0x20;
  uStack_80 = CONCAT44(pPVar44,pUVar43);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  lStack_128 = ZEXT48(pvVar42) << 0x20;
  uStack_120 = CONCAT44(pPVar44,pUVar43);
  pvStack_78 = (void *)0x0;
  pvStack_114 = pvVar42;
  pUStack_110 = pUVar43;
  pPStack_10c = pPVar44;
  pvStack_104 = pvVar42;
  pUStack_100 = pUVar43;
  pPStack_fc = pPVar44;
  pvStack_f4 = pvVar42;
  pUStack_f0 = pUVar43;
  pPStack_ec = pPVar44;
  pvStack_e4 = pvVar42;
  pUStack_e0 = pUVar43;
  pPStack_dc = pPVar44;
  pvStack_d4 = pvVar42;
  pUStack_d0 = pUVar43;
  pPStack_cc = pPVar44;
  pvStack_c4 = pvVar42;
  pUStack_c0 = pUVar43;
  pPStack_bc = pPVar44;
  pvStack_b4 = pvVar42;
  pUStack_b0 = pUVar43;
  pPStack_ac = pPVar44;
  pvStack_a4 = pvVar42;
  pUStack_a0 = pUVar43;
  pPStack_9c = pPVar44;
  pvStack_94 = pvVar42;
  pUStack_90 = pUVar43;
  pPStack_8c = pPVar44;
  pvStack_74 = pvVar42;
  pUStack_70 = pUVar43;
  pPStack_6c = pPVar44;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pcVar28 = pRVar12->vUI;
  }
  if (pRVar12 != (Res2DManager *)0x0 && pcVar28 != (char *)0x0) {
    if (*(uint *)(pcVar28 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar36 = *(NetStatisticsUIForVIP **)(pcVar28 + 0x4c);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pcVar28 = pRVar12->vUI;
    }
    unaff_r8 = pNVar36;
    if (pRVar12 != (Res2DManager *)0x0 && pcVar28 != (char *)0x0) {
      pvVar17 = extraout_r2_04;
      if (*(uint *)(pcVar28 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar17 = extraout_r2_05;
      }
      ui = *(UnitUI **)(pcVar28 + 0x7c);
      pNVar13 = GetPlayers(__this,false,pvVar17);
      unaff_r11 = (NetStatisticsUIForVIP *)&pvStack_78;
      if (pNVar13 != (NetStatisticsUIForVIP *)0x0) {
        func_0x00e97d5c(&pUStack_68,0x14);
        (*pNStack_64->klass)(pUStack_68);
        if (pNVar36 != (NetStatisticsUIForVIP *)0x0) {
          unaff_r10 = (NetStatisticsUIForVIP *)0x0;
          UVar41 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_148 + 0x10),(int)pNVar36,0,0xd,(void *)0x26);
          pvStack_78 = (void *)auStack_148._16_4_;
          pvStack_74 = pvStack_134;
          pUStack_70 = pUStack_130;
          pPStack_6c = pPStack_12c;
          UnityEngine.Rect::get_height(UVar41,(NetStatisticsUIForVIP *)&pvStack_78);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)pNVar36,0,0xd,(void *)0x18);
          puVar4 = PTR_DAT_0127f5ac;
          puVar27 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10 = 0;
          pNVar37 = (NetStatisticsUIForVIP *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42700000);
          do {
            uVar46 = func_0x00e919f4(*(undefined4 *)puVar4);
            __this_02 = (NetStatisticsUIForVIP *)uVar46;
            NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar46 >> 0x20));
            func_0x00e97d5c(&pUStack_68,0x14,pNVar13);
            pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68);
            UVar41.m_YMin = (float)extraout_var._0_4_;
            UVar41.m_Width = (float)extraout_var._4_4_;
            UVar41.m_Height = (float)extraout_var._8_4_;
            UVar41.m_XMin = extraout_s0;
            unaff_r8 = pNVar37;
            unaff_r11 = __this_02;
            if ((int)pNVar37 < (int)pPVar14) {
              pPVar32 = __this->player;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              UVar41.m_YMin = (float)extraout_var_00._0_4_;
              UVar41.m_Width = (float)extraout_var_00._4_4_;
              UVar41.m_Height = (float)extraout_var_00._8_4_;
              UVar41.m_XMin = extraout_s0_00;
              if (pPVar32 != pPVar14) goto LAB_0025e93c;
              if ((__this_02 == (NetStatisticsUIForVIP *)0x0) ||
                 (__this_02->facebookImg == (UIClickButton *)0x0)) break;
              UIImage::AddObject((UIImage *)__this_02->facebookImg,(UnitUI *)pNVar36,0xd,0x27,
                                 (void *)0x0);
              bVar6 = true;
            }
            else {
LAB_0025e93c:
              if (__this_02 != (NetStatisticsUIForVIP *)0x0) {
                pPVar14 = (Player *)__this_02->facebookImg;
              }
              if (__this_02 == (NetStatisticsUIForVIP *)0x0 || pPVar14 == (Player *)0x0) break;
              bVar6 = false;
              UIImage::AddObject((UIImage *)pPVar14,(UnitUI *)pNVar36,0xd,0x26,(void *)0x0);
            }
            unaff_r10 = pNVar37;
            if (__this_02 == (NetStatisticsUIForVIP *)0x0) break;
            __this_10 = __this_02->facebookImg;
            __this_11.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_78);
            __this_11.m_YMin = (float)extraout_var_01._0_4_;
            __this_11.m_Width = (float)extraout_var_01._4_4_;
            __this_11.m_Height = (float)extraout_var_01._8_4_;
            __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&pvStack_78);
            __this_12.m_YMin = (float)extraout_var_02._0_4_;
            __this_12.m_Width = (float)extraout_var_02._4_4_;
            __this_12.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),unaff_d10,2,0x20);
            __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&pvStack_78);
            __this_13.m_YMin = (float)extraout_var_03._0_4_;
            __this_13.m_Width = (float)extraout_var_03._4_4_;
            __this_13.m_Height = (float)extraout_var_03._8_4_;
            __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,&pvStack_78);
            __this_14.m_YMin = (float)extraout_var_04._0_4_;
            __this_14.m_Width = (float)extraout_var_04._4_4_;
            __this_14.m_Height = (float)extraout_var_04._8_4_;
            pvStack_158 = pvVar8;
            pvStack_154 = pvVar42;
            pUStack_150 = pUVar43;
            pPStack_14c = pPVar44;
            UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pvStack_158);
            unaff_r8 = (NetStatisticsUIForVIP *)0x0;
            if (__this_10 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_10,__this_14,pvStack_158);
            if (__this_02->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(__this_02->rankingTitleImg,(UnitUI *)pNVar36,0xd,
                               (int)&pNVar37->statisticsImg,(void *)0x0);
            pUVar29 = __this_02->rankingTitleImg;
            __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&lStack_88);
            __this_15.m_YMin = (float)extraout_var_05._0_4_;
            __this_15.m_Width = (float)extraout_var_05._4_4_;
            __this_15.m_Height = (float)extraout_var_05._8_4_;
            __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,&pvStack_78);
            __this_16.m_YMin = (float)extraout_var_06._0_4_;
            __this_16.m_Width = (float)extraout_var_06._4_4_;
            __this_16.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d10,2,0x20);
            __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_88);
            __this_17.m_YMin = (float)extraout_var_07._0_4_;
            __this_17.m_Width = (float)extraout_var_07._4_4_;
            __this_17.m_Height = (float)extraout_var_07._8_4_;
            __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,&pvStack_78);
            __this_18.m_YMin = (float)extraout_var_08._0_4_;
            __this_18.m_Width = (float)extraout_var_08._4_4_;
            __this_18.m_Height = (float)extraout_var_08._8_4_;
            pvStack_168 = pvVar8;
            pvStack_164 = pvVar42;
            pUStack_160 = pUVar43;
            pPStack_15c = pPVar44;
            UnityEngine.Rect::_ctor(__this_18,left_00,top_00,width_00,height_00,&pvStack_168);
            unaff_r8 = extraout_r0_04;
            if (pUVar29 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar29,__this_18,pvStack_168);
            func_0x00e97d5c(&pUStack_68,0x14,pNVar13);
            iVar15 = (*pNStack_64->klass)(pUStack_68);
            fVar40 = extraout_s0_01;
            if ((int)pNVar37 < iVar15) {
              pUVar29 = __this_02->ipadImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              __this_19.m_YMin = (float)extraout_var_09._0_4_;
              __this_19.m_Width = (float)extraout_var_09._4_4_;
              __this_19.m_Height = (float)extraout_var_09._8_4_;
              __this_19.m_XMin = extraout_s0_02;
              unaff_r8 = pNVar37;
              unaff_r11 = pNVar13;
              if (pPVar14 == (Player *)0x0) break;
              bVar5 = Player::GetSeatID(pPVar14,(void *)0x0);
              unaff_r11 = (NetStatisticsUIForVIP *)&pUStack_68;
              if (pUVar29 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar29,ui,1,(uint)bVar5,(void *)0x0);
              pUVar29 = __this_02->ipadImg;
              __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,&lStack_88);
              __this_20.m_YMin = (float)extraout_var_10._0_4_;
              __this_20.m_Width = (float)extraout_var_10._4_4_;
              __this_20.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d11,2);
              __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,&pvStack_78);
              __this_21.m_YMin = (float)extraout_var_11._0_4_;
              __this_21.m_Width = (float)extraout_var_11._4_4_;
              __this_21.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,&pvStack_78);
              __this_22.m_YMin = (float)extraout_var_12._0_4_;
              __this_22.m_Width = (float)extraout_var_12._4_4_;
              __this_22.m_Height = (float)extraout_var_12._8_4_;
              pvStack_178 = pvVar8;
              pvStack_174 = pvVar42;
              pUStack_170 = pUVar43;
              pPStack_16c = pPVar44;
              UnityEngine.Rect::_ctor(__this_22,left_01,top_01,width_01,height_01,&pvStack_178);
              unaff_r10 = extraout_r0_08;
              if (pUVar29 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar29,__this_22,pvStack_178);
              pUVar29 = __this_02->ipadImg;
              iVar15 = *(int *)puVar27;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                __this_22.m_XMin = (float)func_0x00e97f1c();
                __this_22.m_YMin = (float)extraout_var_13._0_4_;
                __this_22.m_Width = (float)extraout_var_13._4_4_;
                __this_22.m_Height = (float)extraout_var_13._8_4_;
                iVar15 = *(int *)puVar27;
              }
              iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 600);
              unaff_r10 = pNVar36;
              if (iVar15 == 0) break;
              if (*(uint *)(iVar15 + 0xc) < 2) {
                func_0x00e89b48();
                __this_22.m_XMin = (float)func_0x00e89944();
                __this_22.m_YMin = (float)extraout_var_14._0_4_;
                __this_22.m_Width = (float)extraout_var_14._4_4_;
                __this_22.m_Height = (float)extraout_var_14._8_4_;
              }
              if (pUVar29 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar29,(UnityEngine_Color)__this_22,*(void **)(iVar15 + 0x20));
              if ((UINumeric *)__this_02->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->killsTitleImg,1,(void *)0x0);
              pUVar30 = (UINumeric *)__this_02->killsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar17 = (void *)PlayerVSStatistics::get_VIPAssist(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_04);
              if (pUVar30 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar30,(UnitUI *)pNVar36,4,pSVar18,(void *)0x0);
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->killsTitleImg;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x10),__this->killsTitleImg);
              pvStack_98 = (void *)auStack_198._16_4_;
              pvStack_94 = pvStack_184;
              pUStack_90 = pUStack_180;
              pPStack_8c = pPStack_17c;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_98);
              __this_23.m_YMin = (float)extraout_var_15._0_4_;
              __this_23.m_Width = (float)extraout_var_15._4_4_;
              __this_23.m_Height = (float)extraout_var_15._8_4_;
              UnityEngine.Rect::get_y(__this_23,(NetStatisticsUIForVIP *)&pvStack_78);
              unaff_r8 = (NetStatisticsUIForVIP *)&pvStack_78;
              unaff_r11 = __this_02;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_09,extraout_r0_09);
              UVar41 = UIImage::get_Rect((UIImage *)auStack_198,__this->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_a8 = (void *)auStack_198._0_4_;
              pvStack_a4 = (void *)auStack_198._4_4_;
              pUStack_a0 = (UIStateManager *)auStack_198._8_4_;
              pPStack_9c = (Player *)auStack_198._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_a8);
              __this_24.m_YMin = (float)extraout_var_16._0_4_;
              __this_24.m_Width = (float)extraout_var_16._4_4_;
              __this_24.m_Height = (float)extraout_var_16._8_4_;
              __this_25.m_XMin =
                   UnityEngine.Rect::get_height(__this_24,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_25.m_YMin = (float)extraout_var_17._0_4_;
              __this_25.m_Width = (float)extraout_var_17._4_4_;
              __this_25.m_Height = (float)extraout_var_17._8_4_;
              pvStack_1a8 = pvVar8;
              pvStack_1a4 = pvVar42;
              pUStack_1a0 = pUVar43;
              pPStack_19c = pPVar44;
              UnityEngine.Rect::_ctor(__this_25,left_02,top_02,width_02,height_02,&pvStack_1a8);
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_25,pvStack_1a8);
              unaff_r10 = (NetStatisticsUIForVIP *)0x0;
              if ((UINumeric *)__this_02->deathsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->deathsTitleImg,1,(void *)0x0);
              pUVar30 = (UINumeric *)__this_02->deathsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar17 = (void *)PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_05);
              if (pUVar30 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar30,(UnitUI *)pNVar36,3,pSVar18,(void *)0x0);
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              pUVar30 = (UINumeric *)__this_02->deathsTitleImg;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_1c8 + 0x10),__this->deathsTitleImg);
              pvStack_b8 = (void *)auStack_1c8._16_4_;
              pvStack_b4 = pvStack_1b4;
              pUStack_b0 = pUStack_1b0;
              pPStack_ac = pPStack_1ac;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_b8);
              __this_26.m_YMin = (float)extraout_var_18._0_4_;
              __this_26.m_Width = (float)extraout_var_18._4_4_;
              __this_26.m_Height = (float)extraout_var_18._8_4_;
              UnityEngine.Rect::get_y(__this_26,(NetStatisticsUIForVIP *)&pvStack_78);
              unaff_r10 = __this;
              unaff_r11 = (NetStatisticsUIForVIP *)&pvStack_78;
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_10,extraout_r0_10);
              UVar41 = UIImage::get_Rect((UIImage *)auStack_1c8,__this->deathsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_c8 = (void *)auStack_1c8._0_4_;
              pvStack_c4 = (void *)auStack_1c8._4_4_;
              pUStack_c0 = (UIStateManager *)auStack_1c8._8_4_;
              pPStack_bc = (Player *)auStack_1c8._12_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_c8);
              __this_27.m_YMin = (float)extraout_var_19._0_4_;
              __this_27.m_Width = (float)extraout_var_19._4_4_;
              __this_27.m_Height = (float)extraout_var_19._8_4_;
              __this_28.m_XMin =
                   UnityEngine.Rect::get_height(__this_27,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_28.m_YMin = (float)extraout_var_20._0_4_;
              __this_28.m_Width = (float)extraout_var_20._4_4_;
              __this_28.m_Height = (float)extraout_var_20._8_4_;
              pvStack_1d8 = pvVar8;
              pvStack_1d4 = pvVar42;
              pUStack_1d0 = pUVar43;
              pPStack_1cc = pPVar44;
              UnityEngine.Rect::_ctor(__this_28,left_03,top_03,width_03,height_03,&pvStack_1d8);
              unaff_r8 = extraout_r0_11;
              if (pUVar30 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar30,__this_28,pvStack_1d8);
              unaff_r8 = __this;
              if ((UINumeric *)__this_02->assistsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->assistsTitleImg,1,(void *)0x0);
              pUVar30 = (UINumeric *)__this_02->assistsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              if ((pPVar14 == (Player *)0x0) ||
                 (pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0),
                 pPVar16 == (PlayerVSStatistics *)0x0)) break;
              pvVar17 = (void *)PlayerVSStatistics::get_Death(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_06);
              if (pUVar30 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar30,(UnitUI *)pNVar36,4,pSVar18,(void *)0x0);
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->assistsTitleImg;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_1f8 + 0x10),__this->assistsTitleImg);
              pvStack_d8 = (void *)auStack_1f8._16_4_;
              pvStack_d4 = pvStack_1e4;
              pUStack_d0 = pUStack_1e0;
              pPStack_cc = pPStack_1dc;
              __this_29.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_d8);
              __this_29.m_YMin = (float)extraout_var_21._0_4_;
              __this_29.m_Width = (float)extraout_var_21._4_4_;
              __this_29.m_Height = (float)extraout_var_21._8_4_;
              UnityEngine.Rect::get_y(__this_29,(NetStatisticsUIForVIP *)&pvStack_78);
              unaff_r11 = __this;
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_12,extraout_r0_12);
              UVar41 = UIImage::get_Rect((UIImage *)auStack_1f8,__this->assistsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_e8 = (void *)auStack_1f8._0_4_;
              pvStack_e4 = (void *)auStack_1f8._4_4_;
              pUStack_e0 = (UIStateManager *)auStack_1f8._8_4_;
              pPStack_dc = (Player *)auStack_1f8._12_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_e8);
              __this_30.m_YMin = (float)extraout_var_22._0_4_;
              __this_30.m_Width = (float)extraout_var_22._4_4_;
              __this_30.m_Height = (float)extraout_var_22._8_4_;
              __this_31.m_XMin =
                   UnityEngine.Rect::get_height(__this_30,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_31.m_YMin = (float)extraout_var_23._0_4_;
              __this_31.m_Width = (float)extraout_var_23._4_4_;
              __this_31.m_Height = (float)extraout_var_23._8_4_;
              pvStack_208 = pvVar8;
              pvStack_204 = pvVar42;
              pUStack_200 = pUVar43;
              pPStack_1fc = pPVar44;
              UnityEngine.Rect::_ctor(__this_31,left_04,top_04,width_04,height_04,&pvStack_208);
              unaff_r8 = extraout_r0_13;
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              unaff_r8 = (NetStatisticsUIForVIP *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_31,pvStack_208);
              if ((UINumeric *)__this_02->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->scoreTitleImg,1,(void *)0x0);
              pUVar30 = (UINumeric *)__this_02->scoreTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pl = (NetStatisticsUIForVIP *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              pvVar17 = (void *)GetTotalScore(pl,(Player *)pl,method_07);
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_08);
              if (pUVar30 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar30,(UnitUI *)pNVar36,3,pSVar18,(void *)0x0);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->scoreTitleImg;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_228 + 0x10),__this->scoreTitleImg);
              pvStack_f8 = (void *)auStack_228._16_4_;
              pvStack_f4 = pvStack_214;
              pUStack_f0 = pUStack_210;
              pPStack_ec = pPStack_20c;
              __this_32.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_f8);
              __this_32.m_YMin = (float)extraout_var_24._0_4_;
              __this_32.m_Width = (float)extraout_var_24._4_4_;
              __this_32.m_Height = (float)extraout_var_24._8_4_;
              UnityEngine.Rect::get_y(__this_32,(NetStatisticsUIForVIP *)&pvStack_78);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_14,extraout_r0_14);
              UVar41 = UIImage::get_Rect((UIImage *)auStack_228,__this->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_108 = (void *)auStack_228._0_4_;
              pvStack_104 = (void *)auStack_228._4_4_;
              pUStack_100 = (UIStateManager *)auStack_228._8_4_;
              pPStack_fc = (Player *)auStack_228._12_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_108);
              __this_33.m_YMin = (float)extraout_var_25._0_4_;
              __this_33.m_Width = (float)extraout_var_25._4_4_;
              __this_33.m_Height = (float)extraout_var_25._8_4_;
              __this_34.m_XMin =
                   UnityEngine.Rect::get_height(__this_33,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_34.m_YMin = (float)extraout_var_26._0_4_;
              __this_34.m_Width = (float)extraout_var_26._4_4_;
              __this_34.m_Height = (float)extraout_var_26._8_4_;
              pvStack_238 = pvVar8;
              pvStack_234 = pvVar42;
              pUStack_230 = pUVar43;
              pPStack_22c = pPVar44;
              UnityEngine.Rect::_ctor(__this_34,left_05,top_05,width_05,height_05,&pvStack_238);
              unaff_r8 = extraout_r0_15;
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_34,pvStack_238);
              unaff_r10 = (NetStatisticsUIForVIP *)0x0;
              unaff_r8 = __this;
              unaff_r11 = (NetStatisticsUIForVIP *)&pUStack_68;
              if ((UINumeric *)__this_02->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->cashTitleImg,1,(void *)0x0);
              unaff_r11 = (NetStatisticsUIForVIP *)__this_02->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar37);
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar17 = (void *)PlayerVSStatistics::get_CashReward(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_09);
              if (unaff_r11 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r11,(UnitUI *)pNVar36,3,pSVar18,(void *)0x0);
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_r11 = (NetStatisticsUIForVIP *)__this_02->cashTitleImg;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_258 + 0x10),__this->cashTitleImg);
              pvStack_118 = (void *)auStack_258._16_4_;
              pvStack_114 = pvStack_244;
              pUStack_110 = pUStack_240;
              pPStack_10c = pPStack_23c;
              __this_35.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_118);
              __this_35.m_YMin = (float)extraout_var_27._0_4_;
              __this_35.m_Width = (float)extraout_var_27._4_4_;
              __this_35.m_Height = (float)extraout_var_27._8_4_;
              UnityEngine.Rect::get_y(__this_35,(NetStatisticsUIForVIP *)&pvStack_78);
              unaff_r10 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_16,extraout_r0_16);
              UVar41 = UIImage::get_Rect((UIImage *)auStack_258,__this->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_258._0_8_;
              uStack_120 = auStack_258._8_8_;
              __this_36.m_XMin = UnityEngine.Rect::get_width(UVar41,&lStack_128);
              __this_36.m_YMin = (float)extraout_var_28._0_4_;
              __this_36.m_Width = (float)extraout_var_28._4_4_;
              __this_36.m_Height = (float)extraout_var_28._8_4_;
              __this_37.m_XMin =
                   UnityEngine.Rect::get_height(__this_36,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_37.m_YMin = (float)extraout_var_29._0_4_;
              __this_37.m_Width = (float)extraout_var_29._4_4_;
              __this_37.m_Height = (float)extraout_var_29._8_4_;
              pvStack_268 = pvVar8;
              pvStack_264 = pvVar42;
              pUStack_260 = pUVar43;
              pPStack_25c = pPVar44;
              UnityEngine.Rect::_ctor(__this_37,left_06,top_06,width_06,height_06,&pvStack_268);
              unaff_r8 = extraout_r0_17;
              if (unaff_r11 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r11,__this_37,pvStack_268);
              fVar40 = __this_37.m_XMin;
            }
            if (!bVar6) {
              NetStatisticsUIForVIP.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,fVar40,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_68,0xe,__this_02);
            (*pNStack_64->klass)(pUStack_68);
            Add(__this,(NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,method_10);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar37 = (NetStatisticsUIForVIP *)((int)&pNVar37->klass + 1);
            if (3 < (int)pNVar37) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar46 = func_0x00e899f0();
  cVar7 = cRam0141ec18;
  iStack_3fc = (int)((ulonglong)uVar46 >> 0x20);
  uStack_314 = 0x25f0eb;
  puStack_37c = (undefined1 *)&pPStack_400;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  puStack_388 = &UNK_0125ba38;
  puStack_380 = &UNK_0025f359;
  ppuStack_384 = &puStack_318;
  pvStack_370 = pvVar8;
  pvStack_36c = pvVar42;
  pUStack_368 = pUVar43;
  pPStack_364 = pPVar44;
  uStack_360 = unaff_d10;
  uStack_358 = unaff_d11;
  uStack_350 = unaff_d12;
  uStack_348 = unaff_d13;
  uStack_340 = unaff_d14;
  puStack_318 = auStack_60 + 0x58;
  __Unwind_SjLj_Register(auStack_3a4);
  if (cVar7 == '\0') {
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar11;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar11;
    cRam0141ec18 = '\x01';
  }
  puVar33 = &uStack_3d0;
  uVar11 = 0xffffffff;
  uStack_3d0 = 0;
  uStack_3cc = 0;
  uStack_3c8 = 0;
  uStack_3c4 = 0;
  puStack_3a0 = (undefined4 *)0xffffffff;
  pvStack_3a8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_3a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_3a8,*(void **)PTR_DAT_0127df04);
  pvVar17 = *(void **)((int)uVar46 + 0x34);
  if (pvVar17 == (void *)0x0) {
    puStack_3a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_3a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_3e0,pvVar17);
    uStack_3d0 = uStack_3e0;
    uStack_3cc = uStack_3dc;
    uStack_3c8 = uStack_3d8;
    uStack_3c4 = uStack_3d4;
    puStack_3f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_3f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_3a0 = (undefined4 *)0xb;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3d0,(void *)*puStack_3f4);
      if (!bVar6) break;
      puStack_3a0 = (undefined4 *)0xc;
      pPVar14 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3d0,(void *)*puStack_3f8);
      if (iStack_3fc == 0) {
        if (pPVar14 == (Player *)0x0) {
          puStack_3a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar14 = extraout_r2_07;
        }
        puStack_3a0 = (undefined4 *)0x7;
        pPStack_400 = pPVar14;
        bVar5 = Player::GetSeatID(pPVar14,(void *)0x0);
        if (3 < bVar5) {
          if (pvStack_3a8 == (void *)0x0) {
            puStack_3a0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_3a0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_3b8,0x16,pvStack_3a8);
          puStack_3a0 = (undefined4 *)0xa;
          (*(code *)*puStack_3b4)(uStack_3b8,pPStack_400);
        }
      }
      else {
        if (pPVar14 == (Player *)0x0) {
          puStack_3a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar14 = extraout_r2_06;
        }
        puStack_3a0 = (undefined4 *)0x2;
        pPStack_400 = pPVar14;
        bVar5 = Player::GetSeatID(pPVar14,(void *)0x0);
        if (bVar5 < 4) {
          if (pvStack_3a8 == (void *)0x0) {
            puStack_3a0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_3a0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_3c0,0x16,pvStack_3a8);
          puStack_3a0 = (undefined4 *)0x5;
          (*(code *)*puStack_3bc)(uStack_3c0,pPStack_400);
        }
      }
    }
    unaff_r8 = (NetStatisticsUIForVIP *)0x0;
    uVar11 = 1;
    uStack_3f0 = CONCAT44(uStack_3cc,uStack_3d0);
    auVar2._8_4_ = uStack_3c8;
    auVar2._0_8_ = uStack_3f0;
    auVar2._12_4_ = uStack_3c4;
    puVar33 = (undefined4 *)0xffffffff;
    uStack_3e8 = auVar2._8_8_;
    puStack_3a0 = (undefined4 *)0xffffffff;
    iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar15 != 0) {
      puStack_3a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_3a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3ac)(uStack_3b0);
      __Unwind_SjLj_Unregister(auStack_3a4);
      return;
    }
  }
  puStack_3a0 = puVar33;
  func_0x00e899f0();
  puStack_3a0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_3a0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  pPVar14 = (Player *)*extraout_r1_01;
  uStack_414 = extraout_r1_01[1];
  aiStack_408[0] = (int)&puStack_318 * 8;
  aiStack_408[1] = 0x25f433;
  pcVar28 = &cRam0141ec30;
  uStack_410 = uVar11;
  puStack_40c = puVar33;
  if (cRam0141ec30 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd,pPVar14,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141ec30 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar19 != (GameApp *)0x0) &&
     (pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0), pGVar20 != (GameWorld *)0x0)) {
    bVar6 = GameWorld::get_Exit(pGVar20,(void *)0x0);
    puVar33 = (undefined4 *)(uint)bVar6;
    if ((pPVar14 != (Player *)0x0) &&
       (pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0),
       pPVar16 != (PlayerVSStatistics *)0x0)) {
      pcVar28 = (char *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
      if (puVar33 != (undefined4 *)0x0) {
        return;
      }
      pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
      if (pPVar16 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0);
        return;
      }
    }
  }
  uVar46 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
  score = (char *)uVar46;
  uStack_418 = 0x25f4d9;
  pPStack_424 = pPVar14;
  pcStack_420 = pcVar28;
  piStack_41c = aiStack_408;
  if ((__this_08 != (NetStatisticsUIForVIP_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForVIP.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_42c,0x16);
    (*(code *)*puStack_428)(uStack_42c,__this_08);
    return;
  }
  pcVar21 = (char *)func_0x00e899f0();
  uStack_430 = 0x25f509;
  pcVar28 = &cRam0141ec1c;
  pNStack_44c = unaff_r8;
  pNStack_448 = unaff_r10;
  pNStack_444 = unaff_r11;
  puStack_438 = puVar33;
  ppiStack_434 = &piStack_41c;
  if (cRam0141ec1c == '\0') {
    pNStack_440 = __this_08;
    pcStack_43c = score;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar11;
    uVar11 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar11;
    uVar11 = func_0x00e8e7f8(0x182);
    uVar46 = CONCAT44(pNStack_440,pcStack_43c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    cRam0141ec1c = '\x01';
  }
  pNStack_440 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
  pcStack_43c = (char *)uVar46;
  uStack_458 = 0;
  uStack_45c = 0;
  cVar7 = pcVar21[0x2c];
  if (cVar7 == '\x02') {
    if (pcVar21[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar46 = CONCAT44(pNStack_440,pcStack_43c);
      }
      pNStack_440 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
      pcStack_43c = (char *)uVar46;
      unaff_r8 = (NetStatisticsUIForVIP *)0x0;
      System.DateTime::get_Now(&SStack_468,(void *)0x0,(void *)0x0);
      pcVar28 = *(char **)(pcVar21 + 0x74);
      d1.kind = SStack_468.kind;
      d1.ticks._ticks = SStack_468.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_470,(void *)0x0,d1,*(System_DateTime *)(pcVar21 + 0x6c),(void *)0x0);
      uStack_458 = SStack_470._ticks._4_4_;
      uStack_45c = (undefined4)SStack_470._ticks;
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        pcVar28 = pRVar12->vUI;
      }
      score = (char *)SStack_468.kind;
      if (pRVar12 == (Res2DManager *)0x0 || pcVar28 == (char *)0x0) goto LAB_0025f954;
      pvVar17 = extraout_r2_08;
      if (*(int *)(pcVar28 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar17 = extraout_r2_09;
      }
      unaff_r8 = *(NetStatisticsUIForVIP **)(pcVar28 + 0x10);
      if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
        __this_41._ticks._4_4_ = 0;
        __this_41._ticks._0_4_ = &uStack_45c;
        System.TimeSpan::get_TotalSeconds(__this_41,pvVar17);
        puVar27 = PTR_DAT_0127ee8c;
        iVar15 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar27;
        }
        unaff_r10 = (NetStatisticsUIForVIP *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_41._ticks._4_4_,extraout_r0_18),
                               **(int **)(iVar15 + 0x50),(void *)0x0);
        pUVar30 = *(UINumeric **)(pcVar21 + 100);
        iVar15 = **(int **)(*(int *)puVar27 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar18 = System.Convert::ToString((void *)0x0,iVar15 - (int)unaff_r10,(void *)0x0);
        pcVar28 = (char *)0x0;
        if (pUVar30 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(pUVar30,(UnitUI *)unaff_r8,0,pSVar18,(void *)0x0);
        pvVar17 = extraout_r2_10;
      }
      __this_42._ticks._4_4_ = 0;
      __this_42._ticks._0_4_ = &uStack_45c;
      System.TimeSpan::get_TotalSeconds(__this_42,pvVar17);
      pcVar28 = PTR_DAT_0127ee8c;
      iVar15 = *(int *)PTR_DAT_0127ee8c;
      pvVar17 = (void *)(uint)*(byte *)(iVar15 + 0xad);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
         (pvVar17 = *(void **)(iVar15 + 0x60), pvVar17 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)pcVar28;
        pvVar17 = extraout_r1_02;
      }
      uVar46 = CONCAT44(pNStack_440,pcStack_43c);
      dVar45 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar15 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_42._ticks._4_4_;
      unaff_r8 = extraout_r0_19;
      if (dVar45 <= (double)CONCAT44(__this_42._ticks._4_4_,extraout_r0_19)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar15 + 0x50),pvVar17);
        uVar46 = CONCAT44(pNStack_440,pcStack_43c);
        pcVar21[0x78] = '\0';
      }
    }
    pNStack_440 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
    pcStack_43c = (char *)uVar46;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar46 = CONCAT44(pNStack_440,pcStack_43c);
    }
    pNStack_440 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
    pcStack_43c = (char *)uVar46;
    pvVar17 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      unaff_r11 = (NetStatisticsUIForVIP *)((int)pvVar17 + 0x2c);
      unaff_r8 = (NetStatisticsUIForVIP *)0x0;
      do {
        if ((int)*(NetStatisticsUIForVIP **)((int)pvVar17 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(NetStatisticsUIForVIP **)((int)pvVar17 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar21 + 8) == 0) break;
        auVar3 = *(undefined1 (*) [12])&unaff_r11[-1].field_0x5d;
        pvVar9 = unaff_r11->klass;
        pauVar1 = (undefined1 (*) [16])((int)&unaff_r11[-1].playerScore + 1);
        unaff_r10 = *(NetStatisticsUIForVIP **)*pauVar1;
        pcVar28 = *(char **)((int)&unaff_r11[-1].m_time.ticks._ticks + 1);
        score = *(char **)((int)&unaff_r11[-1].m_time.ticks._ticks + 5);
        auVar2 = *pauVar1;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar21 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6) {
          iVar15 = *(int *)(pcVar21 + 8);
          __this_03 = (UIManager *)0x0;
          if (iVar15 != 0) {
            __this_03 = *(UIManager **)(iVar15 + 0x24);
          }
          if (iVar15 == 0 || __this_03 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar9;
          touch._12_16_ = auVar2;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_03,touch,(void *)0x0);
        }
        unaff_r11 = (NetStatisticsUIForVIP *)&unaff_r11->shadowImg;
        unaff_r8 = (NetStatisticsUIForVIP *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar7 == '\x01') {
    func_0x00e97d5c(&uStack_454,10,pcVar21);
    (*(code *)*puStack_450)(uStack_454);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 != (GameApp *)0x0) {
      pUVar22 = GameApp::GetUserState(pGVar19,(void *)0x0);
      if (pUVar22 != (UserState *)0x0) {
        pcVar28 = UserState::GetBattleStates(pUVar22,(void *)0x0);
        if (pcVar28 != (char *)0x0) {
          if (*(uint *)(pcVar28 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (NetStatisticsUIForVIP *)
                     func_0x00239d48(*(undefined4 *)(pcVar28 + 0x1c),*(undefined4 *)PTR_DAT_0127df94
                                    );
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar19 != (GameApp *)0x0) {
            pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
            if (pGVar20 != (GameWorld *)0x0) {
              bVar6 = GameWorld::get_Exit(pGVar20,(void *)0x0);
              pcVar28 = (char *)(uint)bVar6;
              if (*(Player **)(pcVar21 + 0xc) != (Player *)0x0) {
                pPVar16 = Player::get_VSStatistics(*(Player **)(pcVar21 + 0xc),(void *)0x0);
                if (pPVar16 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
                  if (pcVar28 == (char *)0x1) {
                    if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
LAB_0025f938:
                      VIPState::AddTotalScore((VIPState *)unaff_r8,(int)score,(void *)0x0);
                      pcVar21[0x5c] = '\0';
                      cVar7 = '\x02';
LAB_0025f946:
                      pcVar21[0x2c] = cVar7;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar21 + 0xc) != (Player *)0x0) {
                    pPVar16 = Player::get_VSStatistics(*(Player **)(pcVar21 + 0xc),(void *)0x0);
                    if (pPVar16 != (PlayerVSStatistics *)0x0) {
                      iVar15 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0);
                      if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
                        score = score + iVar15;
                        goto LAB_0025f938;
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
  else {
    if (cVar7 != '\0') {
      return;
    }
    pcVar21[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar46 = CONCAT44(pNStack_440,pcStack_43c);
    }
    pNStack_440 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar46 >> 0x20);
    pcStack_43c = (char *)uVar46;
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar19 != (GameApp *)0x0) {
      pGVar20 = GameApp::GetGameWorld(pGVar19,(void *)0x0);
      if (pGVar20 != (GameWorld *)0x0) {
        pLVar23 = GameWorld::GetPlayer(pGVar20,(void *)0x0);
        *(LocalPlayer **)(pcVar21 + 0xc) = pLVar23;
        pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar19 != (GameApp *)0x0) {
          pUVar22 = GameApp::GetUserState(pGVar19,(void *)0x0);
          *(UserState **)(pcVar21 + 0x10) = pUVar22;
          cVar7 = '\x01';
          goto LAB_0025f946;
        }
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  uStack_4a4 = 0x25f959;
  ppcVar38 = &pcStack_4ac;
  __this_09 = (ReStartGameRequest *)&cRam0141ec24;
  pcStack_4ac = pcVar28;
  pppiStack_4a8 = &ppiStack_434;
  if (cRam0141ec24 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar24 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar24,(void *)0x0);
    if (!bVar6) {
      return;
    }
    __this_09 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_09,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar19 != (GameApp *)0x0) &&
       (pNVar25 = GameApp::GetNetworkManager(pGVar19,(void *)0x0), pNVar25 != (NetworkManager *)0x0)
       ) {
      pvVar17 = (void *)0x0;
      pcStack_4b0 = (code *)pcStack_4ac;
      __this_00 = pNVar25->sendPacketCache;
      pcStack_4ac = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar17 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_09,pvVar17);
      ppppiStack_4b4 = (int ****)pcStack_4b0;
      pcStack_4b0 = (code *)pcStack_4ac;
      pcStack_4ac = pcVar21;
      pNStack_4c0 = unaff_r8;
      pNStack_4bc = unaff_r10;
      pNStack_4b8 = unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
        uVar11 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
        uVar11 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
        uVar11 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar11;
        uVar11 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar11;
        uVar11 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar11;
      }
      puVar27 = PTR_DAT_0127e81c;
      uStack_4cc = 0;
      uStack_4d0 = 0;
      pNVar25->packetNum = pNVar25->packetNum + 1;
      iVar31 = pNVar25->byteNum;
      iVar15 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar27);
      if (iVar15 != 0) {
        uVar11 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar27);
        func_0x00e97d5c(&uStack_4c8,4,uVar11);
        iVar15 = (*(code *)*puStack_4c4)(uStack_4c8);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar27 = PTR_DAT_0127c1ec;
          pNVar25->byteNum = iVar31 + (uint)*(byte *)(iVar15 + 0x11) + 2;
          iVar15 = *(int *)puVar27;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_4dc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_4dc.kind;
          d1_00.ticks._ticks = SStack_4dc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_4e4,(void *)0x0,d1_00,pNVar25->lastTime,(void *)0x0);
          uStack_4cc = SStack_4e4._ticks._4_4_;
          uStack_4d0 = (undefined4)SStack_4e4._ticks;
          __this_38._ticks._4_4_ = 0;
          __this_38._ticks._0_4_ = &uStack_4d0;
          System.TimeSpan::get_TotalSeconds(__this_38,method_01);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_38._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar15 = pNVar25->packetNum;
          __this_39._ticks._4_4_ = 0;
          __this_39._ticks._0_4_ = &uStack_4d0;
          System.TimeSpan::get_TotalSeconds(__this_39,method_02);
          if (pGVar19 != (GameApp *)0x0) {
            uVar46 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            pGVar19->AverageSendPacket =
                 (float)uVar46 / (float)(double)CONCAT44(__this_39._ticks._4_4_,extraout_r0_00);
            pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar15 = pNVar25->byteNum;
            __this_40._ticks._4_4_ = 0;
            __this_40._ticks._0_4_ = &uStack_4d0;
            System.TimeSpan::get_TotalSeconds(__this_40,method_03);
            if (pGVar19 != (GameApp *)0x0) {
              uVar46 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              pGVar19->AverageSendByte =
                   (float)uVar46 / (float)(double)CONCAT44(__this_40._ticks._4_4_,extraout_r0_01);
              pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar19 != (GameApp *)0x0) {
                if (50.0 < pGVar19->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar19 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_4e8 = pGVar19->AverageSendPacket;
                  pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_4e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar18 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar8,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar18,(void *)0x0);
                }
                pNVar25->packetNum = 0;
                pNVar25->byteNum = 0;
                iVar15 = *(int *)puVar27;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_4f4,(void *)0x0,(void *)0x0);
                (pNVar25->lastTime).kind = SStack_4f4.kind;
                (pNVar25->lastTime).ticks._ticks = SStack_4f4.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar15 = -(int)extraout_r1;
      uStack_50c = 0x1a2943;
      puVar27 = extraout_r1;
      ppppiStack_510 = &pppiStack_4a8;
      if (cRam0141dd28 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        puVar27 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar15 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar15 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
          bVar6 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar15 + 0x38),puVar27);
          cVar7 = bVar6;
          if (!bVar6) {
            cVar7 = *(char *)(iVar15 + 0x40);
          }
          if (bVar6 || cVar7 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
            pvVar17 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar15 + 0x38),method_00);
            pvVar17 = (void *)func_0x001a2a3c(pvVar17,*(undefined4 *)PTR_DAT_0127e81c);
            cVar7 = cRam0141dd74;
            pvVar9 = *(void **)(iVar15 + 0x18);
            if (pvVar9 != (void *)0x0) {
              pppppiStack_584 = &ppppiStack_510;
              puStack_57c = auStackY_660 + 0x80;
              puStack_58c = PTR____gxx_personality_sj0_0127c070;
              puStack_588 = &UNK_0125aa84;
              puStack_580 = &UNK_001a2d6d;
              pvStack_570 = pvVar8;
              pvStack_56c = pvVar42;
              pUStack_568 = pUVar43;
              pPStack_564 = pPVar44;
              uStack_560 = unaff_d10;
              uStack_558 = unaff_d11;
              uStack_550 = unaff_d12;
              uStack_548 = unaff_d13;
              uStack_540 = unaff_d14;
              __Unwind_SjLj_Register(auStack_5a4);
              if (cVar7 == '\0') {
                uStack_5a0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar11;
                uStack_5a0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar11;
                uStack_5a0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                uStack_5a0 = 0xffffffff;
                uVar11 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar11;
                uStack_5a0 = 0xffffffff;
                uVar11 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar11;
              }
              if (pvVar17 == (void *)0x0) {
                uStack_5a0 = 1;
                func_0x00e899f0();
              }
              uStack_5a0 = 2;
              func_0x00e97d5c(&uStack_5b4,4,pvVar17);
              uStack_5a0 = 3;
              iVar15 = (*(code *)*puStack_5b0)(uStack_5b4);
              iVar31 = *(int *)((int)pvVar9 + 0x30);
              if (iVar31 == 0) {
                uStack_5a0 = 4;
                iVar31 = func_0x00e899f0();
                iVar15 = extraout_r2_00;
              }
              if (iVar15 == 0) {
                uStack_5a0 = 5;
                iVar31 = func_0x00e899f0();
                iVar15 = extraout_r2_01;
              }
              iVar10 = *(int *)(iVar31 + 0xc);
              pvVar8 = *(void **)PTR_DAT_0127e82c;
              uStack_5a0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_5a0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar9,pvVar8,(void *)0x0);
              iVar31 = *(int *)((int)pvVar9 + 0x30);
              if (iVar31 == 0) {
                uStack_5a0 = 8;
                func_0x00e899f0();
                iVar15 = extraout_r1_00;
                iVar31 = extraout_r2_02;
              }
              uVar46 = CONCAT44(iVar15,iVar10);
              if (iVar10 == 0) {
                uStack_5a0 = 9;
                uVar46 = func_0x00e899f0();
                iVar31 = extraout_r2_03;
              }
              pvVar8 = (void *)((ulonglong)uVar46 >> 0x20);
              uStack_5a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar46,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                         __this_01,*(void **)(iVar31 + 0xc),(void *)0x0);
              uStack_5a0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_5a4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_4b0 = Exit + 1;
  ppppiStack_4b4 = &pppiStack_4a8;
  pNStack_4bc = (NetStatisticsUIForVIP *)__this_09;
  pNStack_4b8 = (NetStatisticsUIForVIP *)score;
  if (cRam0141ec20 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar19 == (GameApp *)0x0) {
    pGVar19 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar19,(void *)0x0);
  pNVar36 = pNStack_4bc;
  pNVar13 = pNStack_4b8;
  ppppiVar35 = ppppiStack_4b4;
  pcVar39 = pcStack_4b0;
  do {
    ppcVar38[-1] = (char *)pcVar39;
    ppcVar38[-2] = (char *)ppppiVar35;
    ppcVar38[-3] = pcVar21;
    ppcVar38[-4] = (char *)pNVar13;
    ppcVar38[-5] = (char *)pNVar36;
    pcVar28 = &cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar11 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
      uVar11 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar11;
      uVar11 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
      uVar11 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar11;
      uVar11 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar11;
      cRam0141ec28 = '\x01';
    }
    puVar27 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_05 = __this_04;
    if (pGVar19 != (GameApp *)0x0) {
      pNVar25 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
      if (pNVar25 == (NetworkManager *)0x0) {
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar38 + -7,7);
          (**(code **)ppcVar38[-6])(ppcVar38[-7]);
LAB_0025fc4e:
          ppuVar26 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar26,(void *)0x0);
          return;
        }
      }
      else {
        bVar6 = NetworkManager::IsConnected(pNVar25,(void *)0x0);
        pcVar28 = (char *)(uint)bVar6;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar38 + -7,7);
          (**(code **)ppcVar38[-6])(ppcVar38[-7]);
          if (pcVar28 != (char *)0x1) goto LAB_0025fc4e;
          __this_05 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_05,(void *)0x0);
          iVar15 = *(int *)puVar27;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar19 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar19 != (GameApp *)0x0) {
            pNVar25 = GameApp::GetNetworkManager(pGVar19,(void *)0x0);
            if (pNVar25 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar25,__this_05,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar24 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar24,false,(void *)0x0);
                pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar24 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar24,-1,(void *)0x0);
                  ppuVar26 = &PTR_DAT_0127ea10;
                  goto LAB_0025fc58;
                }
              }
            }
          }
        }
      }
    }
    __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar38[-8] = (char *)(HandleEvent + 1);
    ppcVar38[-9] = (char *)(ppcVar38 + -2);
    ppcVar38[-10] = puVar27;
    ppcVar38[-0xb] = pcVar28;
    ppcVar38[-0xc] = (char *)__this_05;
    ppcVar38[-0xd] = (char *)unaff_r8;
    pvVar8 = extraout_r3_00;
    fVar40 = extraout_s0_03;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar11 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
      cRam0141ec2c = '\x01';
      pvVar8 = extraout_r3_01;
      fVar40 = extraout_s0_04;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar40,lparam,pvVar8);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_0025fcf8:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar34 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        iVar15 = func_0x00e899f0();
        ppcVar38[-0x10] = (char *)(PopupScript::_ctor + 1);
        ppcVar38[-0x11] = (char *)(ppcVar38 + -9);
        ppcVar38[-0x12] = (char *)0x0;
        ppcVar38[-0x13] = &cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar11 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar11 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar11;
          cRam0141ec34 = '\x01';
        }
        __this_07 = (Timer *)func_0x00e919f4(uVar11);
        Timer::_ctor(__this_07,(void *)0x0);
        *(Timer **)(iVar15 + 0x18) = __this_07;
        ppcVar38[-0x10] = ppcVar38[-0x10];
        ppcVar38[-0x11] = ppcVar38[-0x11];
        ppcVar38[-0x12] = ppcVar38[-0x12];
        ppcVar38[-0x13] = ppcVar38[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar15);
        return;
      }
    }
    else {
      if (control != __this_04->navigationBar) {
        return;
      }
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar34 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_06,(System_String *)**(undefined4 **)(*piVar34 + 0x50),(void *)0x0);
    unaff_r8 = (NetStatisticsUIForVIP *)ppcVar38[-0xd];
    pNVar36 = (NetStatisticsUIForVIP *)ppcVar38[-0xc];
    pNVar13 = (NetStatisticsUIForVIP *)ppcVar38[-0xb];
    pcVar21 = ppcVar38[-10];
    ppppiVar35 = (int ****)ppcVar38[-9];
    pcVar39 = (code *)ppcVar38[-8];
    ppcVar38 = ppcVar38 + -7;
  } while( true );
}



// System_Collections_Generic_List_Player__o* NetStatisticsUIForVIP__GetPlayers (NetStatisticsUIForVIP_o* __this, bool blue, const MethodInfo* method);
// RVA 0x25b0ec

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForVIP::GetPlayers(NetStatisticsUIForVIP *__this,bool blue,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  SendPacketCache *__this_00;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar7;
  void *pvVar8;
  int iVar9;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar10;
  Player *pPVar11;
  int iVar12;
  GameApp *pGVar13;
  GameWorld *pGVar14;
  PlayerVSStatistics *pPVar15;
  void *pvVar16;
  char *pcVar17;
  UserState *pUVar18;
  char *score;
  Res2DManager *pRVar19;
  undefined4 extraout_r0_02;
  VIPState *extraout_r0_03;
  UIManager *__this_02;
  LocalPlayer *pLVar20;
  Lobby *pLVar21;
  NetworkManager *pNVar22;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar23;
  void *extraout_r0_04;
  AudioManager *__this_05;
  Timer *__this_06;
  undefined *extraout_r1;
  undefined *puVar24;
  void *method_01;
  int extraout_r1_00;
  undefined4 *extraout_r1_01;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *__this_07;
  void *extraout_r1_02;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  Player *extraout_r2_04;
  Player *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  UINumeric *__this_08;
  ReStartGameRequest *pRVar25;
  char *pcVar26;
  int iVar27;
  undefined4 *puVar28;
  int *piVar29;
  int ****ppppiVar30;
  VIPState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  char **ppcVar31;
  code *pcVar32;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  double dVar33;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  undefined8 uVar34;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
  undefined1 auStackY_350 [128];
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  undefined1 auStack_294 [4];
  undefined4 uStack_290;
  undefined *puStack_27c;
  undefined *puStack_278;
  int *****pppppiStack_274;
  undefined *puStack_270;
  undefined1 *puStack_26c;
  int ****ppppiStack_200;
  undefined4 uStack_1fc;
  System_DateTime SStack_1e4;
  float fStack_1d8;
  System_TimeSpan SStack_1d4;
  System_DateTime SStack_1cc;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  VIPState *pVStack_1b0;
  ReStartGameRequest *pRStack_1ac;
  char *pcStack_1a8;
  int ****ppppiStack_1a4;
  code *pcStack_1a0;
  char *pcStack_19c;
  int ***pppiStack_198;
  undefined4 uStack_194;
  System_TimeSpan SStack_160;
  System_DateTime SStack_158;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  VIPState *pVStack_13c;
  int **ppiStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  Player *pPStack_114;
  char *pcStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  int aiStack_f8 [2];
  Player *pPStack_f0;
  uint uStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar6 = cRam0141ec18;
  uStack_ec = (uint)blue;
  puStack_6c = (undefined1 *)&pPStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ba38;
  puStack_70 = &UNK_0025f359;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar6 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar10;
    cRam0141ec18 = '\x01';
  }
  puVar28 = &uStack_c0;
  uVar10 = 0xffffffff;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  pvStack_98 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_98,*(void **)PTR_DAT_0127df04);
  if (__this->players == (void *)0x0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d0,__this->players);
    uStack_c0 = uStack_d0;
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_90 = (undefined4 *)0xb;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,(void *)*puStack_e4);
      if (!bVar5) break;
      puStack_90 = (undefined4 *)0xc;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_c0,(void *)*puStack_e8);
      if (uStack_ec == 0) {
        if (pPVar11 == (Player *)0x0) {
          puStack_90 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar11 = extraout_r2_05;
        }
        puStack_90 = (undefined4 *)0x7;
        pPStack_f0 = pPVar11;
        bVar4 = Player::GetSeatID(pPVar11,(void *)0x0);
        if (3 < bVar4) {
          if (pvStack_98 == (void *)0x0) {
            puStack_90 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_a8,0x16,pvStack_98);
          puStack_90 = (undefined4 *)0xa;
          (*(code *)*puStack_a4)(uStack_a8,pPStack_f0);
        }
      }
      else {
        if (pPVar11 == (Player *)0x0) {
          puStack_90 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar11 = extraout_r2_04;
        }
        puStack_90 = (undefined4 *)0x2;
        pPStack_f0 = pPVar11;
        bVar4 = Player::GetSeatID(pPVar11,(void *)0x0);
        if (bVar4 < 4) {
          if (pvStack_98 == (void *)0x0) {
            puStack_90 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_b0,0x16,pvStack_98);
          puStack_90 = (undefined4 *)0x5;
          (*(code *)*puStack_ac)(uStack_b0,pPStack_f0);
        }
      }
    }
    unaff_r8 = (VIPState *)0x0;
    uVar10 = 1;
    uStack_e0 = CONCAT44(uStack_bc,uStack_c0);
    auVar1._8_4_ = uStack_b8;
    auVar1._0_8_ = uStack_e0;
    auVar1._12_4_ = uStack_b4;
    puVar28 = (undefined4 *)0xffffffff;
    uStack_d8 = auVar1._8_8_;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar12 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      pvVar16 = pvStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return pvVar16;
    }
  }
  puStack_90 = puVar28;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  pPVar11 = (Player *)*extraout_r1_01;
  uStack_104 = extraout_r1_01[1];
  aiStack_f8[0] = (int)(auStack_68 + 0x60) * 8;
  aiStack_f8[1] = 0x25f433;
  pcVar26 = &cRam0141ec30;
  uStack_100 = uVar10;
  puStack_fc = puVar28;
  if (cRam0141ec30 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd,pPVar11,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141ec30 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar13 != (GameApp *)0x0) &&
       (pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar14 != (GameWorld *)0x0)) &&
      (bVar5 = GameWorld::get_Exit(pGVar14,(void *)0x0), pPVar11 != (Player *)0x0)) &&
     (pPVar15 = Player::get_VSStatistics(pPVar11,(void *)0x0), pPVar15 != (PlayerVSStatistics *)0x0)
     ) {
    pcVar26 = (char *)PlayerVSStatistics::get_Score(pPVar15,(void *)0x0);
    if (bVar5) {
      return pcVar26;
    }
    pPVar15 = Player::get_VSStatistics(pPVar11,(void *)0x0);
    if (pPVar15 != (PlayerVSStatistics *)0x0) {
      iVar12 = PlayerVSStatistics::get_Bonus(pPVar15,(void *)0x0);
      return pcVar26 + iVar12;
    }
  }
  uVar34 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar34 >> 0x20);
  score = (char *)uVar34;
  uStack_108 = 0x25f4d9;
  pPStack_114 = pPVar11;
  pcStack_110 = pcVar26;
  piStack_10c = aiStack_f8;
  if ((__this_07 != (NetStatisticsUIForVIP_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForVIP.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_11c,0x16);
    pvVar16 = (void *)(*(code *)*puStack_118)(uStack_11c,__this_07);
    return pvVar16;
  }
  pcVar17 = (char *)func_0x00e899f0();
  uStack_120 = 0x25f509;
  pcVar26 = &cRam0141ec1c;
  pVStack_13c = unaff_r8;
  ppiStack_124 = &piStack_10c;
  if (cRam0141ec1c == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar10;
    uVar10 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
    uVar10 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar10;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar10;
    cRam0141ec1c = '\x01';
  }
  uStack_148 = 0;
  uStack_14c = 0;
  cVar6 = pcVar17[0x2c];
  if (cVar6 == '\x02') {
    if (pcVar17[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = (VIPState *)0x0;
      System.DateTime::get_Now(&SStack_158,(void *)0x0,(void *)0x0);
      pcVar26 = *(char **)(pcVar17 + 0x74);
      d1.kind = SStack_158.kind;
      d1.ticks._ticks = SStack_158.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_160,(void *)0x0,d1,*(System_DateTime *)(pcVar17 + 0x6c),(void *)0x0);
      uStack_148 = SStack_160._ticks._4_4_;
      uStack_14c = (undefined4)SStack_160._ticks;
      pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar19 != (Res2DManager *)0x0) {
        pcVar26 = pRVar19->vUI;
      }
      score = (char *)SStack_158.kind;
      if (pRVar19 == (Res2DManager *)0x0 || pcVar26 == (char *)0x0) goto LAB_0025f954;
      pvVar16 = extraout_r2_06;
      if (*(int *)(pcVar26 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar16 = extraout_r2_07;
      }
      unaff_r8 = *(VIPState **)(pcVar26 + 0x10);
      if (unaff_r8 != (VIPState *)0x0) {
        __this_12._ticks._4_4_ = 0;
        __this_12._ticks._0_4_ = &uStack_14c;
        System.TimeSpan::get_TotalSeconds(__this_12,pvVar16);
        puVar24 = PTR_DAT_0127ee8c;
        iVar12 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar24;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_02),
                               **(int **)(iVar12 + 0x50),(void *)0x0);
        __this_08 = *(UINumeric **)(pcVar17 + 100);
        iVar12 = **(int **)(*(int *)puVar24 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar7 = System.Convert::ToString((void *)0x0,iVar12 - unaff_r10,(void *)0x0);
        pcVar26 = (char *)0x0;
        if (__this_08 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(__this_08,(UnitUI *)unaff_r8,0,pSVar7,(void *)0x0);
        pvVar16 = extraout_r2_08;
      }
      __this_13._ticks._4_4_ = 0;
      __this_13._ticks._0_4_ = &uStack_14c;
      System.TimeSpan::get_TotalSeconds(__this_13,pvVar16);
      pcVar26 = PTR_DAT_0127ee8c;
      iVar12 = *(int *)PTR_DAT_0127ee8c;
      pvVar16 = (void *)(uint)*(byte *)(iVar12 + 0xad);
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
         (pvVar16 = *(void **)(iVar12 + 0x60), pvVar16 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)pcVar26;
        pvVar16 = extraout_r1_02;
      }
      dVar33 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar12 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_13._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar33 <= (double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar12 + 0x50),pvVar16);
        pcVar17[0x78] = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar16 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar16 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar16 + 0x2c);
      unaff_r8 = (VIPState *)0x0;
      do {
        if ((int)*(VIPState **)((int)pvVar16 + 0xc) <= (int)unaff_r8) {
          return (void *)0x0;
        }
        if (*(VIPState **)((int)pvVar16 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar17 + 8) == 0) break;
        auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar10 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pcVar26 = (char *)unaff_r11[-3];
        score = (char *)unaff_r11[-2];
        auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar17 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          iVar12 = *(int *)(pcVar17 + 8);
          __this_02 = (UIManager *)0x0;
          if (iVar12 != 0) {
            __this_02 = *(UIManager **)(iVar12 + 0x24);
          }
          if (iVar12 == 0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = uVar10;
          touch._12_16_ = auVar1;
          touch._0_12_ = auVar2;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = (VIPState *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar6 == '\x01') {
    func_0x00e97d5c(&uStack_144,10,pcVar17);
    (*(code *)*puStack_140)(uStack_144);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 != (GameApp *)0x0) {
      pUVar18 = GameApp::GetUserState(pGVar13,(void *)0x0);
      if (pUVar18 != (UserState *)0x0) {
        pcVar26 = UserState::GetBattleStates(pUVar18,(void *)0x0);
        if (pcVar26 != (char *)0x0) {
          if (*(uint *)(pcVar26 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (VIPState *)
                     func_0x00239d48(*(undefined4 *)(pcVar26 + 0x1c),*(undefined4 *)PTR_DAT_0127df94
                                    );
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
            if (pGVar14 != (GameWorld *)0x0) {
              bVar5 = GameWorld::get_Exit(pGVar14,(void *)0x0);
              pcVar26 = (char *)(uint)bVar5;
              if (*(Player **)(pcVar17 + 0xc) != (Player *)0x0) {
                pPVar15 = Player::get_VSStatistics(*(Player **)(pcVar17 + 0xc),(void *)0x0);
                if (pPVar15 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar15,(void *)0x0);
                  if (pcVar26 == (char *)0x1) {
                    if (unaff_r8 != (VIPState *)0x0) {
LAB_0025f938:
                      VIPState::AddTotalScore(unaff_r8,(int)score,(void *)0x0);
                      pcVar17[0x5c] = '\0';
                      cVar6 = '\x02';
LAB_0025f946:
                      pcVar17[0x2c] = cVar6;
                      return (void *)0x0;
                    }
                  }
                  else if (*(Player **)(pcVar17 + 0xc) != (Player *)0x0) {
                    pPVar15 = Player::get_VSStatistics(*(Player **)(pcVar17 + 0xc),(void *)0x0);
                    if (pPVar15 != (PlayerVSStatistics *)0x0) {
                      iVar12 = PlayerVSStatistics::get_Bonus(pPVar15,(void *)0x0);
                      if (unaff_r8 != (VIPState *)0x0) {
                        score = score + iVar12;
                        goto LAB_0025f938;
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
  else {
    if (cVar6 != '\0') {
      return (void *)0x0;
    }
    pcVar17[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 != (GameApp *)0x0) {
      pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
      if (pGVar14 != (GameWorld *)0x0) {
        pLVar20 = GameWorld::GetPlayer(pGVar14,(void *)0x0);
        *(LocalPlayer **)(pcVar17 + 0xc) = pLVar20;
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar13 != (GameApp *)0x0) {
          pUVar18 = GameApp::GetUserState(pGVar13,(void *)0x0);
          *(UserState **)(pcVar17 + 0x10) = pUVar18;
          cVar6 = '\x01';
          goto LAB_0025f946;
        }
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  uStack_194 = 0x25f959;
  ppcVar31 = &pcStack_19c;
  pRVar25 = (ReStartGameRequest *)&cRam0141ec24;
  pcStack_19c = pcVar26;
  pppiStack_198 = &ppiStack_124;
  if (cRam0141ec24 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar21 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(pLVar21,(void *)0x0);
    if ((void *)(uint)bVar5 != (void *)0x1) {
      return (void *)(uint)bVar5;
    }
    pRVar25 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pRVar25,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar22 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar22 != (NetworkManager *)0x0)
       ) {
      pvVar16 = (void *)0x0;
      pcStack_1a0 = (code *)pcStack_19c;
      __this_00 = pNVar22->sendPacketCache;
      pcStack_19c = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar16 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pRVar25,pvVar16);
      ppppiStack_1a4 = (int ****)pcStack_1a0;
      pcStack_1a0 = (code *)pcStack_19c;
      pcStack_19c = pcVar17;
      pVStack_1b0 = unaff_r8;
      pRStack_1ac = (ReStartGameRequest *)unaff_r10;
      pcStack_1a8 = (char *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar10 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar10;
        uVar10 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
        uVar10 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
        uVar10 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar10;
        uVar10 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar10;
        uVar10 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar10;
      }
      puVar24 = PTR_DAT_0127e81c;
      uStack_1bc = 0;
      uStack_1c0 = 0;
      pNVar22->packetNum = pNVar22->packetNum + 1;
      iVar27 = pNVar22->byteNum;
      iVar12 = func_0x001a2a3c(pRVar25,*(undefined4 *)puVar24);
      if (iVar12 != 0) {
        uVar10 = func_0x001a2a3c(pRVar25,*(undefined4 *)puVar24);
        func_0x00e97d5c(&uStack_1b8,4,uVar10);
        iVar12 = (*(code *)*puStack_1b4)(uStack_1b8);
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar24 = PTR_DAT_0127c1ec;
          pNVar22->byteNum = iVar27 + (uint)*(byte *)(iVar12 + 0x11) + 2;
          iVar12 = *(int *)puVar24;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_1cc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_1cc.kind;
          d1_00.ticks._ticks = SStack_1cc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_1d4,(void *)0x0,d1_00,pNVar22->lastTime,(void *)0x0);
          uStack_1bc = SStack_1d4._ticks._4_4_;
          uStack_1c0 = (undefined4)SStack_1d4._ticks;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_1c0;
          System.TimeSpan::get_TotalSeconds(__this_09,method_02);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0) <= 1.0) {
            return extraout_r0;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar12 = pNVar22->packetNum;
          __this_10._ticks._4_4_ = 0;
          __this_10._ticks._0_4_ = &uStack_1c0;
          System.TimeSpan::get_TotalSeconds(__this_10,method_03);
          if (pGVar13 != (GameApp *)0x0) {
            uVar34 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar34 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_00);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar12 = pNVar22->byteNum;
            __this_11._ticks._4_4_ = 0;
            __this_11._ticks._0_4_ = &uStack_1c0;
            System.TimeSpan::get_TotalSeconds(__this_11,method_04);
            if (pGVar13 != (GameApp *)0x0) {
              uVar34 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar34 / (float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_01);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) {
                if (50.0 < pGVar13->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_1d8 = pGVar13->AverageSendPacket;
                  pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_1d8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar7 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar16,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
                }
                pNVar22->packetNum = 0;
                pNVar22->byteNum = 0;
                iVar12 = *(int *)puVar24;
                if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_1e4,(void *)0x0,(void *)0x0);
                (pNVar22->lastTime).kind = SStack_1e4.kind;
                (pNVar22->lastTime).ticks._ticks = SStack_1e4.ticks._ticks;
                return (void *)SStack_1e4.kind;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar12 = -(int)extraout_r1;
      uStack_1fc = 0x1a2943;
      puVar24 = extraout_r1;
      ppppiStack_200 = &pppiStack_198;
      if (cRam0141dd28 == '\0') {
        uVar10 = func_0x00e8e7f8(0x2f2);
        puVar24 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar10;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar12 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar12 + 0x18) + 0x2c) == '\0') {
          return (void *)0x0;
        }
        if (*(SendPacketCache **)(iVar12 + 0x38) != (SendPacketCache *)0x0) {
          bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar12 + 0x38),puVar24);
          pvVar16 = (void *)(uint)bVar5;
          bVar5 = pvVar16 != (void *)0x0;
          if (!bVar5) {
            pvVar16 = (void *)(uint)*(byte *)(iVar12 + 0x40);
          }
          if (bVar5 || pvVar16 != (void *)0x0) {
            return pvVar16;
          }
          if (*(SendPacketCache **)(iVar12 + 0x38) != (SendPacketCache *)0x0) {
            pvVar16 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar12 + 0x38),method_01);
            pvVar16 = (void *)func_0x001a2a3c(pvVar16,*(undefined4 *)PTR_DAT_0127e81c);
            cVar6 = cRam0141dd74;
            pvVar8 = *(void **)(iVar12 + 0x18);
            if (pvVar8 != (void *)0x0) {
              pppppiStack_274 = &ppppiStack_200;
              puStack_26c = auStackY_350 + 0x80;
              puStack_27c = PTR____gxx_personality_sj0_0127c070;
              puStack_278 = &UNK_0125aa84;
              puStack_270 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_294);
              if (cVar6 == '\0') {
                uStack_290 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar10;
                uStack_290 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar10;
                uStack_290 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar10;
                uStack_290 = 0xffffffff;
                uVar10 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar10;
                uStack_290 = 0xffffffff;
                uVar10 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar10;
              }
              if (pvVar16 == (void *)0x0) {
                uStack_290 = 1;
                func_0x00e899f0();
              }
              uStack_290 = 2;
              func_0x00e97d5c(&uStack_2a4,4,pvVar16);
              uStack_290 = 3;
              iVar12 = (*(code *)*puStack_2a0)(uStack_2a4);
              iVar27 = *(int *)((int)pvVar8 + 0x30);
              if (iVar27 == 0) {
                uStack_290 = 4;
                iVar27 = func_0x00e899f0();
                iVar12 = extraout_r2_00;
              }
              if (iVar12 == 0) {
                uStack_290 = 5;
                iVar27 = func_0x00e899f0();
                iVar12 = extraout_r2_01;
              }
              iVar9 = *(int *)(iVar27 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_290 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_290 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar8,method_00,(void *)0x0);
              iVar27 = *(int *)((int)pvVar8 + 0x30);
              if (iVar27 == 0) {
                uStack_290 = 8;
                func_0x00e899f0();
                iVar12 = extraout_r1_00;
                iVar27 = extraout_r2_02;
              }
              uVar34 = CONCAT44(iVar12,iVar9);
              if (iVar9 == 0) {
                uStack_290 = 9;
                uVar34 = func_0x00e899f0();
                iVar27 = extraout_r2_03;
              }
              pvVar8 = (void *)((ulonglong)uVar34 >> 0x20);
              uStack_290 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar34,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                         __this_01,*(void **)(iVar27 + 0xc),(void *)0x0);
              uStack_290 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar16,(void *)0x0);
              pvVar16 = (void *)__Unwind_SjLj_Unregister(auStack_294);
              return pvVar16;
            }
          }
        }
      }
      pvVar16 = (void *)func_0x00e899f0();
      return pvVar16;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_1a0 = Exit + 1;
  ppppiStack_1a4 = &pppiStack_198;
  pRStack_1ac = pRVar25;
  pcStack_1a8 = score;
  if (cRam0141ec20 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar12;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pRVar25 = pRStack_1ac;
  pcVar26 = pcStack_1a8;
  ppppiVar30 = ppppiStack_1a4;
  pcVar32 = pcStack_1a0;
  do {
    ppcVar31[-1] = (char *)pcVar32;
    ppcVar31[-2] = (char *)ppppiVar30;
    ppcVar31[-3] = pcVar17;
    ppcVar31[-4] = pcVar26;
    ppcVar31[-5] = (char *)pRVar25;
    pcVar26 = &cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar10 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
      uVar10 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar10;
      uVar10 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
      uVar10 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar10;
      uVar10 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar10;
      cRam0141ec28 = '\x01';
    }
    puVar24 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar22 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar22 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar31 + -7,7);
          (**(code **)ppcVar31[-6])(ppcVar31[-7]);
LAB_0025fc4e:
          ppuVar23 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar23,(void *)0x0);
          return extraout_r0_04;
        }
      }
      else {
        bVar5 = NetworkManager::IsConnected(pNVar22,(void *)0x0);
        pcVar26 = (char *)(uint)bVar5;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar31 + -7,7);
          (**(code **)ppcVar31[-6])(ppcVar31[-7]);
          if (pcVar26 != (char *)0x1) goto LAB_0025fc4e;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar12 = *(int *)puVar24;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pNVar22 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
            if (pNVar22 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar22,__this_04,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar21 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar21,false,(void *)0x0);
                pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar21 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar21,-1,(void *)0x0);
                  ppuVar23 = &PTR_DAT_0127ea10;
                  goto LAB_0025fc58;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar31[-8] = (char *)(HandleEvent + 1);
    ppcVar31[-9] = (char *)(ppcVar31 + -2);
    ppcVar31[-10] = puVar24;
    ppcVar31[-0xb] = pcVar26;
    ppcVar31[-0xc] = (char *)__this_04;
    ppcVar31[-0xd] = (char *)unaff_r8;
    pvVar16 = extraout_r3_00;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar10 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar10;
      cRam0141ec2c = '\x01';
      pvVar16 = extraout_r3_01;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,wparam,lparam,pvVar16);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_0025fcf8:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        iVar12 = func_0x00e899f0();
        ppcVar31[-0x10] = (char *)(PopupScript::_ctor + 1);
        ppcVar31[-0x11] = (char *)(ppcVar31 + -9);
        ppcVar31[-0x12] = (char *)0x0;
        ppcVar31[-0x13] = &cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar10 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar10 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
          cRam0141ec34 = '\x01';
        }
        __this_06 = (Timer *)func_0x00e919f4(uVar10);
        Timer::_ctor(__this_06,(void *)0x0);
        *(Timer **)(iVar12 + 0x18) = __this_06;
        ppcVar31[-0x10] = ppcVar31[-0x10];
        ppcVar31[-0x11] = ppcVar31[-0x11];
        ppcVar31[-0x12] = ppcVar31[-0x12];
        ppcVar31[-0x13] = ppcVar31[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pvVar16 = (void *)(*pcRam014249f4)(iVar12);
        return pvVar16;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return __this_03->navigationBar;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar29 + 0x50),(void *)0x0);
    unaff_r8 = (VIPState *)ppcVar31[-0xd];
    pRVar25 = (ReStartGameRequest *)ppcVar31[-0xc];
    pcVar26 = ppcVar31[-0xb];
    pcVar17 = ppcVar31[-10];
    ppppiVar30 = (int ****)ppcVar31[-9];
    pcVar32 = (code *)ppcVar31[-8];
    ppcVar31 = ppcVar31 + -7;
  } while( true );
}



// int32_t NetStatisticsUIForVIP__GetTotalScore (NetStatisticsUIForVIP_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x25b43c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForVIP::GetTotalScore(NetStatisticsUIForVIP *__this,Player *pl,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined *puVar3;
  bool bVar4;
  char cVar5;
  SendPacketCache *__this_00;
  int extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  void *method_00;
  System_AsyncCallback *__this_01;
  int iVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  PlayerVSStatistics *pPVar13;
  char *pcVar14;
  undefined4 uVar15;
  UserState *pUVar16;
  char *score;
  Res2DManager *pRVar17;
  undefined4 extraout_r0_02;
  VIPState *extraout_r0_03;
  UIManager *__this_02;
  LocalPlayer *pLVar18;
  Lobby *pLVar19;
  NetworkManager *pNVar20;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar21;
  int extraout_r0_04;
  AudioManager *__this_05;
  Timer *__this_06;
  undefined *extraout_r1;
  undefined *puVar22;
  void *method_01;
  int extraout_r1_00;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *__this_07;
  void *extraout_r1_01;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *pvVar23;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  UINumeric *__this_08;
  ReStartGameRequest *pRVar24;
  char *pcVar25;
  int iVar26;
  int *piVar27;
  int ****ppppiVar28;
  VIPState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  char **ppcVar29;
  code *pcVar30;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  double dVar31;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  undefined8 uVar32;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
  undefined1 auStackY_260 [128];
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int ****ppppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int ****ppppiStack_110;
  undefined4 uStack_10c;
  System_DateTime SStack_f4;
  float fStack_e8;
  System_TimeSpan SStack_e4;
  System_DateTime SStack_dc;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  VIPState *pVStack_c0;
  ReStartGameRequest *pRStack_bc;
  char *pcStack_b8;
  int ****ppppiStack_b4;
  code *pcStack_b0;
  char *pcStack_ac;
  int ***pppiStack_a8;
  undefined4 uStack_a4;
  System_TimeSpan SStack_70;
  System_DateTime SStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  Player *pPStack_24;
  char *pcStack_20;
  int *piStack_1c;
  int iStack_18;
  
  pcVar25 = &cRam0141ec30;
  if (cRam0141ec30 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141ec30 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0)) &&
      (bVar4 = GameWorld::get_Exit(pGVar12,(void *)0x0), pl != (Player *)0x0)) &&
     (pPVar13 = Player::get_VSStatistics(pl,(void *)0x0), pPVar13 != (PlayerVSStatistics *)0x0)) {
    pcVar25 = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
    if (bVar4) {
      return (int)pcVar25;
    }
    pPVar13 = Player::get_VSStatistics(pl,(void *)0x0);
    if (pPVar13 != (PlayerVSStatistics *)0x0) {
      iVar10 = PlayerVSStatistics::get_Bonus(pPVar13,(void *)0x0);
      return (int)(pcVar25 + iVar10);
    }
  }
  uVar32 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar32 >> 0x20);
  score = (char *)uVar32;
  iStack_18 = 0x25f4d9;
  pPStack_24 = pl;
  pcStack_20 = pcVar25;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if ((__this_07 != (NetStatisticsUIForVIP_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForVIP.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_2c,0x16);
    iVar10 = (*(code *)*puStack_28)(uStack_2c,__this_07);
    return iVar10;
  }
  pcVar14 = (char *)func_0x00e899f0();
  uStack_30 = 0x25f509;
  pcVar25 = &cRam0141ec1c;
  ppiStack_34 = &piStack_1c;
  if (cRam0141ec1c == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar15;
    uVar15 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar15;
    uVar15 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141ec1c = '\x01';
  }
  uStack_58 = 0;
  uStack_5c = 0;
  cVar5 = pcVar14[0x2c];
  if (cVar5 == '\x02') {
    if (pcVar14[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = (VIPState *)0x0;
      System.DateTime::get_Now(&SStack_68,(void *)0x0,(void *)0x0);
      pcVar25 = *(char **)(pcVar14 + 0x74);
      d1.kind = SStack_68.kind;
      d1.ticks._ticks = SStack_68.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_70,(void *)0x0,d1,*(System_DateTime *)(pcVar14 + 0x6c),(void *)0x0);
      uStack_58 = SStack_70._ticks._4_4_;
      uStack_5c = (undefined4)SStack_70._ticks;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pcVar25 = pRVar17->vUI;
      }
      score = (char *)SStack_68.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pcVar25 == (char *)0x0) goto LAB_0025f954;
      pvVar23 = extraout_r2_04;
      if (*(int *)(pcVar25 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar23 = extraout_r2_05;
      }
      unaff_r8 = *(VIPState **)(pcVar25 + 0x10);
      if (unaff_r8 != (VIPState *)0x0) {
        __this_12._ticks._4_4_ = 0;
        __this_12._ticks._0_4_ = &uStack_5c;
        System.TimeSpan::get_TotalSeconds(__this_12,pvVar23);
        puVar22 = PTR_DAT_0127ee8c;
        iVar10 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar22;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_02),
                               **(int **)(iVar10 + 0x50),(void *)0x0);
        __this_08 = *(UINumeric **)(pcVar14 + 100);
        iVar10 = **(int **)(*(int *)puVar22 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar6 = System.Convert::ToString((void *)0x0,iVar10 - unaff_r10,(void *)0x0);
        pcVar25 = (char *)0x0;
        if (__this_08 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(__this_08,(UnitUI *)unaff_r8,0,pSVar6,(void *)0x0);
        pvVar23 = extraout_r2_06;
      }
      __this_13._ticks._4_4_ = 0;
      __this_13._ticks._0_4_ = &uStack_5c;
      System.TimeSpan::get_TotalSeconds(__this_13,pvVar23);
      pcVar25 = PTR_DAT_0127ee8c;
      iVar10 = *(int *)PTR_DAT_0127ee8c;
      pvVar23 = (void *)(uint)*(byte *)(iVar10 + 0xad);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
         (pvVar23 = *(void **)(iVar10 + 0x60), pvVar23 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)pcVar25;
        pvVar23 = extraout_r1_01;
      }
      dVar31 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar10 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_13._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar31 <= (double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar10 + 0x50),pvVar23);
        pcVar14[0x78] = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar23 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar23 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar23 + 0x2c);
      unaff_r8 = (VIPState *)0x0;
      do {
        if ((int)*(VIPState **)((int)pvVar23 + 0xc) <= (int)unaff_r8) {
          return 0;
        }
        if (*(VIPState **)((int)pvVar23 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar14 + 8) == 0) break;
        auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar15 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pcVar25 = (char *)unaff_r11[-3];
        score = (char *)unaff_r11[-2];
        auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar14 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar4) {
          iVar10 = *(int *)(pcVar14 + 8);
          __this_02 = (UIManager *)0x0;
          if (iVar10 != 0) {
            __this_02 = *(UIManager **)(iVar10 + 0x24);
          }
          if (iVar10 == 0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = uVar15;
          touch._12_16_ = auVar1;
          touch._0_12_ = auVar2;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = (VIPState *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar5 == '\x01') {
    func_0x00e97d5c(&uStack_54,10,pcVar14);
    (*(code *)*puStack_50)(uStack_54);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 != (GameApp *)0x0) {
      pUVar16 = GameApp::GetUserState(pGVar11,(void *)0x0);
      if (pUVar16 != (UserState *)0x0) {
        pcVar25 = UserState::GetBattleStates(pUVar16,(void *)0x0);
        if (pcVar25 != (char *)0x0) {
          if (*(uint *)(pcVar25 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (VIPState *)
                     func_0x00239d48(*(undefined4 *)(pcVar25 + 0x1c),*(undefined4 *)PTR_DAT_0127df94
                                    );
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
            if (pGVar12 != (GameWorld *)0x0) {
              bVar4 = GameWorld::get_Exit(pGVar12,(void *)0x0);
              pcVar25 = (char *)(uint)bVar4;
              if (*(Player **)(pcVar14 + 0xc) != (Player *)0x0) {
                pPVar13 = Player::get_VSStatistics(*(Player **)(pcVar14 + 0xc),(void *)0x0);
                if (pPVar13 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
                  if (pcVar25 == (char *)0x1) {
                    if (unaff_r8 != (VIPState *)0x0) {
LAB_0025f938:
                      VIPState::AddTotalScore(unaff_r8,(int)score,(void *)0x0);
                      pcVar14[0x5c] = '\0';
                      cVar5 = '\x02';
LAB_0025f946:
                      pcVar14[0x2c] = cVar5;
                      return 0;
                    }
                  }
                  else if (*(Player **)(pcVar14 + 0xc) != (Player *)0x0) {
                    pPVar13 = Player::get_VSStatistics(*(Player **)(pcVar14 + 0xc),(void *)0x0);
                    if (pPVar13 != (PlayerVSStatistics *)0x0) {
                      iVar10 = PlayerVSStatistics::get_Bonus(pPVar13,(void *)0x0);
                      if (unaff_r8 != (VIPState *)0x0) {
                        score = score + iVar10;
                        goto LAB_0025f938;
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
  else {
    if (cVar5 != '\0') {
      return 0;
    }
    pcVar14[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 != (GameApp *)0x0) {
      pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
      if (pGVar12 != (GameWorld *)0x0) {
        pLVar18 = GameWorld::GetPlayer(pGVar12,(void *)0x0);
        *(LocalPlayer **)(pcVar14 + 0xc) = pLVar18;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 != (GameApp *)0x0) {
          pUVar16 = GameApp::GetUserState(pGVar11,(void *)0x0);
          *(UserState **)(pcVar14 + 0x10) = pUVar16;
          cVar5 = '\x01';
          goto LAB_0025f946;
        }
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  uStack_a4 = 0x25f959;
  ppcVar29 = &pcStack_ac;
  pRVar24 = (ReStartGameRequest *)&cRam0141ec24;
  pcStack_ac = pcVar25;
  pppiStack_a8 = &ppiStack_34;
  if (cRam0141ec24 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar19 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar19,(void *)0x0);
    if (bVar4 != 1) {
      return (uint)bVar4;
    }
    pRVar24 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pRVar24,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pNVar20 = GameApp::GetNetworkManager(pGVar11,(void *)0x0), pNVar20 != (NetworkManager *)0x0)
       ) {
      pvVar23 = (void *)0x0;
      pcStack_b0 = (code *)pcStack_ac;
      __this_00 = pNVar20->sendPacketCache;
      pcStack_ac = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar23 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pRVar24,pvVar23);
      ppppiStack_b4 = (int ****)pcStack_b0;
      pcStack_b0 = (code *)pcStack_ac;
      pcStack_ac = pcVar14;
      pVStack_c0 = unaff_r8;
      pRStack_bc = (ReStartGameRequest *)unaff_r10;
      pcStack_b8 = (char *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar15 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar15;
        uVar15 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
        uVar15 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
        uVar15 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar15;
        uVar15 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar15;
        uVar15 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar15;
      }
      puVar22 = PTR_DAT_0127e81c;
      uStack_cc = 0;
      uStack_d0 = 0;
      pNVar20->packetNum = pNVar20->packetNum + 1;
      iVar26 = pNVar20->byteNum;
      iVar10 = func_0x001a2a3c(pRVar24,*(undefined4 *)puVar22);
      if (iVar10 != 0) {
        uVar15 = func_0x001a2a3c(pRVar24,*(undefined4 *)puVar22);
        func_0x00e97d5c(&uStack_c8,4,uVar15);
        iVar10 = (*(code *)*puStack_c4)(uStack_c8);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar22 = PTR_DAT_0127c1ec;
          pNVar20->byteNum = iVar26 + (uint)*(byte *)(iVar10 + 0x11) + 2;
          iVar10 = *(int *)puVar22;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_dc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_dc.kind;
          d1_00.ticks._ticks = SStack_dc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_e4,(void *)0x0,d1_00,pNVar20->lastTime,(void *)0x0);
          uStack_cc = SStack_e4._ticks._4_4_;
          uStack_d0 = (undefined4)SStack_e4._ticks;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_d0;
          System.TimeSpan::get_TotalSeconds(__this_09,method_02);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0) <= 1.0) {
            return extraout_r0;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar10 = pNVar20->packetNum;
          __this_10._ticks._4_4_ = 0;
          __this_10._ticks._0_4_ = &uStack_d0;
          System.TimeSpan::get_TotalSeconds(__this_10,method_03);
          if (pGVar11 != (GameApp *)0x0) {
            uVar32 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            pGVar11->AverageSendPacket =
                 (float)uVar32 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_00);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar10 = pNVar20->byteNum;
            __this_11._ticks._4_4_ = 0;
            __this_11._ticks._0_4_ = &uStack_d0;
            System.TimeSpan::get_TotalSeconds(__this_11,method_04);
            if (pGVar11 != (GameApp *)0x0) {
              uVar32 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              pGVar11->AverageSendByte =
                   (float)uVar32 / (float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_01);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) {
                if (50.0 < pGVar11->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar11 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_e8 = pGVar11->AverageSendPacket;
                  pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar6 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar23,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
                }
                pNVar20->packetNum = 0;
                pNVar20->byteNum = 0;
                iVar10 = *(int *)puVar22;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_f4,(void *)0x0,(void *)0x0);
                (pNVar20->lastTime).kind = SStack_f4.kind;
                (pNVar20->lastTime).ticks._ticks = SStack_f4.ticks._ticks;
                return SStack_f4.kind;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar10 = -(int)extraout_r1;
      uStack_10c = 0x1a2943;
      puVar22 = extraout_r1;
      ppppiStack_110 = &pppiStack_a8;
      if (cRam0141dd28 == '\0') {
        uVar15 = func_0x00e8e7f8(0x2f2);
        puVar22 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar15;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar10 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar10 + 0x18) + 0x2c) == '\0') {
          return 0;
        }
        if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
          bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar10 + 0x38),puVar22);
          uVar7 = (uint)bVar4;
          bVar4 = uVar7 != 0;
          if (!bVar4) {
            uVar7 = (uint)*(byte *)(iVar10 + 0x40);
          }
          if (bVar4 || uVar7 != 0) {
            return uVar7;
          }
          if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
            pvVar23 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar10 + 0x38),method_01);
            pvVar23 = (void *)func_0x001a2a3c(pvVar23,*(undefined4 *)PTR_DAT_0127e81c);
            cVar5 = cRam0141dd74;
            pvVar8 = *(void **)(iVar10 + 0x18);
            if (pvVar8 != (void *)0x0) {
              ppppiStack_184 = (int ****)&ppppiStack_110;
              puStack_17c = auStackY_260 + 0x80;
              puStack_18c = PTR____gxx_personality_sj0_0127c070;
              puStack_188 = &UNK_0125aa84;
              puStack_180 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_1a4);
              if (cVar5 == '\0') {
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar15;
              }
              if (pvVar23 == (void *)0x0) {
                uStack_1a0 = 1;
                func_0x00e899f0();
              }
              uStack_1a0 = 2;
              func_0x00e97d5c(&uStack_1b4,4,pvVar23);
              uStack_1a0 = 3;
              iVar10 = (*(code *)*puStack_1b0)(uStack_1b4);
              iVar26 = *(int *)((int)pvVar8 + 0x30);
              if (iVar26 == 0) {
                uStack_1a0 = 4;
                iVar26 = func_0x00e899f0();
                iVar10 = extraout_r2_00;
              }
              if (iVar10 == 0) {
                uStack_1a0 = 5;
                iVar26 = func_0x00e899f0();
                iVar10 = extraout_r2_01;
              }
              iVar9 = *(int *)(iVar26 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_1a0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_1a0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar8,method_00,(void *)0x0);
              iVar26 = *(int *)((int)pvVar8 + 0x30);
              if (iVar26 == 0) {
                uStack_1a0 = 8;
                func_0x00e899f0();
                iVar10 = extraout_r1_00;
                iVar26 = extraout_r2_02;
              }
              uVar32 = CONCAT44(iVar10,iVar9);
              if (iVar9 == 0) {
                uStack_1a0 = 9;
                uVar32 = func_0x00e899f0();
                iVar26 = extraout_r2_03;
              }
              pvVar8 = (void *)((ulonglong)uVar32 >> 0x20);
              uStack_1a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar32,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                         __this_01,*(void **)(iVar26 + 0xc),(void *)0x0);
              uStack_1a0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar23,(void *)0x0);
              iVar10 = __Unwind_SjLj_Unregister(auStack_1a4);
              return iVar10;
            }
          }
        }
      }
      iVar10 = func_0x00e899f0();
      return iVar10;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_b0 = Exit + 1;
  ppppiStack_b4 = &pppiStack_a8;
  pRStack_bc = pRVar24;
  pcStack_b8 = score;
  if (cRam0141ec20 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
    pGVar11 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar11,(void *)0x0);
  pRVar24 = pRStack_bc;
  pcVar25 = pcStack_b8;
  ppppiVar28 = ppppiStack_b4;
  pcVar30 = pcStack_b0;
  do {
    ppcVar29[-1] = (char *)pcVar30;
    ppcVar29[-2] = (char *)ppppiVar28;
    ppcVar29[-3] = pcVar14;
    ppcVar29[-4] = pcVar25;
    ppcVar29[-5] = (char *)pRVar24;
    pcVar25 = &cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar15 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
      uVar15 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar15;
      uVar15 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
      uVar15 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar15;
      uVar15 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar15;
      cRam0141ec28 = '\x01';
    }
    puVar22 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar11 != (GameApp *)0x0) {
      pNVar20 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (pNVar20 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar29 + -7,7);
          (**(code **)ppcVar29[-6])(ppcVar29[-7]);
LAB_0025fc4e:
          ppuVar21 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar21,(void *)0x0);
          return extraout_r0_04;
        }
      }
      else {
        bVar4 = NetworkManager::IsConnected(pNVar20,(void *)0x0);
        pcVar25 = (char *)(uint)bVar4;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar29 + -7,7);
          (**(code **)ppcVar29[-6])(ppcVar29[-7]);
          if (pcVar25 != (char *)0x1) goto LAB_0025fc4e;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar10 = *(int *)puVar22;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            pNVar20 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
            if (pNVar20 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar20,__this_04,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar19 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar19,false,(void *)0x0);
                pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar19 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar19,-1,(void *)0x0);
                  ppuVar21 = &PTR_DAT_0127ea10;
                  goto LAB_0025fc58;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar29[-8] = (char *)(HandleEvent + 1);
    ppcVar29[-9] = (char *)(ppcVar29 + -2);
    ppcVar29[-10] = puVar22;
    ppcVar29[-0xb] = pcVar25;
    ppcVar29[-0xc] = (char *)__this_04;
    ppcVar29[-0xd] = (char *)unaff_r8;
    pvVar23 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar15 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar15;
      cRam0141ec2c = '\x01';
      pvVar23 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,wparam,lparam,pvVar23);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_0025fcf8:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar27 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        iVar10 = func_0x00e899f0();
        ppcVar29[-0x10] = (char *)(PopupScript::_ctor + 1);
        ppcVar29[-0x11] = (char *)(ppcVar29 + -9);
        ppcVar29[-0x12] = (char *)0x0;
        ppcVar29[-0x13] = &cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar15 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar15 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar15;
          cRam0141ec34 = '\x01';
        }
        __this_06 = (Timer *)func_0x00e919f4(uVar15);
        Timer::_ctor(__this_06,(void *)0x0);
        *(Timer **)(iVar10 + 0x18) = __this_06;
        ppcVar29[-0x10] = ppcVar29[-0x10];
        ppcVar29[-0x11] = ppcVar29[-0x11];
        ppcVar29[-0x12] = ppcVar29[-0x12];
        ppcVar29[-0x13] = ppcVar29[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar10 = (*pcRam014249f4)(iVar10);
        return iVar10;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return (int)__this_03->navigationBar;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar27 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar27 + 0x50),(void *)0x0);
    unaff_r8 = (VIPState *)ppcVar29[-0xd];
    pRVar24 = (ReStartGameRequest *)ppcVar29[-0xc];
    pcVar25 = ppcVar29[-0xb];
    pcVar14 = ppcVar29[-10];
    ppppiVar28 = (int ****)ppcVar29[-9];
    pcVar30 = (code *)ppcVar29[-8];
    ppcVar29 = ppcVar29 + -7;
  } while( true );
}



// void NetStatisticsUIForVIP__Add (NetStatisticsUIForVIP_o* __this, NetStatisticsUIForVIP_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x25b4d8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::Add
               (NetStatisticsUIForVIP *__this,NetStatisticsUIForVIP_UIPlayerScoreIcon *playerIcon,
               void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  SendPacketCache *__this_00;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar8;
  void *pvVar9;
  int iVar10;
  void *method_00;
  System_AsyncCallback *__this_01;
  NetStatisticsUIForVIP *pNVar11;
  undefined4 uVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  GameWorld *pGVar15;
  PlayerVSStatistics *pPVar16;
  Res2DManager *pRVar17;
  undefined4 extraout_r0_02;
  UserState *extraout_r0_03;
  UIStateManager *pUVar18;
  UIManager *__this_02;
  LocalPlayer *pLVar19;
  Lobby *pLVar20;
  NetworkManager *pNVar21;
  undefined **ppuVar22;
  AudioManager *__this_03;
  Timer *__this_04;
  undefined *extraout_r1;
  undefined *puVar23;
  void *method_01;
  int extraout_r1_00;
  void *extraout_r1_01;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *pvVar24;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForVIP *pNVar25;
  UINumeric *__this_05;
  NetStatisticsUIForVIP *pNVar26;
  NetStatisticsUIForVIP *pNVar27;
  int iVar28;
  int *piVar29;
  NetStatisticsUIForVIP *pNVar30;
  UserState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  NetStatisticsUIForVIP **ppNVar31;
  NetStatisticsUIForVIP *pNVar32;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar33;
  double dVar34;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  undefined1 auStackY_250 [128];
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int ****ppppiStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_fc;
  undefined4 uStack_f8;
  System_DateTime SStack_e0;
  float fStack_d4;
  System_TimeSpan SStack_d0;
  System_DateTime SStack_c8;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  UserState *pUStack_ac;
  NetStatisticsUIForVIP *pNStack_a8;
  NetStatisticsUIForVIP *pNStack_a4;
  NetStatisticsUIForVIP *pNStack_a0;
  NetStatisticsUIForVIP *pNStack_9c;
  NetStatisticsUIForVIP *pNStack_98;
  int **ppiStack_94;
  code *pcStack_90;
  UIClickButton *pUStack_5c;
  UIClickButton *pUStack_58;
  System_DateTime SStack_54;
  UIClickButton *pUStack_48;
  UIClickButton *pUStack_44;
  UIImage *pUStack_40;
  UIImage *pUStack_3c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if ((playerIcon != (NetStatisticsUIForVIP_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForVIP.UIPlayerScoreIcon::SetParentEx(playerIcon,playerIcon),
     __this->playerScore != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*puStack_14)(iStack_18,playerIcon);
    return;
  }
  pNVar11 = (NetStatisticsUIForVIP *)func_0x00e899f0();
  uStack_1c = 0x25f509;
  pNVar25 = (NetStatisticsUIForVIP *)&cRam0141ec1c;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ec1c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141ec1c = '\x01';
  }
  pUStack_44 = (UIClickButton *)0x0;
  pUStack_48 = (UIClickButton *)0x0;
  bVar6 = pNVar11->state;
  if (bVar6 == 2) {
    if (pNVar11->isRestartedGame != false) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = (UserState *)0x0;
      System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
      pNVar25 = (NetStatisticsUIForVIP *)(pNVar11->m_time).kind;
      d1.kind = SStack_54.kind;
      d1.ticks._ticks = SStack_54.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_5c,(void *)0x0,d1,pNVar11->m_time,(void *)0x0);
      pUStack_44 = pUStack_58;
      pUStack_48 = pUStack_5c;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pNVar25 = pRVar17->vUI;
      }
      __this = (NetStatisticsUIForVIP *)SStack_54.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pNVar25 == (NetStatisticsUIForVIP *)0x0)
      goto LAB_0025f954;
      pvVar24 = extraout_r2_04;
      if (pNVar25->player == (Player *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar24 = extraout_r2_05;
      }
      unaff_r8 = pNVar25->userState;
      if (unaff_r8 != (UserState *)0x0) {
        __this_09._ticks._4_4_ = 0;
        __this_09._ticks._0_4_ = &pUStack_48;
        System.TimeSpan::get_TotalSeconds(__this_09,pvVar24);
        puVar23 = PTR_DAT_0127ee8c;
        iVar7 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar23;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_02),
                               **(int **)(iVar7 + 0x50),(void *)0x0);
        __this_05 = pNVar11->m_waitingTimeNum;
        iVar7 = **(int **)(*(int *)puVar23 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this = (NetStatisticsUIForVIP *)0x0;
        pSVar8 = System.Convert::ToString((void *)0x0,iVar7 - unaff_r10,(void *)0x0);
        pNVar25 = (NetStatisticsUIForVIP *)0x0;
        if (__this_05 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(__this_05,(UnitUI *)unaff_r8,0,pSVar8,(void *)0x0);
        pvVar24 = extraout_r2_06;
      }
      __this_10._ticks._4_4_ = 0;
      __this_10._ticks._0_4_ = &pUStack_48;
      System.TimeSpan::get_TotalSeconds(__this_10,pvVar24);
      pNVar25 = (NetStatisticsUIForVIP *)PTR_DAT_0127ee8c;
      iVar7 = *(int *)PTR_DAT_0127ee8c;
      pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (pvVar24 = *(void **)(iVar7 + 0x60), pvVar24 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)pNVar25;
        pvVar24 = extraout_r1_01;
      }
      dVar34 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar7 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      __this = __this_10._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar34 <= (double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar7 + 0x50),pvVar24);
        pNVar11->isRestartedGame = false;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar24 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar24 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar24 + 0x2c);
      unaff_r8 = (UserState *)0x0;
      do {
        if ((int)*(UserState **)((int)pvVar24 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(UserState **)((int)pvVar24 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pNVar11->stateMgr == (UIStateManager *)0x0) break;
        auVar3 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar12 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pNVar25 = (NetStatisticsUIForVIP *)unaff_r11[-3];
        __this = (NetStatisticsUIForVIP *)unaff_r11[-2];
        auVar2 = *(undefined1 (*) [16])(unaff_r11 + -4);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pNVar11->stateMgr->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          pUVar18 = pNVar11->stateMgr;
          __this_02 = (UIManager *)0x0;
          if (pUVar18 != (UIStateManager *)0x0) {
            __this_02 = pUVar18->m_UIManager;
          }
          if (pUVar18 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = uVar12;
          touch._12_16_ = auVar2;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (bVar6 == 1) {
    func_0x00e97d5c(&pUStack_40,10,pNVar11);
    (*pUStack_3c->klass)(pUStack_40);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar13 != (GameApp *)0x0) &&
        (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0)) &&
       (pNVar25 = UserState::GetBattleStates(pUVar14,(void *)0x0),
       pNVar25 != (NetStatisticsUIForVIP *)0x0)) {
      if (pNVar25->player < (Player *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = (UserState *)
                 func_0x00239d48(pNVar25->statisticsBGImg,*(undefined4 *)PTR_DAT_0127df94);
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 != (GameApp *)0x0) &&
         (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
        bVar5 = GameWorld::get_Exit(pGVar15,(void *)0x0);
        pNVar25 = (NetStatisticsUIForVIP *)(uint)bVar5;
        if ((pNVar11->player != (Player *)0x0) &&
           (pPVar16 = Player::get_VSStatistics(pNVar11->player,(void *)0x0),
           pPVar16 != (PlayerVSStatistics *)0x0)) {
          __this = (NetStatisticsUIForVIP *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
          if (pNVar25 == (NetStatisticsUIForVIP *)0x1) {
            if (unaff_r8 != (UserState *)0x0) goto LAB_0025f938;
          }
          else if (((pNVar11->player != (Player *)0x0) &&
                   (pPVar16 = Player::get_VSStatistics(pNVar11->player,(void *)0x0),
                   pPVar16 != (PlayerVSStatistics *)0x0)) &&
                  (iVar7 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0),
                  unaff_r8 != (UserState *)0x0)) {
            __this = (NetStatisticsUIForVIP *)((int)&__this->klass + iVar7);
LAB_0025f938:
            VIPState::AddTotalScore((VIPState *)unaff_r8,(int)__this,(void *)0x0);
            pNVar11->subState = 0;
            bVar6 = 2;
LAB_0025f946:
            pNVar11->state = bVar6;
            return;
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 0) {
      return;
    }
    pNVar11->isRestartedGame = true;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
      pLVar19 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
      pNVar11->player = (Player *)pLVar19;
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 != (GameApp *)0x0) {
        pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
        pNVar11->userState = pUVar14;
        bVar6 = 1;
        goto LAB_0025f946;
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  pcStack_90 = RestartGame + 1;
  ppNVar31 = &pNStack_98;
  pNVar26 = (NetStatisticsUIForVIP *)&cRam0141ec24;
  pNStack_98 = pNVar25;
  ppiStack_94 = &piStack_20;
  if (cRam0141ec24 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar20 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(pLVar20,(void *)0x0);
    if (!bVar5) {
      return;
    }
    pNVar26 = (NetStatisticsUIForVIP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pNVar26,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar21 != (NetworkManager *)0x0)
       ) {
      pvVar24 = (void *)0x0;
      pNStack_9c = pNStack_98;
      __this_00 = pNVar21->sendPacketCache;
      pNStack_98 = __this;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar24 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pNVar26,pvVar24);
      pNStack_a0 = pNStack_9c;
      pNStack_9c = pNStack_98;
      pNStack_98 = pNVar11;
      pUStack_ac = unaff_r8;
      pNStack_a8 = (NetStatisticsUIForVIP *)unaff_r10;
      pNStack_a4 = (NetStatisticsUIForVIP *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        uVar12 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
        uVar12 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
        uVar12 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar12;
        uVar12 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar12;
        uVar12 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar12;
      }
      puVar23 = PTR_DAT_0127e81c;
      uStack_b8 = 0;
      uStack_bc = 0;
      pNVar21->packetNum = pNVar21->packetNum + 1;
      iVar28 = pNVar21->byteNum;
      iVar7 = func_0x001a2a3c(pNVar26,*(undefined4 *)puVar23);
      if (iVar7 != 0) {
        uVar12 = func_0x001a2a3c(pNVar26,*(undefined4 *)puVar23);
        func_0x00e97d5c(&uStack_b4,4,uVar12);
        iVar7 = (*(code *)*puStack_b0)(uStack_b4);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar23 = PTR_DAT_0127c1ec;
          pNVar21->byteNum = iVar28 + (uint)*(byte *)(iVar7 + 0x11) + 2;
          iVar7 = *(int *)puVar23;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_c8,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_c8.kind;
          d1_00.ticks._ticks = SStack_c8.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_d0,(void *)0x0,d1_00,pNVar21->lastTime,(void *)0x0);
          uStack_b8 = SStack_d0._ticks._4_4_;
          uStack_bc = (undefined4)SStack_d0._ticks;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_bc;
          System.TimeSpan::get_TotalSeconds(__this_06,method_02);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar7 = pNVar21->packetNum;
          __this_07._ticks._4_4_ = 0;
          __this_07._ticks._0_4_ = &uStack_bc;
          System.TimeSpan::get_TotalSeconds(__this_07,method_03);
          if (pGVar13 != (GameApp *)0x0) {
            uVar33 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar33 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar7 = pNVar21->byteNum;
            __this_08._ticks._4_4_ = 0;
            __this_08._ticks._0_4_ = &uStack_bc;
            System.TimeSpan::get_TotalSeconds(__this_08,method_04);
            if (pGVar13 != (GameApp *)0x0) {
              uVar33 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar33 / (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_01);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) {
                if (50.0 < pGVar13->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_d4 = pGVar13->AverageSendPacket;
                  pvVar24 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar24,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
                }
                pNVar21->packetNum = 0;
                pNVar21->byteNum = 0;
                iVar7 = *(int *)puVar23;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_e0,(void *)0x0,(void *)0x0);
                (pNVar21->lastTime).kind = SStack_e0.kind;
                (pNVar21->lastTime).ticks._ticks = SStack_e0.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar7 = -(int)extraout_r1;
      uStack_f8 = 0x1a2943;
      puVar23 = extraout_r1;
      pppiStack_fc = &ppiStack_94;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar23 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
          bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar7 + 0x38),puVar23);
          cVar1 = bVar5;
          if (!bVar5) {
            cVar1 = *(char *)(iVar7 + 0x40);
          }
          if (bVar5 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
            pvVar24 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar7 + 0x38),method_01);
            pvVar24 = (void *)func_0x001a2a3c(pvVar24,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar9 = *(void **)(iVar7 + 0x18);
            if (pvVar9 != (void *)0x0) {
              ppppiStack_174 = &pppiStack_fc;
              puStack_16c = auStackY_250 + 0x80;
              puStack_17c = PTR____gxx_personality_sj0_0127c070;
              puStack_178 = &UNK_0125aa84;
              puStack_170 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_194);
              if (cVar1 == '\0') {
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar24 == (void *)0x0) {
                uStack_190 = 1;
                func_0x00e899f0();
              }
              uStack_190 = 2;
              func_0x00e97d5c(&uStack_1a4,4,pvVar24);
              uStack_190 = 3;
              iVar7 = (*(code *)*puStack_1a0)(uStack_1a4);
              iVar28 = *(int *)((int)pvVar9 + 0x30);
              if (iVar28 == 0) {
                uStack_190 = 4;
                iVar28 = func_0x00e899f0();
                iVar7 = extraout_r2_00;
              }
              if (iVar7 == 0) {
                uStack_190 = 5;
                iVar28 = func_0x00e899f0();
                iVar7 = extraout_r2_01;
              }
              iVar10 = *(int *)(iVar28 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_190 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_190 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar9,method_00,(void *)0x0);
              iVar28 = *(int *)((int)pvVar9 + 0x30);
              if (iVar28 == 0) {
                uStack_190 = 8;
                func_0x00e899f0();
                iVar7 = extraout_r1_00;
                iVar28 = extraout_r2_02;
              }
              uVar33 = CONCAT44(iVar7,iVar10);
              if (iVar10 == 0) {
                uStack_190 = 9;
                uVar33 = func_0x00e899f0();
                iVar28 = extraout_r2_03;
              }
              pvVar9 = (void *)((ulonglong)uVar33 >> 0x20);
              uStack_190 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar33,pvVar9,0,*(int *)((int)pvVar9 + 0xc),0,
                         __this_01,*(void **)(iVar28 + 0xc),(void *)0x0);
              uStack_190 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar24,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_194);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pNVar25 = (NetStatisticsUIForVIP *)func_0x00e899f0();
  pNStack_9c = (NetStatisticsUIForVIP *)(Exit + 1);
  pNStack_a0 = (NetStatisticsUIForVIP *)&ppiStack_94;
  pNStack_a8 = pNVar26;
  pNStack_a4 = __this;
  if (cRam0141ec20 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pNVar26 = pNStack_a8;
  pNVar27 = pNStack_a4;
  pNVar30 = pNStack_a0;
  pNVar32 = pNStack_9c;
  do {
    ppNVar31[-1] = pNVar32;
    ppNVar31[-2] = pNVar30;
    ppNVar31[-3] = pNVar11;
    ppNVar31[-4] = pNVar27;
    ppNVar31[-5] = pNVar26;
    pNVar11 = (NetStatisticsUIForVIP *)&cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar12;
      uVar12 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
      uVar12 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar12;
      uVar12 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar12;
      cRam0141ec28 = '\x01';
    }
    puVar23 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pNVar26 = pNVar25;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar21 == (NetworkManager *)0x0) {
        if (pNVar25->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar31 + -7,7);
          (*ppNVar31[-6]->klass)(ppNVar31[-7]);
LAB_0025fc4e:
          ppuVar22 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar22,(void *)0x0);
          return;
        }
      }
      else {
        bVar5 = NetworkManager::IsConnected(pNVar21,(void *)0x0);
        pNVar11 = (NetStatisticsUIForVIP *)(uint)bVar5;
        if (pNVar25->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar31 + -7,7);
          (*ppNVar31[-6]->klass)(ppNVar31[-7]);
          if (pNVar11 != (NetStatisticsUIForVIP *)0x1) goto LAB_0025fc4e;
          pNVar26 = (NetStatisticsUIForVIP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pNVar26,(void *)0x0);
          iVar7 = *(int *)puVar23;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
            if (pNVar21 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar21,pNVar26,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar20 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar20,false,(void *)0x0);
                pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar20 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar20,-1,(void *)0x0);
                  ppuVar22 = &PTR_DAT_0127ea10;
                  goto LAB_0025fc58;
                }
              }
            }
          }
        }
      }
    }
    pNVar25 = (NetStatisticsUIForVIP *)func_0x00e899f0();
    ppNVar31[-8] = (NetStatisticsUIForVIP *)(HandleEvent + 1);
    ppNVar31[-9] = (NetStatisticsUIForVIP *)(ppNVar31 + -2);
    ppNVar31[-10] = (NetStatisticsUIForVIP *)puVar23;
    ppNVar31[-0xb] = pNVar11;
    ppNVar31[-0xc] = pNVar26;
    ppNVar31[-0xd] = (NetStatisticsUIForVIP *)unaff_r8;
    pvVar24 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141ec2c = '\x01';
      pvVar24 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pNVar25,(UIControl *)control,command,wparam,lparam,pvVar24);
    if (control == (NavigationBarUI *)pNVar25->continueBtn) {
LAB_0025fcf8:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        iVar7 = func_0x00e899f0();
        ppNVar31[-0x10] = (NetStatisticsUIForVIP *)(PopupScript::_ctor + 1);
        ppNVar31[-0x11] = (NetStatisticsUIForVIP *)(ppNVar31 + -9);
        ppNVar31[-0x12] = (NetStatisticsUIForVIP *)0x0;
        ppNVar31[-0x13] = (NetStatisticsUIForVIP *)&cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar12 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar12 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
          cRam0141ec34 = '\x01';
        }
        __this_04 = (Timer *)func_0x00e919f4(uVar12);
        Timer::_ctor(__this_04,(void *)0x0);
        *(Timer **)(iVar7 + 0x18) = __this_04;
        ppNVar31[-0x10] = ppNVar31[-0x10];
        ppNVar31[-0x11] = ppNVar31[-0x11];
        ppNVar31[-0x12] = ppNVar31[-0x12];
        ppNVar31[-0x13] = ppNVar31[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar7);
        return;
      }
    }
    else {
      if (control != pNVar25->navigationBar) {
        return;
      }
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_03,(System_String *)**(undefined4 **)(*piVar29 + 0x50),(void *)0x0);
    unaff_r8 = (UserState *)ppNVar31[-0xd];
    pNVar26 = ppNVar31[-0xc];
    pNVar27 = ppNVar31[-0xb];
    pNVar11 = ppNVar31[-10];
    pNVar30 = ppNVar31[-9];
    pNVar32 = ppNVar31[-8];
    ppNVar31 = ppNVar31 + -7;
  } while( true );
}



// bool NetStatisticsUIForVIP__Update (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x25b508

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForVIP::Update(NetStatisticsUIForVIP *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  undefined1 uVar5;
  bool bVar6;
  byte bVar7;
  undefined1 extraout_r0;
  SendPacketCache *__this_00;
  int iVar8;
  int extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  System_String *pSVar9;
  void *pvVar10;
  int iVar11;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  GameWorld *pGVar15;
  PlayerVSStatistics *pPVar16;
  Res2DManager *pRVar17;
  undefined4 extraout_r0_03;
  UserState *extraout_r0_04;
  UIStateManager *pUVar18;
  UIManager *__this_02;
  LocalPlayer *pLVar19;
  Lobby *pLVar20;
  NetworkManager *pNVar21;
  NetStatisticsUIForVIP *pNVar22;
  undefined **ppuVar23;
  AudioManager *__this_03;
  Timer *__this_04;
  undefined *extraout_r1;
  undefined *puVar24;
  void *method_01;
  int extraout_r1_00;
  void *extraout_r1_01;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *pvVar25;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForVIP *pNVar26;
  UINumeric *__this_05;
  NetStatisticsUIForVIP *pNVar27;
  NetStatisticsUIForVIP *unaff_r5;
  int iVar28;
  int *piVar29;
  NetStatisticsUIForVIP *pNVar30;
  UserState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  NetStatisticsUIForVIP **ppNVar31;
  NetStatisticsUIForVIP *pNVar32;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar33;
  double dVar34;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  undefined1 auStackY_230 [128];
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int ***pppiStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int **ppiStack_e4;
  undefined4 uStack_e0;
  System_DateTime SStack_c8;
  float fStack_bc;
  System_TimeSpan SStack_b8;
  System_DateTime SStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  UserState *pUStack_94;
  NetStatisticsUIForVIP *pNStack_90;
  NetStatisticsUIForVIP *pNStack_8c;
  NetStatisticsUIForVIP *pNStack_88;
  NetStatisticsUIForVIP *pNStack_84;
  NetStatisticsUIForVIP *pNStack_80;
  int *piStack_7c;
  code *pcStack_78;
  UIClickButton *pUStack_44;
  UIClickButton *pUStack_40;
  System_DateTime SStack_3c;
  UIClickButton *pUStack_30;
  UIClickButton *pUStack_2c;
  UIImage *pUStack_28;
  UIImage *pUStack_24;
  
  pNVar26 = (NetStatisticsUIForVIP *)&cRam0141ec1c;
  if (cRam0141ec1c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141ec1c = '\x01';
  }
  pUStack_2c = (UIClickButton *)0x0;
  pUStack_30 = (UIClickButton *)0x0;
  bVar7 = __this->state;
  if (bVar7 == 2) {
    if (__this->isRestartedGame != false) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = (UserState *)0x0;
      System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
      pNVar26 = (NetStatisticsUIForVIP *)(__this->m_time).kind;
      d1.kind = SStack_3c.kind;
      d1.ticks._ticks = SStack_3c.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_44,(void *)0x0,d1,__this->m_time,(void *)0x0);
      pUStack_2c = pUStack_40;
      pUStack_30 = pUStack_44;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pNVar26 = pRVar17->vUI;
      }
      unaff_r5 = (NetStatisticsUIForVIP *)SStack_3c.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pNVar26 == (NetStatisticsUIForVIP *)0x0)
      goto LAB_0025f954;
      pvVar25 = extraout_r2_04;
      if (pNVar26->player == (Player *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar25 = extraout_r2_05;
      }
      unaff_r8 = pNVar26->userState;
      if (unaff_r8 != (UserState *)0x0) {
        __this_09._ticks._4_4_ = 0;
        __this_09._ticks._0_4_ = &pUStack_30;
        System.TimeSpan::get_TotalSeconds(__this_09,pvVar25);
        puVar24 = PTR_DAT_0127ee8c;
        iVar8 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar24;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_03),
                               **(int **)(iVar8 + 0x50),(void *)0x0);
        __this_05 = __this->m_waitingTimeNum;
        iVar8 = **(int **)(*(int *)puVar24 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = (NetStatisticsUIForVIP *)0x0;
        pSVar9 = System.Convert::ToString((void *)0x0,iVar8 - unaff_r10,(void *)0x0);
        pNVar26 = (NetStatisticsUIForVIP *)0x0;
        if (__this_05 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(__this_05,(UnitUI *)unaff_r8,0,pSVar9,(void *)0x0);
        pvVar25 = extraout_r2_06;
      }
      __this_10._ticks._4_4_ = 0;
      __this_10._ticks._0_4_ = &pUStack_30;
      System.TimeSpan::get_TotalSeconds(__this_10,pvVar25);
      pNVar26 = (NetStatisticsUIForVIP *)PTR_DAT_0127ee8c;
      iVar8 = *(int *)PTR_DAT_0127ee8c;
      pvVar25 = (void *)(uint)*(byte *)(iVar8 + 0xad);
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
         (pvVar25 = *(void **)(iVar8 + 0x60), pvVar25 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pNVar26;
        pvVar25 = extraout_r1_01;
      }
      dVar34 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar8 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      unaff_r5 = __this_10._ticks._4_4_;
      unaff_r8 = extraout_r0_04;
      if (dVar34 <= (double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_04)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar8 + 0x50),pvVar25);
        __this->isRestartedGame = false;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar25 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar25 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar25 + 0x2c);
      unaff_r8 = (UserState *)0x0;
      do {
        if ((int)*(UserState **)((int)pvVar25 + 0xc) <= (int)unaff_r8) {
          return false;
        }
        if (*(UserState **)((int)pvVar25 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this->stateMgr == (UIStateManager *)0x0) break;
        auVar3 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar12 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pNVar26 = (NetStatisticsUIForVIP *)unaff_r11[-3];
        unaff_r5 = (NetStatisticsUIForVIP *)unaff_r11[-2];
        auVar2 = *(undefined1 (*) [16])(unaff_r11 + -4);
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6) {
          pUVar18 = __this->stateMgr;
          __this_02 = (UIManager *)0x0;
          if (pUVar18 != (UIStateManager *)0x0) {
            __this_02 = pUVar18->m_UIManager;
          }
          if (pUVar18 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = uVar12;
          touch._12_16_ = auVar2;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (bVar7 == 1) {
    func_0x00e97d5c(&pUStack_28,10,__this);
    (*pUStack_24->klass)(pUStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar13 != (GameApp *)0x0) &&
        (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0)) &&
       (pNVar26 = UserState::GetBattleStates(pUVar14,(void *)0x0),
       pNVar26 != (NetStatisticsUIForVIP *)0x0)) {
      if (pNVar26->player < (Player *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = (UserState *)
                 func_0x00239d48(pNVar26->statisticsBGImg,*(undefined4 *)PTR_DAT_0127df94);
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 != (GameApp *)0x0) &&
         (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
        bVar6 = GameWorld::get_Exit(pGVar15,(void *)0x0);
        pNVar26 = (NetStatisticsUIForVIP *)(uint)bVar6;
        if ((__this->player != (Player *)0x0) &&
           (pPVar16 = Player::get_VSStatistics(__this->player,(void *)0x0),
           pPVar16 != (PlayerVSStatistics *)0x0)) {
          unaff_r5 = (NetStatisticsUIForVIP *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
          if (pNVar26 == (NetStatisticsUIForVIP *)0x1) {
            if (unaff_r8 != (UserState *)0x0) goto LAB_0025f938;
          }
          else if (((__this->player != (Player *)0x0) &&
                   (pPVar16 = Player::get_VSStatistics(__this->player,(void *)0x0),
                   pPVar16 != (PlayerVSStatistics *)0x0)) &&
                  (iVar8 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0),
                  unaff_r8 != (UserState *)0x0)) {
            unaff_r5 = (NetStatisticsUIForVIP *)((int)&unaff_r5->klass + iVar8);
LAB_0025f938:
            VIPState::AddTotalScore((VIPState *)unaff_r8,(int)unaff_r5,(void *)0x0);
            __this->subState = 0;
            bVar7 = 2;
LAB_0025f946:
            __this->state = bVar7;
            return false;
          }
        }
      }
    }
  }
  else {
    if (bVar7 != 0) {
      return false;
    }
    __this->isRestartedGame = true;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
      pLVar19 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
      __this->player = (Player *)pLVar19;
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 != (GameApp *)0x0) {
        pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
        __this->userState = pUVar14;
        bVar7 = 1;
        goto LAB_0025f946;
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  pcStack_78 = RestartGame + 1;
  ppNVar31 = &pNStack_80;
  pNVar27 = (NetStatisticsUIForVIP *)&cRam0141ec24;
  pNStack_80 = pNVar26;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ec24 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar20 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar20,(void *)0x0);
    if (!bVar6) {
      return false;
    }
    pNVar27 = (NetStatisticsUIForVIP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pNVar27,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar21 != (NetworkManager *)0x0)
       ) {
      pvVar25 = (void *)0x0;
      pNStack_84 = pNStack_80;
      __this_00 = pNVar21->sendPacketCache;
      pNStack_80 = unaff_r5;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar25 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pNVar27,pvVar25);
      pNStack_88 = pNStack_84;
      pNStack_84 = pNStack_80;
      pNStack_80 = __this;
      pUStack_94 = unaff_r8;
      pNStack_90 = (NetStatisticsUIForVIP *)unaff_r10;
      pNStack_8c = (NetStatisticsUIForVIP *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        uVar12 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
        uVar12 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
        uVar12 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar12;
        uVar12 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar12;
        uVar12 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar12;
      }
      puVar24 = PTR_DAT_0127e81c;
      uStack_a0 = 0;
      uStack_a4 = 0;
      pNVar21->packetNum = pNVar21->packetNum + 1;
      iVar28 = pNVar21->byteNum;
      iVar8 = func_0x001a2a3c(pNVar27,*(undefined4 *)puVar24);
      if (iVar8 != 0) {
        uVar12 = func_0x001a2a3c(pNVar27,*(undefined4 *)puVar24);
        func_0x00e97d5c(&uStack_9c,4,uVar12);
        iVar8 = (*(code *)*puStack_98)(uStack_9c);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar24 = PTR_DAT_0127c1ec;
          pNVar21->byteNum = iVar28 + (uint)*(byte *)(iVar8 + 0x11) + 2;
          iVar8 = *(int *)puVar24;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_b0,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_b0.kind;
          d1_00.ticks._ticks = SStack_b0.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_b8,(void *)0x0,d1_00,pNVar21->lastTime,(void *)0x0);
          uStack_a0 = SStack_b8._ticks._4_4_;
          uStack_a4 = (undefined4)SStack_b8._ticks;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_06,method_02);
          puVar4 = PTR_DAT_0127cb14;
          iVar8 = extraout_r0_00;
          if ((float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00) <= 1.0) {
LAB_001a2936:
            return SUB41(iVar8,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar8 = pNVar21->packetNum;
          __this_07._ticks._4_4_ = 0;
          __this_07._ticks._0_4_ = &uStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_07,method_03);
          if (pGVar13 != (GameApp *)0x0) {
            uVar33 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar33 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_01);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar8 = pNVar21->byteNum;
            __this_08._ticks._4_4_ = 0;
            __this_08._ticks._0_4_ = &uStack_a4;
            System.TimeSpan::get_TotalSeconds(__this_08,method_04);
            if (pGVar13 != (GameApp *)0x0) {
              uVar33 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar33 / (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_02);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) {
                if (50.0 < pGVar13->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_bc = pGVar13->AverageSendPacket;
                  pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_bc);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar9 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar25,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
                }
                pNVar21->packetNum = 0;
                pNVar21->byteNum = 0;
                iVar8 = *(int *)puVar24;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_c8,(void *)0x0,(void *)0x0);
                (pNVar21->lastTime).kind = SStack_c8.kind;
                (pNVar21->lastTime).ticks._ticks = SStack_c8.ticks._ticks;
                iVar8 = SStack_c8.kind;
                goto LAB_001a2936;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar8 = -(int)extraout_r1;
      uStack_e0 = 0x1a2943;
      puVar24 = extraout_r1;
      ppiStack_e4 = &piStack_7c;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar24 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return false;
        }
        if (*(SendPacketCache **)(iVar8 + 0x38) != (SendPacketCache *)0x0) {
          bVar6 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar8 + 0x38),puVar24);
          cVar1 = bVar6;
          if (!bVar6) {
            cVar1 = *(char *)(iVar8 + 0x40);
          }
          if (bVar6 || cVar1 != '\0') {
            return (bool)cVar1;
          }
          if (*(SendPacketCache **)(iVar8 + 0x38) != (SendPacketCache *)0x0) {
            pvVar25 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar8 + 0x38),method_01);
            pvVar25 = (void *)func_0x001a2a3c(pvVar25,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar10 = *(void **)(iVar8 + 0x18);
            if (pvVar10 != (void *)0x0) {
              pppiStack_154 = &ppiStack_e4;
              puStack_14c = auStackY_230 + 0x80;
              puStack_15c = PTR____gxx_personality_sj0_0127c070;
              puStack_158 = &UNK_0125aa84;
              puStack_150 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_174);
              if (cVar1 == '\0') {
                uStack_170 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_170 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_170 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_170 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_170 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar25 == (void *)0x0) {
                uStack_170 = 1;
                func_0x00e899f0();
              }
              uStack_170 = 2;
              func_0x00e97d5c(&uStack_184,4,pvVar25);
              uStack_170 = 3;
              iVar8 = (*(code *)*puStack_180)(uStack_184);
              iVar28 = *(int *)((int)pvVar10 + 0x30);
              if (iVar28 == 0) {
                uStack_170 = 4;
                iVar28 = func_0x00e899f0();
                iVar8 = extraout_r2_00;
              }
              if (iVar8 == 0) {
                uStack_170 = 5;
                iVar28 = func_0x00e899f0();
                iVar8 = extraout_r2_01;
              }
              iVar11 = *(int *)(iVar28 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_170 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_170 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar10,method_00,(void *)0x0);
              iVar28 = *(int *)((int)pvVar10 + 0x30);
              if (iVar28 == 0) {
                uStack_170 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar28 = extraout_r2_02;
              }
              uVar33 = CONCAT44(iVar8,iVar11);
              if (iVar11 == 0) {
                uStack_170 = 9;
                uVar33 = func_0x00e899f0();
                iVar28 = extraout_r2_03;
              }
              pvVar10 = (void *)((ulonglong)uVar33 >> 0x20);
              uStack_170 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar33,pvVar10,0,*(int *)((int)pvVar10 + 0xc),
                         0,__this_01,*(void **)(iVar28 + 0xc),(void *)0x0);
              uStack_170 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar25,(void *)0x0);
              uVar5 = __Unwind_SjLj_Unregister(auStack_174);
              return (bool)uVar5;
            }
          }
        }
      }
      uVar5 = func_0x00e899f0();
      return (bool)uVar5;
    }
  }
  pNVar26 = (NetStatisticsUIForVIP *)func_0x00e899f0();
  pNStack_84 = (NetStatisticsUIForVIP *)(Exit + 1);
  pNStack_88 = (NetStatisticsUIForVIP *)&piStack_7c;
  pNStack_90 = pNVar27;
  pNStack_8c = unaff_r5;
  if (cRam0141ec20 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pNVar27 = pNStack_90;
  pNVar22 = pNStack_8c;
  pNVar30 = pNStack_88;
  pNVar32 = pNStack_84;
  do {
    ppNVar31[-1] = pNVar32;
    ppNVar31[-2] = pNVar30;
    ppNVar31[-3] = __this;
    ppNVar31[-4] = pNVar22;
    ppNVar31[-5] = pNVar27;
    pNVar27 = (NetStatisticsUIForVIP *)&cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar12;
      uVar12 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
      uVar12 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar12;
      uVar12 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar12;
      cRam0141ec28 = '\x01';
    }
    puVar24 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pNVar22 = pNVar26;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar21 == (NetworkManager *)0x0) {
        if (pNVar26->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar31 + -7,7);
          (*ppNVar31[-6]->klass)(ppNVar31[-7]);
LAB_0025fc4e:
          ppuVar23 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar23,(void *)0x0);
          return (bool)extraout_r0;
        }
      }
      else {
        bVar6 = NetworkManager::IsConnected(pNVar21,(void *)0x0);
        pNVar27 = (NetStatisticsUIForVIP *)(uint)bVar6;
        if (pNVar26->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar31 + -7,7);
          (*ppNVar31[-6]->klass)(ppNVar31[-7]);
          if (pNVar27 != (NetStatisticsUIForVIP *)0x1) goto LAB_0025fc4e;
          pNVar22 = (NetStatisticsUIForVIP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pNVar22,(void *)0x0);
          iVar8 = *(int *)puVar24;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
            if (pNVar21 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar21,pNVar22,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar20 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar20,false,(void *)0x0);
                pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar20 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar20,-1,(void *)0x0);
                  ppuVar23 = &PTR_DAT_0127ea10;
                  goto LAB_0025fc58;
                }
              }
            }
          }
        }
      }
    }
    pNVar26 = (NetStatisticsUIForVIP *)func_0x00e899f0();
    ppNVar31[-8] = (NetStatisticsUIForVIP *)(HandleEvent + 1);
    ppNVar31[-9] = (NetStatisticsUIForVIP *)(ppNVar31 + -2);
    ppNVar31[-10] = (NetStatisticsUIForVIP *)puVar24;
    ppNVar31[-0xb] = pNVar27;
    ppNVar31[-0xc] = pNVar22;
    ppNVar31[-0xd] = (NetStatisticsUIForVIP *)unaff_r8;
    pvVar25 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141ec2c = '\x01';
      pvVar25 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pNVar26,(UIControl *)control,command,wparam,lparam,pvVar25);
    if (control == (NavigationBarUI *)pNVar26->continueBtn) {
LAB_0025fcf8:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        iVar8 = func_0x00e899f0();
        ppNVar31[-0x10] = (NetStatisticsUIForVIP *)(PopupScript::_ctor + 1);
        ppNVar31[-0x11] = (NetStatisticsUIForVIP *)(ppNVar31 + -9);
        ppNVar31[-0x12] = (NetStatisticsUIForVIP *)0x0;
        ppNVar31[-0x13] = (NetStatisticsUIForVIP *)&cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar12 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar12 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
          cRam0141ec34 = '\x01';
        }
        __this_04 = (Timer *)func_0x00e919f4(uVar12);
        Timer::_ctor(__this_04,(void *)0x0);
        *(Timer **)(iVar8 + 0x18) = __this_04;
        ppNVar31[-0x10] = ppNVar31[-0x10];
        ppNVar31[-0x11] = ppNVar31[-0x11];
        ppNVar31[-0x12] = ppNVar31[-0x12];
        ppNVar31[-0x13] = ppNVar31[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*pcRam014249f4)(iVar8);
        return (bool)uVar5;
      }
    }
    else {
      if (control != pNVar26->navigationBar) {
        return SUB41(pNVar26->navigationBar,0);
      }
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_03,(System_String *)**(undefined4 **)(*piVar29 + 0x50),(void *)0x0);
    unaff_r8 = (UserState *)ppNVar31[-0xd];
    pNVar27 = ppNVar31[-0xc];
    pNVar22 = ppNVar31[-0xb];
    __this = ppNVar31[-10];
    pNVar30 = ppNVar31[-9];
    pNVar32 = ppNVar31[-8];
    ppNVar31 = ppNVar31 + -7;
  } while( true );
}



// void NetStatisticsUIForVIP__RestartGame (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x25b958

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::RestartGame(NetStatisticsUIForVIP *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  SendPacketCache *__this_00;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *message;
  void *pvVar5;
  int iVar6;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar7;
  Lobby *pLVar8;
  GameApp *pGVar9;
  NetworkManager *pNVar10;
  NetStatisticsUIBase *__this_02;
  NetStatisticsUIBase *__this_03;
  undefined **ppuVar11;
  AudioManager *__this_04;
  Timer *__this_05;
  undefined *extraout_r1;
  undefined *puVar12;
  void *method_01;
  int extraout_r1_00;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *pvVar13;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  ReStartGameRequest *__this_06;
  undefined4 unaff_r5;
  char *pcVar14;
  int iVar15;
  undefined4 unaff_r6;
  int *piVar16;
  undefined4 unaff_r8;
  undefined1 *puVar17;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar18;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  float fStack_48;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar4 = (int)register0x00000054 + -8;
  puVar17 = (undefined1 *)((int)register0x00000054 + -0xc);
  __this_06 = (ReStartGameRequest *)&cRam0141ec24;
  if (cRam0141ec24 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar8 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar8,(void *)0x0);
    if (!bVar3) {
      return;
    }
    __this_06 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_06,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pNVar10 != (NetworkManager *)0x0))
    {
      pvVar13 = (void *)0x0;
      __this_00 = pNVar10->sendPacketCache;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar13 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_06,pvVar13);
      if (cRam0141dd30 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        uVar7 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        uVar7 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar7;
      }
      puVar12 = PTR_DAT_0127e81c;
      uStack_2c = 0;
      uStack_30 = 0;
      pNVar10->packetNum = pNVar10->packetNum + 1;
      iVar15 = pNVar10->byteNum;
      iVar4 = func_0x001a2a3c(__this_06,*(undefined4 *)puVar12);
      if (iVar4 != 0) {
        uVar7 = func_0x001a2a3c(__this_06,*(undefined4 *)puVar12);
        func_0x00e97d5c(&uStack_28,4,uVar7);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar12 = PTR_DAT_0127c1ec;
          pNVar10->byteNum = iVar15 + (uint)*(byte *)(iVar4 + 0x11) + 2;
          iVar4 = *(int *)puVar12;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
          d1.kind = SStack_3c.kind;
          d1.ticks._ticks = SStack_3c.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,pNVar10->lastTime,(void *)0x0);
          uStack_2c = SStack_44._ticks._4_4_;
          uStack_30 = (undefined4)SStack_44._ticks;
          __this_07._ticks._4_4_ = 0;
          __this_07._ticks._0_4_ = &uStack_30;
          System.TimeSpan::get_TotalSeconds(__this_07,method_02);
          puVar2 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar4 = pNVar10->packetNum;
          __this_08._ticks._4_4_ = 0;
          __this_08._ticks._0_4_ = &uStack_30;
          System.TimeSpan::get_TotalSeconds(__this_08,method_03);
          if (pGVar9 != (GameApp *)0x0) {
            uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
            pGVar9->AverageSendPacket =
                 (float)uVar18 / (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00);
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar4 = pNVar10->byteNum;
            __this_09._ticks._4_4_ = 0;
            __this_09._ticks._0_4_ = &uStack_30;
            System.TimeSpan::get_TotalSeconds(__this_09,method_04);
            if (pGVar9 != (GameApp *)0x0) {
              uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
              pGVar9->AverageSendByte =
                   (float)uVar18 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_01);
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar9 != (GameApp *)0x0) {
                if (50.0 < pGVar9->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar9 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_48 = pGVar9->AverageSendPacket;
                  pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  message = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar13,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                }
                pNVar10->packetNum = 0;
                pNVar10->byteNum = 0;
                iVar4 = *(int *)puVar12;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
                (pNVar10->lastTime).kind = SStack_54.kind;
                (pNVar10->lastTime).ticks._ticks = SStack_54.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar4 = -(int)extraout_r1;
      uStack_6c = 0x1a2943;
      puVar12 = extraout_r1;
      piStack_70 = (int *)((int)register0x00000054 + -8);
      if (cRam0141dd28 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        puVar12 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar4 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar4 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar4 + 0x38) != (SendPacketCache *)0x0) {
          bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar4 + 0x38),puVar12);
          cVar1 = bVar3;
          if (!bVar3) {
            cVar1 = *(char *)(iVar4 + 0x40);
          }
          if (bVar3 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar4 + 0x38) != (SendPacketCache *)0x0) {
            pvVar13 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar4 + 0x38),method_01);
            pvVar13 = (void *)func_0x001a2a3c(pvVar13,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar5 = *(void **)(iVar4 + 0x18);
            if (pvVar5 != (void *)0x0) {
              ppiStack_e4 = &piStack_70;
              puStack_dc = auStackY_1c0 + 0x80;
              puStack_ec = PTR____gxx_personality_sj0_0127c070;
              puStack_e8 = &UNK_0125aa84;
              puStack_e0 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_104);
              if (cVar1 == '\0') {
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
              }
              if (pvVar13 == (void *)0x0) {
                uStack_100 = 1;
                func_0x00e899f0();
              }
              uStack_100 = 2;
              func_0x00e97d5c(&uStack_114,4,pvVar13);
              uStack_100 = 3;
              iVar4 = (*(code *)*puStack_110)(uStack_114);
              iVar15 = *(int *)((int)pvVar5 + 0x30);
              if (iVar15 == 0) {
                uStack_100 = 4;
                iVar15 = func_0x00e899f0();
                iVar4 = extraout_r2_00;
              }
              if (iVar4 == 0) {
                uStack_100 = 5;
                iVar15 = func_0x00e899f0();
                iVar4 = extraout_r2_01;
              }
              iVar6 = *(int *)(iVar15 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_100 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_100 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar5,method_00,(void *)0x0);
              iVar15 = *(int *)((int)pvVar5 + 0x30);
              if (iVar15 == 0) {
                uStack_100 = 8;
                func_0x00e899f0();
                iVar4 = extraout_r1_00;
                iVar15 = extraout_r2_02;
              }
              uVar18 = CONCAT44(iVar4,iVar6);
              if (iVar6 == 0) {
                uStack_100 = 9;
                uVar18 = func_0x00e899f0();
                iVar15 = extraout_r2_03;
              }
              pvVar5 = (void *)((ulonglong)uVar18 >> 0x20);
              uStack_100 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar18,pvVar5,0,*(int *)((int)pvVar5 + 0xc),0,
                         __this_01,*(void **)(iVar15 + 0xc),(void *)0x0);
              uStack_100 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar13,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_104);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  __this_02 = (NetStatisticsUIBase *)func_0x00e899f0();
  uVar7 = 0x25fa45;
  if (cRam0141ec20 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    pGVar9 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar9,(void *)0x0);
  do {
    *(undefined4 *)(puVar17 + -4) = uVar7;
    *(int *)(puVar17 + -8) = iVar4;
    *(undefined4 *)(puVar17 + -0xc) = unaff_r6;
    *(undefined4 *)(puVar17 + -0x10) = unaff_r5;
    *(ReStartGameRequest **)(puVar17 + -0x14) = __this_06;
    pcVar14 = &cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141ec28 = '\x01';
    }
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_03 = __this_02;
    if (pGVar9 != (GameApp *)0x0) {
      pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
      if (pNVar10 == (NetworkManager *)0x0) {
        if (__this_02->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((int)puVar17 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar17 + -0x18))(*(undefined4 *)(puVar17 + -0x1c));
LAB_0025fc4e:
          ppuVar11 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar11,(void *)0x0);
          return;
        }
      }
      else {
        bVar3 = NetworkManager::IsConnected(pNVar10,(void *)0x0);
        pcVar14 = (char *)(uint)bVar3;
        if (__this_02->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((int)puVar17 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar17 + -0x18))(*(undefined4 *)(puVar17 + -0x1c));
          if (pcVar14 != (char *)0x1) goto LAB_0025fc4e;
          __this_03 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_03,(void *)0x0);
          iVar4 = *(int *)puVar12;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
             pNVar10 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar10,__this_03,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar8 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar8,false,(void *)0x0);
              pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar8 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar8,-1,(void *)0x0);
                ppuVar11 = &PTR_DAT_0127ea10;
                goto LAB_0025fc58;
              }
            }
          }
        }
      }
    }
    __this_02 = (NetStatisticsUIBase *)func_0x00e899f0();
    *(undefined4 *)(puVar17 + -0x20) = 0x25fc6d;
    *(int *)(puVar17 + -0x24) = (int)puVar17 + -8;
    *(undefined **)(puVar17 + -0x28) = puVar12;
    *(char **)(puVar17 + -0x2c) = pcVar14;
    *(NetStatisticsUIBase **)(puVar17 + -0x30) = __this_03;
    *(undefined4 *)(puVar17 + -0x34) = unaff_r8;
    pvVar13 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141ec2c = '\x01';
      pvVar13 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_02,(UIControl *)control,command,wparam,lparam,pvVar13);
    if (control == (NavigationBarUI *)__this_02->continueBtn) {
LAB_0025fcf8:
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_04 == (AudioManager *)0x0) {
        iVar4 = func_0x00e899f0();
        *(undefined4 *)(puVar17 + -0x40) = 0x25fd49;
        *(int *)(puVar17 + -0x44) = (int)puVar17 + -0x24;
        *(undefined4 *)(puVar17 + -0x48) = 0;
        *(char **)(puVar17 + -0x4c) = &cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar7 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar7 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
          cRam0141ec34 = '\x01';
        }
        __this_05 = (Timer *)func_0x00e919f4(uVar7);
        Timer::_ctor(__this_05,(void *)0x0);
        *(Timer **)(iVar4 + 0x18) = __this_05;
        *(undefined4 *)(puVar17 + -0x40) = *(undefined4 *)(puVar17 + -0x40);
        *(undefined4 *)(puVar17 + -0x44) = *(undefined4 *)(puVar17 + -0x44);
        *(undefined4 *)(puVar17 + -0x48) = *(undefined4 *)(puVar17 + -0x48);
        *(undefined4 *)(puVar17 + -0x4c) = *(undefined4 *)(puVar17 + -0x4c);
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar4);
        return;
      }
    }
    else {
      if (control != __this_02->navigationBar) {
        return;
      }
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_04 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_04,(System_String *)**(undefined4 **)(*piVar16 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)(puVar17 + -0x34);
    __this_06 = *(ReStartGameRequest **)(puVar17 + -0x30);
    unaff_r5 = *(undefined4 *)(puVar17 + -0x2c);
    unaff_r6 = *(undefined4 *)(puVar17 + -0x28);
    iVar4 = *(int *)(puVar17 + -0x24);
    uVar7 = *(undefined4 *)(puVar17 + -0x20);
    puVar17 = puVar17 + -0x1c;
  } while( true );
}



// void NetStatisticsUIForVIP__Exit (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x25ba44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::Exit(NetStatisticsUIForVIP *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  GameApp *pGVar4;
  undefined4 uVar5;
  NetworkManager *pNVar6;
  NetStatisticsUIForVIP *__this_00;
  Lobby *pLVar7;
  undefined **ppuVar8;
  AudioManager *__this_01;
  Timer *__this_02;
  NavigationBarUI *control;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar9;
  undefined4 unaff_r6;
  int *piVar10;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  
  if (cRam0141ec20 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    pGVar4 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar4,(void *)0x0);
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    uVar9 = 0x141ec28;
    if (cRam0141ec28 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar5;
      uVar5 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar5;
      cRam0141ec28 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_00 = __this;
    if (pGVar4 != (GameApp *)0x0) {
      pNVar6 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (pNVar6 == (NetworkManager *)0x0) {
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_0025fc4e:
          ppuVar8 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar8,(void *)0x0);
          return;
        }
      }
      else {
        bVar2 = NetworkManager::IsConnected(pNVar6,(void *)0x0);
        uVar9 = (uint)bVar2;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (uVar9 != 1) goto LAB_0025fc4e;
          __this_00 = (NetStatisticsUIForVIP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_00,(void *)0x0);
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar4 != (GameApp *)0x0) &&
             (pNVar6 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
             pNVar6 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar6,__this_00,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar7 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar7,false,(void *)0x0);
              pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar7 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar7,-1,(void *)0x0);
                ppuVar8 = &PTR_DAT_0127ea10;
                goto LAB_0025fc58;
              }
            }
          }
        }
      }
    }
    __this = (NetStatisticsUIForVIP *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x25fc6d;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(uint *)((int)register0x00000054 + -0x2c) = uVar9;
    *(NetStatisticsUIForVIP **)((int)register0x00000054 + -0x30) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    method_00 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar5 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
      cRam0141ec2c = '\x01';
      method_00 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,(UIControl *)control,command,wparam,lparam,method_00);
    if (control == (NavigationBarUI *)__this->continueBtn) {
LAB_0025fcf8:
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        iVar3 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x25fd49;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar5 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar5 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
          cRam0141ec34 = '\x01';
        }
        __this_02 = (Timer *)func_0x00e919f4(uVar5);
        Timer::_ctor(__this_02,(void *)0x0);
        *(Timer **)(iVar3 + 0x18) = __this_02;
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x40);
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x44);
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x48);
        *(undefined4 *)((int)register0x00000054 + -0x4c) =
             *(undefined4 *)((int)register0x00000054 + -0x4c);
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar3);
        return;
      }
    }
    else {
      if (control != __this->navigationBar) {
        return;
      }
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_01,(System_String *)**(undefined4 **)(*piVar10 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



// void NetStatisticsUIForVIP__GotoNextLevel (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x25bab8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::GotoNextLevel(NetStatisticsUIForVIP *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  NetworkManager *pNVar5;
  NetStatisticsUIForVIP *__this_00;
  int iVar6;
  Lobby *pLVar7;
  undefined **ppuVar8;
  AudioManager *__this_01;
  Timer *__this_02;
  NavigationBarUI *control;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar9;
  undefined4 unaff_r6;
  int *piVar10;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    uVar9 = 0x141ec28;
    if (cRam0141ec28 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
      uVar3 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar3;
      cRam0141ec28 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_00 = __this;
    if (pGVar4 != (GameApp *)0x0) {
      pNVar5 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (pNVar5 == (NetworkManager *)0x0) {
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_0025fc4e:
          ppuVar8 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar8,(void *)0x0);
          return;
        }
      }
      else {
        bVar2 = NetworkManager::IsConnected(pNVar5,(void *)0x0);
        uVar9 = (uint)bVar2;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (uVar9 != 1) goto LAB_0025fc4e;
          __this_00 = (NetStatisticsUIForVIP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_00,(void *)0x0);
          iVar6 = *(int *)puVar1;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar4 != (GameApp *)0x0) &&
             (pNVar5 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
             pNVar5 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar5,__this_00,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar7 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar7,false,(void *)0x0);
              pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar7 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar7,-1,(void *)0x0);
                ppuVar8 = &PTR_DAT_0127ea10;
                goto LAB_0025fc58;
              }
            }
          }
        }
      }
    }
    __this = (NetStatisticsUIForVIP *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x25fc6d;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(uint *)((int)register0x00000054 + -0x2c) = uVar9;
    *(NetStatisticsUIForVIP **)((int)register0x00000054 + -0x30) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    method_00 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      cRam0141ec2c = '\x01';
      method_00 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,(UIControl *)control,command,wparam,lparam,method_00);
    if (control == (NavigationBarUI *)__this->continueBtn) {
LAB_0025fcf8:
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        iVar6 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x25fd49;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar3 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
          cRam0141ec34 = '\x01';
        }
        __this_02 = (Timer *)func_0x00e919f4(uVar3);
        Timer::_ctor(__this_02,(void *)0x0);
        *(Timer **)(iVar6 + 0x18) = __this_02;
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x40);
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x44);
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x48);
        *(undefined4 *)((int)register0x00000054 + -0x4c) =
             *(undefined4 *)((int)register0x00000054 + -0x4c);
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar6);
        return;
      }
    }
    else {
      if (control != __this->navigationBar) {
        return;
      }
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_01,(System_String *)**(undefined4 **)(*piVar10 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



// void NetStatisticsUIForVIP__HandleEvent (NetStatisticsUIForVIP_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x25bc6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::HandleEvent
               (NetStatisticsUIForVIP *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  NetworkManager *pNVar3;
  Lobby *pLVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  AudioManager *__this_00;
  int iVar7;
  Timer *__this_01;
  NavigationBarUI *extraout_r1;
  int extraout_r2;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForVIP *unaff_r4;
  uint unaff_r5;
  undefined *unaff_r6;
  int *piVar8;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(NetStatisticsUIForVIP **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141ec2c == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      cRam0141ec2c = '\x01';
      method = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,control,command,wparam,lparam,method);
    if ((NavigationBarUI *)control == (NavigationBarUI *)__this->continueBtn) {
LAB_0025fcf8:
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar8 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_00 == (AudioManager *)0x0) {
        iVar7 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x24) = 0x25fd49;
        *(undefined1 **)((int)register0x00000054 + -0x28) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0x141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar6 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
          cRam0141ec34 = '\x01';
        }
        __this_01 = (Timer *)func_0x00e919f4(uVar6);
        Timer::_ctor(__this_01,(void *)0x0);
        *(Timer **)(iVar7 + 0x18) = __this_01;
        *(undefined4 *)((int)register0x00000054 + -0x24) =
             *(undefined4 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x28) =
             *(undefined4 *)((int)register0x00000054 + -0x28);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -0x2c);
        *(undefined4 *)((int)register0x00000054 + -0x30) =
             *(undefined4 *)((int)register0x00000054 + -0x30);
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar7);
        return;
      }
    }
    else {
      if ((NavigationBarUI *)control != __this->navigationBar) {
        return;
      }
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar8 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_00 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_00,(System_String *)**(undefined4 **)(*piVar8 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    unaff_r5 = 0x141ec28;
    if (cRam0141ec28 == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
      uVar6 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar6;
      cRam0141ec28 = '\x01';
    }
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    unaff_r4 = __this;
    if (pGVar2 != (GameApp *)0x0) {
      pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
      if (pNVar3 == (NetworkManager *)0x0) {
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_0025fc4e:
          ppuVar5 = &PTR_DAT_0127e700;
          goto LAB_0025fc58;
        }
      }
      else {
        bVar1 = NetworkManager::IsConnected(pNVar3,(void *)0x0);
        unaff_r5 = (uint)bVar1;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (unaff_r5 != 1) goto LAB_0025fc4e;
          unaff_r4 = (NetStatisticsUIForVIP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)unaff_r4,(void *)0x0);
          if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar2 != (GameApp *)0x0) &&
             (pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0),
             pNVar3 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar3,unaff_r4,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar4 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar4,false,(void *)0x0);
              pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar4 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar4,-1,(void *)0x0);
                ppuVar5 = &PTR_DAT_0127ea10;
LAB_0025fc58:
                UnityEngine.Application::LoadLevel
                          ((void *)0x0,*(System_String **)*ppuVar5,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x25fc6d;
    __this = (NetStatisticsUIForVIP *)func_0x00e899f0();
    control = (UIControl *)extraout_r1;
    command = extraout_r2;
    method = extraout_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    wparam = extraout_s0;
    lparam = extraout_s1;
  } while( true );
}



