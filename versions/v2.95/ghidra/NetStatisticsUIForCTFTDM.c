// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForCTFTDM___ctor (NetStatisticsUIForCTFTDM_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x24a9c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::_ctor
               (NetStatisticsUIForCTFTDM *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141eb44 == '\0') {
    uVar1 = func_0x00e8e7f8(0x444);
    *(undefined4 *)PTR_DAT_0127f4ac = uVar1;
    uVar1 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000245);
    *(undefined4 *)PTR_DAT_0127f454 = uVar1;
    cRam0141eb44 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4ac);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127f454);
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



// void NetStatisticsUIForCTFTDM___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x24aa80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::_cctor(void *__this,void *method)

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
  
  if (cRam0141eb48 == '\x01') {
    uVar16 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar16;
    uVar16 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar16;
    cRam0141eb48 = '\x01';
  }
  puVar17 = PTR_DAT_0127ee7c;
  **(undefined4 **)(*(int *)PTR_DAT_0127ee7c + 0x50) = 0xf;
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
  iStack_14 = 0x24eb75;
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



// void NetStatisticsUIForCTFTDM__Init (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24ab74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Init(NetStatisticsUIBase *__this,void *method)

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



// void NetStatisticsUIForCTFTDM__Close (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24ab78

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Close(NetStatisticsUIForCTFTDM *__this,void *method)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined *puVar6;
  bool bVar7;
  byte bVar8;
  char cVar9;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar10;
  int iVar11;
  System_AsyncCallback *__this_01;
  undefined4 uVar12;
  Res2DManager *pRVar13;
  GameApp *pGVar14;
  GameWorld *pGVar15;
  int iVar16;
  int iVar17;
  undefined **ppuVar18;
  System_String *pSVar19;
  PlayerVSStatistics *pPVar20;
  UnityEngine_GUILayoutEntry *pUVar21;
  UIStateManager *pUVar22;
  NetStatisticsUIForCTFTDM *pNVar23;
  UnitUI *pUVar24;
  Player *pPVar25;
  undefined4 extraout_r0_02;
  Player *__this_02;
  Player *pPVar26;
  Player *extraout_r0_03;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  Player *extraout_r0_06;
  undefined4 extraout_r0_07;
  Player *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  Player *extraout_r0_11;
  void *pvVar27;
  Player *extraout_r0_12;
  UserState *extraout_r0_13;
  Player *extraout_r0_14;
  Player *extraout_r0_15;
  UserState *extraout_r0_16;
  Player *extraout_r0_17;
  Player *extraout_r0_18;
  UserState *extraout_r0_19;
  Player *extraout_r0_20;
  Player *extraout_r0_21;
  UserState *extraout_r0_22;
  Player *extraout_r0_23;
  Player *extraout_r0_24;
  UserState *extraout_r0_25;
  Player *extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  Player *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  Player *extraout_r0_33;
  void *pvVar28;
  UserState *extraout_r0_34;
  UserState *extraout_r0_35;
  Player *extraout_r0_36;
  UserState *extraout_r0_37;
  Player *extraout_r0_38;
  UserState *extraout_r0_39;
  Player *extraout_r0_40;
  UserState *extraout_r0_41;
  Player *extraout_r0_42;
  char *pcVar29;
  char *score;
  undefined4 extraout_r0_43;
  Player *extraout_r0_44;
  LocalPlayer *pLVar30;
  Lobby *pLVar31;
  NetworkManager *pNVar32;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  AudioManager *__this_05;
  UIPanelX *__this_06;
  undefined *extraout_r1;
  undefined *puVar33;
  void *method_00;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  void *method_01;
  void *method_02;
  AlphaAnimationScript *method_03;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this_07;
  void *extraout_r1_02;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_04;
  void *method_05;
  void *method_06;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_07;
  void *method_08;
  UIManager *extraout_r2_04;
  UIManager *pUVar34;
  UIManager *extraout_r2_05;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *method_19;
  void *method_20;
  void *method_21;
  void *method_22;
  void *method_23;
  void *method_24;
  void *method_25;
  Player *extraout_r2_12;
  Player *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  void *extraout_r2_16;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  UserState *pUVar35;
  void *pvVar36;
  UINumeric *pUVar37;
  MessageBoxUI *pMVar38;
  Player *pPVar39;
  Player *pPVar40;
  Player *pPVar41;
  char *pcVar42;
  undefined4 *__this_08;
  ReStartGameRequest *__this_09;
  UINumeric *pUVar43;
  UIImage *pUVar44;
  Player *pPVar45;
  code *pcVar46;
  Player *pPVar47;
  UIClickButton *__this_10;
  Player *unaff_r6;
  Player *pPVar48;
  Player *pPVar49;
  undefined4 *puVar50;
  int *piVar51;
  UnityEngine_GameObject *******pppppppUVar52;
  float *unaff_r8;
  Player *unaff_r10;
  Player *pPVar53;
  Timer *unaff_r11;
  Player *pPVar54;
  char **ppcVar55;
  uint in_fpscr;
  uint uVar56;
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
  float extraout_s0_09;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar57;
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
  float fVar58;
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
  float fVar59;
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
  AlphaAnimationScript *pAVar60;
  Weapon *pWVar61;
  UnityEngine_GameObject *pUVar62;
  undefined1 in_q4 [16];
  Weapon *pWVar63;
  UnityEngine_Transform *pUVar64;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar65;
  System_TimeSpan __this_66;
  System_TimeSpan __this_67;
  System_TimeSpan __this_68;
  undefined8 uVar66;
  System_TimeSpan __this_69;
  System_TimeSpan __this_70;
  undefined1 auStackY_b60 [128];
  undefined4 uStack_ab4;
  undefined4 *puStack_ab0;
  undefined1 auStack_aa4 [4];
  undefined4 uStack_aa0;
  undefined *puStack_a8c;
  undefined *puStack_a88;
  undefined4 *******pppppppuStack_a84;
  undefined *puStack_a80;
  undefined1 *puStack_a7c;
  void *pvStack_a70;
  void *pvStack_a6c;
  UnityEngine_GameObject *pUStack_a68;
  UnityEngine_Transform *pUStack_a64;
  undefined8 uStack_a60;
  undefined8 uStack_a58;
  undefined8 uStack_a50;
  undefined8 uStack_a48;
  undefined8 uStack_a40;
  UnityEngine_GameObject *******pppppppUStack_a10;
  undefined4 uStack_a0c;
  System_DateTime SStack_9f4;
  float fStack_9e8;
  System_TimeSpan SStack_9e4;
  System_DateTime SStack_9dc;
  undefined4 uStack_9d0;
  undefined4 uStack_9cc;
  undefined4 uStack_9c8;
  undefined4 *puStack_9c4;
  Player *pPStack_9c0;
  Player *pPStack_9bc;
  Player *pPStack_9b8;
  UnityEngine_GameObject *******pppppppUStack_9b4;
  code *pcStack_9b0;
  char *pcStack_9ac;
  UnityEngine_GameObject ******ppppppUStack_9a8;
  undefined4 uStack_9a4;
  System_TimeSpan SStack_970;
  System_DateTime SStack_968;
  undefined4 uStack_95c;
  undefined4 uStack_958;
  undefined4 uStack_954;
  undefined4 *puStack_950;
  Player *pPStack_94c;
  Player *pPStack_948;
  Player *pPStack_944;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_940;
  char *pcStack_93c;
  undefined4 *puStack_938;
  UnityEngine_GameObject *****pppppUStack_934;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined4 *puStack_928;
  Player *pPStack_924;
  char *pcStack_920;
  UnityEngine_GameObject ****ppppUStack_91c;
  undefined4 uStack_918;
  undefined4 *puStack_914;
  undefined4 uStack_910;
  undefined4 *puStack_90c;
  UnityEngine_GameObject ***pppUStack_908;
  undefined4 uStack_904;
  Player *pPStack_900;
  int iStack_8fc;
  undefined4 *puStack_8f8;
  undefined4 *puStack_8f4;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined4 uStack_8d8;
  undefined4 uStack_8d4;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  undefined4 uStack_8c8;
  undefined4 uStack_8c4;
  undefined4 uStack_8c0;
  undefined4 *puStack_8bc;
  undefined4 uStack_8b8;
  undefined4 *puStack_8b4;
  undefined4 uStack_8b0;
  undefined4 *puStack_8ac;
  void *pvStack_8a8;
  undefined1 auStack_8a4 [4];
  undefined4 *puStack_8a0;
  undefined *puStack_88c;
  undefined *puStack_888;
  UnityEngine_GameObject ***pppUStack_884;
  undefined *puStack_880;
  undefined1 *puStack_87c;
  void *pvStack_870;
  void *pvStack_86c;
  UnityEngine_GameObject *pUStack_868;
  UnityEngine_Transform *pUStack_864;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  UnityEngine_GameObject **ppUStack_818;
  undefined4 uStack_814;
  void *pvStack_768;
  void *pvStack_764;
  UnityEngine_GameObject *pUStack_760;
  UnityEngine_Transform *pUStack_75c;
  undefined1 auStack_758 [20];
  void *pvStack_744;
  UnityEngine_GameObject *pUStack_740;
  UnityEngine_Transform *pUStack_73c;
  void *pvStack_738;
  void *pvStack_734;
  UnityEngine_GameObject *pUStack_730;
  UnityEngine_Transform *pUStack_72c;
  undefined1 auStack_728 [20];
  void *pvStack_714;
  UnityEngine_GameObject *pUStack_710;
  UnityEngine_Transform *pUStack_70c;
  void *pvStack_708;
  void *pvStack_704;
  UnityEngine_GameObject *pUStack_700;
  UnityEngine_Transform *pUStack_6fc;
  undefined1 auStack_6f8 [20];
  void *pvStack_6e4;
  UnityEngine_GameObject *pUStack_6e0;
  UnityEngine_Transform *pUStack_6dc;
  void *pvStack_6d8;
  void *pvStack_6d4;
  UnityEngine_GameObject *pUStack_6d0;
  UnityEngine_Transform *pUStack_6cc;
  undefined1 auStack_6c8 [20];
  void *pvStack_6b4;
  UnityEngine_GameObject *pUStack_6b0;
  UnityEngine_Transform *pUStack_6ac;
  void *pvStack_6a8;
  void *pvStack_6a4;
  UnityEngine_GameObject *pUStack_6a0;
  UnityEngine_Transform *pUStack_69c;
  undefined1 auStack_698 [20];
  void *pvStack_684;
  UnityEngine_GameObject *pUStack_680;
  UnityEngine_Transform *pUStack_67c;
  void *pvStack_678;
  void *pvStack_674;
  UnityEngine_GameObject *pUStack_670;
  UnityEngine_Transform *pUStack_66c;
  void *pvStack_668;
  void *pvStack_664;
  UnityEngine_GameObject *pUStack_660;
  UnityEngine_Transform *pUStack_65c;
  void *pvStack_658;
  void *pvStack_654;
  UnityEngine_GameObject *pUStack_650;
  UnityEngine_Transform *pUStack_64c;
  undefined1 auStack_648 [20];
  void *pvStack_634;
  UnityEngine_GameObject *pUStack_630;
  UnityEngine_Transform *pUStack_62c;
  longlong lStack_628;
  undefined8 uStack_620;
  void *pvStack_618;
  void *pvStack_614;
  UnityEngine_GameObject *pUStack_610;
  UnityEngine_Transform *pUStack_60c;
  void *pvStack_608;
  void *pvStack_604;
  UnityEngine_GameObject *pUStack_600;
  UnityEngine_Transform *pUStack_5fc;
  void *pvStack_5f8;
  void *pvStack_5f4;
  UnityEngine_GameObject *pUStack_5f0;
  UnityEngine_Transform *pUStack_5ec;
  void *pvStack_5e8;
  void *pvStack_5e4;
  UnityEngine_GameObject *pUStack_5e0;
  UnityEngine_Transform *pUStack_5dc;
  void *pvStack_5d8;
  void *pvStack_5d4;
  UnityEngine_GameObject *pUStack_5d0;
  UnityEngine_Transform *pUStack_5cc;
  void *pvStack_5c8;
  void *pvStack_5c4;
  UnityEngine_GameObject *pUStack_5c0;
  UnityEngine_Transform *pUStack_5bc;
  void *pvStack_5b8;
  void *pvStack_5b4;
  UnityEngine_GameObject *pUStack_5b0;
  UnityEngine_Transform *pUStack_5ac;
  void *pvStack_5a8;
  void *pvStack_5a4;
  UnityEngine_GameObject *pUStack_5a0;
  UnityEngine_Transform *pUStack_59c;
  void *pvStack_598;
  void *pvStack_594;
  UnityEngine_GameObject *pUStack_590;
  UnityEngine_Transform *pUStack_58c;
  longlong lStack_588;
  undefined8 uStack_580;
  void *pvStack_578;
  void *pvStack_574;
  UnityEngine_GameObject *pUStack_570;
  UnityEngine_Transform *pUStack_56c;
  UnityEngine_CharacterController *pUStack_568;
  undefined4 *puStack_564;
  AlphaAnimationScript *pAStack_560;
  Weapon *pWStack_55c;
  UserState *pUStack_558;
  Weapon *pWStack_554;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  Player *pPStack_520;
  Player *pPStack_51c;
  Player *pPStack_518;
  Player *pPStack_514;
  Player *pPStack_510;
  Player *pPStack_50c;
  UnityEngine_GameObject *pUStack_508;
  UnityEngine_Transform *pUStack_504;
  AlphaAnimationScript *pAStack_458;
  Weapon *pWStack_454;
  UserState *pUStack_450;
  Weapon *pWStack_44c;
  undefined1 auStack_448 [20];
  Weapon *pWStack_434;
  UserState *pUStack_430;
  Weapon *pWStack_42c;
  AlphaAnimationScript *pAStack_428;
  Weapon *pWStack_424;
  UserState *pUStack_420;
  Weapon *pWStack_41c;
  undefined1 auStack_418 [20];
  Weapon *pWStack_404;
  UserState *pUStack_400;
  Weapon *pWStack_3fc;
  AlphaAnimationScript *pAStack_3f8;
  Weapon *pWStack_3f4;
  UserState *pUStack_3f0;
  Weapon *pWStack_3ec;
  undefined1 auStack_3e8 [20];
  Weapon *pWStack_3d4;
  UserState *pUStack_3d0;
  Weapon *pWStack_3cc;
  AlphaAnimationScript *pAStack_3c8;
  Weapon *pWStack_3c4;
  UserState *pUStack_3c0;
  Weapon *pWStack_3bc;
  undefined1 auStack_3b8 [20];
  Weapon *pWStack_3a4;
  UserState *pUStack_3a0;
  Weapon *pWStack_39c;
  AlphaAnimationScript *pAStack_398;
  Weapon *pWStack_394;
  UserState *pUStack_390;
  Weapon *pWStack_38c;
  undefined1 auStack_388 [20];
  Weapon *pWStack_374;
  UserState *pUStack_370;
  Weapon *pWStack_36c;
  AlphaAnimationScript *pAStack_368;
  Weapon *pWStack_364;
  UserState *pUStack_360;
  Weapon *pWStack_35c;
  AlphaAnimationScript *pAStack_358;
  Weapon *pWStack_354;
  UserState *pUStack_350;
  Weapon *pWStack_34c;
  AlphaAnimationScript *pAStack_348;
  Weapon *pWStack_344;
  UserState *pUStack_340;
  Weapon *pWStack_33c;
  AlphaAnimationScript *pAStack_338;
  Weapon *pWStack_334;
  UserState *pUStack_330;
  Weapon *pWStack_32c;
  undefined1 auStack_328 [20];
  Weapon *pWStack_314;
  UserState *pUStack_310;
  Weapon *pWStack_30c;
  longlong lStack_308;
  UserState *pUStack_300;
  Weapon *pWStack_2fc;
  WayPoint *pWStack_2f8;
  Weapon *pWStack_2f4;
  UserState *pUStack_2f0;
  Weapon *pWStack_2ec;
  void *pvStack_2e8;
  Weapon *pWStack_2e4;
  UserState *pUStack_2e0;
  Weapon *pWStack_2dc;
  void *pvStack_2d8;
  Weapon *pWStack_2d4;
  UserState *pUStack_2d0;
  Weapon *pWStack_2cc;
  IK1JointAnalytic *pIStack_2c8;
  Weapon *pWStack_2c4;
  UserState *pUStack_2c0;
  Weapon *pWStack_2bc;
  UnityEngine_GameObject *pUStack_2b8;
  Weapon *pWStack_2b4;
  UserState *pUStack_2b0;
  Weapon *pWStack_2ac;
  Timer *pTStack_2a8;
  Weapon *pWStack_2a4;
  UserState *pUStack_2a0;
  Weapon *pWStack_29c;
  void *pvStack_298;
  Weapon *pWStack_294;
  UserState *pUStack_290;
  Weapon *pWStack_28c;
  UnityEngine_GameObject *pUStack_288;
  Weapon *pWStack_284;
  UserState *pUStack_280;
  Weapon *pWStack_27c;
  Timer *pTStack_278;
  Weapon *pWStack_274;
  UserState *pUStack_270;
  Weapon *pWStack_26c;
  longlong lStack_268;
  undefined8 uStack_260;
  void *pvStack_258;
  Weapon *pWStack_254;
  UserState *pUStack_250;
  Weapon *pWStack_24c;
  UnityEngine_CharacterController *pUStack_248;
  undefined4 *puStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  UnityEngine_GameObject UStack_1e8;
  undefined8 uStack_1d8;
  float *pfStack_1d0;
  Player *pPStack_1cc;
  Timer *pTStack_1c8;
  float fStack_1c4;
  int *piStack_1c0;
  Player *pPStack_1bc;
  Timer *pTStack_1b8;
  undefined4 uStack_1b4;
  Timer *pTStack_184;
  Timer *pTStack_180;
  Timer *pTStack_17c;
  Timer *pTStack_178;
  Timer *pTStack_174;
  Timer *pTStack_170;
  Timer *pTStack_16c;
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  float fStack_c8;
  undefined4 *puStack_c4;
  float fStack_c0;
  undefined4 *puStack_bc;
  NetStatisticsUIForCTFTDM *pNStack_b8;
  undefined1 auStack_b4 [4];
  Player *pPStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  NetStatisticsUIBase::Close((NetStatisticsUIBase *)__this,method);
  if (__this->players != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x17);
    (*(code *)*puStack_10)(iStack_14);
    if (__this->playerScore != (void *)0x0) {
      func_0x00e97d5c(&iStack_14,0x17);
      (*(code *)*puStack_10)(iStack_14);
      return;
    }
  }
  pNStack_b8 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
  uStack_18 = 0x24ebb5;
  ppiStack_94 = &piStack_1c;
  uStack_80 = in_q4._0_8_;
  uStack_78 = in_q4._8_8_;
  puStack_8c = auStack_168 + -0x48;
  pUVar43 = (UINumeric *)(uint)bRam0141eb4c;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b97c;
  puStack_90 = &UNK_0024f8a1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  puVar33 = extraout_r1_01;
  if (pUVar43 == (UINumeric *)0x0) {
    pUVar43 = (UINumeric *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x445);
    *(undefined4 *)PTR_DAT_0127f374 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000246);
    *(undefined4 *)PTR_DAT_0127f3fc = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000247);
    *(undefined4 *)PTR_DAT_0127f324 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000248);
    *(undefined4 *)PTR_DAT_0127f2d4 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x54c);
    puVar33 = PTR_DAT_0127f668;
    *(undefined4 *)PTR_DAT_0127f668 = uVar12;
    bRam0141eb4c = 1;
  }
  auStack_e8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_e8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_e8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar35 = (UserState *)0xffffffff;
  auStack_e8._16_4_ = (Timer *)0x0;
  pPStack_b0 = (Player *)0xffffffff;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)pNStack_b8,puVar33);
  pPStack_b0 = (Player *)0xffffffff;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 == (Res2DManager *)0x0) goto LAB_0024f9b6;
  pvVar36 = pRVar13->vUI;
  pUVar35 = (UserState *)0x0;
  if (pvVar36 == (void *)0x0) goto LAB_0024f9ac;
  if (*(uint *)((int)pvVar36 + 0xc) < 0x10) {
    pUVar43 = (UINumeric *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  unaff_r10 = *(Player **)((int)pvVar36 + 0x4c);
  pUVar35 = (UserState *)0xffffffff;
  pPStack_b0 = (Player *)0xffffffff;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 == (Res2DManager *)0x0) goto LAB_0024f9b6;
  if (pRVar13->vUI == (void *)0x0) goto LAB_0024f9ac;
  if (*(uint *)((int)pRVar13->vUI + 0xc) < 0x1c) {
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  pUVar35 = (UserState *)0xffffffff;
  pPStack_b0 = (Player *)0xffffffff;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 == (Res2DManager *)0x0) goto LAB_0024f9b6;
  pvVar36 = pRVar13->vUI;
  pUVar35 = (UserState *)0x0;
  if (pvVar36 == (void *)0x0) {
LAB_0024f9ac:
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e899f0();
LAB_0024f9b6:
    pPStack_b0 = (Player *)pUVar35;
    func_0x00e899f0();
LAB_0024f9bc:
    pPStack_b0 = (Player *)pUVar43;
    func_0x00e899f0();
  }
  else {
    if (*(int *)((int)pvVar36 + 0xc) == 0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (float *)PTR_DAT_0127d3a0;
    pPVar48 = *(Player **)((int)pvVar36 + 0x10);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    puVar33 = PTR_DAT_0127cb14;
    pNStack_b8->rankingTitleImg = (UIImage *)pUVar43;
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    unaff_r6 = pPVar48;
    unaff_r11 = (Timer *)puVar33;
    if (pGVar14 == (GameApp *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 == (GameWorld *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    iVar16 = GameWorld::get_State(pGVar15,(void *)0x0);
    puVar6 = PTR_DAT_0127ee7c;
    unaff_r6 = (Player *)pNStack_b8->rankingTitleImg;
    iVar17 = *(int *)PTR_DAT_0127ee7c;
    pUVar35 = (UserState *)puVar6;
    if (iVar16 != 2) {
      if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
      unaff_r11 = (Timer *)0x0;
      pUVar35 = (UserState *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,0xc,
                         *(void **)(*(int *)(*(int *)puVar6 + 0x50) + 8),(void *)0x0);
      pUVar44 = pNStack_b8->rankingTitleImg;
      pUVar43 = (UINumeric *)0x0;
      if (pUVar44 != (UIImage *)0x0) {
        pPStack_b0 = (Player *)0xffffffff;
        UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_108 + 0x10),pUVar44);
        pPStack_b0 = (Player *)0xffffffff;
        UIImage::set_Rect(pUVar44,UVar57,(void *)auStack_108._16_4_);
        ppuVar18 = &PTR_DAT_0127f668;
        goto LAB_0024ef8a;
      }
      goto LAB_0024f9b6;
    }
    if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    unaff_r11 = (Timer *)0x0;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,0xc,
                       *(void **)(*(int *)(*(int *)puVar6 + 0x50) + 4),(void *)0x0);
    pUVar44 = pNStack_b8->rankingTitleImg;
    pUVar43 = (UINumeric *)0x0;
    if (pUVar44 == (UIImage *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_e8,pUVar44);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect(pUVar44,UVar57,(void *)auStack_e8._0_4_);
    ppuVar18 = &PTR_DAT_0127cef0;
LAB_0024ef8a:
    unaff_r11 = (Timer *)0x0;
    pPStack_b0 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)*ppuVar18,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r6 = (Player *)0x0;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->secureFlagsTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x20,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->secureFlagsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_108,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_108._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->assistFlagsTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x21,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->assistFlagsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_128 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_128._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->killsTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x22,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->killsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_128,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_128._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->scoreTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x23,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->scoreTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_148 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_148._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->cashTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x2a,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->cashTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_148,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_148._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->nextRoundImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x28,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->nextRoundImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_168 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_168._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    pPStack_b0 = (Player *)0xffffffff;
    fVar58 = extraout_s0;
    UINumeric::_ctor(pUVar43,(void *)0x0);
    pNStack_b8->m_waitingTimeNum = pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_AlignStyle(pUVar43,0,(void *)0x0);
    if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0024f9ac;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_SpacingOffsetX(pNStack_b8->m_waitingTimeNum,fVar58,(void *)0x3f800000);
    unaff_r6 = (Player *)pNStack_b8->m_waitingTimeNum;
    iVar16 = *(int *)puVar6;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
      iVar16 = *(int *)puVar6;
    }
    pUVar43 = (UINumeric *)**(undefined4 **)(iVar16 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r8 = (float *)0x0;
    pSVar19 = System.Convert::ToString((void *)0x0,(int)pUVar43,(void *)0x0);
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::SetNumeric((UINumeric *)unaff_r6,(UnitUI *)pPVar48,0,pSVar19,(void *)0x0);
    if (unaff_r10 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar43 = pNStack_b8->m_waitingTimeNum;
    pUVar35 = (UserState *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    pPStack_b0 = (Player *)0xffffffff;
    UVar57 = UnitUI::GetModulePositionRect((UnitUI *)auStack_168,(int)unaff_r10,0,10,(void *)0x29);
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_Rect(pUVar43,UVar57,(void *)auStack_168._0_4_);
    unaff_r10 = (Player *)auStack_168._12_4_;
    if (pNStack_b8->players == (void *)0x0) goto LAB_0024f9ac;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,0x17);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0);
    pPStack_b0 = (Player *)0xffffffff;
    Sort(pNStack_b8,pNStack_b8->player,method_07);
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    unaff_r10 = (Player *)puVar33;
    if (pGVar14 == (GameApp *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 != (GameWorld *)0x0) {
      pPStack_b0 = (Player *)0xffffffff;
      pUVar35 = GameWorld::GetRemotePlayers(pGVar15,(void *)0x0);
      if (pUVar35 == (UserState *)0x0) goto LAB_0024f9ac;
      unaff_r8 = &fStack_c0;
      pUVar43 = (UINumeric *)0x0;
      unaff_r6 = (Player *)0xffffffff;
      while( true ) {
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14,pUVar35);
        pPStack_b0 = (Player *)0xffffffff;
        iVar16 = (*(code *)*puStack_bc)(fStack_c0);
        if (iVar16 <= (int)pUVar43) break;
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f,pUVar35);
        pPStack_b0 = (Player *)0xffffffff;
        pPVar48 = (Player *)(*(code *)*puStack_bc)(fStack_c0,pUVar43);
        pPStack_b0 = (Player *)0xffffffff;
        Sort(pNStack_b8,pPVar48,method_08);
        pUVar43 = (UINumeric *)((int)&pUVar43->klass + 1);
      }
    }
    if (pNStack_b8->playerScore == (void *)0x0) goto LAB_0024f9ac;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,0x17);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0);
    pPStack_b0 = (Player *)0xffffffff;
    InitBluePlayers(pNStack_b8,method_01);
    pPStack_b0 = (Player *)0xffffffff;
    InitRedPlayers(pNStack_b8,method_02);
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    if (pGVar14 == (GameApp *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 == (GameWorld *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    bVar7 = GameWorld::get_Exit(pGVar15,(void *)0x0);
    puVar33 = PTR_DAT_0127c1ec;
    if (bVar7) {
      pUVar35 = pNStack_b8->userState;
      if (pNStack_b8->player == (Player *)0x0) goto LAB_0024f9ac;
      pUVar43 = (UINumeric *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      pPVar20 = Player::get_VSStatistics(pNStack_b8->player,(void *)0x0);
      if (pPVar20 != (PlayerVSStatistics *)0x0) {
        pPStack_b0 = (Player *)0xffffffff;
        iVar16 = PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
        if (pUVar35 != (UserState *)0x0) {
          pUVar43 = (UINumeric *)0xffffffff;
          pPStack_b0 = (Player *)0xffffffff;
          UserState::AddCash(pUVar35,iVar16,(void *)0x0);
          if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_0024f9bc;
          pPStack_b0 = (Player *)0xffffffff;
          UIControl::set_Visible((UIControl *)pNStack_b8->continueBtn,true,(void *)0x0);
          if (pNStack_b8->nextRoundImg != (UIImage *)0x0) {
            pUVar35 = (UserState *)0xffffffff;
            pPStack_b0 = (Player *)0xffffffff;
            UIControl::set_Visible((UIControl *)pNStack_b8->nextRoundImg,false,(void *)0x0);
            if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0024f9b6;
            pPStack_b0 = (Player *)0xffffffff;
            pUVar35 = (UserState *)0x0;
            UIControl::set_Visible((UIControl *)pNStack_b8->m_waitingTimeNum,false,(void *)0x0);
            if (pNStack_b8->continueBtn != (UIClickButton *)0x0) {
              pPStack_b0 = (Player *)0xffffffff;
              UIControl::set_Enable((UIControl *)pNStack_b8->continueBtn,true,(void *)0x0);
              pNStack_b8->isRestartedGame = false;
              goto LAB_0024f568;
            }
          }
        }
        goto LAB_0024f9ac;
      }
      goto LAB_0024f9bc;
    }
    pNStack_b8->isRestartedGame = true;
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    System.DateTime::get_Now((System_DateTime *)&pTStack_174,(void *)0x0,(void *)0x0);
    (pNStack_b8->m_time).kind = (int)pTStack_16c;
    *(Timer **)&(pNStack_b8->m_time).ticks._ticks = pTStack_174;
    *(Timer **)((int)&(pNStack_b8->m_time).ticks._ticks + 4) = pTStack_170;
    if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Enable((UIControl *)pNStack_b8->continueBtn,false,(void *)0x0);
    if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->continueBtn,false,(void *)0x0);
    if (pNStack_b8->nextRoundImg == (UIImage *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->nextRoundImg,true,(void *)0x0);
    if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0024f9ac;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->m_waitingTimeNum,true,(void *)0x0);
LAB_0024f568:
    if (pNStack_b8->skipBtn == (UIClickButton *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->skipBtn,false,(void *)0x0);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9b6;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->shadowImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->navigationBar;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->statisticsImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->statisticsBGImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->continueBtn;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->secureFlagsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->assistFlagsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->killsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->scoreTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->rankingTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->cashTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->nextRoundImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar37 = pNStack_b8->m_waitingTimeNum;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar37);
    if (pNStack_b8->playerScore == (void *)0x0) goto LAB_0024f9bc;
    pPStack_b0 = (Player *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pTStack_184,pNStack_b8->playerScore);
    puVar6 = PTR_DAT_0127f324;
    puVar33 = PTR_DAT_0127f2d4;
    auStack_e8._16_4_ = pTStack_184;
    auStack_e8._20_4_ = pTStack_180;
    auStack_e8._24_4_ = pTStack_17c;
    auStack_e8._28_4_ = pTStack_178;
    while( true ) {
      pPStack_b0 = (Player *)0x5;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (auStack_e8 + 0x10,*(void **)puVar33);
      if (!bVar7) break;
      pPStack_b0 = (Player *)0x6;
      pUVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (auStack_e8 + 0x10,*(void **)puVar6);
      uVar66 = CONCAT44(pNStack_b8->stateMgr,pUVar21);
      if (pNStack_b8->stateMgr == (UIStateManager *)0x0) {
        pPStack_b0 = (Player *)0x1;
        uVar66 = func_0x00e899f0();
      }
      if (*(int *)((int)((ulonglong)uVar66 >> 0x20) + 0x24) == 0) {
        pPStack_b0 = (Player *)0x2;
        func_0x00e899f0();
      }
      pPStack_b0 = (Player *)0x3;
      func_0x00e97d5c(&fStack_c8,6);
      pPStack_b0 = (Player *)0x4;
      (*(code *)*puStack_c4)(fStack_c8,(int)uVar66);
    }
    unaff_r8 = (float *)0x0;
    pUVar43 = (UINumeric *)0x1;
    unaff_r6 = (Player *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f374);
    if (iVar16 != 0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97d9c(&fStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      pPStack_b0 = (Player *)0xffffffff;
      (*(code *)*puStack_bc)(fStack_c0);
      pUVar22 = pNStack_b8->stateMgr;
      pUVar34 = extraout_r2_04;
      if (pUVar22 != (UIStateManager *)0x0) {
        pUVar34 = pUVar22->m_UIPopupManager;
      }
      pUVar35 = (UserState *)0x1;
      if (pUVar22 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
        pUVar43 = (UINumeric *)0xffffffff;
        pMVar38 = pNStack_b8->msgUI;
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(&fStack_c0,6);
        pPStack_b0 = (Player *)0xffffffff;
        (*(code *)*puStack_bc)(fStack_c0,pMVar38);
        pUVar35 = (UserState *)pNStack_b8->ipadImg;
        if (pUVar35 == (UserState *)0x0) {
LAB_0024f988:
          __Unwind_SjLj_Unregister(auStack_b4);
          return;
        }
        pUVar22 = pNStack_b8->stateMgr;
        pUVar34 = extraout_r2_05;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar34 = pUVar22->m_UIPopupManager;
        }
        if (pUVar22 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
          pPStack_b0 = (Player *)0xffffffff;
          func_0x00e97d5c(&fStack_c0,6);
          pPStack_b0 = (Player *)0xffffffff;
          (*(code *)*puStack_bc)(fStack_c0,pUVar35);
          goto LAB_0024f988;
        }
      }
      goto LAB_0024f9ac;
    }
  }
  pPStack_b0 = unaff_r6;
  func_0x00e899f0();
  pPStack_b0 = (Player *)0xffffffff;
  func_0x00237844(unaff_r8);
  pPStack_b0 = (Player *)0xffffffff;
  uVar66 = __Unwind_SjLj_Resume();
  pPVar48 = (Player *)((ulonglong)uVar66 >> 0x20);
  pTStack_1b8 = pUVar43->m_Parent;
  piStack_1c0 = &pUVar43->m_Id;
  iVar16 = (int)uVar66 * 0x10;
  fStack_1c4 = (float)((uint)pUVar43->monitor >> 0x12);
  uStack_1b4 = 3.395715e-39;
  uStack_1d8 = in_q4._0_8_;
  pfStack_1d0 = unaff_r8;
  pPStack_1cc = unaff_r10;
  pTStack_1c8 = unaff_r11;
  pPStack_1bc = unaff_r6;
  if (*(int *)(iVar16 + 0x34) != 0) {
    func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x14);
    pNVar23 = (NetStatisticsUIForCTFTDM *)
              (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1e8.m_UnityRuntimeReferenceData.instanceID);
    if (pNVar23 == (NetStatisticsUIForCTFTDM *)0x0) {
      if (*(int *)(iVar16 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x16);
        (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,pPVar48);
        return;
      }
    }
    else {
      iVar17 = GetTotalScore(pNVar23,pPVar48,method_09);
      in_q4._4_4_ = iVar17;
      in_q4._0_4_ = iVar17;
      if (*(int *)(iVar16 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x14);
        unaff_r6 = (Player *)
                   (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_1e8.m_UnityRuntimeReferenceData.instanceID);
        if (*(int *)(iVar16 + 0x34) != 0) {
          func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
          pNVar23 = (NetStatisticsUIForCTFTDM *)
                    (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,0);
          iVar17 = GetTotalScore(pNVar23,(Player *)pNVar23,method_10);
          if (*(int *)(iVar16 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar66 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            uVar1 = in_fpscr & 0xfffffff | (uint)((float)in_q4._0_8_ < (float)uVar66) << 0x1f;
            uVar56 = uVar1 | (uint)(NAN((float)in_q4._0_8_) || NAN((float)uVar66)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar56 >> 0x1c) & 1)) {
              func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
              (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,0,pPVar48);
              return;
            }
            pPVar39 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
            pNVar23 = (NetStatisticsUIForCTFTDM *)
                      (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                                (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,pPVar39);
            iVar17 = GetTotalScore(pNVar23,(Player *)pNVar23,method_11);
            uVar66 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            uVar1 = uVar56 & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar66) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar66 <= in_q4._0_4_) << 0x1d;
            unaff_r10 = pPVar39;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (*(int *)(iVar16 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
                pcVar46 = *(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr;
                goto LAB_0024fb64;
              }
            }
            else {
              if ((int)pPVar39 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar45 = (Player *)0x0;
                do {
                  if (*(int *)(iVar16 + 0x34) == 0) goto LAB_0024fb76;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
                  pNVar23 = (NetStatisticsUIForCTFTDM *)
                            (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                                      (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,unaff_r6);
                  iVar17 = GetTotalScore(pNVar23,(Player *)pNVar23,method_12);
                  uVar66 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar66) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar66 <= in_q4._0_4_) {
                    pPVar39 = unaff_r6;
                  }
                  else {
                    pPVar45 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar45->klass + (int)pPVar39);
                  unaff_r6 = pPVar45;
                } while (1 < (int)pPVar39 - (int)pPVar45);
              }
              if (*(int *)(iVar16 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar46 = *(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr;
LAB_0024fb64:
                (*pcVar46)(UStack_1e8.m_UnityRuntimeReferenceData.instanceID,unaff_r6,pPVar48);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0024fb76:
  pPVar45 = (Player *)func_0x00e899f0();
  UStack_1e8.monitor = (void *)0x24fb7b;
  uStack_240 = in_q4._0_8_;
  uStack_238 = in_q4._8_8_;
  pPVar39 = (Player *)&cRam0141eb50;
  UStack_1e8.klass = (UnityEngine_GameObject *)&pTStack_1b8;
  if (cRam0141eb50 == '\0') {
    uVar12 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141eb50 = '\x01';
  }
  pAVar60 = (AlphaAnimationScript *)0x0;
  pWVar61 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar35 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar63 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_268 = ZEXT48(pWVar61) << 0x20;
  uStack_260 = CONCAT44(pWVar63,pUVar35);
  pTStack_278 = (Timer *)0x0;
  pUStack_288 = (UnityEngine_GameObject *)0x0;
  pvStack_298 = (void *)0x0;
  pTStack_2a8 = (Timer *)0x0;
  pUStack_2b8 = (UnityEngine_GameObject *)0x0;
  pIStack_2c8 = (IK1JointAnalytic *)0x0;
  pvStack_2d8 = (void *)0x0;
  pvStack_2e8 = (void *)0x0;
  pWStack_2f8 = (WayPoint *)0x0;
  lStack_308 = ZEXT48(pWVar61) << 0x20;
  pWStack_2fc = pWVar63;
  pUStack_300 = pUVar35;
  pvStack_258 = (void *)0x0;
  pWStack_2f4 = pWVar61;
  pUStack_2f0 = pUVar35;
  pWStack_2ec = pWVar63;
  pWStack_2e4 = pWVar61;
  pUStack_2e0 = pUVar35;
  pWStack_2dc = pWVar63;
  pWStack_2d4 = pWVar61;
  pUStack_2d0 = pUVar35;
  pWStack_2cc = pWVar63;
  pWStack_2c4 = pWVar61;
  pUStack_2c0 = pUVar35;
  pWStack_2bc = pWVar63;
  pWStack_2b4 = pWVar61;
  pUStack_2b0 = pUVar35;
  pWStack_2ac = pWVar63;
  pWStack_2a4 = pWVar61;
  pUStack_2a0 = pUVar35;
  pWStack_29c = pWVar63;
  pWStack_294 = pWVar61;
  pUStack_290 = pUVar35;
  pWStack_28c = pWVar63;
  pWStack_284 = pWVar61;
  pUStack_280 = pUVar35;
  pWStack_27c = pWVar63;
  pWStack_274 = pWVar61;
  pUStack_270 = pUVar35;
  pWStack_26c = pWVar63;
  pWStack_254 = pWVar61;
  pUStack_250 = pUVar35;
  pWStack_24c = pWVar63;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pPVar39 = pRVar13->vUI;
  }
  pPVar47 = pPVar45;
  pPVar54 = (Player *)&pvStack_258;
  if (pRVar13 != (Res2DManager *)0x0 && pPVar39 != (Player *)0x0) {
    if ((Player *)pPVar39->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar49 = (Player *)pPVar39->speedBooth;
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pPVar39 = pRVar13->vUI;
    }
    unaff_r6 = pPVar49;
    if (pRVar13 != (Res2DManager *)0x0 && pPVar39 != (Player *)0x0) {
      pvVar36 = extraout_r2_06;
      if ((Player *)pPVar39->playerTransform < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar36 = extraout_r2_07;
      }
      pUVar24 = (UnitUI *)pPVar39->pickupCash;
      pPVar25 = GetPlayers((NetStatisticsUIForCTFTDM *)pPVar45,true,pvVar36);
      unaff_r10 = pPVar25;
      if (pPVar25 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_248,0x14,pPVar25);
        (*(code *)*puStack_244)(pUStack_248);
        if (pPVar49 != (Player *)0x0) {
          UVar57 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_328 + 0x10),(int)pPVar49,0,10,(void *)0x24);
          pvStack_258 = (void *)auStack_328._16_4_;
          pWStack_254 = pWStack_314;
          pUStack_250 = pUStack_310;
          pWStack_24c = pWStack_30c;
          UnityEngine.Rect::get_height(UVar57,(Player *)&pvStack_258);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_328,(int)pPVar49,0,10,(void *)0x18);
          puVar6 = PTR_DAT_0127f5a0;
          puVar33 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pPVar40 = (Player *)0x0;
          lStack_268 = auStack_328._0_8_;
          uStack_260 = auStack_328._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            pPVar47 = (Player *)&pUStack_248;
            unaff_r10 = (Player *)0x0;
            uVar66 = func_0x00e919f4(*(undefined4 *)puVar6);
            __this_02 = (Player *)uVar66;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar66 >> 0x20));
            func_0x00e97d5c(pPVar47,0x14,pPVar25);
            pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248);
            UVar57.m_YMin = (float)extraout_var._0_4_;
            UVar57.m_Width = (float)extraout_var._4_4_;
            UVar57.m_Height = (float)extraout_var._8_4_;
            UVar57.m_XMin = extraout_s0_00;
            pPVar48 = unaff_r10;
            pPVar53 = pPVar25;
            pPVar39 = pPVar40;
            unaff_r6 = __this_02;
            pPVar54 = pPVar45;
            if ((int)pPVar40 < (int)pPVar26) {
              pPVar41 = (Player *)pPVar45->playerTransform;
              func_0x00e97d5c(pPVar47,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              UVar57.m_YMin = (float)extraout_var_00._0_4_;
              UVar57.m_Width = (float)extraout_var_00._4_4_;
              UVar57.m_Height = (float)extraout_var_00._8_4_;
              UVar57.m_XMin = extraout_s0_01;
              pPVar48 = pPVar40;
              pPVar53 = unaff_r10;
              if (pPVar41 != pPVar26) goto LAB_0024fd70;
              if (__this_02 != (Player *)0x0) {
                pPVar26 = __this_02->defentScript;
              }
              if (__this_02 == (Player *)0x0 || pPVar26 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar26,(UnitUI *)pPVar49,10,0x25,(void *)0x0);
              bVar7 = true;
            }
            else {
LAB_0024fd70:
              if (__this_02 != (Player *)0x0) {
                pPVar26 = __this_02->defentScript;
              }
              unaff_r10 = pPVar53;
              if (__this_02 == (Player *)0x0 || pPVar26 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar26,(UnitUI *)pPVar49,10,0x24,(void *)0x0);
            }
            if (__this_02 == (Player *)0x0) break;
            pPVar47 = __this_02->defentScript;
            __this_11.m_XMin = UnityEngine.Rect::get_x(UVar57,(Player *)&pvStack_258);
            __this_11.m_YMin = (float)extraout_var_01._0_4_;
            __this_11.m_Width = (float)extraout_var_01._4_4_;
            __this_11.m_Height = (float)extraout_var_01._8_4_;
            __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,(Player *)&pvStack_258);
            __this_12.m_YMin = (float)extraout_var_02._0_4_;
            __this_12.m_Width = (float)extraout_var_02._4_4_;
            __this_12.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
            __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,(Player *)&pvStack_258);
            __this_13.m_YMin = (float)extraout_var_03._0_4_;
            __this_13.m_Width = (float)extraout_var_03._4_4_;
            __this_13.m_Height = (float)extraout_var_03._8_4_;
            __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,(Player *)&pvStack_258);
            __this_14.m_YMin = (float)extraout_var_04._0_4_;
            __this_14.m_Width = (float)extraout_var_04._4_4_;
            __this_14.m_Height = (float)extraout_var_04._8_4_;
            pAStack_338 = pAVar60;
            pWStack_334 = pWVar61;
            pUStack_330 = pUVar35;
            pWStack_32c = pWVar63;
            UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pAStack_338);
            pPVar39 = (Player *)&pvStack_258;
            pPVar48 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            pPVar54 = (Player *)0x0;
            if (pPVar47 == (Player *)0x0) break;
            UIImage::set_Rect((UIImage *)pPVar47,__this_14,pAStack_338);
            pPVar48 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            if ((UIImage *)__this_02->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)__this_02->mHead,(UnitUI *)pPVar49,10,
                               (int)&pPVar40->seatID,(void *)0x0);
            pUVar44 = (UIImage *)__this_02->mHead;
            __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&lStack_268);
            __this_15.m_YMin = (float)extraout_var_05._0_4_;
            __this_15.m_Width = (float)extraout_var_05._4_4_;
            __this_15.m_Height = (float)extraout_var_05._8_4_;
            __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,(Player *)&pvStack_258);
            __this_16.m_YMin = (float)extraout_var_06._0_4_;
            __this_16.m_Width = (float)extraout_var_06._4_4_;
            __this_16.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
            __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_268);
            __this_17.m_YMin = (float)extraout_var_07._0_4_;
            __this_17.m_Width = (float)extraout_var_07._4_4_;
            __this_17.m_Height = (float)extraout_var_07._8_4_;
            __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,(Player *)&pvStack_258);
            __this_18.m_YMin = (float)extraout_var_08._0_4_;
            __this_18.m_Width = (float)extraout_var_08._4_4_;
            __this_18.m_Height = (float)extraout_var_08._8_4_;
            pAStack_348 = pAVar60;
            pWStack_344 = pWVar61;
            pUStack_340 = pUVar35;
            pWStack_33c = pWVar63;
            UnityEngine.Rect::_ctor(__this_18,left_00,top_00,width_00,height_00,&pAStack_348);
            pPVar39 = (Player *)0x0;
            pPVar47 = (Player *)0x0;
            unaff_r6 = extraout_r0_08;
            pPVar48 = __this_02;
            unaff_r10 = extraout_r0_06;
            pPVar54 = pPVar40;
            if (pUVar44 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar44,__this_18,pAStack_348);
            func_0x00e97d5c(&pUStack_248,0x14,pPVar25);
            iVar16 = (*(code *)*puStack_244)(pUStack_248);
            fVar58 = extraout_s0_02;
            if ((int)pPVar40 < iVar16) {
              pPVar39 = __this_02->defentOnebyOneScript;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              __this_19.m_YMin = (float)extraout_var_09._0_4_;
              __this_19.m_Width = (float)extraout_var_09._4_4_;
              __this_19.m_Height = (float)extraout_var_09._8_4_;
              __this_19.m_XMin = extraout_s0_03;
              pPVar47 = pPVar40;
              unaff_r6 = __this_02;
              unaff_r10 = pPVar25;
              pPVar54 = pPVar45;
              if (pPVar26 == (Player *)0x0) break;
              bVar8 = Player::GetSeatID(pPVar26,(void *)0x0);
              unaff_r10 = (Player *)0x0;
              if (pPVar39 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar39,pUVar24,1,(uint)bVar8,(void *)0x0);
              pPVar47 = __this_02->defentOnebyOneScript;
              __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,&lStack_268);
              __this_20.m_YMin = (float)extraout_var_10._0_4_;
              __this_20.m_Width = (float)extraout_var_10._4_4_;
              __this_20.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d11,2);
              __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,&pvStack_258);
              __this_21.m_YMin = (float)extraout_var_11._0_4_;
              __this_21.m_Width = (float)extraout_var_11._4_4_;
              __this_21.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),unaff_d10,2,0x20);
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,&pvStack_258);
              __this_22.m_YMin = (float)extraout_var_12._0_4_;
              __this_22.m_Width = (float)extraout_var_12._4_4_;
              __this_22.m_Height = (float)extraout_var_12._8_4_;
              pAStack_358 = pAVar60;
              pWStack_354 = pWVar61;
              pUStack_350 = pUVar35;
              pWStack_34c = pWVar63;
              UnityEngine.Rect::_ctor(__this_22,left_01,top_01,width_01,height_01,&pAStack_358);
              pPVar54 = (Player *)0x0;
              pPVar39 = extraout_r0_11;
              pPVar48 = pPVar45;
              if (pPVar47 == (Player *)0x0) break;
              UIImage::set_Rect((UIImage *)pPVar47,__this_22,pAStack_358);
              unaff_r10 = __this_02->defentOnebyOneScript;
              iVar16 = *(int *)puVar33;
              if (bVar7) {
                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_13._0_4_;
                  __this_22.m_Width = (float)extraout_var_13._4_4_;
                  __this_22.m_Height = (float)extraout_var_13._8_4_;
                  iVar16 = *(int *)puVar33;
                }
                pPVar39 = *(Player **)(*(int *)(iVar16 + 0x50) + 600);
                if (pPVar39 == (Player *)0x0) break;
                if ((Player *)pPVar39->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_14._0_4_;
                  __this_22.m_Width = (float)extraout_var_14._4_4_;
                  __this_22.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (Player *)0x0) break;
                method_03 = (AlphaAnimationScript *)((UnityEngine_Rect *)&pPVar39->cc)->m_XMin;
              }
              else {
                fVar58 = extraout_s4;
                fVar59 = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_15._0_4_;
                  __this_22.m_Width = (float)extraout_var_15._4_4_;
                  __this_22.m_Height = (float)extraout_var_15._8_4_;
                  iVar16 = *(int *)puVar33;
                  fVar58 = extraout_s4_00;
                  fVar59 = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pPVar47 = *(Player **)(*(int *)(iVar16 + 0x50) + 600);
                pPVar39 = extraout_r0_11;
                if (pPVar47 == (Player *)0x0) break;
                pPVar39 = pPVar47;
                if ((Player *)pPVar47->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_16._0_4_;
                  __this_22.m_Width = (float)extraout_var_16._4_4_;
                  __this_22.m_Height = (float)extraout_var_16._8_4_;
                  pPVar39 = *(Player **)(*(int *)(*(int *)puVar33 + 0x50) + 600);
                  fVar58 = extraout_s4_01;
                  fVar59 = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pPVar39 == (Player *)0x0) break;
                }
                unaff_d14._0_4_ = (UserState *)((UnityEngine_Rect *)&pPVar47->cc)->m_XMin;
                pPVar26 = pPVar39;
                if ((Player *)pPVar39->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_17._0_4_;
                  __this_22.m_Width = (float)extraout_var_17._4_4_;
                  __this_22.m_Height = (float)extraout_var_17._8_4_;
                  pPVar26 = *(Player **)(*(int *)(*(int *)puVar33 + 0x50) + 600);
                  fVar58 = extraout_s4_02;
                  fVar59 = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pPVar47 = (Player *)0x0;
                if (pPVar26 == (Player *)0x0) break;
                unaff_d13._0_4_ = (NavigationBarUI *)pPVar39->userID;
                if ((Player *)pPVar26->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_18._0_4_;
                  __this_22.m_Width = (float)extraout_var_18._4_4_;
                  __this_22.m_Height = (float)extraout_var_18._8_4_;
                  fVar58 = extraout_s4_03;
                  fVar59 = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pPVar47 = (Player *)0x3ecccccd;
                pAStack_368 = pAVar60;
                pWStack_364 = pWVar61;
                pUStack_360 = pUVar35;
                pWStack_35c = pWVar63;
                UnityEngine.Color::_ctor
                          ((UnityEngine_Color)__this_22,fVar58,fVar59,b,a,&pAStack_368);
                if (unaff_r10 == (Player *)0x0) break;
                method_03 = pAStack_368;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_22,method_03);
              pPVar39 = pPVar25;
              if ((UINumeric *)__this_02->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->showDefentTimer,1,(void *)0x0);
              pPVar47 = (Player *)__this_02->showDefentTimer;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pPVar39 = (Player *)PlayerVSStatistics::get_SecureFlags(pPVar20,(void *)0x0);
              pvVar27 = *(void **)puVar33;
              pvVar36 = extraout_r2_08;
              if (((*(byte *)((int)pvVar27 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar27 + 0x60) == 0)) {
                pvVar27 = (void *)func_0x00e97f1c();
                pvVar36 = extraout_r2_09;
              }
              pSVar19 = UIConstant::FormatNum(pvVar27,(int)pPVar39,pvVar36);
              if (pPVar47 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar47,(UnitUI *)pPVar49,4,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->showDefentTimer;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_388 + 0x10),
                                         (UIImage *)pPVar45->showDefentTimer);
              pTStack_278 = (Timer *)auStack_388._16_4_;
              pWStack_274 = pWStack_374;
              pUStack_270 = pUStack_370;
              pWStack_26c = pWStack_36c;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar57,&pTStack_278);
              __this_23.m_YMin = (float)extraout_var_19._0_4_;
              __this_23.m_Width = (float)extraout_var_19._4_4_;
              __this_23.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_23,(Player *)&pvStack_258);
              pPVar39 = extraout_r0_12;
              pPVar48 = __this_02;
              unaff_r10 = (Player *)&pvStack_258;
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_388,(UIImage *)pPVar45->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_288 = (UnityEngine_GameObject *)auStack_388._0_4_;
              pWStack_284 = (Weapon *)auStack_388._4_4_;
              pUStack_280 = (UserState *)auStack_388._8_4_;
              pWStack_27c = (Weapon *)auStack_388._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar57,&pUStack_288);
              __this_24.m_YMin = (float)extraout_var_20._0_4_;
              __this_24.m_Width = (float)extraout_var_20._4_4_;
              __this_24.m_Height = (float)extraout_var_20._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_height(__this_24,(Player *)&pvStack_258);
              __this_25.m_YMin = (float)extraout_var_21._0_4_;
              __this_25.m_Width = (float)extraout_var_21._4_4_;
              __this_25.m_Height = (float)extraout_var_21._8_4_;
              pAStack_398 = pAVar60;
              pWStack_394 = pWVar61;
              pUStack_390 = pUVar35;
              pWStack_38c = pWVar63;
              UnityEngine.Rect::_ctor(__this_25,left_02,top_02,width_02,height_02,&pAStack_398);
              pPVar39 = extraout_r0_12;
              pPVar47 = (Player *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_25,pAStack_398);
              pPVar39 = pPVar40;
              unaff_r6 = extraout_r0_14;
              if ((UINumeric *)__this_02->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->playerSkill,1,(void *)0x0);
              pPVar47 = (Player *)__this_02->playerSkill;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              unaff_r6 = extraout_r0_14;
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              pPVar39 = (Player *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar36 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_13);
              unaff_r6 = extraout_r0_14;
              if (pPVar47 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar47,(UnitUI *)pPVar49,3,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              unaff_r6 = extraout_r0_14;
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->playerSkill;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_3b8 + 0x10),
                                         (UIImage *)pPVar45->playerSkill);
              pvStack_298 = (void *)auStack_3b8._16_4_;
              pWStack_294 = pWStack_3a4;
              pUStack_290 = pUStack_3a0;
              pWStack_28c = pWStack_39c;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_298);
              __this_26.m_YMin = (float)extraout_var_22._0_4_;
              __this_26.m_Width = (float)extraout_var_22._4_4_;
              __this_26.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_26,(Player *)&pvStack_258);
              pPVar39 = extraout_r0_15;
              unaff_r6 = (Player *)&pvStack_258;
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_3b8,(UIImage *)pPVar45->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pTStack_2a8 = (Timer *)auStack_3b8._0_4_;
              pWStack_2a4 = (Weapon *)auStack_3b8._4_4_;
              pUStack_2a0 = (UserState *)auStack_3b8._8_4_;
              pWStack_29c = (Weapon *)auStack_3b8._12_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar57,&pTStack_2a8);
              __this_27.m_YMin = (float)extraout_var_23._0_4_;
              __this_27.m_Width = (float)extraout_var_23._4_4_;
              __this_27.m_Height = (float)extraout_var_23._8_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_height(__this_27,(Player *)&pvStack_258);
              __this_28.m_YMin = (float)extraout_var_24._0_4_;
              __this_28.m_Width = (float)extraout_var_24._4_4_;
              __this_28.m_Height = (float)extraout_var_24._8_4_;
              pAStack_3c8 = pAVar60;
              pWStack_3c4 = pWVar61;
              pUStack_3c0 = pUVar35;
              pWStack_3bc = pWVar63;
              UnityEngine.Rect::_ctor(__this_28,left_03,top_03,width_03,height_03,&pAStack_3c8);
              pPVar39 = extraout_r0_15;
              pPVar47 = (Player *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_28,pAStack_3c8);
              pPVar39 = extraout_r0_15;
              pPVar47 = pPVar25;
              if ((UINumeric *)__this_02->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->speedBooth,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->speedBooth;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              pPVar39 = (Player *)&pUStack_248;
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              pPVar39 = (Player *)0x0;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar36 = (void *)PlayerVSStatistics::get_Kills(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_14);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar49,4,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->speedBooth;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_3e8 + 0x10),
                                         (UIImage *)pPVar45->speedBooth);
              pUStack_2b8 = (UnityEngine_GameObject *)auStack_3e8._16_4_;
              pWStack_2b4 = pWStack_3d4;
              pUStack_2b0 = pUStack_3d0;
              pWStack_2ac = pWStack_3cc;
              __this_29.m_XMin = UnityEngine.Rect::get_x(UVar57,&pUStack_2b8);
              __this_29.m_YMin = (float)extraout_var_25._0_4_;
              __this_29.m_Width = (float)extraout_var_25._4_4_;
              __this_29.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_29,(Player *)&pvStack_258);
              pPVar39 = extraout_r0_18;
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_3e8,(UIImage *)pPVar45->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pIStack_2c8 = (IK1JointAnalytic *)auStack_3e8._0_4_;
              pWStack_2c4 = (Weapon *)auStack_3e8._4_4_;
              pUStack_2c0 = (UserState *)auStack_3e8._8_4_;
              pWStack_2bc = (Weapon *)auStack_3e8._12_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_width(UVar57,&pIStack_2c8);
              __this_30.m_YMin = (float)extraout_var_26._0_4_;
              __this_30.m_Width = (float)extraout_var_26._4_4_;
              __this_30.m_Height = (float)extraout_var_26._8_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_height(__this_30,(Player *)&pvStack_258);
              __this_31.m_YMin = (float)extraout_var_27._0_4_;
              __this_31.m_Width = (float)extraout_var_27._4_4_;
              __this_31.m_Height = (float)extraout_var_27._8_4_;
              pAStack_3f8 = pAVar60;
              pWStack_3f4 = pWVar61;
              pUStack_3f0 = pUVar35;
              pWStack_3ec = pWVar63;
              UnityEngine.Rect::_ctor(__this_31,left_04,top_04,width_04,height_04,&pAStack_3f8);
              pPVar39 = extraout_r0_18;
              pPVar47 = (Player *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_31,pAStack_3f8);
              pPVar39 = __this_02;
              pPVar48 = pPVar25;
              if ((UINumeric *)__this_02->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mSpine,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->mSpine;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar25);
              pNVar23 = (NetStatisticsUIForCTFTDM *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              pvVar36 = (void *)GetTotalScore(pNVar23,(Player *)pNVar23,method_15);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_16);
              pPVar47 = (Player *)&pUStack_248;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar49,3,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->mSpine;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_418 + 0x10),(UIImage *)pPVar45->mSpine)
              ;
              pvStack_2d8 = (void *)auStack_418._16_4_;
              pWStack_2d4 = pWStack_404;
              pUStack_2d0 = pUStack_400;
              pWStack_2cc = pWStack_3fc;
              __this_32.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_2d8);
              __this_32.m_YMin = (float)extraout_var_28._0_4_;
              __this_32.m_Width = (float)extraout_var_28._4_4_;
              __this_32.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_32,(Player *)&pvStack_258);
              pPVar39 = extraout_r0_21;
              pPVar48 = __this_02;
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_418,(UIImage *)pPVar45->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_2e8 = (void *)auStack_418._0_4_;
              pWStack_2e4 = (Weapon *)auStack_418._4_4_;
              pUStack_2e0 = (UserState *)auStack_418._8_4_;
              pWStack_2dc = (Weapon *)auStack_418._12_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_2e8);
              __this_33.m_YMin = (float)extraout_var_29._0_4_;
              __this_33.m_Width = (float)extraout_var_29._4_4_;
              __this_33.m_Height = (float)extraout_var_29._8_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_height(__this_33,(Player *)&pvStack_258);
              __this_34.m_YMin = (float)extraout_var_30._0_4_;
              __this_34.m_Width = (float)extraout_var_30._4_4_;
              __this_34.m_Height = (float)extraout_var_30._8_4_;
              pAStack_428 = pAVar60;
              pWStack_424 = pWVar61;
              pUStack_420 = pUVar35;
              pWStack_41c = pWVar63;
              UnityEngine.Rect::_ctor(__this_34,left_05,top_05,width_05,height_05,&pAStack_428);
              pPVar39 = extraout_r0_21;
              pPVar47 = (Player *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_34,pAStack_428);
              pPVar39 = pPVar25;
              if ((UINumeric *)__this_02->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mWeapon,1,(void *)0x0);
              pPVar47 = (Player *)__this_02->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              pPVar48 = (Player *)&pUStack_248;
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              pPVar39 = (Player *)0x0;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar36 = (void *)PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_17);
              if (pPVar47 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar47,(UnitUI *)pPVar49,3,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              pPVar48 = (Player *)__this_02->mWeapon;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_448 + 0x10),(UIImage *)pPVar45->mWeapon
                                        );
              pWStack_2f8 = (WayPoint *)auStack_448._16_4_;
              pWStack_2f4 = pWStack_434;
              pUStack_2f0 = pUStack_430;
              pWStack_2ec = pWStack_42c;
              __this_35.m_XMin = UnityEngine.Rect::get_x(UVar57,&pWStack_2f8);
              __this_35.m_YMin = (float)extraout_var_31._0_4_;
              __this_35.m_Width = (float)extraout_var_31._4_4_;
              __this_35.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_35,(Player *)&pvStack_258);
              pPVar39 = extraout_r0_24;
              pPVar54 = pPVar45;
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              pPVar47 = (Player *)auStack_448;
              unaff_d14._4_4_ = extraout_r0_25;
              unaff_d14._0_4_ = extraout_r0_25;
              UVar57 = UIImage::get_Rect((UIImage *)pPVar47,(UIImage *)pPVar45->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_308 = auStack_448._0_8_;
              _pUStack_300 = auStack_448._8_8_;
              __this_36.m_XMin = UnityEngine.Rect::get_width(UVar57,&lStack_308);
              __this_36.m_YMin = (float)extraout_var_32._0_4_;
              __this_36.m_Width = (float)extraout_var_32._4_4_;
              __this_36.m_Height = (float)extraout_var_32._8_4_;
              __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,(Player *)&pvStack_258);
              __this_37.m_YMin = (float)extraout_var_33._0_4_;
              __this_37.m_Width = (float)extraout_var_33._4_4_;
              __this_37.m_Height = (float)extraout_var_33._8_4_;
              pAStack_458 = pAVar60;
              pWStack_454 = pWVar61;
              pUStack_450 = pUVar35;
              pWStack_44c = pWVar63;
              UnityEngine.Rect::_ctor(__this_37,left_06,top_06,width_06,height_06,&pAStack_458);
              pPVar39 = extraout_r0_24;
              unaff_r6 = (Player *)0x0;
              unaff_r10 = extraout_r0_26;
              if (pPVar48 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar48,__this_37,pAStack_458);
              fVar58 = __this_37.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,fVar58,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_248,0xe,__this_02);
            (*(code *)*puStack_244)(pUStack_248);
            Add((NetStatisticsUIForCTFTDM *)pPVar45,
                (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,method_18);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar40 = (Player *)((int)&pPVar40->klass + 1);
            if (3 < (int)pPVar40) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pPVar45 = (Player *)func_0x00e899f0();
  pUStack_504 = (UnityEngine_Transform *)0x2505cf;
  pcVar42 = &cRam0141eb54;
  pAStack_560 = pAVar60;
  pWStack_55c = pWVar61;
  pUStack_558 = pUVar35;
  pWStack_554 = pWVar63;
  uStack_550 = unaff_d10;
  uStack_548 = unaff_d11;
  uStack_540 = unaff_d12;
  uStack_538 = unaff_d13;
  uStack_530 = unaff_d14;
  pPStack_520 = pPVar48;
  pPStack_51c = unaff_r10;
  pPStack_518 = pPVar54;
  pPStack_514 = pPVar39;
  pPStack_510 = pPVar47;
  pPStack_50c = unaff_r6;
  pUStack_508 = &UStack_1e8;
  if (cRam0141eb54 == '\0') {
    uVar12 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141eb54 = '\x01';
  }
  pvVar36 = (void *)0x0;
  pvVar27 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar62 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar64 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_588 = ZEXT48(pvVar27) << 0x20;
  uStack_580 = CONCAT44(pUVar64,pUVar62);
  pvStack_598 = (void *)0x0;
  pvStack_5a8 = (void *)0x0;
  pvStack_5b8 = (void *)0x0;
  pvStack_5c8 = (void *)0x0;
  pvStack_5d8 = (void *)0x0;
  pvStack_5e8 = (void *)0x0;
  pvStack_5f8 = (void *)0x0;
  pvStack_608 = (void *)0x0;
  pvStack_618 = (void *)0x0;
  lStack_628 = ZEXT48(pvVar27) << 0x20;
  uStack_620 = CONCAT44(pUVar64,pUVar62);
  pvStack_578 = (void *)0x0;
  pvStack_614 = pvVar27;
  pUStack_610 = pUVar62;
  pUStack_60c = pUVar64;
  pvStack_604 = pvVar27;
  pUStack_600 = pUVar62;
  pUStack_5fc = pUVar64;
  pvStack_5f4 = pvVar27;
  pUStack_5f0 = pUVar62;
  pUStack_5ec = pUVar64;
  pvStack_5e4 = pvVar27;
  pUStack_5e0 = pUVar62;
  pUStack_5dc = pUVar64;
  pvStack_5d4 = pvVar27;
  pUStack_5d0 = pUVar62;
  pUStack_5cc = pUVar64;
  pvStack_5c4 = pvVar27;
  pUStack_5c0 = pUVar62;
  pUStack_5bc = pUVar64;
  pvStack_5b4 = pvVar27;
  pUStack_5b0 = pUVar62;
  pUStack_5ac = pUVar64;
  pvStack_5a4 = pvVar27;
  pUStack_5a0 = pUVar62;
  pUStack_59c = pUVar64;
  pvStack_594 = pvVar27;
  pUStack_590 = pUVar62;
  pUStack_58c = pUVar64;
  pvStack_574 = pvVar27;
  pUStack_570 = pUVar62;
  pUStack_56c = pUVar64;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pcVar42 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pcVar42 != (char *)0x0) {
    if (*(uint *)(pcVar42 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar39 = *(Player **)(pcVar42 + 0x4c);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pcVar42 = pRVar13->vUI;
    }
    pPVar48 = pPVar39;
    if (pRVar13 != (Res2DManager *)0x0 && pcVar42 != (char *)0x0) {
      pvVar28 = extraout_r2_10;
      if (*(uint *)(pcVar42 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar28 = extraout_r2_11;
      }
      pUVar24 = *(UnitUI **)(pcVar42 + 0x7c);
      pPVar47 = GetPlayers((NetStatisticsUIForCTFTDM *)pPVar45,false,pvVar28);
      pPVar54 = (Player *)&pvStack_578;
      if (pPVar47 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_568,0x14);
        (*(code *)*puStack_564)(pUStack_568);
        if (pPVar39 != (Player *)0x0) {
          unaff_r10 = (Player *)0x0;
          UVar57 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_648 + 0x10),(int)pPVar39,0,10,(void *)0x26);
          pvStack_578 = (void *)auStack_648._16_4_;
          pvStack_574 = pvStack_634;
          pUStack_570 = pUStack_630;
          pUStack_56c = pUStack_62c;
          UnityEngine.Rect::get_height(UVar57,(Player *)&pvStack_578);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_648,(int)pPVar39,0,10,(void *)0x18);
          puVar6 = PTR_DAT_0127f5a0;
          puVar33 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pPVar49 = (Player *)0x0;
          lStack_588 = auStack_648._0_8_;
          uStack_580 = auStack_648._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            uVar66 = func_0x00e919f4(*(undefined4 *)puVar6);
            pPVar40 = (Player *)uVar66;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar40,
                       (void *)((ulonglong)uVar66 >> 0x20));
            func_0x00e97d5c(&pUStack_568,0x14,pPVar47);
            pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568);
            __this_38.m_YMin = (float)extraout_var_34._0_4_;
            __this_38.m_Width = (float)extraout_var_34._4_4_;
            __this_38.m_Height = (float)extraout_var_34._8_4_;
            __this_38.m_XMin = extraout_s0_04;
            pPVar48 = pPVar49;
            pPVar54 = pPVar40;
            if ((int)pPVar49 < (int)pPVar25) {
              pPVar26 = (Player *)pPVar45->playerTransform;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              __this_38.m_YMin = (float)extraout_var_35._0_4_;
              __this_38.m_Width = (float)extraout_var_35._4_4_;
              __this_38.m_Height = (float)extraout_var_35._8_4_;
              __this_38.m_XMin = extraout_s0_05;
              if (pPVar26 != pPVar25) goto LAB_002507c0;
              if ((pPVar40 == (Player *)0x0) || (pPVar40->defentScript == (UIClickButton *)0x0))
              break;
              UIImage::AddObject((UIImage *)pPVar40->defentScript,(UnitUI *)pPVar39,10,0x27,
                                 (void *)0x0);
              bVar7 = true;
            }
            else {
LAB_002507c0:
              if (pPVar40 != (Player *)0x0) {
                pPVar25 = pPVar40->defentScript;
              }
              if (pPVar40 == (Player *)0x0 || pPVar25 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar25,(UnitUI *)pPVar39,10,0x26,(void *)0x0);
            }
            unaff_r10 = pPVar49;
            if (pPVar40 == (Player *)0x0) break;
            __this_10 = pPVar40->defentScript;
            __this_39.m_XMin = UnityEngine.Rect::get_x(__this_38,&pvStack_578);
            __this_39.m_YMin = (float)extraout_var_36._0_4_;
            __this_39.m_Width = (float)extraout_var_36._4_4_;
            __this_39.m_Height = (float)extraout_var_36._8_4_;
            __this_40.m_XMin = UnityEngine.Rect::get_y(__this_39,&pvStack_578);
            __this_40.m_YMin = (float)extraout_var_37._0_4_;
            __this_40.m_Width = (float)extraout_var_37._4_4_;
            __this_40.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_28,extraout_r0_28),unaff_d10,2,0x20);
            __this_41.m_XMin = UnityEngine.Rect::get_width(__this_40,&pvStack_578);
            __this_41.m_YMin = (float)extraout_var_38._0_4_;
            __this_41.m_Width = (float)extraout_var_38._4_4_;
            __this_41.m_Height = (float)extraout_var_38._8_4_;
            __this_42.m_XMin = UnityEngine.Rect::get_height(__this_41,&pvStack_578);
            __this_42.m_YMin = (float)extraout_var_39._0_4_;
            __this_42.m_Width = (float)extraout_var_39._4_4_;
            __this_42.m_Height = (float)extraout_var_39._8_4_;
            pvStack_658 = pvVar36;
            pvStack_654 = pvVar27;
            pUStack_650 = pUVar62;
            pUStack_64c = pUVar64;
            UnityEngine.Rect::_ctor(__this_42,left_07,top_07,width_07,height_07,&pvStack_658);
            pPVar48 = (Player *)0x0;
            if (__this_10 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_10,__this_42,pvStack_658);
            if ((UIImage *)pPVar40->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)pPVar40->mHead,(UnitUI *)pPVar39,10,(int)&pPVar49->seatID,
                               (void *)0x0);
            pUVar44 = (UIImage *)pPVar40->mHead;
            __this_43.m_XMin = UnityEngine.Rect::get_x(__this_42,&lStack_588);
            __this_43.m_YMin = (float)extraout_var_40._0_4_;
            __this_43.m_Width = (float)extraout_var_40._4_4_;
            __this_43.m_Height = (float)extraout_var_40._8_4_;
            __this_44.m_XMin = UnityEngine.Rect::get_y(__this_43,&pvStack_578);
            __this_44.m_YMin = (float)extraout_var_41._0_4_;
            __this_44.m_Width = (float)extraout_var_41._4_4_;
            __this_44.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_30,extraout_r0_30),unaff_d10,2,0x20);
            __this_45.m_XMin = UnityEngine.Rect::get_width(__this_44,&lStack_588);
            __this_45.m_YMin = (float)extraout_var_42._0_4_;
            __this_45.m_Width = (float)extraout_var_42._4_4_;
            __this_45.m_Height = (float)extraout_var_42._8_4_;
            __this_46.m_XMin = UnityEngine.Rect::get_height(__this_45,&pvStack_578);
            __this_46.m_YMin = (float)extraout_var_43._0_4_;
            __this_46.m_Width = (float)extraout_var_43._4_4_;
            __this_46.m_Height = (float)extraout_var_43._8_4_;
            pvStack_668 = pvVar36;
            pvStack_664 = pvVar27;
            pUStack_660 = pUVar62;
            pUStack_65c = pUVar64;
            UnityEngine.Rect::_ctor(__this_46,left_08,top_08,width_08,height_08,&pvStack_668);
            pPVar48 = extraout_r0_29;
            if (pUVar44 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar44,__this_46,pvStack_668);
            func_0x00e97d5c(&pUStack_568,0x14,pPVar47);
            iVar16 = (*(code *)*puStack_564)(pUStack_568);
            fVar58 = extraout_s0_06;
            if ((int)pPVar49 < iVar16) {
              pUVar44 = pPVar40->defentOnebyOneScript;
              func_0x00e97d5c((Player *)&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              __this_47.m_YMin = (float)extraout_var_44._0_4_;
              __this_47.m_Width = (float)extraout_var_44._4_4_;
              __this_47.m_Height = (float)extraout_var_44._8_4_;
              __this_47.m_XMin = extraout_s0_07;
              pPVar48 = pPVar49;
              pPVar54 = pPVar47;
              if (pPVar25 == (Player *)0x0) break;
              bVar8 = Player::GetSeatID(pPVar25,(void *)0x0);
              pPVar54 = (Player *)&pUStack_568;
              if (pUVar44 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar44,pUVar24,1,(uint)bVar8,(void *)0x0);
              pUVar44 = pPVar40->defentOnebyOneScript;
              __this_48.m_XMin = UnityEngine.Rect::get_x(__this_47,&lStack_588);
              __this_48.m_YMin = (float)extraout_var_45._0_4_;
              __this_48.m_Width = (float)extraout_var_45._4_4_;
              __this_48.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_31,extraout_r0_31),unaff_d11,2);
              __this_49.m_XMin = UnityEngine.Rect::get_y(__this_48,&pvStack_578);
              __this_49.m_YMin = (float)extraout_var_46._0_4_;
              __this_49.m_Width = (float)extraout_var_46._4_4_;
              __this_49.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),unaff_d10,2,0x20);
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,&pvStack_578);
              __this_50.m_YMin = (float)extraout_var_47._0_4_;
              __this_50.m_Width = (float)extraout_var_47._4_4_;
              __this_50.m_Height = (float)extraout_var_47._8_4_;
              pvStack_678 = pvVar36;
              pvStack_674 = pvVar27;
              pUStack_670 = pUVar62;
              pUStack_66c = pUVar64;
              UnityEngine.Rect::_ctor(__this_50,left_09,top_09,width_09,height_09,&pvStack_678);
              unaff_r10 = extraout_r0_33;
              if (pUVar44 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar44,__this_50,pvStack_678);
              pUVar44 = pPVar40->defentOnebyOneScript;
              iVar16 = *(int *)puVar33;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                __this_50.m_XMin = (float)func_0x00e97f1c();
                __this_50.m_YMin = (float)extraout_var_48._0_4_;
                __this_50.m_Width = (float)extraout_var_48._4_4_;
                __this_50.m_Height = (float)extraout_var_48._8_4_;
                iVar16 = *(int *)puVar33;
              }
              iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 600);
              unaff_r10 = pPVar39;
              if (iVar16 == 0) break;
              if (*(uint *)(iVar16 + 0xc) < 2) {
                func_0x00e89b48();
                __this_50.m_XMin = (float)func_0x00e89944();
                __this_50.m_YMin = (float)extraout_var_49._0_4_;
                __this_50.m_Width = (float)extraout_var_49._4_4_;
                __this_50.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar44 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar44,(UnityEngine_Color)__this_50,*(void **)(iVar16 + 0x20));
              if ((UINumeric *)pPVar40->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->showDefentTimer,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->showDefentTimer;
              func_0x00e97d5c((Player *)&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              if (pPVar25 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar28 = (void *)PlayerVSStatistics::get_SecureFlags(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_19);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,4,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar40->showDefentTimer;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_698 + 0x10),
                                         (UIImage *)pPVar45->showDefentTimer);
              pvStack_598 = (void *)auStack_698._16_4_;
              pvStack_594 = pvStack_684;
              pUStack_590 = pUStack_680;
              pUStack_58c = pUStack_67c;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_598);
              __this_51.m_YMin = (float)extraout_var_50._0_4_;
              __this_51.m_Width = (float)extraout_var_50._4_4_;
              __this_51.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_51,(Player *)&pvStack_578);
              pPVar48 = (Player *)&pvStack_578;
              pPVar54 = pPVar40;
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_34;
              unaff_d14._0_4_ = extraout_r0_34;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_698,(UIImage *)pPVar45->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5a8 = (void *)auStack_698._0_4_;
              pvStack_5a4 = (void *)auStack_698._4_4_;
              pUStack_5a0 = (UnityEngine_GameObject *)auStack_698._8_4_;
              pUStack_59c = (UnityEngine_Transform *)auStack_698._12_4_;
              __this_52.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_5a8);
              __this_52.m_YMin = (float)extraout_var_51._0_4_;
              __this_52.m_Width = (float)extraout_var_51._4_4_;
              __this_52.m_Height = (float)extraout_var_51._8_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_height(__this_52,(Player *)&pvStack_578);
              __this_53.m_YMin = (float)extraout_var_52._0_4_;
              __this_53.m_Width = (float)extraout_var_52._4_4_;
              __this_53.m_Height = (float)extraout_var_52._8_4_;
              pvStack_6a8 = pvVar36;
              pvStack_6a4 = pvVar27;
              pUStack_6a0 = pUVar62;
              pUStack_69c = pUVar64;
              UnityEngine.Rect::_ctor(__this_53,left_10,top_10,width_10,height_10,&pvStack_6a8);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_53,pvStack_6a8);
              unaff_r10 = (Player *)0x0;
              if ((UINumeric *)pPVar40->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->playerSkill,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->playerSkill;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              if (pPVar25 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar28 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_20);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,3,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              pUVar43 = (UINumeric *)pPVar40->playerSkill;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_6c8 + 0x10),
                                         (UIImage *)pPVar45->playerSkill);
              pvStack_5b8 = (void *)auStack_6c8._16_4_;
              pvStack_5b4 = pvStack_6b4;
              pUStack_5b0 = pUStack_6b0;
              pUStack_5ac = pUStack_6ac;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_5b8);
              __this_54.m_YMin = (float)extraout_var_53._0_4_;
              __this_54.m_Width = (float)extraout_var_53._4_4_;
              __this_54.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_54,(Player *)&pvStack_578);
              unaff_r10 = pPVar45;
              pPVar54 = (Player *)&pvStack_578;
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_6c8,(UIImage *)pPVar45->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5c8 = (void *)auStack_6c8._0_4_;
              pvStack_5c4 = (void *)auStack_6c8._4_4_;
              pUStack_5c0 = (UnityEngine_GameObject *)auStack_6c8._8_4_;
              pUStack_5bc = (UnityEngine_Transform *)auStack_6c8._12_4_;
              __this_55.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_5c8);
              __this_55.m_YMin = (float)extraout_var_54._0_4_;
              __this_55.m_Width = (float)extraout_var_54._4_4_;
              __this_55.m_Height = (float)extraout_var_54._8_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_height(__this_55,(Player *)&pvStack_578);
              __this_56.m_YMin = (float)extraout_var_55._0_4_;
              __this_56.m_Width = (float)extraout_var_55._4_4_;
              __this_56.m_Height = (float)extraout_var_55._8_4_;
              pvStack_6d8 = pvVar36;
              pvStack_6d4 = pvVar27;
              pUStack_6d0 = pUVar62;
              pUStack_6cc = pUVar64;
              UnityEngine.Rect::_ctor(__this_56,left_11,top_11,width_11,height_11,&pvStack_6d8);
              pPVar48 = extraout_r0_36;
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar43,__this_56,pvStack_6d8);
              pPVar48 = pPVar45;
              if ((UINumeric *)pPVar40->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->speedBooth,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->speedBooth;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              if ((pPVar25 == (Player *)0x0) ||
                 (pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0),
                 pPVar20 == (PlayerVSStatistics *)0x0)) break;
              pvVar28 = (void *)PlayerVSStatistics::get_Kills(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_21);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,4,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar40->speedBooth;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_6f8 + 0x10),
                                         (UIImage *)pPVar45->speedBooth);
              pvStack_5d8 = (void *)auStack_6f8._16_4_;
              pvStack_5d4 = pvStack_6e4;
              pUStack_5d0 = pUStack_6e0;
              pUStack_5cc = pUStack_6dc;
              __this_57.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_5d8);
              __this_57.m_YMin = (float)extraout_var_56._0_4_;
              __this_57.m_Width = (float)extraout_var_56._4_4_;
              __this_57.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_57,(Player *)&pvStack_578);
              pPVar54 = pPVar45;
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_6f8,(UIImage *)pPVar45->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5e8 = (void *)auStack_6f8._0_4_;
              pvStack_5e4 = (void *)auStack_6f8._4_4_;
              pUStack_5e0 = (UnityEngine_GameObject *)auStack_6f8._8_4_;
              pUStack_5dc = (UnityEngine_Transform *)auStack_6f8._12_4_;
              __this_58.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_5e8);
              __this_58.m_YMin = (float)extraout_var_57._0_4_;
              __this_58.m_Width = (float)extraout_var_57._4_4_;
              __this_58.m_Height = (float)extraout_var_57._8_4_;
              __this_59.m_XMin = UnityEngine.Rect::get_height(__this_58,(Player *)&pvStack_578);
              __this_59.m_YMin = (float)extraout_var_58._0_4_;
              __this_59.m_Width = (float)extraout_var_58._4_4_;
              __this_59.m_Height = (float)extraout_var_58._8_4_;
              pvStack_708 = pvVar36;
              pvStack_704 = pvVar27;
              pUStack_700 = pUVar62;
              pUStack_6fc = pUVar64;
              UnityEngine.Rect::_ctor(__this_59,left_12,top_12,width_12,height_12,&pvStack_708);
              pPVar48 = extraout_r0_38;
              if (unaff_r10 == (Player *)0x0) break;
              pPVar48 = (Player *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_59,pvStack_708);
              if ((UINumeric *)pPVar40->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->mSpine,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->mSpine;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar47);
              pNVar23 = (NetStatisticsUIForCTFTDM *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              pvVar28 = (void *)GetTotalScore(pNVar23,(Player *)pNVar23,method_22);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_23);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,3,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar40->mSpine;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_728 + 0x10),(UIImage *)pPVar45->mSpine)
              ;
              pvStack_5f8 = (void *)auStack_728._16_4_;
              pvStack_5f4 = pvStack_714;
              pUStack_5f0 = pUStack_710;
              pUStack_5ec = pUStack_70c;
              __this_60.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_5f8);
              __this_60.m_YMin = (float)extraout_var_59._0_4_;
              __this_60.m_Width = (float)extraout_var_59._4_4_;
              __this_60.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_60,(Player *)&pvStack_578);
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_39;
              unaff_d14._0_4_ = extraout_r0_39;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_728,(UIImage *)pPVar45->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_608 = (void *)auStack_728._0_4_;
              pvStack_604 = (void *)auStack_728._4_4_;
              pUStack_600 = (UnityEngine_GameObject *)auStack_728._8_4_;
              pUStack_5fc = (UnityEngine_Transform *)auStack_728._12_4_;
              __this_61.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_608);
              __this_61.m_YMin = (float)extraout_var_60._0_4_;
              __this_61.m_Width = (float)extraout_var_60._4_4_;
              __this_61.m_Height = (float)extraout_var_60._8_4_;
              __this_62.m_XMin = UnityEngine.Rect::get_height(__this_61,(Player *)&pvStack_578);
              __this_62.m_YMin = (float)extraout_var_61._0_4_;
              __this_62.m_Width = (float)extraout_var_61._4_4_;
              __this_62.m_Height = (float)extraout_var_61._8_4_;
              pvStack_738 = pvVar36;
              pvStack_734 = pvVar27;
              pUStack_730 = pUVar62;
              pUStack_72c = pUVar64;
              UnityEngine.Rect::_ctor(__this_62,left_13,top_13,width_13,height_13,&pvStack_738);
              pPVar48 = extraout_r0_40;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_62,pvStack_738);
              unaff_r10 = (Player *)0x0;
              pPVar48 = pPVar45;
              pPVar54 = (Player *)&pUStack_568;
              if ((UINumeric *)pPVar40->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->mWeapon,1,(void *)0x0);
              pPVar54 = (Player *)pPVar40->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              if (pPVar25 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar28 = (void *)PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_24);
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar54,(UnitUI *)pPVar39,3,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              pPVar54 = (Player *)pPVar40->mWeapon;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_758 + 0x10),(UIImage *)pPVar45->mWeapon
                                        );
              pvStack_618 = (void *)auStack_758._16_4_;
              pvStack_614 = pvStack_744;
              pUStack_610 = pUStack_740;
              pUStack_60c = pUStack_73c;
              __this_63.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_618);
              __this_63.m_YMin = (float)extraout_var_62._0_4_;
              __this_63.m_Width = (float)extraout_var_62._4_4_;
              __this_63.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_63,(Player *)&pvStack_578);
              unaff_r10 = pPVar45;
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_41;
              unaff_d14._0_4_ = extraout_r0_41;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_758,(UIImage *)pPVar45->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_628 = auStack_758._0_8_;
              uStack_620 = auStack_758._8_8_;
              __this_64.m_XMin = UnityEngine.Rect::get_width(UVar57,&lStack_628);
              __this_64.m_YMin = (float)extraout_var_63._0_4_;
              __this_64.m_Width = (float)extraout_var_63._4_4_;
              __this_64.m_Height = (float)extraout_var_63._8_4_;
              __this_65.m_XMin = UnityEngine.Rect::get_height(__this_64,(Player *)&pvStack_578);
              __this_65.m_YMin = (float)extraout_var_64._0_4_;
              __this_65.m_Width = (float)extraout_var_64._4_4_;
              __this_65.m_Height = (float)extraout_var_64._8_4_;
              pvStack_768 = pvVar36;
              pvStack_764 = pvVar27;
              pUStack_760 = pUVar62;
              pUStack_75c = pUVar64;
              UnityEngine.Rect::_ctor(__this_65,left_14,top_14,width_14,height_14,&pvStack_768);
              pPVar48 = extraout_r0_42;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_65,pvStack_768);
              fVar58 = __this_65.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar40,fVar58,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)pPVar40,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_568,0xe,pPVar40);
            (*(code *)*puStack_564)(pUStack_568);
            Add((NetStatisticsUIForCTFTDM *)pPVar45,
                (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar40,method_25);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar49 = (Player *)((int)&pPVar49->klass + 1);
            if (3 < (int)pPVar49) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar66 = func_0x00e899f0();
  cVar9 = cRam0141eb58;
  iStack_8fc = (int)((ulonglong)uVar66 >> 0x20);
  __this_08 = (undefined4 *)uVar66;
  uStack_814 = 0x250f6f;
  puStack_87c = (undefined1 *)&pPStack_900;
  puStack_88c = PTR____gxx_personality_sj0_0127c070;
  puStack_888 = &UNK_0125b994;
  puStack_880 = &UNK_002511dd;
  pppUStack_884 = &ppUStack_818;
  pvStack_870 = pvVar36;
  pvStack_86c = pvVar27;
  pUStack_868 = pUVar62;
  pUStack_864 = pUVar64;
  uStack_860 = unaff_d10;
  uStack_858 = unaff_d11;
  uStack_850 = unaff_d12;
  uStack_848 = unaff_d13;
  uStack_840 = unaff_d14;
  ppUStack_818 = &pUStack_508;
  __Unwind_SjLj_Register(auStack_8a4);
  if (cVar9 == '\0') {
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar12;
    cRam0141eb58 = '\x01';
  }
  puVar50 = &uStack_8d0;
  uVar12 = 0xffffffff;
  uStack_8d0 = 0;
  uStack_8cc = 0;
  uStack_8c8 = 0;
  uStack_8c4 = 0;
  puStack_8a0 = (undefined4 *)0xffffffff;
  pvStack_8a8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_8a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_8a8,*(void **)PTR_DAT_0127df04);
  puVar3 = __this_08 + 0xd;
  if ((void *)*puVar3 == (void *)0x0) {
    puStack_8a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_08 = &uStack_8e0;
    puStack_8a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_08,(void *)*puVar3);
    uStack_8d0 = uStack_8e0;
    uStack_8cc = uStack_8dc;
    uStack_8c8 = uStack_8d8;
    uStack_8c4 = uStack_8d4;
    puStack_8f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_8f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_8a0 = (undefined4 *)0xb;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_8d0,(void *)*puStack_8f4);
      if (!bVar7) break;
      puStack_8a0 = (undefined4 *)0xc;
      pPVar48 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_8d0,(void *)*puStack_8f8);
      if (iStack_8fc == 0) {
        if (pPVar48 == (Player *)0x0) {
          puStack_8a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar48 = extraout_r2_13;
        }
        puStack_8a0 = (undefined4 *)0x7;
        pPStack_900 = pPVar48;
        bVar8 = Player::GetSeatID(pPVar48,(void *)0x0);
        if (3 < bVar8) {
          if (pvStack_8a8 == (void *)0x0) {
            puStack_8a0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_8a0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_8b8,0x16,pvStack_8a8);
          puStack_8a0 = (undefined4 *)0xa;
          (*(code *)*puStack_8b4)(uStack_8b8,pPStack_900);
        }
      }
      else {
        if (pPVar48 == (Player *)0x0) {
          puStack_8a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar48 = extraout_r2_12;
        }
        puStack_8a0 = (undefined4 *)0x2;
        pPStack_900 = pPVar48;
        bVar8 = Player::GetSeatID(pPVar48,(void *)0x0);
        if (bVar8 < 4) {
          if (pvStack_8a8 == (void *)0x0) {
            puStack_8a0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_8a0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_8c0,0x16,pvStack_8a8);
          puStack_8a0 = (undefined4 *)0x5;
          (*(code *)*puStack_8bc)(uStack_8c0,pPStack_900);
        }
      }
    }
    pPVar48 = (Player *)0x0;
    uVar12 = 1;
    uStack_8f0 = CONCAT44(uStack_8cc,uStack_8d0);
    auVar4._8_4_ = uStack_8c8;
    auVar4._0_8_ = uStack_8f0;
    auVar4._12_4_ = uStack_8c4;
    puVar50 = (undefined4 *)0xffffffff;
    uStack_8e8 = auVar4._8_8_;
    puStack_8a0 = (undefined4 *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar16 != 0) {
      puStack_8a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_8b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_8a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_8ac)(uStack_8b0);
      __Unwind_SjLj_Unregister(auStack_8a4);
      return;
    }
  }
  puStack_8a0 = puVar50;
  func_0x00e899f0();
  puStack_8a0 = (undefined4 *)0xffffffff;
  func_0x00237844(pPVar48);
  puStack_8a0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_904 = 0x2512b7;
  pcVar42 = &cRam0141eb70;
  puStack_914 = __this_08;
  uStack_910 = uVar12;
  puStack_90c = puVar50;
  pppUStack_908 = &ppUStack_818;
  if (cRam0141eb70 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd,(Player *)&pUStack_558,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb70 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 != (GameApp *)0x0) &&
     (pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
    bVar7 = GameWorld::get_Exit(pGVar15,(void *)0x0);
    puVar50 = (undefined4 *)(uint)bVar7;
    if (((Player *)&pUStack_558 != (Player *)0x0) &&
       (pPVar20 = Player::get_VSStatistics((Player *)&pUStack_558,(void *)0x0),
       pPVar20 != (PlayerVSStatistics *)0x0)) {
      pcVar42 = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
      if (puVar50 != (undefined4 *)0x0) {
        return;
      }
      pPVar20 = Player::get_VSStatistics((Player *)&pUStack_558,(void *)0x0);
      if (pPVar20 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
        return;
      }
    }
  }
  uVar66 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
  score = (char *)uVar66;
  uStack_918 = 0x25135d;
  pPStack_924 = (Player *)&pUStack_558;
  pcStack_920 = pcVar42;
  ppppUStack_91c = &pppUStack_908;
  if ((__this_07 != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_92c,0x16);
    (*(code *)*puStack_928)(uStack_92c,__this_07);
    return;
  }
  pcVar29 = (char *)func_0x00e899f0();
  uStack_930 = 0x25138d;
  pcVar42 = &cRam0141eb5c;
  pPStack_94c = pPVar48;
  pPStack_948 = unaff_r10;
  pPStack_944 = pPVar54;
  puStack_938 = puVar50;
  pppppUStack_934 = &ppppUStack_91c;
  if (cRam0141eb5c == '\0') {
    pNStack_940 = __this_07;
    pcStack_93c = score;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    uVar66 = CONCAT44(pNStack_940,pcStack_93c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb5c = '\x01';
  }
  pNStack_940 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
  pcStack_93c = (char *)uVar66;
  uStack_958 = 0;
  uStack_95c = 0;
  cVar9 = pcVar29[0x2c];
  if (cVar9 == '\x02') {
    if (pcVar29[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar66 = CONCAT44(pNStack_940,pcStack_93c);
      }
      pNStack_940 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
      pcStack_93c = (char *)uVar66;
      pPVar48 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_968,(void *)0x0,(void *)0x0);
      pcVar42 = *(char **)(pcVar29 + 0x74);
      d1.kind = SStack_968.kind;
      d1.ticks._ticks = SStack_968.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_970,(void *)0x0,d1,*(System_DateTime *)(pcVar29 + 0x6c),(void *)0x0);
      uStack_958 = SStack_970._ticks._4_4_;
      uStack_95c = (undefined4)SStack_970._ticks;
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 != (Res2DManager *)0x0) {
        pcVar42 = pRVar13->vUI;
      }
      score = (char *)SStack_968.kind;
      if (pRVar13 == (Res2DManager *)0x0 || pcVar42 == (char *)0x0) goto LAB_002517d8;
      pvVar28 = extraout_r2_14;
      if (*(int *)(pcVar42 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar28 = extraout_r2_15;
      }
      pPVar48 = *(Player **)(pcVar42 + 0x10);
      if (pPVar48 != (Player *)0x0) {
        __this_69._ticks._4_4_ = 0;
        __this_69._ticks._0_4_ = &uStack_95c;
        System.TimeSpan::get_TotalSeconds(__this_69,pvVar28);
        puVar33 = PTR_DAT_0127ee7c;
        iVar16 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar33;
        }
        unaff_r10 = (Player *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_69._ticks._4_4_,extraout_r0_43),
                               **(int **)(iVar16 + 0x50),(void *)0x0);
        pUVar43 = *(UINumeric **)(pcVar29 + 100);
        iVar16 = **(int **)(*(int *)puVar33 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar19 = System.Convert::ToString((void *)0x0,iVar16 - (int)unaff_r10,(void *)0x0);
        pcVar42 = (char *)0x0;
        if (pUVar43 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar48,0,pSVar19,(void *)0x0);
        pvVar28 = extraout_r2_16;
      }
      __this_70._ticks._4_4_ = 0;
      __this_70._ticks._0_4_ = &uStack_95c;
      System.TimeSpan::get_TotalSeconds(__this_70,pvVar28);
      pcVar42 = PTR_DAT_0127ee7c;
      iVar16 = *(int *)PTR_DAT_0127ee7c;
      pvVar28 = (void *)(uint)*(byte *)(iVar16 + 0xad);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
         (pvVar28 = *(void **)(iVar16 + 0x60), pvVar28 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)pcVar42;
        pvVar28 = extraout_r1_02;
      }
      uVar66 = CONCAT44(pNStack_940,pcStack_93c);
      dVar65 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_70._ticks._4_4_;
      pPVar48 = extraout_r0_44;
      if (dVar65 <= (double)CONCAT44(__this_70._ticks._4_4_,extraout_r0_44)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50),pvVar28);
        uVar66 = CONCAT44(pNStack_940,pcStack_93c);
        pcVar29[0x78] = '\0';
      }
    }
    pNStack_940 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_93c = (char *)uVar66;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar66 = CONCAT44(pNStack_940,pcStack_93c);
    }
    pNStack_940 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_93c = (char *)uVar66;
    pvVar28 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar28 != (void *)0x0) {
      pPVar54 = (Player *)((int)pvVar28 + 0x2c);
      pPVar48 = (Player *)0x0;
      do {
        if ((int)*(Player **)((int)pvVar28 + 0xc) <= (int)pPVar48) {
          return;
        }
        if (*(Player **)((int)pvVar28 + 0xc) <= pPVar48) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar29 + 8) == 0) break;
        auVar5 = *(undefined1 (*) [12])((int)&pPVar54[-1].<AngleV>k__BackingField + 1);
        pvVar10 = pPVar54->klass;
        pauVar2 = (undefined1 (*) [16])((int)&pPVar54[-1].<Team>k__BackingField + 1);
        unaff_r10 = *(Player **)*pauVar2;
        pcVar42 = *(char **)((int)&pPVar54[-1].<VSStatistics>k__BackingField + 1);
        score = *(char **)((int)&pPVar54[-1].<SlowEffect>k__BackingField + 1);
        auVar4 = *pauVar2;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar29 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          iVar16 = *(int *)(pcVar29 + 8);
          pUVar34 = (UIManager *)0x0;
          if (iVar16 != 0) {
            pUVar34 = *(UIManager **)(iVar16 + 0x24);
          }
          if (iVar16 == 0 || pUVar34 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar10;
          touch._12_16_ = auVar4;
          touch._0_12_ = auVar5;
          UIManager::HandleInput(pUVar34,touch,(void *)0x0);
        }
        pPVar54 = (Player *)&pPVar54->weaponList;
        pPVar48 = (Player *)((int)&pPVar48->klass + 1);
      } while( true );
    }
  }
  else if (cVar9 == '\x01') {
    func_0x00e97d5c(&uStack_954,10,pcVar29);
    (*(code *)*puStack_950)(uStack_954);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 != (GameApp *)0x0) {
      pUVar35 = GameApp::GetUserState(pGVar14,(void *)0x0);
      if (pUVar35 != (UserState *)0x0) {
        pcVar42 = UserState::GetBattleStates(pUVar35,(void *)0x0);
        if (pcVar42 != (char *)0x0) {
          if (*(uint *)(pcVar42 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pPVar48 = (Player *)
                    func_0x00239d48(*(undefined4 *)(pcVar42 + 0x14),*(undefined4 *)PTR_DAT_0127df5c)
          ;
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
            if (pGVar15 != (GameWorld *)0x0) {
              bVar7 = GameWorld::get_Exit(pGVar15,(void *)0x0);
              pcVar42 = (char *)(uint)bVar7;
              if (*(Player **)(pcVar29 + 0xc) != (Player *)0x0) {
                pPVar20 = Player::get_VSStatistics(*(Player **)(pcVar29 + 0xc),(void *)0x0);
                if (pPVar20 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
                  if (pcVar42 == (char *)0x1) {
                    if (pPVar48 != (Player *)0x0) {
LAB_002517bc:
                      TDMState::AddTotalScore((TDMState *)pPVar48,(int)score,(void *)0x0);
                      pcVar29[0x5c] = '\0';
                      cVar9 = '\x02';
LAB_002517ca:
                      pcVar29[0x2c] = cVar9;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar29 + 0xc) != (Player *)0x0) {
                    pPVar20 = Player::get_VSStatistics(*(Player **)(pcVar29 + 0xc),(void *)0x0);
                    if (pPVar20 != (PlayerVSStatistics *)0x0) {
                      iVar16 = PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
                      if (pPVar48 != (Player *)0x0) {
                        score = score + iVar16;
                        goto LAB_002517bc;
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
      return;
    }
    pcVar29[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar66 = CONCAT44(pNStack_940,pcStack_93c);
    }
    pNStack_940 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_93c = (char *)uVar66;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 != (GameApp *)0x0) {
      pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
      if (pGVar15 != (GameWorld *)0x0) {
        pLVar30 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
        *(LocalPlayer **)(pcVar29 + 0xc) = pLVar30;
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 != (GameApp *)0x0) {
          pUVar35 = GameApp::GetUserState(pGVar14,(void *)0x0);
          *(UserState **)(pcVar29 + 0x10) = pUVar35;
          cVar9 = '\x01';
          goto LAB_002517ca;
        }
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  uStack_9a4 = 0x2517dd;
  ppcVar55 = &pcStack_9ac;
  __this_09 = (ReStartGameRequest *)&cRam0141eb64;
  pcStack_9ac = pcVar42;
  ppppppUStack_9a8 = &pppppUStack_934;
  if (cRam0141eb64 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar31 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(pLVar31,(void *)0x0);
    if (!bVar7) {
      return;
    }
    __this_09 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_09,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (pNVar32 = GameApp::GetNetworkManager(pGVar14,(void *)0x0), pNVar32 != (NetworkManager *)0x0)
       ) {
      pvVar28 = (void *)0x0;
      pcStack_9b0 = (code *)pcStack_9ac;
      __this_00 = pNVar32->sendPacketCache;
      pcStack_9ac = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar28 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_09,pvVar28);
      pppppppUStack_9b4 = (UnityEngine_GameObject *******)pcStack_9b0;
      pcStack_9b0 = (code *)pcStack_9ac;
      pcStack_9ac = pcVar29;
      pPStack_9c0 = pPVar48;
      pPStack_9bc = unaff_r10;
      pPStack_9b8 = pPVar54;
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
      puVar33 = PTR_DAT_0127e81c;
      uStack_9cc = 0;
      uStack_9d0 = 0;
      pNVar32->packetNum = pNVar32->packetNum + 1;
      iVar17 = pNVar32->byteNum;
      iVar16 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar33);
      if (iVar16 != 0) {
        uVar12 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar33);
        func_0x00e97d5c(&uStack_9c8,4,uVar12);
        iVar16 = (*(code *)*puStack_9c4)(uStack_9c8);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar33 = PTR_DAT_0127c1ec;
          pNVar32->byteNum = iVar17 + (uint)*(byte *)(iVar16 + 0x11) + 2;
          iVar16 = *(int *)puVar33;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_9dc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_9dc.kind;
          d1_00.ticks._ticks = SStack_9dc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_9e4,(void *)0x0,d1_00,pNVar32->lastTime,(void *)0x0);
          uStack_9cc = SStack_9e4._ticks._4_4_;
          uStack_9d0 = (undefined4)SStack_9e4._ticks;
          __this_66._ticks._4_4_ = 0;
          __this_66._ticks._0_4_ = &uStack_9d0;
          System.TimeSpan::get_TotalSeconds(__this_66,method_04);
          puVar6 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_66._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar16 = pNVar32->packetNum;
          __this_67._ticks._4_4_ = 0;
          __this_67._ticks._0_4_ = &uStack_9d0;
          System.TimeSpan::get_TotalSeconds(__this_67,method_05);
          if (pGVar14 != (GameApp *)0x0) {
            uVar66 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            pGVar14->AverageSendPacket =
                 (float)uVar66 / (float)(double)CONCAT44(__this_67._ticks._4_4_,extraout_r0_00);
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar16 = pNVar32->byteNum;
            __this_68._ticks._4_4_ = 0;
            __this_68._ticks._0_4_ = &uStack_9d0;
            System.TimeSpan::get_TotalSeconds(__this_68,method_06);
            if (pGVar14 != (GameApp *)0x0) {
              uVar66 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              pGVar14->AverageSendByte =
                   (float)uVar66 / (float)(double)CONCAT44(__this_68._ticks._4_4_,extraout_r0_01);
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 != (GameApp *)0x0) {
                if (50.0 < pGVar14->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar14 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_9e8 = pGVar14->AverageSendPacket;
                  pvVar36 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_9e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar36,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
                }
                pNVar32->packetNum = 0;
                pNVar32->byteNum = 0;
                iVar16 = *(int *)puVar33;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_9f4,(void *)0x0,(void *)0x0);
                (pNVar32->lastTime).kind = SStack_9f4.kind;
                (pNVar32->lastTime).ticks._ticks = SStack_9f4.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar16 = -(int)extraout_r1;
      uStack_a0c = 0x1a2943;
      puVar33 = extraout_r1;
      pppppppUStack_a10 = &ppppppUStack_9a8;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar33 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar16 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
          bVar7 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar16 + 0x38),puVar33);
          cVar9 = bVar7;
          if (!bVar7) {
            cVar9 = *(char *)(iVar16 + 0x40);
          }
          if (bVar7 || cVar9 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
            pvVar28 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar16 + 0x38),method_00);
            pvVar28 = (void *)func_0x001a2a3c(pvVar28,*(undefined4 *)PTR_DAT_0127e81c);
            cVar9 = cRam0141dd74;
            pvVar10 = *(void **)(iVar16 + 0x18);
            if (pvVar10 != (void *)0x0) {
              pppppppuStack_a84 = &pppppppUStack_a10;
              puStack_a7c = auStackY_b60 + 0x80;
              puStack_a8c = PTR____gxx_personality_sj0_0127c070;
              puStack_a88 = &UNK_0125aa84;
              puStack_a80 = &UNK_001a2d6d;
              pvStack_a70 = pvVar36;
              pvStack_a6c = pvVar27;
              pUStack_a68 = pUVar62;
              pUStack_a64 = pUVar64;
              uStack_a60 = unaff_d10;
              uStack_a58 = unaff_d11;
              uStack_a50 = unaff_d12;
              uStack_a48 = unaff_d13;
              uStack_a40 = unaff_d14;
              __Unwind_SjLj_Register(auStack_aa4);
              if (cVar9 == '\0') {
                uStack_aa0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_aa0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_aa0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_aa0 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_aa0 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar28 == (void *)0x0) {
                uStack_aa0 = 1;
                func_0x00e899f0();
              }
              uStack_aa0 = 2;
              func_0x00e97d5c(&uStack_ab4,4,pvVar28);
              uStack_aa0 = 3;
              iVar16 = (*(code *)*puStack_ab0)(uStack_ab4);
              iVar17 = *(int *)((int)pvVar10 + 0x30);
              if (iVar17 == 0) {
                uStack_aa0 = 4;
                iVar17 = func_0x00e899f0();
                iVar16 = extraout_r2_00;
              }
              if (iVar16 == 0) {
                uStack_aa0 = 5;
                iVar17 = func_0x00e899f0();
                iVar16 = extraout_r2_01;
              }
              iVar11 = *(int *)(iVar17 + 0xc);
              pvVar36 = *(void **)PTR_DAT_0127e82c;
              uStack_aa0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_aa0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar10,pvVar36,(void *)0x0);
              iVar17 = *(int *)((int)pvVar10 + 0x30);
              if (iVar17 == 0) {
                uStack_aa0 = 8;
                func_0x00e899f0();
                iVar16 = extraout_r1_00;
                iVar17 = extraout_r2_02;
              }
              uVar66 = CONCAT44(iVar16,iVar11);
              if (iVar11 == 0) {
                uStack_aa0 = 9;
                uVar66 = func_0x00e899f0();
                iVar17 = extraout_r2_03;
              }
              pvVar36 = (void *)((ulonglong)uVar66 >> 0x20);
              uStack_aa0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar66,pvVar36,0,*(int *)((int)pvVar36 + 0xc),
                         0,__this_01,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_aa0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar28,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_aa4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_9b0 = Exit + 1;
  pppppppUStack_9b4 = &ppppppUStack_9a8;
  pPStack_9bc = (Player *)__this_09;
  pPStack_9b8 = (Player *)score;
  if (cRam0141eb60 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 == (GameApp *)0x0) {
    pGVar14 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar14,(void *)0x0);
  pPVar39 = pPStack_9bc;
  pPVar45 = pPStack_9b8;
  pppppppUVar52 = pppppppUStack_9b4;
  pcVar46 = pcStack_9b0;
  do {
    ppcVar55[-1] = (char *)pcVar46;
    ppcVar55[-2] = (char *)pppppppUVar52;
    ppcVar55[-3] = pcVar29;
    ppcVar55[-4] = (char *)pPVar45;
    ppcVar55[-5] = (char *)pPVar39;
    pcVar42 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
    }
    puVar33 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar14 != (GameApp *)0x0) {
      pNVar32 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar32 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar55 + -7,7);
          (**(code **)ppcVar55[-6])(ppcVar55[-7]);
LAB_00251ad2:
          ppuVar18 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar18,(void *)0x0);
          return;
        }
      }
      else {
        bVar7 = NetworkManager::IsConnected(pNVar32,(void *)0x0);
        pcVar42 = (char *)(uint)bVar7;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar55 + -7,7);
          (**(code **)ppcVar55[-6])(ppcVar55[-7]);
          if (pcVar42 != (char *)0x1) goto LAB_00251ad2;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar16 = *(int *)puVar33;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pNVar32 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
            if (pNVar32 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar32,__this_04,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar31 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar31,false,(void *)0x0);
                pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar31 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar31,-1,(void *)0x0);
                  ppuVar18 = &PTR_DAT_0127ea10;
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar55[-8] = (char *)(HandleEvent + 1);
    ppcVar55[-9] = (char *)(ppcVar55 + -2);
    ppcVar55[-10] = puVar33;
    ppcVar55[-0xb] = pcVar42;
    ppcVar55[-0xc] = (char *)__this_04;
    ppcVar55[-0xd] = (char *)pPVar48;
    pvVar36 = extraout_r3_00;
    fVar58 = extraout_s0_08;
    fVar59 = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb6c = '\x01';
      pvVar36 = extraout_r3_01;
      fVar58 = extraout_s0_09;
      fVar59 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,fVar58,fVar59,pvVar36);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_00251b7c:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar51 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        __this_06 = (UIPanelX *)func_0x00e899f0();
        ppcVar55[-0x10] = (char *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar55[-0x11] = (char *)(ppcVar55 + -9);
        ppcVar55[-0x12] = (char *)piVar51;
        ppcVar55[-0x13] = (char *)0x0;
        ppcVar55[-0x14] = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_06,(void *)0x0);
        puVar33 = PTR_DAT_0127d3a0;
        pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar44,(void *)0x0);
        __this_06[1].klass = pUVar44;
        pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar33);
        UIImage::_ctor(pUVar44,(void *)0x0);
        __this_06[1].m_Rect.m_Width = (float)pUVar44;
        pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar33);
        UIImage::_ctor(pUVar44,(void *)0x0);
        __this_06[1].monitor = pUVar44;
        puVar33 = PTR_DAT_0127d3ac;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Parent = pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Id = (int)pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Rect.m_XMin = (float)pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Rect.m_YMin = (float)pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Rect.m_Height = (float)pUVar43;
        return;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar51 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar51 + 0x50),(void *)0x0);
    pPVar48 = (Player *)ppcVar55[-0xd];
    pPVar39 = (Player *)ppcVar55[-0xc];
    pPVar45 = (Player *)ppcVar55[-0xb];
    pcVar29 = ppcVar55[-10];
    pppppppUVar52 = (UnityEngine_GameObject *******)ppcVar55[-9];
    pcVar46 = (code *)ppcVar55[-8];
    ppcVar55 = ppcVar55 + -7;
  } while( true );
}



// void NetStatisticsUIForCTFTDM__Create (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24abb4

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Create(NetStatisticsUIForCTFTDM *__this,void *method)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined *puVar6;
  bool bVar7;
  byte bVar8;
  char cVar9;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar10;
  int iVar11;
  System_AsyncCallback *__this_01;
  undefined4 uVar12;
  Res2DManager *pRVar13;
  GameApp *pGVar14;
  GameWorld *pGVar15;
  int iVar16;
  int iVar17;
  undefined **ppuVar18;
  System_String *pSVar19;
  PlayerVSStatistics *pPVar20;
  UnityEngine_GUILayoutEntry *pUVar21;
  UIStateManager *pUVar22;
  NetStatisticsUIForCTFTDM *pNVar23;
  UnitUI *pUVar24;
  Player *pPVar25;
  undefined4 extraout_r0_02;
  Player *__this_02;
  Player *pPVar26;
  Player *extraout_r0_03;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  Player *extraout_r0_06;
  undefined4 extraout_r0_07;
  Player *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  Player *extraout_r0_11;
  void *pvVar27;
  Player *extraout_r0_12;
  UserState *extraout_r0_13;
  Player *extraout_r0_14;
  Player *extraout_r0_15;
  UserState *extraout_r0_16;
  Player *extraout_r0_17;
  Player *extraout_r0_18;
  UserState *extraout_r0_19;
  Player *extraout_r0_20;
  Player *extraout_r0_21;
  UserState *extraout_r0_22;
  Player *extraout_r0_23;
  Player *extraout_r0_24;
  UserState *extraout_r0_25;
  Player *extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  Player *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  Player *extraout_r0_33;
  void *pvVar28;
  UserState *extraout_r0_34;
  UserState *extraout_r0_35;
  Player *extraout_r0_36;
  UserState *extraout_r0_37;
  Player *extraout_r0_38;
  UserState *extraout_r0_39;
  Player *extraout_r0_40;
  UserState *extraout_r0_41;
  Player *extraout_r0_42;
  char *pcVar29;
  char *score;
  undefined4 extraout_r0_43;
  Player *extraout_r0_44;
  LocalPlayer *pLVar30;
  Lobby *pLVar31;
  NetworkManager *pNVar32;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  AudioManager *__this_05;
  UIPanelX *__this_06;
  undefined *extraout_r1;
  undefined *puVar33;
  void *method_00;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  void *method_01;
  void *method_02;
  AlphaAnimationScript *method_03;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this_07;
  void *extraout_r1_02;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_04;
  void *method_05;
  void *method_06;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_07;
  void *method_08;
  UIManager *extraout_r2_04;
  UIManager *pUVar34;
  UIManager *extraout_r2_05;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *method_19;
  void *method_20;
  void *method_21;
  void *method_22;
  void *method_23;
  void *method_24;
  void *method_25;
  Player *extraout_r2_12;
  Player *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  void *extraout_r2_16;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  UserState *pUVar35;
  void *pvVar36;
  UINumeric *pUVar37;
  MessageBoxUI *pMVar38;
  Player *pPVar39;
  Player *pPVar40;
  Player *pPVar41;
  char *pcVar42;
  undefined4 *__this_08;
  ReStartGameRequest *__this_09;
  UINumeric *pUVar43;
  UIImage *pUVar44;
  Player *pPVar45;
  code *pcVar46;
  Player *pPVar47;
  UIClickButton *__this_10;
  Player *unaff_r6;
  Player *pPVar48;
  Player *pPVar49;
  undefined4 *puVar50;
  int *piVar51;
  UnityEngine_GameObject *******pppppppUVar52;
  float *unaff_r8;
  Player *unaff_r10;
  Player *pPVar53;
  Timer *unaff_r11;
  Player *pPVar54;
  char **ppcVar55;
  uint in_fpscr;
  uint uVar56;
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
  float extraout_s0_09;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar57;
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
  float fVar58;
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
  float fVar59;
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
  AlphaAnimationScript *pAVar60;
  Weapon *pWVar61;
  UnityEngine_GameObject *pUVar62;
  undefined1 in_q4 [16];
  Weapon *pWVar63;
  UnityEngine_Transform *pUVar64;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar65;
  System_TimeSpan __this_66;
  System_TimeSpan __this_67;
  System_TimeSpan __this_68;
  undefined8 uVar66;
  System_TimeSpan __this_69;
  System_TimeSpan __this_70;
  undefined1 auStackY_b40 [128];
  undefined4 uStack_a94;
  undefined4 *puStack_a90;
  undefined1 auStack_a84 [4];
  undefined4 uStack_a80;
  undefined *puStack_a6c;
  undefined *puStack_a68;
  undefined4 *******pppppppuStack_a64;
  undefined *puStack_a60;
  undefined1 *puStack_a5c;
  void *pvStack_a50;
  void *pvStack_a4c;
  UnityEngine_GameObject *pUStack_a48;
  UnityEngine_Transform *pUStack_a44;
  undefined8 uStack_a40;
  undefined8 uStack_a38;
  undefined8 uStack_a30;
  undefined8 uStack_a28;
  undefined8 uStack_a20;
  UnityEngine_GameObject *******pppppppUStack_9f0;
  undefined4 uStack_9ec;
  System_DateTime SStack_9d4;
  float fStack_9c8;
  System_TimeSpan SStack_9c4;
  System_DateTime SStack_9bc;
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  undefined4 uStack_9a8;
  undefined4 *puStack_9a4;
  Player *pPStack_9a0;
  Player *pPStack_99c;
  Player *pPStack_998;
  UnityEngine_GameObject *******pppppppUStack_994;
  code *pcStack_990;
  char *pcStack_98c;
  UnityEngine_GameObject ******ppppppUStack_988;
  undefined4 uStack_984;
  System_TimeSpan SStack_950;
  System_DateTime SStack_948;
  undefined4 uStack_93c;
  undefined4 uStack_938;
  undefined4 uStack_934;
  undefined4 *puStack_930;
  Player *pPStack_92c;
  Player *pPStack_928;
  Player *pPStack_924;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_920;
  char *pcStack_91c;
  undefined4 *puStack_918;
  UnityEngine_GameObject *****pppppUStack_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined4 *puStack_908;
  Player *pPStack_904;
  char *pcStack_900;
  UnityEngine_GameObject ****ppppUStack_8fc;
  undefined4 uStack_8f8;
  undefined4 *puStack_8f4;
  undefined4 uStack_8f0;
  undefined4 *puStack_8ec;
  UnityEngine_GameObject ***pppUStack_8e8;
  undefined4 uStack_8e4;
  Player *pPStack_8e0;
  int iStack_8dc;
  undefined4 *puStack_8d8;
  undefined4 *puStack_8d4;
  undefined8 uStack_8d0;
  undefined8 uStack_8c8;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  undefined4 uStack_8b8;
  undefined4 uStack_8b4;
  undefined4 uStack_8b0;
  undefined4 uStack_8ac;
  undefined4 uStack_8a8;
  undefined4 uStack_8a4;
  undefined4 uStack_8a0;
  undefined4 *puStack_89c;
  undefined4 uStack_898;
  undefined4 *puStack_894;
  undefined4 uStack_890;
  undefined4 *puStack_88c;
  void *pvStack_888;
  undefined1 auStack_884 [4];
  undefined4 *puStack_880;
  undefined *puStack_86c;
  undefined *puStack_868;
  UnityEngine_GameObject ***pppUStack_864;
  undefined *puStack_860;
  undefined1 *puStack_85c;
  void *pvStack_850;
  void *pvStack_84c;
  UnityEngine_GameObject *pUStack_848;
  UnityEngine_Transform *pUStack_844;
  undefined8 uStack_840;
  undefined8 uStack_838;
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  UnityEngine_GameObject **ppUStack_7f8;
  undefined4 uStack_7f4;
  void *pvStack_748;
  void *pvStack_744;
  UnityEngine_GameObject *pUStack_740;
  UnityEngine_Transform *pUStack_73c;
  undefined1 auStack_738 [20];
  void *pvStack_724;
  UnityEngine_GameObject *pUStack_720;
  UnityEngine_Transform *pUStack_71c;
  void *pvStack_718;
  void *pvStack_714;
  UnityEngine_GameObject *pUStack_710;
  UnityEngine_Transform *pUStack_70c;
  undefined1 auStack_708 [20];
  void *pvStack_6f4;
  UnityEngine_GameObject *pUStack_6f0;
  UnityEngine_Transform *pUStack_6ec;
  void *pvStack_6e8;
  void *pvStack_6e4;
  UnityEngine_GameObject *pUStack_6e0;
  UnityEngine_Transform *pUStack_6dc;
  undefined1 auStack_6d8 [20];
  void *pvStack_6c4;
  UnityEngine_GameObject *pUStack_6c0;
  UnityEngine_Transform *pUStack_6bc;
  void *pvStack_6b8;
  void *pvStack_6b4;
  UnityEngine_GameObject *pUStack_6b0;
  UnityEngine_Transform *pUStack_6ac;
  undefined1 auStack_6a8 [20];
  void *pvStack_694;
  UnityEngine_GameObject *pUStack_690;
  UnityEngine_Transform *pUStack_68c;
  void *pvStack_688;
  void *pvStack_684;
  UnityEngine_GameObject *pUStack_680;
  UnityEngine_Transform *pUStack_67c;
  undefined1 auStack_678 [20];
  void *pvStack_664;
  UnityEngine_GameObject *pUStack_660;
  UnityEngine_Transform *pUStack_65c;
  void *pvStack_658;
  void *pvStack_654;
  UnityEngine_GameObject *pUStack_650;
  UnityEngine_Transform *pUStack_64c;
  void *pvStack_648;
  void *pvStack_644;
  UnityEngine_GameObject *pUStack_640;
  UnityEngine_Transform *pUStack_63c;
  void *pvStack_638;
  void *pvStack_634;
  UnityEngine_GameObject *pUStack_630;
  UnityEngine_Transform *pUStack_62c;
  undefined1 auStack_628 [20];
  void *pvStack_614;
  UnityEngine_GameObject *pUStack_610;
  UnityEngine_Transform *pUStack_60c;
  longlong lStack_608;
  undefined8 uStack_600;
  void *pvStack_5f8;
  void *pvStack_5f4;
  UnityEngine_GameObject *pUStack_5f0;
  UnityEngine_Transform *pUStack_5ec;
  void *pvStack_5e8;
  void *pvStack_5e4;
  UnityEngine_GameObject *pUStack_5e0;
  UnityEngine_Transform *pUStack_5dc;
  void *pvStack_5d8;
  void *pvStack_5d4;
  UnityEngine_GameObject *pUStack_5d0;
  UnityEngine_Transform *pUStack_5cc;
  void *pvStack_5c8;
  void *pvStack_5c4;
  UnityEngine_GameObject *pUStack_5c0;
  UnityEngine_Transform *pUStack_5bc;
  void *pvStack_5b8;
  void *pvStack_5b4;
  UnityEngine_GameObject *pUStack_5b0;
  UnityEngine_Transform *pUStack_5ac;
  void *pvStack_5a8;
  void *pvStack_5a4;
  UnityEngine_GameObject *pUStack_5a0;
  UnityEngine_Transform *pUStack_59c;
  void *pvStack_598;
  void *pvStack_594;
  UnityEngine_GameObject *pUStack_590;
  UnityEngine_Transform *pUStack_58c;
  void *pvStack_588;
  void *pvStack_584;
  UnityEngine_GameObject *pUStack_580;
  UnityEngine_Transform *pUStack_57c;
  void *pvStack_578;
  void *pvStack_574;
  UnityEngine_GameObject *pUStack_570;
  UnityEngine_Transform *pUStack_56c;
  longlong lStack_568;
  undefined8 uStack_560;
  void *pvStack_558;
  void *pvStack_554;
  UnityEngine_GameObject *pUStack_550;
  UnityEngine_Transform *pUStack_54c;
  UnityEngine_CharacterController *pUStack_548;
  undefined4 *puStack_544;
  AlphaAnimationScript *pAStack_540;
  Weapon *pWStack_53c;
  UserState *pUStack_538;
  Weapon *pWStack_534;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  Player *pPStack_500;
  Player *pPStack_4fc;
  Player *pPStack_4f8;
  Player *pPStack_4f4;
  Player *pPStack_4f0;
  Player *pPStack_4ec;
  UnityEngine_GameObject *pUStack_4e8;
  UnityEngine_Transform *pUStack_4e4;
  AlphaAnimationScript *pAStack_438;
  Weapon *pWStack_434;
  UserState *pUStack_430;
  Weapon *pWStack_42c;
  undefined1 auStack_428 [20];
  Weapon *pWStack_414;
  UserState *pUStack_410;
  Weapon *pWStack_40c;
  AlphaAnimationScript *pAStack_408;
  Weapon *pWStack_404;
  UserState *pUStack_400;
  Weapon *pWStack_3fc;
  undefined1 auStack_3f8 [20];
  Weapon *pWStack_3e4;
  UserState *pUStack_3e0;
  Weapon *pWStack_3dc;
  AlphaAnimationScript *pAStack_3d8;
  Weapon *pWStack_3d4;
  UserState *pUStack_3d0;
  Weapon *pWStack_3cc;
  undefined1 auStack_3c8 [20];
  Weapon *pWStack_3b4;
  UserState *pUStack_3b0;
  Weapon *pWStack_3ac;
  AlphaAnimationScript *pAStack_3a8;
  Weapon *pWStack_3a4;
  UserState *pUStack_3a0;
  Weapon *pWStack_39c;
  undefined1 auStack_398 [20];
  Weapon *pWStack_384;
  UserState *pUStack_380;
  Weapon *pWStack_37c;
  AlphaAnimationScript *pAStack_378;
  Weapon *pWStack_374;
  UserState *pUStack_370;
  Weapon *pWStack_36c;
  undefined1 auStack_368 [20];
  Weapon *pWStack_354;
  UserState *pUStack_350;
  Weapon *pWStack_34c;
  AlphaAnimationScript *pAStack_348;
  Weapon *pWStack_344;
  UserState *pUStack_340;
  Weapon *pWStack_33c;
  AlphaAnimationScript *pAStack_338;
  Weapon *pWStack_334;
  UserState *pUStack_330;
  Weapon *pWStack_32c;
  AlphaAnimationScript *pAStack_328;
  Weapon *pWStack_324;
  UserState *pUStack_320;
  Weapon *pWStack_31c;
  AlphaAnimationScript *pAStack_318;
  Weapon *pWStack_314;
  UserState *pUStack_310;
  Weapon *pWStack_30c;
  undefined1 auStack_308 [20];
  Weapon *pWStack_2f4;
  UserState *pUStack_2f0;
  Weapon *pWStack_2ec;
  longlong lStack_2e8;
  UserState *pUStack_2e0;
  Weapon *pWStack_2dc;
  WayPoint *pWStack_2d8;
  Weapon *pWStack_2d4;
  UserState *pUStack_2d0;
  Weapon *pWStack_2cc;
  void *pvStack_2c8;
  Weapon *pWStack_2c4;
  UserState *pUStack_2c0;
  Weapon *pWStack_2bc;
  void *pvStack_2b8;
  Weapon *pWStack_2b4;
  UserState *pUStack_2b0;
  Weapon *pWStack_2ac;
  IK1JointAnalytic *pIStack_2a8;
  Weapon *pWStack_2a4;
  UserState *pUStack_2a0;
  Weapon *pWStack_29c;
  UnityEngine_GameObject *pUStack_298;
  Weapon *pWStack_294;
  UserState *pUStack_290;
  Weapon *pWStack_28c;
  Timer *pTStack_288;
  Weapon *pWStack_284;
  UserState *pUStack_280;
  Weapon *pWStack_27c;
  void *pvStack_278;
  Weapon *pWStack_274;
  UserState *pUStack_270;
  Weapon *pWStack_26c;
  UnityEngine_GameObject *pUStack_268;
  Weapon *pWStack_264;
  UserState *pUStack_260;
  Weapon *pWStack_25c;
  Timer *pTStack_258;
  Weapon *pWStack_254;
  UserState *pUStack_250;
  Weapon *pWStack_24c;
  longlong lStack_248;
  undefined8 uStack_240;
  void *pvStack_238;
  Weapon *pWStack_234;
  UserState *pUStack_230;
  Weapon *pWStack_22c;
  UnityEngine_CharacterController *pUStack_228;
  undefined4 *puStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  UnityEngine_GameObject UStack_1c8;
  undefined8 uStack_1b8;
  float *pfStack_1b0;
  Player *pPStack_1ac;
  Timer *pTStack_1a8;
  float fStack_1a4;
  int *piStack_1a0;
  Player *pPStack_19c;
  Timer *pTStack_198;
  undefined4 uStack_194;
  Timer *pTStack_164;
  Timer *pTStack_160;
  Timer *pTStack_15c;
  Timer *pTStack_158;
  Timer *pTStack_154;
  Timer *pTStack_150;
  Timer *pTStack_14c;
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  float fStack_a8;
  undefined4 *puStack_a4;
  float fStack_a0;
  undefined4 *puStack_9c;
  NetStatisticsUIForCTFTDM *pNStack_98;
  undefined1 auStack_94 [4];
  Player *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  int iStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  iStack_74 = (int)register0x00000054 + -8;
  uStack_60 = in_q4._0_8_;
  uStack_58 = in_q4._8_8_;
  puStack_6c = auStack_148 + -0x48;
  pUVar43 = (UINumeric *)(uint)bRam0141eb4c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b97c;
  puStack_70 = &UNK_0024f8a1;
  pNStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  puVar33 = extraout_r1_01;
  if (pUVar43 == (UINumeric *)0x0) {
    pUVar43 = (UINumeric *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x445);
    *(undefined4 *)PTR_DAT_0127f374 = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000246);
    *(undefined4 *)PTR_DAT_0127f3fc = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000247);
    *(undefined4 *)PTR_DAT_0127f324 = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000248);
    *(undefined4 *)PTR_DAT_0127f2d4 = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar12;
    pPStack_90 = (Player *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x54c);
    puVar33 = PTR_DAT_0127f668;
    *(undefined4 *)PTR_DAT_0127f668 = uVar12;
    bRam0141eb4c = 1;
  }
  auStack_c8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_c8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_c8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar35 = (UserState *)0xffffffff;
  auStack_c8._16_4_ = (Timer *)0x0;
  pPStack_90 = (Player *)0xffffffff;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)pNStack_98,puVar33);
  pPStack_90 = (Player *)0xffffffff;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 == (Res2DManager *)0x0) goto LAB_0024f9b6;
  pvVar36 = pRVar13->vUI;
  pUVar35 = (UserState *)0x0;
  if (pvVar36 == (void *)0x0) goto LAB_0024f9ac;
  if (*(uint *)((int)pvVar36 + 0xc) < 0x10) {
    pUVar43 = (UINumeric *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  unaff_r10 = *(Player **)((int)pvVar36 + 0x4c);
  pUVar35 = (UserState *)0xffffffff;
  pPStack_90 = (Player *)0xffffffff;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 == (Res2DManager *)0x0) goto LAB_0024f9b6;
  if (pRVar13->vUI == (void *)0x0) goto LAB_0024f9ac;
  if (*(uint *)((int)pRVar13->vUI + 0xc) < 0x1c) {
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  pUVar35 = (UserState *)0xffffffff;
  pPStack_90 = (Player *)0xffffffff;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 == (Res2DManager *)0x0) goto LAB_0024f9b6;
  pvVar36 = pRVar13->vUI;
  pUVar35 = (UserState *)0x0;
  if (pvVar36 == (void *)0x0) {
LAB_0024f9ac:
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e899f0();
LAB_0024f9b6:
    pPStack_90 = (Player *)pUVar35;
    func_0x00e899f0();
LAB_0024f9bc:
    pPStack_90 = (Player *)pUVar43;
    func_0x00e899f0();
  }
  else {
    if (*(int *)((int)pvVar36 + 0xc) == 0) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (float *)PTR_DAT_0127d3a0;
    pPVar48 = *(Player **)((int)pvVar36 + 0x10);
    pPStack_90 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    puVar33 = PTR_DAT_0127cb14;
    pNStack_98->rankingTitleImg = (UIImage *)pUVar43;
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    unaff_r6 = pPVar48;
    unaff_r11 = (Timer *)puVar33;
    if (pGVar14 == (GameApp *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 == (GameWorld *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    iVar16 = GameWorld::get_State(pGVar15,(void *)0x0);
    puVar6 = PTR_DAT_0127ee7c;
    unaff_r6 = (Player *)pNStack_98->rankingTitleImg;
    iVar17 = *(int *)PTR_DAT_0127ee7c;
    pUVar35 = (UserState *)puVar6;
    if (iVar16 != 2) {
      if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
      unaff_r11 = (Timer *)0x0;
      pUVar35 = (UserState *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,0xc,
                         *(void **)(*(int *)(*(int *)puVar6 + 0x50) + 8),(void *)0x0);
      pUVar44 = pNStack_98->rankingTitleImg;
      pUVar43 = (UINumeric *)0x0;
      if (pUVar44 != (UIImage *)0x0) {
        pPStack_90 = (Player *)0xffffffff;
        UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_e8 + 0x10),pUVar44);
        pPStack_90 = (Player *)0xffffffff;
        UIImage::set_Rect(pUVar44,UVar57,(void *)auStack_e8._16_4_);
        ppuVar18 = &PTR_DAT_0127f668;
        goto LAB_0024ef8a;
      }
      goto LAB_0024f9b6;
    }
    if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    unaff_r11 = (Timer *)0x0;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,0xc,
                       *(void **)(*(int *)(*(int *)puVar6 + 0x50) + 4),(void *)0x0);
    pUVar44 = pNStack_98->rankingTitleImg;
    pUVar43 = (UINumeric *)0x0;
    if (pUVar44 == (UIImage *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_c8,pUVar44);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect(pUVar44,UVar57,(void *)auStack_c8._0_4_);
    ppuVar18 = &PTR_DAT_0127cef0;
LAB_0024ef8a:
    unaff_r11 = (Timer *)0x0;
    pPStack_90 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)*ppuVar18,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    unaff_r6 = (Player *)0x0;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_98->secureFlagsTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x20,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->secureFlagsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_e8,unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_e8._0_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_98->assistFlagsTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x21,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->assistFlagsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_108 + 0x10),unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_108._16_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_98->killsTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x22,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->killsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_108,unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_108._0_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_98->scoreTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x23,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->scoreTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_128 + 0x10),unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_128._16_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_98->cashTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x2a,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->cashTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_128,unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_128._0_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_98->nextRoundImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x28,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->nextRoundImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_148 + 0x10),unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_148._16_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    pPStack_90 = (Player *)0xffffffff;
    fVar58 = extraout_s0;
    UINumeric::_ctor(pUVar43,(void *)0x0);
    pNStack_98->m_waitingTimeNum = pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::set_AlignStyle(pUVar43,0,(void *)0x0);
    if (pNStack_98->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0024f9ac;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::set_SpacingOffsetX(pNStack_98->m_waitingTimeNum,fVar58,(void *)0x3f800000);
    unaff_r6 = (Player *)pNStack_98->m_waitingTimeNum;
    iVar16 = *(int *)puVar6;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
      iVar16 = *(int *)puVar6;
    }
    pUVar43 = (UINumeric *)**(undefined4 **)(iVar16 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r8 = (float *)0x0;
    pSVar19 = System.Convert::ToString((void *)0x0,(int)pUVar43,(void *)0x0);
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::SetNumeric((UINumeric *)unaff_r6,(UnitUI *)pPVar48,0,pSVar19,(void *)0x0);
    if (unaff_r10 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar43 = pNStack_98->m_waitingTimeNum;
    pUVar35 = (UserState *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    pPStack_90 = (Player *)0xffffffff;
    UVar57 = UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)unaff_r10,0,10,(void *)0x29);
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::set_Rect(pUVar43,UVar57,(void *)auStack_148._0_4_);
    unaff_r10 = (Player *)auStack_148._12_4_;
    if (pNStack_98->players == (void *)0x0) goto LAB_0024f9ac;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,0x17);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0);
    pPStack_90 = (Player *)0xffffffff;
    Sort(pNStack_98,pNStack_98->player,method_07);
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    unaff_r10 = (Player *)puVar33;
    if (pGVar14 == (GameApp *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 != (GameWorld *)0x0) {
      pPStack_90 = (Player *)0xffffffff;
      pUVar35 = GameWorld::GetRemotePlayers(pGVar15,(void *)0x0);
      if (pUVar35 == (UserState *)0x0) goto LAB_0024f9ac;
      unaff_r8 = &fStack_a0;
      pUVar43 = (UINumeric *)0x0;
      unaff_r6 = (Player *)0xffffffff;
      while( true ) {
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14,pUVar35);
        pPStack_90 = (Player *)0xffffffff;
        iVar16 = (*(code *)*puStack_9c)(fStack_a0);
        if (iVar16 <= (int)pUVar43) break;
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f,pUVar35);
        pPStack_90 = (Player *)0xffffffff;
        pPVar48 = (Player *)(*(code *)*puStack_9c)(fStack_a0,pUVar43);
        pPStack_90 = (Player *)0xffffffff;
        Sort(pNStack_98,pPVar48,method_08);
        pUVar43 = (UINumeric *)((int)&pUVar43->klass + 1);
      }
    }
    if (pNStack_98->playerScore == (void *)0x0) goto LAB_0024f9ac;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,0x17);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0);
    pPStack_90 = (Player *)0xffffffff;
    InitBluePlayers(pNStack_98,method_01);
    pPStack_90 = (Player *)0xffffffff;
    InitRedPlayers(pNStack_98,method_02);
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    if (pGVar14 == (GameApp *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 == (GameWorld *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    bVar7 = GameWorld::get_Exit(pGVar15,(void *)0x0);
    puVar33 = PTR_DAT_0127c1ec;
    if (bVar7) {
      pUVar35 = pNStack_98->userState;
      if (pNStack_98->player == (Player *)0x0) goto LAB_0024f9ac;
      pUVar43 = (UINumeric *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      pPVar20 = Player::get_VSStatistics(pNStack_98->player,(void *)0x0);
      if (pPVar20 != (PlayerVSStatistics *)0x0) {
        pPStack_90 = (Player *)0xffffffff;
        iVar16 = PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
        if (pUVar35 != (UserState *)0x0) {
          pUVar43 = (UINumeric *)0xffffffff;
          pPStack_90 = (Player *)0xffffffff;
          UserState::AddCash(pUVar35,iVar16,(void *)0x0);
          if (pNStack_98->continueBtn == (UIClickButton *)0x0) goto LAB_0024f9bc;
          pPStack_90 = (Player *)0xffffffff;
          UIControl::set_Visible((UIControl *)pNStack_98->continueBtn,true,(void *)0x0);
          if (pNStack_98->nextRoundImg != (UIImage *)0x0) {
            pUVar35 = (UserState *)0xffffffff;
            pPStack_90 = (Player *)0xffffffff;
            UIControl::set_Visible((UIControl *)pNStack_98->nextRoundImg,false,(void *)0x0);
            if (pNStack_98->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0024f9b6;
            pPStack_90 = (Player *)0xffffffff;
            pUVar35 = (UserState *)0x0;
            UIControl::set_Visible((UIControl *)pNStack_98->m_waitingTimeNum,false,(void *)0x0);
            if (pNStack_98->continueBtn != (UIClickButton *)0x0) {
              pPStack_90 = (Player *)0xffffffff;
              UIControl::set_Enable((UIControl *)pNStack_98->continueBtn,true,(void *)0x0);
              pNStack_98->isRestartedGame = false;
              goto LAB_0024f568;
            }
          }
        }
        goto LAB_0024f9ac;
      }
      goto LAB_0024f9bc;
    }
    pNStack_98->isRestartedGame = true;
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    System.DateTime::get_Now((System_DateTime *)&pTStack_154,(void *)0x0,(void *)0x0);
    (pNStack_98->m_time).kind = (int)pTStack_14c;
    *(Timer **)&(pNStack_98->m_time).ticks._ticks = pTStack_154;
    *(Timer **)((int)&(pNStack_98->m_time).ticks._ticks + 4) = pTStack_150;
    if (pNStack_98->continueBtn == (UIClickButton *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Enable((UIControl *)pNStack_98->continueBtn,false,(void *)0x0);
    if (pNStack_98->continueBtn == (UIClickButton *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->continueBtn,false,(void *)0x0);
    if (pNStack_98->nextRoundImg == (UIImage *)0x0) goto LAB_0024f9b6;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->nextRoundImg,true,(void *)0x0);
    if (pNStack_98->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0024f9ac;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->m_waitingTimeNum,true,(void *)0x0);
LAB_0024f568:
    if (pNStack_98->skipBtn == (UIClickButton *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->skipBtn,false,(void *)0x0);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9b6;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->shadowImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->navigationBar;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->statisticsImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->statisticsBGImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->continueBtn;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->secureFlagsTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->assistFlagsTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->killsTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->scoreTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->rankingTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->cashTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_98->nextRoundImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar35);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar37 = pNStack_98->m_waitingTimeNum;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar37);
    if (pNStack_98->playerScore == (void *)0x0) goto LAB_0024f9bc;
    pPStack_90 = (Player *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pTStack_164,pNStack_98->playerScore);
    puVar6 = PTR_DAT_0127f324;
    puVar33 = PTR_DAT_0127f2d4;
    auStack_c8._16_4_ = pTStack_164;
    auStack_c8._20_4_ = pTStack_160;
    auStack_c8._24_4_ = pTStack_15c;
    auStack_c8._28_4_ = pTStack_158;
    while( true ) {
      pPStack_90 = (Player *)0x5;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (auStack_c8 + 0x10,*(void **)puVar33);
      if (!bVar7) break;
      pPStack_90 = (Player *)0x6;
      pUVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (auStack_c8 + 0x10,*(void **)puVar6);
      uVar66 = CONCAT44(pNStack_98->stateMgr,pUVar21);
      if (pNStack_98->stateMgr == (UIStateManager *)0x0) {
        pPStack_90 = (Player *)0x1;
        uVar66 = func_0x00e899f0();
      }
      if (*(int *)((int)((ulonglong)uVar66 >> 0x20) + 0x24) == 0) {
        pPStack_90 = (Player *)0x2;
        func_0x00e899f0();
      }
      pPStack_90 = (Player *)0x3;
      func_0x00e97d5c(&fStack_a8,6);
      pPStack_90 = (Player *)0x4;
      (*(code *)*puStack_a4)(fStack_a8,(int)uVar66);
    }
    unaff_r8 = (float *)0x0;
    pUVar43 = (UINumeric *)0x1;
    unaff_r6 = (Player *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f374);
    if (iVar16 != 0) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97d9c(&fStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      pPStack_90 = (Player *)0xffffffff;
      (*(code *)*puStack_9c)(fStack_a0);
      pUVar22 = pNStack_98->stateMgr;
      pUVar34 = extraout_r2_04;
      if (pUVar22 != (UIStateManager *)0x0) {
        pUVar34 = pUVar22->m_UIPopupManager;
      }
      pUVar35 = (UserState *)0x1;
      if (pUVar22 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
        pUVar43 = (UINumeric *)0xffffffff;
        pMVar38 = pNStack_98->msgUI;
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97d5c(&fStack_a0,6);
        pPStack_90 = (Player *)0xffffffff;
        (*(code *)*puStack_9c)(fStack_a0,pMVar38);
        pUVar35 = (UserState *)pNStack_98->ipadImg;
        if (pUVar35 == (UserState *)0x0) {
LAB_0024f988:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        pUVar22 = pNStack_98->stateMgr;
        pUVar34 = extraout_r2_05;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar34 = pUVar22->m_UIPopupManager;
        }
        if (pUVar22 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
          pPStack_90 = (Player *)0xffffffff;
          func_0x00e97d5c(&fStack_a0,6);
          pPStack_90 = (Player *)0xffffffff;
          (*(code *)*puStack_9c)(fStack_a0,pUVar35);
          goto LAB_0024f988;
        }
      }
      goto LAB_0024f9ac;
    }
  }
  pPStack_90 = unaff_r6;
  func_0x00e899f0();
  pPStack_90 = (Player *)0xffffffff;
  func_0x00237844(unaff_r8);
  pPStack_90 = (Player *)0xffffffff;
  uVar66 = __Unwind_SjLj_Resume();
  pPVar48 = (Player *)((ulonglong)uVar66 >> 0x20);
  pTStack_198 = pUVar43->m_Parent;
  piStack_1a0 = &pUVar43->m_Id;
  iVar16 = (int)uVar66 * 0x10;
  fStack_1a4 = (float)((uint)pUVar43->monitor >> 0x12);
  uStack_194 = 3.395715e-39;
  uStack_1b8 = in_q4._0_8_;
  pfStack_1b0 = unaff_r8;
  pPStack_1ac = unaff_r10;
  pTStack_1a8 = unaff_r11;
  pPStack_19c = unaff_r6;
  if (*(int *)(iVar16 + 0x34) != 0) {
    func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x14);
    pNVar23 = (NetStatisticsUIForCTFTDM *)
              (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1c8.m_UnityRuntimeReferenceData.instanceID);
    if (pNVar23 == (NetStatisticsUIForCTFTDM *)0x0) {
      if (*(int *)(iVar16 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x16);
        (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,pPVar48);
        return;
      }
    }
    else {
      iVar17 = GetTotalScore(pNVar23,pPVar48,method_09);
      in_q4._4_4_ = iVar17;
      in_q4._0_4_ = iVar17;
      if (*(int *)(iVar16 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x14);
        unaff_r6 = (Player *)
                   (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_1c8.m_UnityRuntimeReferenceData.instanceID);
        if (*(int *)(iVar16 + 0x34) != 0) {
          func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1f);
          pNVar23 = (NetStatisticsUIForCTFTDM *)
                    (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,0);
          iVar17 = GetTotalScore(pNVar23,(Player *)pNVar23,method_10);
          if (*(int *)(iVar16 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar66 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            uVar1 = in_fpscr & 0xfffffff | (uint)((float)in_q4._0_8_ < (float)uVar66) << 0x1f;
            uVar56 = uVar1 | (uint)(NAN((float)in_q4._0_8_) || NAN((float)uVar66)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar56 >> 0x1c) & 1)) {
              func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1d);
              (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,0,pPVar48);
              return;
            }
            pPVar39 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1f);
            pNVar23 = (NetStatisticsUIForCTFTDM *)
                      (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                                (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,pPVar39);
            iVar17 = GetTotalScore(pNVar23,(Player *)pNVar23,method_11);
            uVar66 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            uVar1 = uVar56 & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar66) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar66 <= in_q4._0_4_) << 0x1d;
            unaff_r10 = pPVar39;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (*(int *)(iVar16 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1d);
                pcVar46 = *(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr;
                goto LAB_0024fb64;
              }
            }
            else {
              if ((int)pPVar39 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar45 = (Player *)0x0;
                do {
                  if (*(int *)(iVar16 + 0x34) == 0) goto LAB_0024fb76;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1f);
                  pNVar23 = (NetStatisticsUIForCTFTDM *)
                            (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                                      (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,unaff_r6);
                  iVar17 = GetTotalScore(pNVar23,(Player *)pNVar23,method_12);
                  uVar66 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar66) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar66 <= in_q4._0_4_) {
                    pPVar39 = unaff_r6;
                  }
                  else {
                    pPVar45 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar45->klass + (int)pPVar39);
                  unaff_r6 = pPVar45;
                } while (1 < (int)pPVar39 - (int)pPVar45);
              }
              if (*(int *)(iVar16 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar46 = *(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr;
LAB_0024fb64:
                (*pcVar46)(UStack_1c8.m_UnityRuntimeReferenceData.instanceID,unaff_r6,pPVar48);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0024fb76:
  pPVar45 = (Player *)func_0x00e899f0();
  UStack_1c8.monitor = (void *)0x24fb7b;
  uStack_220 = in_q4._0_8_;
  uStack_218 = in_q4._8_8_;
  pPVar39 = (Player *)&cRam0141eb50;
  UStack_1c8.klass = (UnityEngine_GameObject *)&pTStack_198;
  if (cRam0141eb50 == '\0') {
    uVar12 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141eb50 = '\x01';
  }
  pAVar60 = (AlphaAnimationScript *)0x0;
  pWVar61 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar35 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar63 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_248 = ZEXT48(pWVar61) << 0x20;
  uStack_240 = CONCAT44(pWVar63,pUVar35);
  pTStack_258 = (Timer *)0x0;
  pUStack_268 = (UnityEngine_GameObject *)0x0;
  pvStack_278 = (void *)0x0;
  pTStack_288 = (Timer *)0x0;
  pUStack_298 = (UnityEngine_GameObject *)0x0;
  pIStack_2a8 = (IK1JointAnalytic *)0x0;
  pvStack_2b8 = (void *)0x0;
  pvStack_2c8 = (void *)0x0;
  pWStack_2d8 = (WayPoint *)0x0;
  lStack_2e8 = ZEXT48(pWVar61) << 0x20;
  pWStack_2dc = pWVar63;
  pUStack_2e0 = pUVar35;
  pvStack_238 = (void *)0x0;
  pWStack_2d4 = pWVar61;
  pUStack_2d0 = pUVar35;
  pWStack_2cc = pWVar63;
  pWStack_2c4 = pWVar61;
  pUStack_2c0 = pUVar35;
  pWStack_2bc = pWVar63;
  pWStack_2b4 = pWVar61;
  pUStack_2b0 = pUVar35;
  pWStack_2ac = pWVar63;
  pWStack_2a4 = pWVar61;
  pUStack_2a0 = pUVar35;
  pWStack_29c = pWVar63;
  pWStack_294 = pWVar61;
  pUStack_290 = pUVar35;
  pWStack_28c = pWVar63;
  pWStack_284 = pWVar61;
  pUStack_280 = pUVar35;
  pWStack_27c = pWVar63;
  pWStack_274 = pWVar61;
  pUStack_270 = pUVar35;
  pWStack_26c = pWVar63;
  pWStack_264 = pWVar61;
  pUStack_260 = pUVar35;
  pWStack_25c = pWVar63;
  pWStack_254 = pWVar61;
  pUStack_250 = pUVar35;
  pWStack_24c = pWVar63;
  pWStack_234 = pWVar61;
  pUStack_230 = pUVar35;
  pWStack_22c = pWVar63;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pPVar39 = pRVar13->vUI;
  }
  pPVar47 = pPVar45;
  pPVar54 = (Player *)&pvStack_238;
  if (pRVar13 != (Res2DManager *)0x0 && pPVar39 != (Player *)0x0) {
    if ((Player *)pPVar39->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar49 = (Player *)pPVar39->speedBooth;
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pPVar39 = pRVar13->vUI;
    }
    unaff_r6 = pPVar49;
    if (pRVar13 != (Res2DManager *)0x0 && pPVar39 != (Player *)0x0) {
      pvVar36 = extraout_r2_06;
      if ((Player *)pPVar39->playerTransform < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar36 = extraout_r2_07;
      }
      pUVar24 = (UnitUI *)pPVar39->pickupCash;
      pPVar25 = GetPlayers((NetStatisticsUIForCTFTDM *)pPVar45,true,pvVar36);
      unaff_r10 = pPVar25;
      if (pPVar25 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_228,0x14,pPVar25);
        (*(code *)*puStack_224)(pUStack_228);
        if (pPVar49 != (Player *)0x0) {
          UVar57 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_308 + 0x10),(int)pPVar49,0,10,(void *)0x24);
          pvStack_238 = (void *)auStack_308._16_4_;
          pWStack_234 = pWStack_2f4;
          pUStack_230 = pUStack_2f0;
          pWStack_22c = pWStack_2ec;
          UnityEngine.Rect::get_height(UVar57,(Player *)&pvStack_238);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_308,(int)pPVar49,0,10,(void *)0x18);
          puVar6 = PTR_DAT_0127f5a0;
          puVar33 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pPVar40 = (Player *)0x0;
          lStack_248 = auStack_308._0_8_;
          uStack_240 = auStack_308._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            pPVar47 = (Player *)&pUStack_228;
            unaff_r10 = (Player *)0x0;
            uVar66 = func_0x00e919f4(*(undefined4 *)puVar6);
            __this_02 = (Player *)uVar66;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar66 >> 0x20));
            func_0x00e97d5c(pPVar47,0x14,pPVar25);
            pPVar26 = (Player *)(*(code *)*puStack_224)(pUStack_228);
            UVar57.m_YMin = (float)extraout_var._0_4_;
            UVar57.m_Width = (float)extraout_var._4_4_;
            UVar57.m_Height = (float)extraout_var._8_4_;
            UVar57.m_XMin = extraout_s0_00;
            pPVar48 = unaff_r10;
            pPVar53 = pPVar25;
            pPVar39 = pPVar40;
            unaff_r6 = __this_02;
            pPVar54 = pPVar45;
            if ((int)pPVar40 < (int)pPVar26) {
              pPVar41 = (Player *)pPVar45->playerTransform;
              func_0x00e97d5c(pPVar47,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar40);
              UVar57.m_YMin = (float)extraout_var_00._0_4_;
              UVar57.m_Width = (float)extraout_var_00._4_4_;
              UVar57.m_Height = (float)extraout_var_00._8_4_;
              UVar57.m_XMin = extraout_s0_01;
              pPVar48 = pPVar40;
              pPVar53 = unaff_r10;
              if (pPVar41 != pPVar26) goto LAB_0024fd70;
              if (__this_02 != (Player *)0x0) {
                pPVar26 = __this_02->defentScript;
              }
              if (__this_02 == (Player *)0x0 || pPVar26 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar26,(UnitUI *)pPVar49,10,0x25,(void *)0x0);
              bVar7 = true;
            }
            else {
LAB_0024fd70:
              if (__this_02 != (Player *)0x0) {
                pPVar26 = __this_02->defentScript;
              }
              unaff_r10 = pPVar53;
              if (__this_02 == (Player *)0x0 || pPVar26 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar26,(UnitUI *)pPVar49,10,0x24,(void *)0x0);
            }
            if (__this_02 == (Player *)0x0) break;
            pPVar47 = __this_02->defentScript;
            __this_11.m_XMin = UnityEngine.Rect::get_x(UVar57,(Player *)&pvStack_238);
            __this_11.m_YMin = (float)extraout_var_01._0_4_;
            __this_11.m_Width = (float)extraout_var_01._4_4_;
            __this_11.m_Height = (float)extraout_var_01._8_4_;
            __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,(Player *)&pvStack_238);
            __this_12.m_YMin = (float)extraout_var_02._0_4_;
            __this_12.m_Width = (float)extraout_var_02._4_4_;
            __this_12.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
            __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,(Player *)&pvStack_238);
            __this_13.m_YMin = (float)extraout_var_03._0_4_;
            __this_13.m_Width = (float)extraout_var_03._4_4_;
            __this_13.m_Height = (float)extraout_var_03._8_4_;
            __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,(Player *)&pvStack_238);
            __this_14.m_YMin = (float)extraout_var_04._0_4_;
            __this_14.m_Width = (float)extraout_var_04._4_4_;
            __this_14.m_Height = (float)extraout_var_04._8_4_;
            pAStack_318 = pAVar60;
            pWStack_314 = pWVar61;
            pUStack_310 = pUVar35;
            pWStack_30c = pWVar63;
            UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pAStack_318);
            pPVar39 = (Player *)&pvStack_238;
            pPVar48 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            pPVar54 = (Player *)0x0;
            if (pPVar47 == (Player *)0x0) break;
            UIImage::set_Rect((UIImage *)pPVar47,__this_14,pAStack_318);
            pPVar48 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            if ((UIImage *)__this_02->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)__this_02->mHead,(UnitUI *)pPVar49,10,
                               (int)&pPVar40->seatID,(void *)0x0);
            pUVar44 = (UIImage *)__this_02->mHead;
            __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&lStack_248);
            __this_15.m_YMin = (float)extraout_var_05._0_4_;
            __this_15.m_Width = (float)extraout_var_05._4_4_;
            __this_15.m_Height = (float)extraout_var_05._8_4_;
            __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,(Player *)&pvStack_238);
            __this_16.m_YMin = (float)extraout_var_06._0_4_;
            __this_16.m_Width = (float)extraout_var_06._4_4_;
            __this_16.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
            __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_248);
            __this_17.m_YMin = (float)extraout_var_07._0_4_;
            __this_17.m_Width = (float)extraout_var_07._4_4_;
            __this_17.m_Height = (float)extraout_var_07._8_4_;
            __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,(Player *)&pvStack_238);
            __this_18.m_YMin = (float)extraout_var_08._0_4_;
            __this_18.m_Width = (float)extraout_var_08._4_4_;
            __this_18.m_Height = (float)extraout_var_08._8_4_;
            pAStack_328 = pAVar60;
            pWStack_324 = pWVar61;
            pUStack_320 = pUVar35;
            pWStack_31c = pWVar63;
            UnityEngine.Rect::_ctor(__this_18,left_00,top_00,width_00,height_00,&pAStack_328);
            pPVar39 = (Player *)0x0;
            pPVar47 = (Player *)0x0;
            unaff_r6 = extraout_r0_08;
            pPVar48 = __this_02;
            unaff_r10 = extraout_r0_06;
            pPVar54 = pPVar40;
            if (pUVar44 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar44,__this_18,pAStack_328);
            func_0x00e97d5c(&pUStack_228,0x14,pPVar25);
            iVar16 = (*(code *)*puStack_224)(pUStack_228);
            fVar58 = extraout_s0_02;
            if ((int)pPVar40 < iVar16) {
              pPVar39 = __this_02->defentOnebyOneScript;
              func_0x00e97d5c(&pUStack_228,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar40);
              __this_19.m_YMin = (float)extraout_var_09._0_4_;
              __this_19.m_Width = (float)extraout_var_09._4_4_;
              __this_19.m_Height = (float)extraout_var_09._8_4_;
              __this_19.m_XMin = extraout_s0_03;
              pPVar47 = pPVar40;
              unaff_r6 = __this_02;
              unaff_r10 = pPVar25;
              pPVar54 = pPVar45;
              if (pPVar26 == (Player *)0x0) break;
              bVar8 = Player::GetSeatID(pPVar26,(void *)0x0);
              unaff_r10 = (Player *)0x0;
              if (pPVar39 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar39,pUVar24,1,(uint)bVar8,(void *)0x0);
              pPVar47 = __this_02->defentOnebyOneScript;
              __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,&lStack_248);
              __this_20.m_YMin = (float)extraout_var_10._0_4_;
              __this_20.m_Width = (float)extraout_var_10._4_4_;
              __this_20.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d11,2);
              __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,&pvStack_238);
              __this_21.m_YMin = (float)extraout_var_11._0_4_;
              __this_21.m_Width = (float)extraout_var_11._4_4_;
              __this_21.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),unaff_d10,2,0x20);
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,&pvStack_238);
              __this_22.m_YMin = (float)extraout_var_12._0_4_;
              __this_22.m_Width = (float)extraout_var_12._4_4_;
              __this_22.m_Height = (float)extraout_var_12._8_4_;
              pAStack_338 = pAVar60;
              pWStack_334 = pWVar61;
              pUStack_330 = pUVar35;
              pWStack_32c = pWVar63;
              UnityEngine.Rect::_ctor(__this_22,left_01,top_01,width_01,height_01,&pAStack_338);
              pPVar54 = (Player *)0x0;
              pPVar39 = extraout_r0_11;
              pPVar48 = pPVar45;
              if (pPVar47 == (Player *)0x0) break;
              UIImage::set_Rect((UIImage *)pPVar47,__this_22,pAStack_338);
              unaff_r10 = __this_02->defentOnebyOneScript;
              iVar16 = *(int *)puVar33;
              if (bVar7) {
                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_13._0_4_;
                  __this_22.m_Width = (float)extraout_var_13._4_4_;
                  __this_22.m_Height = (float)extraout_var_13._8_4_;
                  iVar16 = *(int *)puVar33;
                }
                pPVar39 = *(Player **)(*(int *)(iVar16 + 0x50) + 600);
                if (pPVar39 == (Player *)0x0) break;
                if ((Player *)pPVar39->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_14._0_4_;
                  __this_22.m_Width = (float)extraout_var_14._4_4_;
                  __this_22.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (Player *)0x0) break;
                method_03 = (AlphaAnimationScript *)((UnityEngine_Rect *)&pPVar39->cc)->m_XMin;
              }
              else {
                fVar58 = extraout_s4;
                fVar59 = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_15._0_4_;
                  __this_22.m_Width = (float)extraout_var_15._4_4_;
                  __this_22.m_Height = (float)extraout_var_15._8_4_;
                  iVar16 = *(int *)puVar33;
                  fVar58 = extraout_s4_00;
                  fVar59 = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pPVar47 = *(Player **)(*(int *)(iVar16 + 0x50) + 600);
                pPVar39 = extraout_r0_11;
                if (pPVar47 == (Player *)0x0) break;
                pPVar39 = pPVar47;
                if ((Player *)pPVar47->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_16._0_4_;
                  __this_22.m_Width = (float)extraout_var_16._4_4_;
                  __this_22.m_Height = (float)extraout_var_16._8_4_;
                  pPVar39 = *(Player **)(*(int *)(*(int *)puVar33 + 0x50) + 600);
                  fVar58 = extraout_s4_01;
                  fVar59 = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pPVar39 == (Player *)0x0) break;
                }
                unaff_d14._0_4_ = (UserState *)((UnityEngine_Rect *)&pPVar47->cc)->m_XMin;
                pPVar26 = pPVar39;
                if ((Player *)pPVar39->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_17._0_4_;
                  __this_22.m_Width = (float)extraout_var_17._4_4_;
                  __this_22.m_Height = (float)extraout_var_17._8_4_;
                  pPVar26 = *(Player **)(*(int *)(*(int *)puVar33 + 0x50) + 600);
                  fVar58 = extraout_s4_02;
                  fVar59 = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pPVar47 = (Player *)0x0;
                if (pPVar26 == (Player *)0x0) break;
                unaff_d13._0_4_ = (NavigationBarUI *)pPVar39->userID;
                if ((Player *)pPVar26->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_18._0_4_;
                  __this_22.m_Width = (float)extraout_var_18._4_4_;
                  __this_22.m_Height = (float)extraout_var_18._8_4_;
                  fVar58 = extraout_s4_03;
                  fVar59 = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pPVar47 = (Player *)0x3ecccccd;
                pAStack_348 = pAVar60;
                pWStack_344 = pWVar61;
                pUStack_340 = pUVar35;
                pWStack_33c = pWVar63;
                UnityEngine.Color::_ctor
                          ((UnityEngine_Color)__this_22,fVar58,fVar59,b,a,&pAStack_348);
                if (unaff_r10 == (Player *)0x0) break;
                method_03 = pAStack_348;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_22,method_03);
              pPVar39 = pPVar25;
              if ((UINumeric *)__this_02->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->showDefentTimer,1,(void *)0x0);
              pPVar47 = (Player *)__this_02->showDefentTimer;
              func_0x00e97d5c(&pUStack_228,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar40);
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pPVar39 = (Player *)PlayerVSStatistics::get_SecureFlags(pPVar20,(void *)0x0);
              pvVar27 = *(void **)puVar33;
              pvVar36 = extraout_r2_08;
              if (((*(byte *)((int)pvVar27 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar27 + 0x60) == 0)) {
                pvVar27 = (void *)func_0x00e97f1c();
                pvVar36 = extraout_r2_09;
              }
              pSVar19 = UIConstant::FormatNum(pvVar27,(int)pPVar39,pvVar36);
              if (pPVar47 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar47,(UnitUI *)pPVar49,4,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->showDefentTimer;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_368 + 0x10),
                                         (UIImage *)pPVar45->showDefentTimer);
              pTStack_258 = (Timer *)auStack_368._16_4_;
              pWStack_254 = pWStack_354;
              pUStack_250 = pUStack_350;
              pWStack_24c = pWStack_34c;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar57,&pTStack_258);
              __this_23.m_YMin = (float)extraout_var_19._0_4_;
              __this_23.m_Width = (float)extraout_var_19._4_4_;
              __this_23.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_23,(Player *)&pvStack_238);
              pPVar39 = extraout_r0_12;
              pPVar48 = __this_02;
              unaff_r10 = (Player *)&pvStack_238;
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_368,(UIImage *)pPVar45->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_268 = (UnityEngine_GameObject *)auStack_368._0_4_;
              pWStack_264 = (Weapon *)auStack_368._4_4_;
              pUStack_260 = (UserState *)auStack_368._8_4_;
              pWStack_25c = (Weapon *)auStack_368._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar57,&pUStack_268);
              __this_24.m_YMin = (float)extraout_var_20._0_4_;
              __this_24.m_Width = (float)extraout_var_20._4_4_;
              __this_24.m_Height = (float)extraout_var_20._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_height(__this_24,(Player *)&pvStack_238);
              __this_25.m_YMin = (float)extraout_var_21._0_4_;
              __this_25.m_Width = (float)extraout_var_21._4_4_;
              __this_25.m_Height = (float)extraout_var_21._8_4_;
              pAStack_378 = pAVar60;
              pWStack_374 = pWVar61;
              pUStack_370 = pUVar35;
              pWStack_36c = pWVar63;
              UnityEngine.Rect::_ctor(__this_25,left_02,top_02,width_02,height_02,&pAStack_378);
              pPVar39 = extraout_r0_12;
              pPVar47 = (Player *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_25,pAStack_378);
              pPVar39 = pPVar40;
              unaff_r6 = extraout_r0_14;
              if ((UINumeric *)__this_02->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->playerSkill,1,(void *)0x0);
              pPVar47 = (Player *)__this_02->playerSkill;
              func_0x00e97d5c(&pUStack_228,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar40);
              unaff_r6 = extraout_r0_14;
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              pPVar39 = (Player *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar36 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_13);
              unaff_r6 = extraout_r0_14;
              if (pPVar47 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar47,(UnitUI *)pPVar49,3,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              unaff_r6 = extraout_r0_14;
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->playerSkill;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_398 + 0x10),
                                         (UIImage *)pPVar45->playerSkill);
              pvStack_278 = (void *)auStack_398._16_4_;
              pWStack_274 = pWStack_384;
              pUStack_270 = pUStack_380;
              pWStack_26c = pWStack_37c;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_278);
              __this_26.m_YMin = (float)extraout_var_22._0_4_;
              __this_26.m_Width = (float)extraout_var_22._4_4_;
              __this_26.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_26,(Player *)&pvStack_238);
              pPVar39 = extraout_r0_15;
              unaff_r6 = (Player *)&pvStack_238;
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_398,(UIImage *)pPVar45->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pTStack_288 = (Timer *)auStack_398._0_4_;
              pWStack_284 = (Weapon *)auStack_398._4_4_;
              pUStack_280 = (UserState *)auStack_398._8_4_;
              pWStack_27c = (Weapon *)auStack_398._12_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar57,&pTStack_288);
              __this_27.m_YMin = (float)extraout_var_23._0_4_;
              __this_27.m_Width = (float)extraout_var_23._4_4_;
              __this_27.m_Height = (float)extraout_var_23._8_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_height(__this_27,(Player *)&pvStack_238);
              __this_28.m_YMin = (float)extraout_var_24._0_4_;
              __this_28.m_Width = (float)extraout_var_24._4_4_;
              __this_28.m_Height = (float)extraout_var_24._8_4_;
              pAStack_3a8 = pAVar60;
              pWStack_3a4 = pWVar61;
              pUStack_3a0 = pUVar35;
              pWStack_39c = pWVar63;
              UnityEngine.Rect::_ctor(__this_28,left_03,top_03,width_03,height_03,&pAStack_3a8);
              pPVar39 = extraout_r0_15;
              pPVar47 = (Player *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_28,pAStack_3a8);
              pPVar39 = extraout_r0_15;
              pPVar47 = pPVar25;
              if ((UINumeric *)__this_02->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->speedBooth,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->speedBooth;
              func_0x00e97d5c((Player *)&pUStack_228,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar40);
              pPVar39 = (Player *)&pUStack_228;
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              pPVar39 = (Player *)0x0;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar36 = (void *)PlayerVSStatistics::get_Kills(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_14);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar49,4,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->speedBooth;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_3c8 + 0x10),
                                         (UIImage *)pPVar45->speedBooth);
              pUStack_298 = (UnityEngine_GameObject *)auStack_3c8._16_4_;
              pWStack_294 = pWStack_3b4;
              pUStack_290 = pUStack_3b0;
              pWStack_28c = pWStack_3ac;
              __this_29.m_XMin = UnityEngine.Rect::get_x(UVar57,&pUStack_298);
              __this_29.m_YMin = (float)extraout_var_25._0_4_;
              __this_29.m_Width = (float)extraout_var_25._4_4_;
              __this_29.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_29,(Player *)&pvStack_238);
              pPVar39 = extraout_r0_18;
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_3c8,(UIImage *)pPVar45->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pIStack_2a8 = (IK1JointAnalytic *)auStack_3c8._0_4_;
              pWStack_2a4 = (Weapon *)auStack_3c8._4_4_;
              pUStack_2a0 = (UserState *)auStack_3c8._8_4_;
              pWStack_29c = (Weapon *)auStack_3c8._12_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_width(UVar57,&pIStack_2a8);
              __this_30.m_YMin = (float)extraout_var_26._0_4_;
              __this_30.m_Width = (float)extraout_var_26._4_4_;
              __this_30.m_Height = (float)extraout_var_26._8_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_height(__this_30,(Player *)&pvStack_238);
              __this_31.m_YMin = (float)extraout_var_27._0_4_;
              __this_31.m_Width = (float)extraout_var_27._4_4_;
              __this_31.m_Height = (float)extraout_var_27._8_4_;
              pAStack_3d8 = pAVar60;
              pWStack_3d4 = pWVar61;
              pUStack_3d0 = pUVar35;
              pWStack_3cc = pWVar63;
              UnityEngine.Rect::_ctor(__this_31,left_04,top_04,width_04,height_04,&pAStack_3d8);
              pPVar39 = extraout_r0_18;
              pPVar47 = (Player *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_31,pAStack_3d8);
              pPVar39 = __this_02;
              pPVar48 = pPVar25;
              if ((UINumeric *)__this_02->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mSpine,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->mSpine;
              func_0x00e97d5c((Player *)&pUStack_228,0x1f,pPVar25);
              pNVar23 = (NetStatisticsUIForCTFTDM *)(*(code *)*puStack_224)(pUStack_228,pPVar40);
              pvVar36 = (void *)GetTotalScore(pNVar23,(Player *)pNVar23,method_15);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_16);
              pPVar47 = (Player *)&pUStack_228;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar49,3,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->mSpine;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_3f8 + 0x10),(UIImage *)pPVar45->mSpine)
              ;
              pvStack_2b8 = (void *)auStack_3f8._16_4_;
              pWStack_2b4 = pWStack_3e4;
              pUStack_2b0 = pUStack_3e0;
              pWStack_2ac = pWStack_3dc;
              __this_32.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_2b8);
              __this_32.m_YMin = (float)extraout_var_28._0_4_;
              __this_32.m_Width = (float)extraout_var_28._4_4_;
              __this_32.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_32,(Player *)&pvStack_238);
              pPVar39 = extraout_r0_21;
              pPVar48 = __this_02;
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_3f8,(UIImage *)pPVar45->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_2c8 = (void *)auStack_3f8._0_4_;
              pWStack_2c4 = (Weapon *)auStack_3f8._4_4_;
              pUStack_2c0 = (UserState *)auStack_3f8._8_4_;
              pWStack_2bc = (Weapon *)auStack_3f8._12_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_2c8);
              __this_33.m_YMin = (float)extraout_var_29._0_4_;
              __this_33.m_Width = (float)extraout_var_29._4_4_;
              __this_33.m_Height = (float)extraout_var_29._8_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_height(__this_33,(Player *)&pvStack_238);
              __this_34.m_YMin = (float)extraout_var_30._0_4_;
              __this_34.m_Width = (float)extraout_var_30._4_4_;
              __this_34.m_Height = (float)extraout_var_30._8_4_;
              pAStack_408 = pAVar60;
              pWStack_404 = pWVar61;
              pUStack_400 = pUVar35;
              pWStack_3fc = pWVar63;
              UnityEngine.Rect::_ctor(__this_34,left_05,top_05,width_05,height_05,&pAStack_408);
              pPVar39 = extraout_r0_21;
              pPVar47 = (Player *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_34,pAStack_408);
              pPVar39 = pPVar25;
              if ((UINumeric *)__this_02->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mWeapon,1,(void *)0x0);
              pPVar47 = (Player *)__this_02->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_228,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar40);
              pPVar48 = (Player *)&pUStack_228;
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              pPVar39 = (Player *)0x0;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar36 = (void *)PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_17);
              if (pPVar47 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar47,(UnitUI *)pPVar49,3,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              pPVar48 = (Player *)__this_02->mWeapon;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_428 + 0x10),(UIImage *)pPVar45->mWeapon
                                        );
              pWStack_2d8 = (WayPoint *)auStack_428._16_4_;
              pWStack_2d4 = pWStack_414;
              pUStack_2d0 = pUStack_410;
              pWStack_2cc = pWStack_40c;
              __this_35.m_XMin = UnityEngine.Rect::get_x(UVar57,&pWStack_2d8);
              __this_35.m_YMin = (float)extraout_var_31._0_4_;
              __this_35.m_Width = (float)extraout_var_31._4_4_;
              __this_35.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_35,(Player *)&pvStack_238);
              pPVar39 = extraout_r0_24;
              pPVar54 = pPVar45;
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              pPVar47 = (Player *)auStack_428;
              unaff_d14._4_4_ = extraout_r0_25;
              unaff_d14._0_4_ = extraout_r0_25;
              UVar57 = UIImage::get_Rect((UIImage *)pPVar47,(UIImage *)pPVar45->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_2e8 = auStack_428._0_8_;
              _pUStack_2e0 = auStack_428._8_8_;
              __this_36.m_XMin = UnityEngine.Rect::get_width(UVar57,&lStack_2e8);
              __this_36.m_YMin = (float)extraout_var_32._0_4_;
              __this_36.m_Width = (float)extraout_var_32._4_4_;
              __this_36.m_Height = (float)extraout_var_32._8_4_;
              __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,(Player *)&pvStack_238);
              __this_37.m_YMin = (float)extraout_var_33._0_4_;
              __this_37.m_Width = (float)extraout_var_33._4_4_;
              __this_37.m_Height = (float)extraout_var_33._8_4_;
              pAStack_438 = pAVar60;
              pWStack_434 = pWVar61;
              pUStack_430 = pUVar35;
              pWStack_42c = pWVar63;
              UnityEngine.Rect::_ctor(__this_37,left_06,top_06,width_06,height_06,&pAStack_438);
              pPVar39 = extraout_r0_24;
              unaff_r6 = (Player *)0x0;
              unaff_r10 = extraout_r0_26;
              if (pPVar48 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar48,__this_37,pAStack_438);
              fVar58 = __this_37.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,fVar58,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_228,0xe,__this_02);
            (*(code *)*puStack_224)(pUStack_228);
            Add((NetStatisticsUIForCTFTDM *)pPVar45,
                (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,method_18);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar40 = (Player *)((int)&pPVar40->klass + 1);
            if (3 < (int)pPVar40) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pPVar45 = (Player *)func_0x00e899f0();
  pUStack_4e4 = (UnityEngine_Transform *)0x2505cf;
  pcVar42 = &cRam0141eb54;
  pAStack_540 = pAVar60;
  pWStack_53c = pWVar61;
  pUStack_538 = pUVar35;
  pWStack_534 = pWVar63;
  uStack_530 = unaff_d10;
  uStack_528 = unaff_d11;
  uStack_520 = unaff_d12;
  uStack_518 = unaff_d13;
  uStack_510 = unaff_d14;
  pPStack_500 = pPVar48;
  pPStack_4fc = unaff_r10;
  pPStack_4f8 = pPVar54;
  pPStack_4f4 = pPVar39;
  pPStack_4f0 = pPVar47;
  pPStack_4ec = unaff_r6;
  pUStack_4e8 = &UStack_1c8;
  if (cRam0141eb54 == '\0') {
    uVar12 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141eb54 = '\x01';
  }
  pvVar36 = (void *)0x0;
  pvVar27 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar62 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar64 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_568 = ZEXT48(pvVar27) << 0x20;
  uStack_560 = CONCAT44(pUVar64,pUVar62);
  pvStack_578 = (void *)0x0;
  pvStack_588 = (void *)0x0;
  pvStack_598 = (void *)0x0;
  pvStack_5a8 = (void *)0x0;
  pvStack_5b8 = (void *)0x0;
  pvStack_5c8 = (void *)0x0;
  pvStack_5d8 = (void *)0x0;
  pvStack_5e8 = (void *)0x0;
  pvStack_5f8 = (void *)0x0;
  lStack_608 = ZEXT48(pvVar27) << 0x20;
  uStack_600 = CONCAT44(pUVar64,pUVar62);
  pvStack_558 = (void *)0x0;
  pvStack_5f4 = pvVar27;
  pUStack_5f0 = pUVar62;
  pUStack_5ec = pUVar64;
  pvStack_5e4 = pvVar27;
  pUStack_5e0 = pUVar62;
  pUStack_5dc = pUVar64;
  pvStack_5d4 = pvVar27;
  pUStack_5d0 = pUVar62;
  pUStack_5cc = pUVar64;
  pvStack_5c4 = pvVar27;
  pUStack_5c0 = pUVar62;
  pUStack_5bc = pUVar64;
  pvStack_5b4 = pvVar27;
  pUStack_5b0 = pUVar62;
  pUStack_5ac = pUVar64;
  pvStack_5a4 = pvVar27;
  pUStack_5a0 = pUVar62;
  pUStack_59c = pUVar64;
  pvStack_594 = pvVar27;
  pUStack_590 = pUVar62;
  pUStack_58c = pUVar64;
  pvStack_584 = pvVar27;
  pUStack_580 = pUVar62;
  pUStack_57c = pUVar64;
  pvStack_574 = pvVar27;
  pUStack_570 = pUVar62;
  pUStack_56c = pUVar64;
  pvStack_554 = pvVar27;
  pUStack_550 = pUVar62;
  pUStack_54c = pUVar64;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pcVar42 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pcVar42 != (char *)0x0) {
    if (*(uint *)(pcVar42 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar39 = *(Player **)(pcVar42 + 0x4c);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pcVar42 = pRVar13->vUI;
    }
    pPVar48 = pPVar39;
    if (pRVar13 != (Res2DManager *)0x0 && pcVar42 != (char *)0x0) {
      pvVar28 = extraout_r2_10;
      if (*(uint *)(pcVar42 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar28 = extraout_r2_11;
      }
      pUVar24 = *(UnitUI **)(pcVar42 + 0x7c);
      pPVar47 = GetPlayers((NetStatisticsUIForCTFTDM *)pPVar45,false,pvVar28);
      pPVar54 = (Player *)&pvStack_558;
      if (pPVar47 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_548,0x14);
        (*(code *)*puStack_544)(pUStack_548);
        if (pPVar39 != (Player *)0x0) {
          unaff_r10 = (Player *)0x0;
          UVar57 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_628 + 0x10),(int)pPVar39,0,10,(void *)0x26);
          pvStack_558 = (void *)auStack_628._16_4_;
          pvStack_554 = pvStack_614;
          pUStack_550 = pUStack_610;
          pUStack_54c = pUStack_60c;
          UnityEngine.Rect::get_height(UVar57,(Player *)&pvStack_558);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_628,(int)pPVar39,0,10,(void *)0x18);
          puVar6 = PTR_DAT_0127f5a0;
          puVar33 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pPVar49 = (Player *)0x0;
          lStack_568 = auStack_628._0_8_;
          uStack_560 = auStack_628._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            uVar66 = func_0x00e919f4(*(undefined4 *)puVar6);
            pPVar40 = (Player *)uVar66;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar40,
                       (void *)((ulonglong)uVar66 >> 0x20));
            func_0x00e97d5c(&pUStack_548,0x14,pPVar47);
            pPVar25 = (Player *)(*(code *)*puStack_544)(pUStack_548);
            __this_38.m_YMin = (float)extraout_var_34._0_4_;
            __this_38.m_Width = (float)extraout_var_34._4_4_;
            __this_38.m_Height = (float)extraout_var_34._8_4_;
            __this_38.m_XMin = extraout_s0_04;
            pPVar48 = pPVar49;
            pPVar54 = pPVar40;
            if ((int)pPVar49 < (int)pPVar25) {
              pPVar26 = (Player *)pPVar45->playerTransform;
              func_0x00e97d5c(&pUStack_548,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar49);
              __this_38.m_YMin = (float)extraout_var_35._0_4_;
              __this_38.m_Width = (float)extraout_var_35._4_4_;
              __this_38.m_Height = (float)extraout_var_35._8_4_;
              __this_38.m_XMin = extraout_s0_05;
              if (pPVar26 != pPVar25) goto LAB_002507c0;
              if ((pPVar40 == (Player *)0x0) || (pPVar40->defentScript == (UIClickButton *)0x0))
              break;
              UIImage::AddObject((UIImage *)pPVar40->defentScript,(UnitUI *)pPVar39,10,0x27,
                                 (void *)0x0);
              bVar7 = true;
            }
            else {
LAB_002507c0:
              if (pPVar40 != (Player *)0x0) {
                pPVar25 = pPVar40->defentScript;
              }
              if (pPVar40 == (Player *)0x0 || pPVar25 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar25,(UnitUI *)pPVar39,10,0x26,(void *)0x0);
            }
            unaff_r10 = pPVar49;
            if (pPVar40 == (Player *)0x0) break;
            __this_10 = pPVar40->defentScript;
            __this_39.m_XMin = UnityEngine.Rect::get_x(__this_38,&pvStack_558);
            __this_39.m_YMin = (float)extraout_var_36._0_4_;
            __this_39.m_Width = (float)extraout_var_36._4_4_;
            __this_39.m_Height = (float)extraout_var_36._8_4_;
            __this_40.m_XMin = UnityEngine.Rect::get_y(__this_39,&pvStack_558);
            __this_40.m_YMin = (float)extraout_var_37._0_4_;
            __this_40.m_Width = (float)extraout_var_37._4_4_;
            __this_40.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_28,extraout_r0_28),unaff_d10,2,0x20);
            __this_41.m_XMin = UnityEngine.Rect::get_width(__this_40,&pvStack_558);
            __this_41.m_YMin = (float)extraout_var_38._0_4_;
            __this_41.m_Width = (float)extraout_var_38._4_4_;
            __this_41.m_Height = (float)extraout_var_38._8_4_;
            __this_42.m_XMin = UnityEngine.Rect::get_height(__this_41,&pvStack_558);
            __this_42.m_YMin = (float)extraout_var_39._0_4_;
            __this_42.m_Width = (float)extraout_var_39._4_4_;
            __this_42.m_Height = (float)extraout_var_39._8_4_;
            pvStack_638 = pvVar36;
            pvStack_634 = pvVar27;
            pUStack_630 = pUVar62;
            pUStack_62c = pUVar64;
            UnityEngine.Rect::_ctor(__this_42,left_07,top_07,width_07,height_07,&pvStack_638);
            pPVar48 = (Player *)0x0;
            if (__this_10 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_10,__this_42,pvStack_638);
            if ((UIImage *)pPVar40->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)pPVar40->mHead,(UnitUI *)pPVar39,10,(int)&pPVar49->seatID,
                               (void *)0x0);
            pUVar44 = (UIImage *)pPVar40->mHead;
            __this_43.m_XMin = UnityEngine.Rect::get_x(__this_42,&lStack_568);
            __this_43.m_YMin = (float)extraout_var_40._0_4_;
            __this_43.m_Width = (float)extraout_var_40._4_4_;
            __this_43.m_Height = (float)extraout_var_40._8_4_;
            __this_44.m_XMin = UnityEngine.Rect::get_y(__this_43,&pvStack_558);
            __this_44.m_YMin = (float)extraout_var_41._0_4_;
            __this_44.m_Width = (float)extraout_var_41._4_4_;
            __this_44.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_30,extraout_r0_30),unaff_d10,2,0x20);
            __this_45.m_XMin = UnityEngine.Rect::get_width(__this_44,&lStack_568);
            __this_45.m_YMin = (float)extraout_var_42._0_4_;
            __this_45.m_Width = (float)extraout_var_42._4_4_;
            __this_45.m_Height = (float)extraout_var_42._8_4_;
            __this_46.m_XMin = UnityEngine.Rect::get_height(__this_45,&pvStack_558);
            __this_46.m_YMin = (float)extraout_var_43._0_4_;
            __this_46.m_Width = (float)extraout_var_43._4_4_;
            __this_46.m_Height = (float)extraout_var_43._8_4_;
            pvStack_648 = pvVar36;
            pvStack_644 = pvVar27;
            pUStack_640 = pUVar62;
            pUStack_63c = pUVar64;
            UnityEngine.Rect::_ctor(__this_46,left_08,top_08,width_08,height_08,&pvStack_648);
            pPVar48 = extraout_r0_29;
            if (pUVar44 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar44,__this_46,pvStack_648);
            func_0x00e97d5c(&pUStack_548,0x14,pPVar47);
            iVar16 = (*(code *)*puStack_544)(pUStack_548);
            fVar58 = extraout_s0_06;
            if ((int)pPVar49 < iVar16) {
              pUVar44 = pPVar40->defentOnebyOneScript;
              func_0x00e97d5c((Player *)&pUStack_548,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar49);
              __this_47.m_YMin = (float)extraout_var_44._0_4_;
              __this_47.m_Width = (float)extraout_var_44._4_4_;
              __this_47.m_Height = (float)extraout_var_44._8_4_;
              __this_47.m_XMin = extraout_s0_07;
              pPVar48 = pPVar49;
              pPVar54 = pPVar47;
              if (pPVar25 == (Player *)0x0) break;
              bVar8 = Player::GetSeatID(pPVar25,(void *)0x0);
              pPVar54 = (Player *)&pUStack_548;
              if (pUVar44 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar44,pUVar24,1,(uint)bVar8,(void *)0x0);
              pUVar44 = pPVar40->defentOnebyOneScript;
              __this_48.m_XMin = UnityEngine.Rect::get_x(__this_47,&lStack_568);
              __this_48.m_YMin = (float)extraout_var_45._0_4_;
              __this_48.m_Width = (float)extraout_var_45._4_4_;
              __this_48.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_31,extraout_r0_31),unaff_d11,2);
              __this_49.m_XMin = UnityEngine.Rect::get_y(__this_48,&pvStack_558);
              __this_49.m_YMin = (float)extraout_var_46._0_4_;
              __this_49.m_Width = (float)extraout_var_46._4_4_;
              __this_49.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),unaff_d10,2,0x20);
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,&pvStack_558);
              __this_50.m_YMin = (float)extraout_var_47._0_4_;
              __this_50.m_Width = (float)extraout_var_47._4_4_;
              __this_50.m_Height = (float)extraout_var_47._8_4_;
              pvStack_658 = pvVar36;
              pvStack_654 = pvVar27;
              pUStack_650 = pUVar62;
              pUStack_64c = pUVar64;
              UnityEngine.Rect::_ctor(__this_50,left_09,top_09,width_09,height_09,&pvStack_658);
              unaff_r10 = extraout_r0_33;
              if (pUVar44 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar44,__this_50,pvStack_658);
              pUVar44 = pPVar40->defentOnebyOneScript;
              iVar16 = *(int *)puVar33;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                __this_50.m_XMin = (float)func_0x00e97f1c();
                __this_50.m_YMin = (float)extraout_var_48._0_4_;
                __this_50.m_Width = (float)extraout_var_48._4_4_;
                __this_50.m_Height = (float)extraout_var_48._8_4_;
                iVar16 = *(int *)puVar33;
              }
              iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 600);
              unaff_r10 = pPVar39;
              if (iVar16 == 0) break;
              if (*(uint *)(iVar16 + 0xc) < 2) {
                func_0x00e89b48();
                __this_50.m_XMin = (float)func_0x00e89944();
                __this_50.m_YMin = (float)extraout_var_49._0_4_;
                __this_50.m_Width = (float)extraout_var_49._4_4_;
                __this_50.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar44 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar44,(UnityEngine_Color)__this_50,*(void **)(iVar16 + 0x20));
              if ((UINumeric *)pPVar40->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->showDefentTimer,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->showDefentTimer;
              func_0x00e97d5c((Player *)&pUStack_548,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar49);
              if (pPVar25 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar28 = (void *)PlayerVSStatistics::get_SecureFlags(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_19);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,4,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar40->showDefentTimer;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_678 + 0x10),
                                         (UIImage *)pPVar45->showDefentTimer);
              pvStack_578 = (void *)auStack_678._16_4_;
              pvStack_574 = pvStack_664;
              pUStack_570 = pUStack_660;
              pUStack_56c = pUStack_65c;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_578);
              __this_51.m_YMin = (float)extraout_var_50._0_4_;
              __this_51.m_Width = (float)extraout_var_50._4_4_;
              __this_51.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_51,(Player *)&pvStack_558);
              pPVar48 = (Player *)&pvStack_558;
              pPVar54 = pPVar40;
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_34;
              unaff_d14._0_4_ = extraout_r0_34;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_678,(UIImage *)pPVar45->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_588 = (void *)auStack_678._0_4_;
              pvStack_584 = (void *)auStack_678._4_4_;
              pUStack_580 = (UnityEngine_GameObject *)auStack_678._8_4_;
              pUStack_57c = (UnityEngine_Transform *)auStack_678._12_4_;
              __this_52.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_588);
              __this_52.m_YMin = (float)extraout_var_51._0_4_;
              __this_52.m_Width = (float)extraout_var_51._4_4_;
              __this_52.m_Height = (float)extraout_var_51._8_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_height(__this_52,(Player *)&pvStack_558);
              __this_53.m_YMin = (float)extraout_var_52._0_4_;
              __this_53.m_Width = (float)extraout_var_52._4_4_;
              __this_53.m_Height = (float)extraout_var_52._8_4_;
              pvStack_688 = pvVar36;
              pvStack_684 = pvVar27;
              pUStack_680 = pUVar62;
              pUStack_67c = pUVar64;
              UnityEngine.Rect::_ctor(__this_53,left_10,top_10,width_10,height_10,&pvStack_688);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_53,pvStack_688);
              unaff_r10 = (Player *)0x0;
              if ((UINumeric *)pPVar40->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->playerSkill,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->playerSkill;
              func_0x00e97d5c(&pUStack_548,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar49);
              if (pPVar25 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar28 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_20);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,3,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              pUVar43 = (UINumeric *)pPVar40->playerSkill;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_6a8 + 0x10),
                                         (UIImage *)pPVar45->playerSkill);
              pvStack_598 = (void *)auStack_6a8._16_4_;
              pvStack_594 = pvStack_694;
              pUStack_590 = pUStack_690;
              pUStack_58c = pUStack_68c;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_598);
              __this_54.m_YMin = (float)extraout_var_53._0_4_;
              __this_54.m_Width = (float)extraout_var_53._4_4_;
              __this_54.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_54,(Player *)&pvStack_558);
              unaff_r10 = pPVar45;
              pPVar54 = (Player *)&pvStack_558;
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_6a8,(UIImage *)pPVar45->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5a8 = (void *)auStack_6a8._0_4_;
              pvStack_5a4 = (void *)auStack_6a8._4_4_;
              pUStack_5a0 = (UnityEngine_GameObject *)auStack_6a8._8_4_;
              pUStack_59c = (UnityEngine_Transform *)auStack_6a8._12_4_;
              __this_55.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_5a8);
              __this_55.m_YMin = (float)extraout_var_54._0_4_;
              __this_55.m_Width = (float)extraout_var_54._4_4_;
              __this_55.m_Height = (float)extraout_var_54._8_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_height(__this_55,(Player *)&pvStack_558);
              __this_56.m_YMin = (float)extraout_var_55._0_4_;
              __this_56.m_Width = (float)extraout_var_55._4_4_;
              __this_56.m_Height = (float)extraout_var_55._8_4_;
              pvStack_6b8 = pvVar36;
              pvStack_6b4 = pvVar27;
              pUStack_6b0 = pUVar62;
              pUStack_6ac = pUVar64;
              UnityEngine.Rect::_ctor(__this_56,left_11,top_11,width_11,height_11,&pvStack_6b8);
              pPVar48 = extraout_r0_36;
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar43,__this_56,pvStack_6b8);
              pPVar48 = pPVar45;
              if ((UINumeric *)pPVar40->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->speedBooth,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->speedBooth;
              func_0x00e97d5c(&pUStack_548,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar49);
              if ((pPVar25 == (Player *)0x0) ||
                 (pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0),
                 pPVar20 == (PlayerVSStatistics *)0x0)) break;
              pvVar28 = (void *)PlayerVSStatistics::get_Kills(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_21);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,4,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar40->speedBooth;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_6d8 + 0x10),
                                         (UIImage *)pPVar45->speedBooth);
              pvStack_5b8 = (void *)auStack_6d8._16_4_;
              pvStack_5b4 = pvStack_6c4;
              pUStack_5b0 = pUStack_6c0;
              pUStack_5ac = pUStack_6bc;
              __this_57.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_5b8);
              __this_57.m_YMin = (float)extraout_var_56._0_4_;
              __this_57.m_Width = (float)extraout_var_56._4_4_;
              __this_57.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_57,(Player *)&pvStack_558);
              pPVar54 = pPVar45;
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_6d8,(UIImage *)pPVar45->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5c8 = (void *)auStack_6d8._0_4_;
              pvStack_5c4 = (void *)auStack_6d8._4_4_;
              pUStack_5c0 = (UnityEngine_GameObject *)auStack_6d8._8_4_;
              pUStack_5bc = (UnityEngine_Transform *)auStack_6d8._12_4_;
              __this_58.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_5c8);
              __this_58.m_YMin = (float)extraout_var_57._0_4_;
              __this_58.m_Width = (float)extraout_var_57._4_4_;
              __this_58.m_Height = (float)extraout_var_57._8_4_;
              __this_59.m_XMin = UnityEngine.Rect::get_height(__this_58,(Player *)&pvStack_558);
              __this_59.m_YMin = (float)extraout_var_58._0_4_;
              __this_59.m_Width = (float)extraout_var_58._4_4_;
              __this_59.m_Height = (float)extraout_var_58._8_4_;
              pvStack_6e8 = pvVar36;
              pvStack_6e4 = pvVar27;
              pUStack_6e0 = pUVar62;
              pUStack_6dc = pUVar64;
              UnityEngine.Rect::_ctor(__this_59,left_12,top_12,width_12,height_12,&pvStack_6e8);
              pPVar48 = extraout_r0_38;
              if (unaff_r10 == (Player *)0x0) break;
              pPVar48 = (Player *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_59,pvStack_6e8);
              if ((UINumeric *)pPVar40->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->mSpine,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->mSpine;
              func_0x00e97d5c(&pUStack_548,0x1f,pPVar47);
              pNVar23 = (NetStatisticsUIForCTFTDM *)(*(code *)*puStack_544)(pUStack_548,pPVar49);
              pvVar28 = (void *)GetTotalScore(pNVar23,(Player *)pNVar23,method_22);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_23);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,3,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar40->mSpine;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_708 + 0x10),(UIImage *)pPVar45->mSpine)
              ;
              pvStack_5d8 = (void *)auStack_708._16_4_;
              pvStack_5d4 = pvStack_6f4;
              pUStack_5d0 = pUStack_6f0;
              pUStack_5cc = pUStack_6ec;
              __this_60.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_5d8);
              __this_60.m_YMin = (float)extraout_var_59._0_4_;
              __this_60.m_Width = (float)extraout_var_59._4_4_;
              __this_60.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_60,(Player *)&pvStack_558);
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_39;
              unaff_d14._0_4_ = extraout_r0_39;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_708,(UIImage *)pPVar45->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5e8 = (void *)auStack_708._0_4_;
              pvStack_5e4 = (void *)auStack_708._4_4_;
              pUStack_5e0 = (UnityEngine_GameObject *)auStack_708._8_4_;
              pUStack_5dc = (UnityEngine_Transform *)auStack_708._12_4_;
              __this_61.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_5e8);
              __this_61.m_YMin = (float)extraout_var_60._0_4_;
              __this_61.m_Width = (float)extraout_var_60._4_4_;
              __this_61.m_Height = (float)extraout_var_60._8_4_;
              __this_62.m_XMin = UnityEngine.Rect::get_height(__this_61,(Player *)&pvStack_558);
              __this_62.m_YMin = (float)extraout_var_61._0_4_;
              __this_62.m_Width = (float)extraout_var_61._4_4_;
              __this_62.m_Height = (float)extraout_var_61._8_4_;
              pvStack_718 = pvVar36;
              pvStack_714 = pvVar27;
              pUStack_710 = pUVar62;
              pUStack_70c = pUVar64;
              UnityEngine.Rect::_ctor(__this_62,left_13,top_13,width_13,height_13,&pvStack_718);
              pPVar48 = extraout_r0_40;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_62,pvStack_718);
              unaff_r10 = (Player *)0x0;
              pPVar48 = pPVar45;
              pPVar54 = (Player *)&pUStack_548;
              if ((UINumeric *)pPVar40->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->mWeapon,1,(void *)0x0);
              pPVar54 = (Player *)pPVar40->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_548,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar49);
              if (pPVar25 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar28 = (void *)PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_24);
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar54,(UnitUI *)pPVar39,3,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              pPVar54 = (Player *)pPVar40->mWeapon;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_738 + 0x10),(UIImage *)pPVar45->mWeapon
                                        );
              pvStack_5f8 = (void *)auStack_738._16_4_;
              pvStack_5f4 = pvStack_724;
              pUStack_5f0 = pUStack_720;
              pUStack_5ec = pUStack_71c;
              __this_63.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_5f8);
              __this_63.m_YMin = (float)extraout_var_62._0_4_;
              __this_63.m_Width = (float)extraout_var_62._4_4_;
              __this_63.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_63,(Player *)&pvStack_558);
              unaff_r10 = pPVar45;
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_41;
              unaff_d14._0_4_ = extraout_r0_41;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_738,(UIImage *)pPVar45->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_608 = auStack_738._0_8_;
              uStack_600 = auStack_738._8_8_;
              __this_64.m_XMin = UnityEngine.Rect::get_width(UVar57,&lStack_608);
              __this_64.m_YMin = (float)extraout_var_63._0_4_;
              __this_64.m_Width = (float)extraout_var_63._4_4_;
              __this_64.m_Height = (float)extraout_var_63._8_4_;
              __this_65.m_XMin = UnityEngine.Rect::get_height(__this_64,(Player *)&pvStack_558);
              __this_65.m_YMin = (float)extraout_var_64._0_4_;
              __this_65.m_Width = (float)extraout_var_64._4_4_;
              __this_65.m_Height = (float)extraout_var_64._8_4_;
              pvStack_748 = pvVar36;
              pvStack_744 = pvVar27;
              pUStack_740 = pUVar62;
              pUStack_73c = pUVar64;
              UnityEngine.Rect::_ctor(__this_65,left_14,top_14,width_14,height_14,&pvStack_748);
              pPVar48 = extraout_r0_42;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_65,pvStack_748);
              fVar58 = __this_65.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar40,fVar58,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)pPVar40,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_548,0xe,pPVar40);
            (*(code *)*puStack_544)(pUStack_548);
            Add((NetStatisticsUIForCTFTDM *)pPVar45,
                (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar40,method_25);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar49 = (Player *)((int)&pPVar49->klass + 1);
            if (3 < (int)pPVar49) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar66 = func_0x00e899f0();
  cVar9 = cRam0141eb58;
  iStack_8dc = (int)((ulonglong)uVar66 >> 0x20);
  __this_08 = (undefined4 *)uVar66;
  uStack_7f4 = 0x250f6f;
  puStack_85c = (undefined1 *)&pPStack_8e0;
  puStack_86c = PTR____gxx_personality_sj0_0127c070;
  puStack_868 = &UNK_0125b994;
  puStack_860 = &UNK_002511dd;
  pppUStack_864 = &ppUStack_7f8;
  pvStack_850 = pvVar36;
  pvStack_84c = pvVar27;
  pUStack_848 = pUVar62;
  pUStack_844 = pUVar64;
  uStack_840 = unaff_d10;
  uStack_838 = unaff_d11;
  uStack_830 = unaff_d12;
  uStack_828 = unaff_d13;
  uStack_820 = unaff_d14;
  ppUStack_7f8 = &pUStack_4e8;
  __Unwind_SjLj_Register(auStack_884);
  if (cVar9 == '\0') {
    puStack_880 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar12;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar12;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar12;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar12;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar12;
    puStack_880 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar12;
    cRam0141eb58 = '\x01';
  }
  puVar50 = &uStack_8b0;
  uVar12 = 0xffffffff;
  uStack_8b0 = 0;
  uStack_8ac = 0;
  uStack_8a8 = 0;
  uStack_8a4 = 0;
  puStack_880 = (undefined4 *)0xffffffff;
  pvStack_888 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_880 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_888,*(void **)PTR_DAT_0127df04);
  puVar3 = __this_08 + 0xd;
  if ((void *)*puVar3 == (void *)0x0) {
    puStack_880 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_08 = &uStack_8c0;
    puStack_880 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_08,(void *)*puVar3);
    uStack_8b0 = uStack_8c0;
    uStack_8ac = uStack_8bc;
    uStack_8a8 = uStack_8b8;
    uStack_8a4 = uStack_8b4;
    puStack_8d4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_8d8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_880 = (undefined4 *)0xb;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_8b0,(void *)*puStack_8d4);
      if (!bVar7) break;
      puStack_880 = (undefined4 *)0xc;
      pPVar48 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_8b0,(void *)*puStack_8d8);
      if (iStack_8dc == 0) {
        if (pPVar48 == (Player *)0x0) {
          puStack_880 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar48 = extraout_r2_13;
        }
        puStack_880 = (undefined4 *)0x7;
        pPStack_8e0 = pPVar48;
        bVar8 = Player::GetSeatID(pPVar48,(void *)0x0);
        if (3 < bVar8) {
          if (pvStack_888 == (void *)0x0) {
            puStack_880 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_880 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_898,0x16,pvStack_888);
          puStack_880 = (undefined4 *)0xa;
          (*(code *)*puStack_894)(uStack_898,pPStack_8e0);
        }
      }
      else {
        if (pPVar48 == (Player *)0x0) {
          puStack_880 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar48 = extraout_r2_12;
        }
        puStack_880 = (undefined4 *)0x2;
        pPStack_8e0 = pPVar48;
        bVar8 = Player::GetSeatID(pPVar48,(void *)0x0);
        if (bVar8 < 4) {
          if (pvStack_888 == (void *)0x0) {
            puStack_880 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_880 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_8a0,0x16,pvStack_888);
          puStack_880 = (undefined4 *)0x5;
          (*(code *)*puStack_89c)(uStack_8a0,pPStack_8e0);
        }
      }
    }
    pPVar48 = (Player *)0x0;
    uVar12 = 1;
    uStack_8d0 = CONCAT44(uStack_8ac,uStack_8b0);
    auVar4._8_4_ = uStack_8a8;
    auVar4._0_8_ = uStack_8d0;
    auVar4._12_4_ = uStack_8a4;
    puVar50 = (undefined4 *)0xffffffff;
    uStack_8c8 = auVar4._8_8_;
    puStack_880 = (undefined4 *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar16 != 0) {
      puStack_880 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_890,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_880 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_88c)(uStack_890);
      __Unwind_SjLj_Unregister(auStack_884);
      return;
    }
  }
  puStack_880 = puVar50;
  func_0x00e899f0();
  puStack_880 = (undefined4 *)0xffffffff;
  func_0x00237844(pPVar48);
  puStack_880 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_8e4 = 0x2512b7;
  pcVar42 = &cRam0141eb70;
  puStack_8f4 = __this_08;
  uStack_8f0 = uVar12;
  puStack_8ec = puVar50;
  pppUStack_8e8 = &ppUStack_7f8;
  if (cRam0141eb70 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd,(Player *)&pUStack_538,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb70 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 != (GameApp *)0x0) &&
     (pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
    bVar7 = GameWorld::get_Exit(pGVar15,(void *)0x0);
    puVar50 = (undefined4 *)(uint)bVar7;
    if (((Player *)&pUStack_538 != (Player *)0x0) &&
       (pPVar20 = Player::get_VSStatistics((Player *)&pUStack_538,(void *)0x0),
       pPVar20 != (PlayerVSStatistics *)0x0)) {
      pcVar42 = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
      if (puVar50 != (undefined4 *)0x0) {
        return;
      }
      pPVar20 = Player::get_VSStatistics((Player *)&pUStack_538,(void *)0x0);
      if (pPVar20 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
        return;
      }
    }
  }
  uVar66 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
  score = (char *)uVar66;
  uStack_8f8 = 0x25135d;
  pPStack_904 = (Player *)&pUStack_538;
  pcStack_900 = pcVar42;
  ppppUStack_8fc = &pppUStack_8e8;
  if ((__this_07 != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_90c,0x16);
    (*(code *)*puStack_908)(uStack_90c,__this_07);
    return;
  }
  pcVar29 = (char *)func_0x00e899f0();
  uStack_910 = 0x25138d;
  pcVar42 = &cRam0141eb5c;
  pPStack_92c = pPVar48;
  pPStack_928 = unaff_r10;
  pPStack_924 = pPVar54;
  puStack_918 = puVar50;
  pppppUStack_914 = &ppppUStack_8fc;
  if (cRam0141eb5c == '\0') {
    pNStack_920 = __this_07;
    pcStack_91c = score;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    uVar66 = CONCAT44(pNStack_920,pcStack_91c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb5c = '\x01';
  }
  pNStack_920 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
  pcStack_91c = (char *)uVar66;
  uStack_938 = 0;
  uStack_93c = 0;
  cVar9 = pcVar29[0x2c];
  if (cVar9 == '\x02') {
    if (pcVar29[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar66 = CONCAT44(pNStack_920,pcStack_91c);
      }
      pNStack_920 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
      pcStack_91c = (char *)uVar66;
      pPVar48 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_948,(void *)0x0,(void *)0x0);
      pcVar42 = *(char **)(pcVar29 + 0x74);
      d1.kind = SStack_948.kind;
      d1.ticks._ticks = SStack_948.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_950,(void *)0x0,d1,*(System_DateTime *)(pcVar29 + 0x6c),(void *)0x0);
      uStack_938 = SStack_950._ticks._4_4_;
      uStack_93c = (undefined4)SStack_950._ticks;
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 != (Res2DManager *)0x0) {
        pcVar42 = pRVar13->vUI;
      }
      score = (char *)SStack_948.kind;
      if (pRVar13 == (Res2DManager *)0x0 || pcVar42 == (char *)0x0) goto LAB_002517d8;
      pvVar28 = extraout_r2_14;
      if (*(int *)(pcVar42 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar28 = extraout_r2_15;
      }
      pPVar48 = *(Player **)(pcVar42 + 0x10);
      if (pPVar48 != (Player *)0x0) {
        __this_69._ticks._4_4_ = 0;
        __this_69._ticks._0_4_ = &uStack_93c;
        System.TimeSpan::get_TotalSeconds(__this_69,pvVar28);
        puVar33 = PTR_DAT_0127ee7c;
        iVar16 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar33;
        }
        unaff_r10 = (Player *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_69._ticks._4_4_,extraout_r0_43),
                               **(int **)(iVar16 + 0x50),(void *)0x0);
        pUVar43 = *(UINumeric **)(pcVar29 + 100);
        iVar16 = **(int **)(*(int *)puVar33 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar19 = System.Convert::ToString((void *)0x0,iVar16 - (int)unaff_r10,(void *)0x0);
        pcVar42 = (char *)0x0;
        if (pUVar43 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar48,0,pSVar19,(void *)0x0);
        pvVar28 = extraout_r2_16;
      }
      __this_70._ticks._4_4_ = 0;
      __this_70._ticks._0_4_ = &uStack_93c;
      System.TimeSpan::get_TotalSeconds(__this_70,pvVar28);
      pcVar42 = PTR_DAT_0127ee7c;
      iVar16 = *(int *)PTR_DAT_0127ee7c;
      pvVar28 = (void *)(uint)*(byte *)(iVar16 + 0xad);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
         (pvVar28 = *(void **)(iVar16 + 0x60), pvVar28 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)pcVar42;
        pvVar28 = extraout_r1_02;
      }
      uVar66 = CONCAT44(pNStack_920,pcStack_91c);
      dVar65 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_70._ticks._4_4_;
      pPVar48 = extraout_r0_44;
      if (dVar65 <= (double)CONCAT44(__this_70._ticks._4_4_,extraout_r0_44)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50),pvVar28);
        uVar66 = CONCAT44(pNStack_920,pcStack_91c);
        pcVar29[0x78] = '\0';
      }
    }
    pNStack_920 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_91c = (char *)uVar66;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar66 = CONCAT44(pNStack_920,pcStack_91c);
    }
    pNStack_920 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_91c = (char *)uVar66;
    pvVar28 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar28 != (void *)0x0) {
      pPVar54 = (Player *)((int)pvVar28 + 0x2c);
      pPVar48 = (Player *)0x0;
      do {
        if ((int)*(Player **)((int)pvVar28 + 0xc) <= (int)pPVar48) {
          return;
        }
        if (*(Player **)((int)pvVar28 + 0xc) <= pPVar48) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar29 + 8) == 0) break;
        auVar5 = *(undefined1 (*) [12])((int)&pPVar54[-1].<AngleV>k__BackingField + 1);
        pvVar10 = pPVar54->klass;
        pauVar2 = (undefined1 (*) [16])((int)&pPVar54[-1].<Team>k__BackingField + 1);
        unaff_r10 = *(Player **)*pauVar2;
        pcVar42 = *(char **)((int)&pPVar54[-1].<VSStatistics>k__BackingField + 1);
        score = *(char **)((int)&pPVar54[-1].<SlowEffect>k__BackingField + 1);
        auVar4 = *pauVar2;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar29 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          iVar16 = *(int *)(pcVar29 + 8);
          pUVar34 = (UIManager *)0x0;
          if (iVar16 != 0) {
            pUVar34 = *(UIManager **)(iVar16 + 0x24);
          }
          if (iVar16 == 0 || pUVar34 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar10;
          touch._12_16_ = auVar4;
          touch._0_12_ = auVar5;
          UIManager::HandleInput(pUVar34,touch,(void *)0x0);
        }
        pPVar54 = (Player *)&pPVar54->weaponList;
        pPVar48 = (Player *)((int)&pPVar48->klass + 1);
      } while( true );
    }
  }
  else if (cVar9 == '\x01') {
    func_0x00e97d5c(&uStack_934,10,pcVar29);
    (*(code *)*puStack_930)(uStack_934);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 != (GameApp *)0x0) {
      pUVar35 = GameApp::GetUserState(pGVar14,(void *)0x0);
      if (pUVar35 != (UserState *)0x0) {
        pcVar42 = UserState::GetBattleStates(pUVar35,(void *)0x0);
        if (pcVar42 != (char *)0x0) {
          if (*(uint *)(pcVar42 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pPVar48 = (Player *)
                    func_0x00239d48(*(undefined4 *)(pcVar42 + 0x14),*(undefined4 *)PTR_DAT_0127df5c)
          ;
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
            if (pGVar15 != (GameWorld *)0x0) {
              bVar7 = GameWorld::get_Exit(pGVar15,(void *)0x0);
              pcVar42 = (char *)(uint)bVar7;
              if (*(Player **)(pcVar29 + 0xc) != (Player *)0x0) {
                pPVar20 = Player::get_VSStatistics(*(Player **)(pcVar29 + 0xc),(void *)0x0);
                if (pPVar20 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
                  if (pcVar42 == (char *)0x1) {
                    if (pPVar48 != (Player *)0x0) {
LAB_002517bc:
                      TDMState::AddTotalScore((TDMState *)pPVar48,(int)score,(void *)0x0);
                      pcVar29[0x5c] = '\0';
                      cVar9 = '\x02';
LAB_002517ca:
                      pcVar29[0x2c] = cVar9;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar29 + 0xc) != (Player *)0x0) {
                    pPVar20 = Player::get_VSStatistics(*(Player **)(pcVar29 + 0xc),(void *)0x0);
                    if (pPVar20 != (PlayerVSStatistics *)0x0) {
                      iVar16 = PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
                      if (pPVar48 != (Player *)0x0) {
                        score = score + iVar16;
                        goto LAB_002517bc;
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
      return;
    }
    pcVar29[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar66 = CONCAT44(pNStack_920,pcStack_91c);
    }
    pNStack_920 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_91c = (char *)uVar66;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 != (GameApp *)0x0) {
      pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
      if (pGVar15 != (GameWorld *)0x0) {
        pLVar30 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
        *(LocalPlayer **)(pcVar29 + 0xc) = pLVar30;
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 != (GameApp *)0x0) {
          pUVar35 = GameApp::GetUserState(pGVar14,(void *)0x0);
          *(UserState **)(pcVar29 + 0x10) = pUVar35;
          cVar9 = '\x01';
          goto LAB_002517ca;
        }
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  uStack_984 = 0x2517dd;
  ppcVar55 = &pcStack_98c;
  __this_09 = (ReStartGameRequest *)&cRam0141eb64;
  pcStack_98c = pcVar42;
  ppppppUStack_988 = &pppppUStack_914;
  if (cRam0141eb64 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar31 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(pLVar31,(void *)0x0);
    if (!bVar7) {
      return;
    }
    __this_09 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_09,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (pNVar32 = GameApp::GetNetworkManager(pGVar14,(void *)0x0), pNVar32 != (NetworkManager *)0x0)
       ) {
      pvVar28 = (void *)0x0;
      pcStack_990 = (code *)pcStack_98c;
      __this_00 = pNVar32->sendPacketCache;
      pcStack_98c = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar28 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_09,pvVar28);
      pppppppUStack_994 = (UnityEngine_GameObject *******)pcStack_990;
      pcStack_990 = (code *)pcStack_98c;
      pcStack_98c = pcVar29;
      pPStack_9a0 = pPVar48;
      pPStack_99c = unaff_r10;
      pPStack_998 = pPVar54;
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
      puVar33 = PTR_DAT_0127e81c;
      uStack_9ac = 0;
      uStack_9b0 = 0;
      pNVar32->packetNum = pNVar32->packetNum + 1;
      iVar17 = pNVar32->byteNum;
      iVar16 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar33);
      if (iVar16 != 0) {
        uVar12 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar33);
        func_0x00e97d5c(&uStack_9a8,4,uVar12);
        iVar16 = (*(code *)*puStack_9a4)(uStack_9a8);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar33 = PTR_DAT_0127c1ec;
          pNVar32->byteNum = iVar17 + (uint)*(byte *)(iVar16 + 0x11) + 2;
          iVar16 = *(int *)puVar33;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_9bc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_9bc.kind;
          d1_00.ticks._ticks = SStack_9bc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_9c4,(void *)0x0,d1_00,pNVar32->lastTime,(void *)0x0);
          uStack_9ac = SStack_9c4._ticks._4_4_;
          uStack_9b0 = (undefined4)SStack_9c4._ticks;
          __this_66._ticks._4_4_ = 0;
          __this_66._ticks._0_4_ = &uStack_9b0;
          System.TimeSpan::get_TotalSeconds(__this_66,method_04);
          puVar6 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_66._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar16 = pNVar32->packetNum;
          __this_67._ticks._4_4_ = 0;
          __this_67._ticks._0_4_ = &uStack_9b0;
          System.TimeSpan::get_TotalSeconds(__this_67,method_05);
          if (pGVar14 != (GameApp *)0x0) {
            uVar66 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            pGVar14->AverageSendPacket =
                 (float)uVar66 / (float)(double)CONCAT44(__this_67._ticks._4_4_,extraout_r0_00);
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar16 = pNVar32->byteNum;
            __this_68._ticks._4_4_ = 0;
            __this_68._ticks._0_4_ = &uStack_9b0;
            System.TimeSpan::get_TotalSeconds(__this_68,method_06);
            if (pGVar14 != (GameApp *)0x0) {
              uVar66 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              pGVar14->AverageSendByte =
                   (float)uVar66 / (float)(double)CONCAT44(__this_68._ticks._4_4_,extraout_r0_01);
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 != (GameApp *)0x0) {
                if (50.0 < pGVar14->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar14 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_9c8 = pGVar14->AverageSendPacket;
                  pvVar36 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_9c8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar36,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
                }
                pNVar32->packetNum = 0;
                pNVar32->byteNum = 0;
                iVar16 = *(int *)puVar33;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_9d4,(void *)0x0,(void *)0x0);
                (pNVar32->lastTime).kind = SStack_9d4.kind;
                (pNVar32->lastTime).ticks._ticks = SStack_9d4.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar16 = -(int)extraout_r1;
      uStack_9ec = 0x1a2943;
      puVar33 = extraout_r1;
      pppppppUStack_9f0 = &ppppppUStack_988;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar33 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar16 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
          bVar7 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar16 + 0x38),puVar33);
          cVar9 = bVar7;
          if (!bVar7) {
            cVar9 = *(char *)(iVar16 + 0x40);
          }
          if (bVar7 || cVar9 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
            pvVar28 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar16 + 0x38),method_00);
            pvVar28 = (void *)func_0x001a2a3c(pvVar28,*(undefined4 *)PTR_DAT_0127e81c);
            cVar9 = cRam0141dd74;
            pvVar10 = *(void **)(iVar16 + 0x18);
            if (pvVar10 != (void *)0x0) {
              pppppppuStack_a64 = &pppppppUStack_9f0;
              puStack_a5c = auStackY_b40 + 0x80;
              puStack_a6c = PTR____gxx_personality_sj0_0127c070;
              puStack_a68 = &UNK_0125aa84;
              puStack_a60 = &UNK_001a2d6d;
              pvStack_a50 = pvVar36;
              pvStack_a4c = pvVar27;
              pUStack_a48 = pUVar62;
              pUStack_a44 = pUVar64;
              uStack_a40 = unaff_d10;
              uStack_a38 = unaff_d11;
              uStack_a30 = unaff_d12;
              uStack_a28 = unaff_d13;
              uStack_a20 = unaff_d14;
              __Unwind_SjLj_Register(auStack_a84);
              if (cVar9 == '\0') {
                uStack_a80 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_a80 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_a80 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_a80 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_a80 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar28 == (void *)0x0) {
                uStack_a80 = 1;
                func_0x00e899f0();
              }
              uStack_a80 = 2;
              func_0x00e97d5c(&uStack_a94,4,pvVar28);
              uStack_a80 = 3;
              iVar16 = (*(code *)*puStack_a90)(uStack_a94);
              iVar17 = *(int *)((int)pvVar10 + 0x30);
              if (iVar17 == 0) {
                uStack_a80 = 4;
                iVar17 = func_0x00e899f0();
                iVar16 = extraout_r2_00;
              }
              if (iVar16 == 0) {
                uStack_a80 = 5;
                iVar17 = func_0x00e899f0();
                iVar16 = extraout_r2_01;
              }
              iVar11 = *(int *)(iVar17 + 0xc);
              pvVar36 = *(void **)PTR_DAT_0127e82c;
              uStack_a80 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_a80 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar10,pvVar36,(void *)0x0);
              iVar17 = *(int *)((int)pvVar10 + 0x30);
              if (iVar17 == 0) {
                uStack_a80 = 8;
                func_0x00e899f0();
                iVar16 = extraout_r1_00;
                iVar17 = extraout_r2_02;
              }
              uVar66 = CONCAT44(iVar16,iVar11);
              if (iVar11 == 0) {
                uStack_a80 = 9;
                uVar66 = func_0x00e899f0();
                iVar17 = extraout_r2_03;
              }
              pvVar36 = (void *)((ulonglong)uVar66 >> 0x20);
              uStack_a80 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar66,pvVar36,0,*(int *)((int)pvVar36 + 0xc),
                         0,__this_01,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_a80 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar28,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_a84);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_990 = Exit + 1;
  pppppppUStack_994 = &ppppppUStack_988;
  pPStack_99c = (Player *)__this_09;
  pPStack_998 = (Player *)score;
  if (cRam0141eb60 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 == (GameApp *)0x0) {
    pGVar14 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar14,(void *)0x0);
  pPVar39 = pPStack_99c;
  pPVar45 = pPStack_998;
  pppppppUVar52 = pppppppUStack_994;
  pcVar46 = pcStack_990;
  do {
    ppcVar55[-1] = (char *)pcVar46;
    ppcVar55[-2] = (char *)pppppppUVar52;
    ppcVar55[-3] = pcVar29;
    ppcVar55[-4] = (char *)pPVar45;
    ppcVar55[-5] = (char *)pPVar39;
    pcVar42 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
    }
    puVar33 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar14 != (GameApp *)0x0) {
      pNVar32 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar32 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar55 + -7,7);
          (**(code **)ppcVar55[-6])(ppcVar55[-7]);
LAB_00251ad2:
          ppuVar18 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar18,(void *)0x0);
          return;
        }
      }
      else {
        bVar7 = NetworkManager::IsConnected(pNVar32,(void *)0x0);
        pcVar42 = (char *)(uint)bVar7;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar55 + -7,7);
          (**(code **)ppcVar55[-6])(ppcVar55[-7]);
          if (pcVar42 != (char *)0x1) goto LAB_00251ad2;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar16 = *(int *)puVar33;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pNVar32 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
            if (pNVar32 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar32,__this_04,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar31 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar31,false,(void *)0x0);
                pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar31 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar31,-1,(void *)0x0);
                  ppuVar18 = &PTR_DAT_0127ea10;
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar55[-8] = (char *)(HandleEvent + 1);
    ppcVar55[-9] = (char *)(ppcVar55 + -2);
    ppcVar55[-10] = puVar33;
    ppcVar55[-0xb] = pcVar42;
    ppcVar55[-0xc] = (char *)__this_04;
    ppcVar55[-0xd] = (char *)pPVar48;
    pvVar36 = extraout_r3_00;
    fVar58 = extraout_s0_08;
    fVar59 = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb6c = '\x01';
      pvVar36 = extraout_r3_01;
      fVar58 = extraout_s0_09;
      fVar59 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,fVar58,fVar59,pvVar36);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_00251b7c:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar51 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        __this_06 = (UIPanelX *)func_0x00e899f0();
        ppcVar55[-0x10] = (char *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar55[-0x11] = (char *)(ppcVar55 + -9);
        ppcVar55[-0x12] = (char *)piVar51;
        ppcVar55[-0x13] = (char *)0x0;
        ppcVar55[-0x14] = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_06,(void *)0x0);
        puVar33 = PTR_DAT_0127d3a0;
        pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar44,(void *)0x0);
        __this_06[1].klass = pUVar44;
        pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar33);
        UIImage::_ctor(pUVar44,(void *)0x0);
        __this_06[1].m_Rect.m_Width = (float)pUVar44;
        pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar33);
        UIImage::_ctor(pUVar44,(void *)0x0);
        __this_06[1].monitor = pUVar44;
        puVar33 = PTR_DAT_0127d3ac;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Parent = pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Id = (int)pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Rect.m_XMin = (float)pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Rect.m_YMin = (float)pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Rect.m_Height = (float)pUVar43;
        return;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar51 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar51 + 0x50),(void *)0x0);
    pPVar48 = (Player *)ppcVar55[-0xd];
    pPVar39 = (Player *)ppcVar55[-0xc];
    pPVar45 = (Player *)ppcVar55[-0xb];
    pcVar29 = ppcVar55[-10];
    pppppppUVar52 = (UnityEngine_GameObject *******)ppcVar55[-9];
    pcVar46 = (code *)ppcVar55[-8];
    ppcVar55 = ppcVar55 + -7;
  } while( true );
}



// bool NetStatisticsUIForCTFTDM__Sort (NetStatisticsUIForCTFTDM_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x24b9e8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForCTFTDM::Sort(NetStatisticsUIForCTFTDM *__this,Player *pl,void *method)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined *puVar6;
  byte bVar7;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  bool bVar8;
  undefined1 uVar9;
  char cVar10;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  SendPacketCache *__this_00;
  int extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  void *pvVar11;
  int iVar12;
  System_AsyncCallback *__this_01;
  NetStatisticsUIForCTFTDM *pNVar13;
  int iVar14;
  undefined4 uVar15;
  Res2DManager *pRVar16;
  UnitUI *pUVar17;
  Player *pPVar18;
  undefined4 extraout_r0_06;
  Player *__this_02;
  Player *pPVar19;
  Player *extraout_r0_07;
  undefined4 extraout_r0_08;
  Player *extraout_r0_09;
  Player *extraout_r0_10;
  undefined4 extraout_r0_11;
  Player *extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  Player *extraout_r0_15;
  PlayerVSStatistics *pPVar20;
  void *pvVar21;
  System_String *pSVar22;
  Player *extraout_r0_16;
  UserState *extraout_r0_17;
  Player *extraout_r0_18;
  void *pvVar23;
  Player *extraout_r0_19;
  UserState *extraout_r0_20;
  Player *extraout_r0_21;
  Player *extraout_r0_22;
  UserState *extraout_r0_23;
  Player *extraout_r0_24;
  Player *extraout_r0_25;
  UserState *extraout_r0_26;
  Player *extraout_r0_27;
  Player *extraout_r0_28;
  UserState *extraout_r0_29;
  Player *extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  Player *extraout_r0_33;
  undefined4 extraout_r0_34;
  undefined4 extraout_r0_35;
  undefined4 extraout_r0_36;
  Player *extraout_r0_37;
  void *pvVar24;
  UserState *extraout_r0_38;
  UserState *extraout_r0_39;
  Player *extraout_r0_40;
  UserState *extraout_r0_41;
  Player *extraout_r0_42;
  UserState *extraout_r0_43;
  Player *extraout_r0_44;
  UserState *extraout_r0_45;
  Player *extraout_r0_46;
  GameApp *pGVar25;
  GameWorld *pGVar26;
  char *pcVar27;
  UserState *pUVar28;
  char *score;
  undefined4 extraout_r0_47;
  Player *extraout_r0_48;
  UIManager *__this_03;
  LocalPlayer *pLVar29;
  Lobby *pLVar30;
  NetworkManager *pNVar31;
  NetStatisticsUIBase *__this_04;
  NetStatisticsUIBase *__this_05;
  undefined **ppuVar32;
  AudioManager *__this_06;
  UIPanelX *__this_07;
  undefined *extraout_r1;
  undefined *puVar33;
  void *method_00;
  int extraout_r1_00;
  AlphaAnimationScript *method_01;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this_08;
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
  Player *pPVar34;
  Player *pPVar35;
  Player *pPVar36;
  char *pcVar37;
  undefined4 *__this_09;
  ReStartGameRequest *__this_10;
  Player *pPVar38;
  code *pcVar39;
  Player *pPVar40;
  UIImage *pUVar41;
  UIClickButton *__this_11;
  UINumeric *pUVar42;
  int iVar43;
  Player *unaff_r6;
  Player *pPVar44;
  undefined4 *puVar45;
  int *piVar46;
  UnityEngine_GameObject *******pppppppUVar47;
  Player *unaff_r10;
  Player *pPVar48;
  Player *pPVar49;
  char **ppcVar50;
  uint in_fpscr;
  uint uVar51;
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
  undefined8 uVar52;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar53;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_56;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_57;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_58;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_59;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_60;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_61;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_62;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_63;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_64;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_65;
  undefined1 extraout_var_64 [12];
  UnityEngine_Rect __this_66;
  float left;
  float left_00;
  float left_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar54;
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
  float fVar55;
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
  AlphaAnimationScript *pAVar56;
  Weapon *pWVar57;
  UnityEngine_GameObject *pUVar58;
  undefined1 in_q4 [16];
  Weapon *pWVar59;
  UnityEngine_Transform *pUVar60;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar61;
  System_TimeSpan __this_67;
  System_TimeSpan __this_68;
  System_TimeSpan __this_69;
  System_TimeSpan __this_70;
  System_TimeSpan __this_71;
  undefined1 auStackY_9b0 [128];
  undefined4 uStack_904;
  undefined4 *puStack_900;
  undefined1 auStack_8f4 [4];
  undefined4 uStack_8f0;
  undefined *puStack_8dc;
  undefined *puStack_8d8;
  undefined4 *******pppppppuStack_8d4;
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
  UnityEngine_GameObject *******pppppppUStack_860;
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
  UnityEngine_GameObject *******pppppppUStack_804;
  code *pcStack_800;
  char *pcStack_7fc;
  UnityEngine_GameObject ******ppppppUStack_7f8;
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
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_790;
  char *pcStack_78c;
  undefined4 *puStack_788;
  UnityEngine_GameObject *****pppppUStack_784;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined4 *puStack_778;
  Player *pPStack_774;
  char *pcStack_770;
  UnityEngine_GameObject ****ppppUStack_76c;
  undefined4 uStack_768;
  undefined4 *puStack_764;
  undefined4 uStack_760;
  undefined4 *puStack_75c;
  UnityEngine_GameObject ***pppUStack_758;
  undefined4 uStack_754;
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
  UnityEngine_Transform *pUStack_354;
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
  WayPoint *pWStack_148;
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
    pNVar13 = (NetStatisticsUIForCTFTDM *)
              (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_38.m_UnityRuntimeReferenceData.instanceID);
    if (pNVar13 == (NetStatisticsUIForCTFTDM *)0x0) {
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x16);
        (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_38.m_UnityRuntimeReferenceData.instanceID,pl);
        return true;
      }
    }
    else {
      iVar14 = GetTotalScore(pNVar13,pl,method_05);
      in_q4._4_4_ = iVar14;
      in_q4._0_4_ = iVar14;
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x14);
        unaff_r6 = (Player *)
                   (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_38.m_UnityRuntimeReferenceData.instanceID);
        if (__this->players != (void *)0x0) {
          func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
          pNVar13 = (NetStatisticsUIForCTFTDM *)
                    (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_38.m_UnityRuntimeReferenceData.instanceID,0);
          iVar14 = GetTotalScore(pNVar13,(Player *)pNVar13,method_06);
          if (__this->players != (void *)0x0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar52 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
            uVar1 = in_fpscr & 0xfffffff | (uint)((float)in_q4._0_8_ < (float)uVar52) << 0x1f;
            uVar51 = uVar1 | (uint)(NAN((float)in_q4._0_8_) || NAN((float)uVar52)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar51 >> 0x1c) & 1)) {
              func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
              (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_38.m_UnityRuntimeReferenceData.instanceID,0,pl);
              return true;
            }
            pPVar34 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
            pNVar13 = (NetStatisticsUIForCTFTDM *)
                      (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                                (UStack_38.m_UnityRuntimeReferenceData.instanceID,pPVar34);
            iVar14 = GetTotalScore(pNVar13,(Player *)pNVar13,method_07);
            uVar52 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
            uVar1 = uVar51 & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar52) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar52 <= in_q4._0_4_) << 0x1d;
            unaff_r10 = pPVar34;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
                pcVar39 = *(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
                goto LAB_0024fb64;
              }
            }
            else {
              if ((int)pPVar34 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar38 = (Player *)0x0;
                do {
                  if (__this->players == (void *)0x0) goto LAB_0024fb76;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
                  pNVar13 = (NetStatisticsUIForCTFTDM *)
                            (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                                      (UStack_38.m_UnityRuntimeReferenceData.instanceID,unaff_r6);
                  iVar14 = GetTotalScore(pNVar13,(Player *)pNVar13,method_08);
                  uVar52 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar52) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar52 <= in_q4._0_4_) {
                    pPVar34 = unaff_r6;
                  }
                  else {
                    pPVar38 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar38->klass + (int)pPVar34);
                  unaff_r6 = pPVar38;
                } while (1 < (int)pPVar34 - (int)pPVar38);
              }
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar39 = *(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
LAB_0024fb64:
                (*pcVar39)(UStack_38.m_UnityRuntimeReferenceData.instanceID,unaff_r6,pl);
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_0024fb76:
  pPVar38 = (Player *)func_0x00e899f0();
  UStack_38.monitor = (void *)0x24fb7b;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  pPVar34 = (Player *)&cRam0141eb50;
  UStack_38.klass = (UnityEngine_GameObject *)((int)register0x00000054 + -8);
  if (cRam0141eb50 == '\0') {
    uVar15 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar15;
    uVar15 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar15;
    cRam0141eb50 = '\x01';
  }
  pAVar56 = (AlphaAnimationScript *)0x0;
  pWVar57 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar28 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar59 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_b8 = ZEXT48(pWVar57) << 0x20;
  uStack_b0 = CONCAT44(pWVar59,pUVar28);
  pTStack_c8 = (Timer *)0x0;
  pUStack_d8 = (UnityEngine_GameObject *)0x0;
  pvStack_e8 = (void *)0x0;
  pTStack_f8 = (Timer *)0x0;
  pUStack_108 = (UnityEngine_GameObject *)0x0;
  pIStack_118 = (IK1JointAnalytic *)0x0;
  pvStack_128 = (void *)0x0;
  pvStack_138 = (void *)0x0;
  pWStack_148 = (WayPoint *)0x0;
  lStack_158 = ZEXT48(pWVar57) << 0x20;
  pWStack_14c = pWVar59;
  pUStack_150 = pUVar28;
  pvStack_a8 = (void *)0x0;
  pWStack_144 = pWVar57;
  pUStack_140 = pUVar28;
  pWStack_13c = pWVar59;
  pWStack_134 = pWVar57;
  pUStack_130 = pUVar28;
  pWStack_12c = pWVar59;
  pWStack_124 = pWVar57;
  pUStack_120 = pUVar28;
  pWStack_11c = pWVar59;
  pWStack_114 = pWVar57;
  pUStack_110 = pUVar28;
  pWStack_10c = pWVar59;
  pWStack_104 = pWVar57;
  pUStack_100 = pUVar28;
  pWStack_fc = pWVar59;
  pWStack_f4 = pWVar57;
  pUStack_f0 = pUVar28;
  pWStack_ec = pWVar59;
  pWStack_e4 = pWVar57;
  pUStack_e0 = pUVar28;
  pWStack_dc = pWVar59;
  pWStack_d4 = pWVar57;
  pUStack_d0 = pUVar28;
  pWStack_cc = pWVar59;
  pWStack_c4 = pWVar57;
  pUStack_c0 = pUVar28;
  pWStack_bc = pWVar59;
  pWStack_a4 = pWVar57;
  pUStack_a0 = pUVar28;
  pWStack_9c = pWVar59;
  pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar16 != (Res2DManager *)0x0) {
    pPVar34 = pRVar16->vUI;
  }
  pPVar40 = pPVar38;
  pPVar49 = (Player *)&pvStack_a8;
  if (pRVar16 != (Res2DManager *)0x0 && pPVar34 != (Player *)0x0) {
    if ((Player *)pPVar34->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar44 = (Player *)pPVar34->speedBooth;
    pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar16 != (Res2DManager *)0x0) {
      pPVar34 = pRVar16->vUI;
    }
    unaff_r6 = pPVar44;
    if (pRVar16 != (Res2DManager *)0x0 && pPVar34 != (Player *)0x0) {
      pvVar23 = extraout_r2_04;
      if ((Player *)pPVar34->playerTransform < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar23 = extraout_r2_05;
      }
      pUVar17 = (UnitUI *)pPVar34->pickupCash;
      pPVar18 = GetPlayers((NetStatisticsUIForCTFTDM *)pPVar38,true,pvVar23);
      unaff_r10 = pPVar18;
      if (pPVar18 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_98,0x14,pPVar18);
        (*(code *)*puStack_94)(pUStack_98);
        if (pPVar44 != (Player *)0x0) {
          UVar53 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_178 + 0x10),(int)pPVar44,0,10,(void *)0x24);
          pvStack_a8 = (void *)auStack_178._16_4_;
          pWStack_a4 = pWStack_164;
          pUStack_a0 = pUStack_160;
          pWStack_9c = pWStack_15c;
          UnityEngine.Rect::get_height(UVar53,(Player *)&pvStack_a8);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_178,(int)pPVar44,0,10,(void *)0x18);
          puVar6 = PTR_DAT_0127f5a0;
          puVar33 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pPVar35 = (Player *)0x0;
          lStack_b8 = auStack_178._0_8_;
          uStack_b0 = auStack_178._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            pPVar40 = (Player *)&pUStack_98;
            unaff_r10 = (Player *)0x0;
            uVar52 = func_0x00e919f4(*(undefined4 *)puVar6);
            __this_02 = (Player *)uVar52;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar52 >> 0x20));
            func_0x00e97d5c(pPVar40,0x14,pPVar18);
            pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98);
            UVar53.m_YMin = (float)extraout_var._0_4_;
            UVar53.m_Width = (float)extraout_var._4_4_;
            UVar53.m_Height = (float)extraout_var._8_4_;
            UVar53.m_XMin = extraout_s0;
            pl = unaff_r10;
            pPVar48 = pPVar18;
            pPVar34 = pPVar35;
            unaff_r6 = __this_02;
            pPVar49 = pPVar38;
            if ((int)pPVar35 < (int)pPVar19) {
              pPVar36 = (Player *)pPVar38->playerTransform;
              func_0x00e97d5c(pPVar40,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              UVar53.m_YMin = (float)extraout_var_00._0_4_;
              UVar53.m_Width = (float)extraout_var_00._4_4_;
              UVar53.m_Height = (float)extraout_var_00._8_4_;
              UVar53.m_XMin = extraout_s0_00;
              pl = pPVar35;
              pPVar48 = unaff_r10;
              if (pPVar36 != pPVar19) goto LAB_0024fd70;
              if (__this_02 != (Player *)0x0) {
                pPVar19 = __this_02->defentScript;
              }
              if (__this_02 == (Player *)0x0 || pPVar19 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar19,(UnitUI *)pPVar44,10,0x25,(void *)0x0);
              bVar8 = true;
            }
            else {
LAB_0024fd70:
              if (__this_02 != (Player *)0x0) {
                pPVar19 = __this_02->defentScript;
              }
              unaff_r10 = pPVar48;
              if (__this_02 == (Player *)0x0 || pPVar19 == (Player *)0x0) break;
              bVar8 = false;
              UIImage::AddObject((UIImage *)pPVar19,(UnitUI *)pPVar44,10,0x24,(void *)0x0);
            }
            if (__this_02 == (Player *)0x0) break;
            pPVar40 = __this_02->defentScript;
            __this_12.m_XMin = UnityEngine.Rect::get_x(UVar53,(Player *)&pvStack_a8);
            __this_12.m_YMin = (float)extraout_var_01._0_4_;
            __this_12.m_Width = (float)extraout_var_01._4_4_;
            __this_12.m_Height = (float)extraout_var_01._8_4_;
            __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,(Player *)&pvStack_a8);
            __this_13.m_YMin = (float)extraout_var_02._0_4_;
            __this_13.m_Width = (float)extraout_var_02._4_4_;
            __this_13.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),unaff_d10,2,0x20);
            __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,(Player *)&pvStack_a8);
            __this_14.m_YMin = (float)extraout_var_03._0_4_;
            __this_14.m_Width = (float)extraout_var_03._4_4_;
            __this_14.m_Height = (float)extraout_var_03._8_4_;
            __this_15.m_XMin = UnityEngine.Rect::get_height(__this_14,(Player *)&pvStack_a8);
            __this_15.m_YMin = (float)extraout_var_04._0_4_;
            __this_15.m_Width = (float)extraout_var_04._4_4_;
            __this_15.m_Height = (float)extraout_var_04._8_4_;
            pAStack_188 = pAVar56;
            pWStack_184 = pWVar57;
            pUStack_180 = pUVar28;
            pWStack_17c = pWVar59;
            UnityEngine.Rect::_ctor(__this_15,left,top,width,height,&pAStack_188);
            pPVar34 = (Player *)&pvStack_a8;
            pl = extraout_r0_09;
            unaff_r10 = extraout_r0_07;
            pPVar49 = (Player *)0x0;
            if (pPVar40 == (Player *)0x0) break;
            UIImage::set_Rect((UIImage *)pPVar40,__this_15,pAStack_188);
            pl = extraout_r0_09;
            unaff_r10 = extraout_r0_07;
            if ((UIImage *)__this_02->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)__this_02->mHead,(UnitUI *)pPVar44,10,
                               (int)&pPVar35->seatID,(void *)0x0);
            pUVar41 = (UIImage *)__this_02->mHead;
            __this_16.m_XMin = UnityEngine.Rect::get_x(__this_15,&lStack_b8);
            __this_16.m_YMin = (float)extraout_var_05._0_4_;
            __this_16.m_Width = (float)extraout_var_05._4_4_;
            __this_16.m_Height = (float)extraout_var_05._8_4_;
            __this_17.m_XMin = UnityEngine.Rect::get_y(__this_16,(Player *)&pvStack_a8);
            __this_17.m_YMin = (float)extraout_var_06._0_4_;
            __this_17.m_Width = (float)extraout_var_06._4_4_;
            __this_17.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),unaff_d10,2,0x20);
            __this_18.m_XMin = UnityEngine.Rect::get_width(__this_17,&lStack_b8);
            __this_18.m_YMin = (float)extraout_var_07._0_4_;
            __this_18.m_Width = (float)extraout_var_07._4_4_;
            __this_18.m_Height = (float)extraout_var_07._8_4_;
            __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,(Player *)&pvStack_a8);
            __this_19.m_YMin = (float)extraout_var_08._0_4_;
            __this_19.m_Width = (float)extraout_var_08._4_4_;
            __this_19.m_Height = (float)extraout_var_08._8_4_;
            pAStack_198 = pAVar56;
            pWStack_194 = pWVar57;
            pUStack_190 = pUVar28;
            pWStack_18c = pWVar59;
            UnityEngine.Rect::_ctor(__this_19,left_00,top_00,width_00,height_00,&pAStack_198);
            pPVar34 = (Player *)0x0;
            pPVar40 = (Player *)0x0;
            unaff_r6 = extraout_r0_12;
            pl = __this_02;
            unaff_r10 = extraout_r0_10;
            pPVar49 = pPVar35;
            if (pUVar41 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar41,__this_19,pAStack_198);
            func_0x00e97d5c(&pUStack_98,0x14,pPVar18);
            iVar14 = (*(code *)*puStack_94)(pUStack_98);
            fVar54 = extraout_s0_01;
            if ((int)pPVar35 < iVar14) {
              pPVar34 = __this_02->defentOnebyOneScript;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              __this_20.m_YMin = (float)extraout_var_09._0_4_;
              __this_20.m_Width = (float)extraout_var_09._4_4_;
              __this_20.m_Height = (float)extraout_var_09._8_4_;
              __this_20.m_XMin = extraout_s0_02;
              pPVar40 = pPVar35;
              unaff_r6 = __this_02;
              unaff_r10 = pPVar18;
              pPVar49 = pPVar38;
              if (pPVar19 == (Player *)0x0) break;
              bVar7 = Player::GetSeatID(pPVar19,(void *)0x0);
              unaff_r10 = (Player *)0x0;
              if (pPVar34 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar34,pUVar17,1,(uint)bVar7,(void *)0x0);
              pPVar40 = __this_02->defentOnebyOneScript;
              __this_21.m_XMin = UnityEngine.Rect::get_x(__this_20,&lStack_b8);
              __this_21.m_YMin = (float)extraout_var_10._0_4_;
              __this_21.m_Width = (float)extraout_var_10._4_4_;
              __this_21.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),unaff_d11,2);
              __this_22.m_XMin = UnityEngine.Rect::get_y(__this_21,&pvStack_a8);
              __this_22.m_YMin = (float)extraout_var_11._0_4_;
              __this_22.m_Width = (float)extraout_var_11._4_4_;
              __this_22.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_14,extraout_r0_14),unaff_d10,2,0x20);
              __this_23.m_XMin = UnityEngine.Rect::get_height(__this_22,&pvStack_a8);
              __this_23.m_YMin = (float)extraout_var_12._0_4_;
              __this_23.m_Width = (float)extraout_var_12._4_4_;
              __this_23.m_Height = (float)extraout_var_12._8_4_;
              pAStack_1a8 = pAVar56;
              pWStack_1a4 = pWVar57;
              pUStack_1a0 = pUVar28;
              pWStack_19c = pWVar59;
              UnityEngine.Rect::_ctor(__this_23,left_01,top_01,width_01,height_01,&pAStack_1a8);
              pPVar49 = (Player *)0x0;
              pPVar34 = extraout_r0_15;
              pl = pPVar38;
              if (pPVar40 == (Player *)0x0) break;
              UIImage::set_Rect((UIImage *)pPVar40,__this_23,pAStack_1a8);
              unaff_r10 = __this_02->defentOnebyOneScript;
              iVar14 = *(int *)puVar33;
              if (bVar8) {
                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  __this_23.m_XMin = (float)func_0x00e97f1c();
                  __this_23.m_YMin = (float)extraout_var_13._0_4_;
                  __this_23.m_Width = (float)extraout_var_13._4_4_;
                  __this_23.m_Height = (float)extraout_var_13._8_4_;
                  iVar14 = *(int *)puVar33;
                }
                pPVar34 = *(Player **)(*(int *)(iVar14 + 0x50) + 600);
                if (pPVar34 == (Player *)0x0) break;
                if ((Player *)pPVar34->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_14._0_4_;
                  __this_23.m_Width = (float)extraout_var_14._4_4_;
                  __this_23.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (Player *)0x0) break;
                method_01 = (AlphaAnimationScript *)((UnityEngine_Rect *)&pPVar34->cc)->m_XMin;
              }
              else {
                fVar54 = extraout_s4;
                fVar55 = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  __this_23.m_XMin = (float)func_0x00e97f1c();
                  __this_23.m_YMin = (float)extraout_var_15._0_4_;
                  __this_23.m_Width = (float)extraout_var_15._4_4_;
                  __this_23.m_Height = (float)extraout_var_15._8_4_;
                  iVar14 = *(int *)puVar33;
                  fVar54 = extraout_s4_00;
                  fVar55 = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pPVar40 = *(Player **)(*(int *)(iVar14 + 0x50) + 600);
                pPVar34 = extraout_r0_15;
                if (pPVar40 == (Player *)0x0) break;
                pPVar34 = pPVar40;
                if ((Player *)pPVar40->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_16._0_4_;
                  __this_23.m_Width = (float)extraout_var_16._4_4_;
                  __this_23.m_Height = (float)extraout_var_16._8_4_;
                  pPVar34 = *(Player **)(*(int *)(*(int *)puVar33 + 0x50) + 600);
                  fVar54 = extraout_s4_01;
                  fVar55 = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pPVar34 == (Player *)0x0) break;
                }
                unaff_d14._0_4_ = (UserState *)((UnityEngine_Rect *)&pPVar40->cc)->m_XMin;
                pPVar19 = pPVar34;
                if ((Player *)pPVar34->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_17._0_4_;
                  __this_23.m_Width = (float)extraout_var_17._4_4_;
                  __this_23.m_Height = (float)extraout_var_17._8_4_;
                  pPVar19 = *(Player **)(*(int *)(*(int *)puVar33 + 0x50) + 600);
                  fVar54 = extraout_s4_02;
                  fVar55 = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pPVar40 = (Player *)0x0;
                if (pPVar19 == (Player *)0x0) break;
                unaff_d13._0_4_ = (NavigationBarUI *)pPVar34->userID;
                if ((Player *)pPVar19->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_18._0_4_;
                  __this_23.m_Width = (float)extraout_var_18._4_4_;
                  __this_23.m_Height = (float)extraout_var_18._8_4_;
                  fVar54 = extraout_s4_03;
                  fVar55 = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pPVar40 = (Player *)0x3ecccccd;
                pAStack_1b8 = pAVar56;
                pWStack_1b4 = pWVar57;
                pUStack_1b0 = pUVar28;
                pWStack_1ac = pWVar59;
                UnityEngine.Color::_ctor
                          ((UnityEngine_Color)__this_23,fVar54,fVar55,b,a,&pAStack_1b8);
                if (unaff_r10 == (Player *)0x0) break;
                method_01 = pAStack_1b8;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_23,method_01);
              pPVar34 = pPVar18;
              if ((UINumeric *)__this_02->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->showDefentTimer,1,(void *)0x0);
              pPVar40 = (Player *)__this_02->showDefentTimer;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              if (pPVar19 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar19,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pPVar34 = (Player *)PlayerVSStatistics::get_SecureFlags(pPVar20,(void *)0x0);
              pvVar21 = *(void **)puVar33;
              pvVar23 = extraout_r2_06;
              if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar21 + 0x60) == 0)) {
                pvVar21 = (void *)func_0x00e97f1c();
                pvVar23 = extraout_r2_07;
              }
              pSVar22 = UIConstant::FormatNum(pvVar21,(int)pPVar34,pvVar23);
              if (pPVar40 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar40,(UnitUI *)pPVar44,4,pSVar22,(void *)0x0);
              pPVar40 = pPVar38;
              if ((UIImage *)pPVar38->showDefentTimer == (UIImage *)0x0) break;
              pPVar49 = (Player *)__this_02->showDefentTimer;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_1d8 + 0x10),
                                         (UIImage *)pPVar38->showDefentTimer);
              pTStack_c8 = (Timer *)auStack_1d8._16_4_;
              pWStack_c4 = pWStack_1c4;
              pUStack_c0 = pUStack_1c0;
              pWStack_bc = pWStack_1bc;
              __this_24.m_XMin = UnityEngine.Rect::get_x(UVar53,&pTStack_c8);
              __this_24.m_YMin = (float)extraout_var_19._0_4_;
              __this_24.m_Width = (float)extraout_var_19._4_4_;
              __this_24.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_24,(Player *)&pvStack_a8);
              pPVar34 = extraout_r0_16;
              pl = __this_02;
              unaff_r10 = (Player *)&pvStack_a8;
              if ((UIImage *)pPVar38->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_17;
              unaff_d14._0_4_ = extraout_r0_17;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_1d8,(UIImage *)pPVar38->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_d8 = (UnityEngine_GameObject *)auStack_1d8._0_4_;
              pWStack_d4 = (Weapon *)auStack_1d8._4_4_;
              pUStack_d0 = (UserState *)auStack_1d8._8_4_;
              pWStack_cc = (Weapon *)auStack_1d8._12_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_width(UVar53,&pUStack_d8);
              __this_25.m_YMin = (float)extraout_var_20._0_4_;
              __this_25.m_Width = (float)extraout_var_20._4_4_;
              __this_25.m_Height = (float)extraout_var_20._8_4_;
              __this_26.m_XMin = UnityEngine.Rect::get_height(__this_25,(Player *)&pvStack_a8);
              __this_26.m_YMin = (float)extraout_var_21._0_4_;
              __this_26.m_Width = (float)extraout_var_21._4_4_;
              __this_26.m_Height = (float)extraout_var_21._8_4_;
              pAStack_1e8 = pAVar56;
              pWStack_1e4 = pWVar57;
              pUStack_1e0 = pUVar28;
              pWStack_1dc = pWVar59;
              UnityEngine.Rect::_ctor(__this_26,left_02,top_02,width_02,height_02,&pAStack_1e8);
              pPVar34 = extraout_r0_16;
              pPVar40 = (Player *)0x0;
              unaff_r6 = extraout_r0_18;
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar49,__this_26,pAStack_1e8);
              pPVar34 = pPVar35;
              unaff_r6 = extraout_r0_18;
              if ((UINumeric *)__this_02->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->playerSkill,1,(void *)0x0);
              pPVar40 = (Player *)__this_02->playerSkill;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              unaff_r6 = extraout_r0_18;
              if (pPVar19 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar19,(void *)0x0);
              pPVar34 = (Player *)0x0;
              unaff_r6 = extraout_r0_18;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar23 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_09);
              unaff_r6 = extraout_r0_18;
              if (pPVar40 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar40,(UnitUI *)pPVar44,3,pSVar22,(void *)0x0);
              pPVar40 = pPVar38;
              unaff_r6 = extraout_r0_18;
              if ((UIImage *)pPVar38->playerSkill == (UIImage *)0x0) break;
              pPVar49 = (Player *)__this_02->playerSkill;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),
                                         (UIImage *)pPVar38->playerSkill);
              pvStack_e8 = (void *)auStack_208._16_4_;
              pWStack_e4 = pWStack_1f4;
              pUStack_e0 = pUStack_1f0;
              pWStack_dc = pWStack_1ec;
              __this_27.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_e8);
              __this_27.m_YMin = (float)extraout_var_22._0_4_;
              __this_27.m_Width = (float)extraout_var_22._4_4_;
              __this_27.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_27,(Player *)&pvStack_a8);
              pPVar34 = extraout_r0_19;
              unaff_r6 = (Player *)&pvStack_a8;
              if ((UIImage *)pPVar38->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_20;
              unaff_d14._0_4_ = extraout_r0_20;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_208,(UIImage *)pPVar38->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pTStack_f8 = (Timer *)auStack_208._0_4_;
              pWStack_f4 = (Weapon *)auStack_208._4_4_;
              pUStack_f0 = (UserState *)auStack_208._8_4_;
              pWStack_ec = (Weapon *)auStack_208._12_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_width(UVar53,&pTStack_f8);
              __this_28.m_YMin = (float)extraout_var_23._0_4_;
              __this_28.m_Width = (float)extraout_var_23._4_4_;
              __this_28.m_Height = (float)extraout_var_23._8_4_;
              __this_29.m_XMin = UnityEngine.Rect::get_height(__this_28,(Player *)&pvStack_a8);
              __this_29.m_YMin = (float)extraout_var_24._0_4_;
              __this_29.m_Width = (float)extraout_var_24._4_4_;
              __this_29.m_Height = (float)extraout_var_24._8_4_;
              pAStack_218 = pAVar56;
              pWStack_214 = pWVar57;
              pUStack_210 = pUVar28;
              pWStack_20c = pWVar59;
              UnityEngine.Rect::_ctor(__this_29,left_03,top_03,width_03,height_03,&pAStack_218);
              pPVar34 = extraout_r0_19;
              pPVar40 = (Player *)0x0;
              unaff_r10 = extraout_r0_21;
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar49,__this_29,pAStack_218);
              pPVar34 = extraout_r0_19;
              pPVar40 = pPVar18;
              if ((UINumeric *)__this_02->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->speedBooth,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->speedBooth;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              pPVar34 = (Player *)&pUStack_98;
              if (pPVar19 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar19,(void *)0x0);
              pPVar34 = (Player *)0x0;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar23 = (void *)PlayerVSStatistics::get_Kills(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_10);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar44,4,pSVar22,(void *)0x0);
              pPVar40 = pPVar38;
              if ((UIImage *)pPVar38->speedBooth == (UIImage *)0x0) break;
              pPVar49 = (Player *)__this_02->speedBooth;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),
                                         (UIImage *)pPVar38->speedBooth);
              pUStack_108 = (UnityEngine_GameObject *)auStack_238._16_4_;
              pWStack_104 = pWStack_224;
              pUStack_100 = pUStack_220;
              pWStack_fc = pWStack_21c;
              __this_30.m_XMin = UnityEngine.Rect::get_x(UVar53,&pUStack_108);
              __this_30.m_YMin = (float)extraout_var_25._0_4_;
              __this_30.m_Width = (float)extraout_var_25._4_4_;
              __this_30.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_30,(Player *)&pvStack_a8);
              pPVar34 = extraout_r0_22;
              if ((UIImage *)pPVar38->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_23;
              unaff_d14._0_4_ = extraout_r0_23;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_238,(UIImage *)pPVar38->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pIStack_118 = (IK1JointAnalytic *)auStack_238._0_4_;
              pWStack_114 = (Weapon *)auStack_238._4_4_;
              pUStack_110 = (UserState *)auStack_238._8_4_;
              pWStack_10c = (Weapon *)auStack_238._12_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_width(UVar53,&pIStack_118);
              __this_31.m_YMin = (float)extraout_var_26._0_4_;
              __this_31.m_Width = (float)extraout_var_26._4_4_;
              __this_31.m_Height = (float)extraout_var_26._8_4_;
              __this_32.m_XMin = UnityEngine.Rect::get_height(__this_31,(Player *)&pvStack_a8);
              __this_32.m_YMin = (float)extraout_var_27._0_4_;
              __this_32.m_Width = (float)extraout_var_27._4_4_;
              __this_32.m_Height = (float)extraout_var_27._8_4_;
              pAStack_248 = pAVar56;
              pWStack_244 = pWVar57;
              pUStack_240 = pUVar28;
              pWStack_23c = pWVar59;
              UnityEngine.Rect::_ctor(__this_32,left_04,top_04,width_04,height_04,&pAStack_248);
              pPVar34 = extraout_r0_22;
              pPVar40 = (Player *)0x0;
              unaff_r10 = extraout_r0_24;
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar49,__this_32,pAStack_248);
              pPVar34 = __this_02;
              pl = pPVar18;
              if ((UINumeric *)__this_02->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mSpine,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->mSpine;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar18);
              pNVar13 = (NetStatisticsUIForCTFTDM *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              pvVar23 = (void *)GetTotalScore(pNVar13,(Player *)pNVar13,method_11);
              pSVar22 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_12);
              pPVar40 = (Player *)&pUStack_98;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar44,3,pSVar22,(void *)0x0);
              pPVar40 = pPVar38;
              if ((UIImage *)pPVar38->mSpine == (UIImage *)0x0) break;
              pPVar49 = (Player *)__this_02->mSpine;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_268 + 0x10),(UIImage *)pPVar38->mSpine)
              ;
              pvStack_128 = (void *)auStack_268._16_4_;
              pWStack_124 = pWStack_254;
              pUStack_120 = pUStack_250;
              pWStack_11c = pWStack_24c;
              __this_33.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_128);
              __this_33.m_YMin = (float)extraout_var_28._0_4_;
              __this_33.m_Width = (float)extraout_var_28._4_4_;
              __this_33.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_33,(Player *)&pvStack_a8);
              pPVar34 = extraout_r0_25;
              pl = __this_02;
              if ((UIImage *)pPVar38->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_26;
              unaff_d14._0_4_ = extraout_r0_26;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_268,(UIImage *)pPVar38->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_138 = (void *)auStack_268._0_4_;
              pWStack_134 = (Weapon *)auStack_268._4_4_;
              pUStack_130 = (UserState *)auStack_268._8_4_;
              pWStack_12c = (Weapon *)auStack_268._12_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_width(UVar53,&pvStack_138);
              __this_34.m_YMin = (float)extraout_var_29._0_4_;
              __this_34.m_Width = (float)extraout_var_29._4_4_;
              __this_34.m_Height = (float)extraout_var_29._8_4_;
              __this_35.m_XMin = UnityEngine.Rect::get_height(__this_34,(Player *)&pvStack_a8);
              __this_35.m_YMin = (float)extraout_var_30._0_4_;
              __this_35.m_Width = (float)extraout_var_30._4_4_;
              __this_35.m_Height = (float)extraout_var_30._8_4_;
              pAStack_278 = pAVar56;
              pWStack_274 = pWVar57;
              pUStack_270 = pUVar28;
              pWStack_26c = pWVar59;
              UnityEngine.Rect::_ctor(__this_35,left_05,top_05,width_05,height_05,&pAStack_278);
              pPVar34 = extraout_r0_25;
              pPVar40 = (Player *)0x0;
              unaff_r10 = extraout_r0_27;
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar49,__this_35,pAStack_278);
              pPVar34 = pPVar18;
              if ((UINumeric *)__this_02->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mWeapon,1,(void *)0x0);
              pPVar40 = (Player *)__this_02->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              pl = (Player *)&pUStack_98;
              if (pPVar19 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar19,(void *)0x0);
              pPVar34 = (Player *)0x0;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar23 = (void *)PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_13);
              if (pPVar40 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar40,(UnitUI *)pPVar44,3,pSVar22,(void *)0x0);
              pPVar40 = pPVar38;
              if ((UIImage *)pPVar38->mWeapon == (UIImage *)0x0) break;
              pl = (Player *)__this_02->mWeapon;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_298 + 0x10),(UIImage *)pPVar38->mWeapon
                                        );
              pWStack_148 = (WayPoint *)auStack_298._16_4_;
              pWStack_144 = pWStack_284;
              pUStack_140 = pUStack_280;
              pWStack_13c = pWStack_27c;
              __this_36.m_XMin = UnityEngine.Rect::get_x(UVar53,&pWStack_148);
              __this_36.m_YMin = (float)extraout_var_31._0_4_;
              __this_36.m_Width = (float)extraout_var_31._4_4_;
              __this_36.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_36,(Player *)&pvStack_a8);
              pPVar34 = extraout_r0_28;
              pPVar49 = pPVar38;
              if ((UIImage *)pPVar38->mWeapon == (UIImage *)0x0) break;
              pPVar40 = (Player *)auStack_298;
              unaff_d14._4_4_ = extraout_r0_29;
              unaff_d14._0_4_ = extraout_r0_29;
              UVar53 = UIImage::get_Rect((UIImage *)pPVar40,(UIImage *)pPVar38->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_158 = auStack_298._0_8_;
              _pUStack_150 = auStack_298._8_8_;
              __this_37.m_XMin = UnityEngine.Rect::get_width(UVar53,&lStack_158);
              __this_37.m_YMin = (float)extraout_var_32._0_4_;
              __this_37.m_Width = (float)extraout_var_32._4_4_;
              __this_37.m_Height = (float)extraout_var_32._8_4_;
              __this_38.m_XMin = UnityEngine.Rect::get_height(__this_37,(Player *)&pvStack_a8);
              __this_38.m_YMin = (float)extraout_var_33._0_4_;
              __this_38.m_Width = (float)extraout_var_33._4_4_;
              __this_38.m_Height = (float)extraout_var_33._8_4_;
              pAStack_2a8 = pAVar56;
              pWStack_2a4 = pWVar57;
              pUStack_2a0 = pUVar28;
              pWStack_29c = pWVar59;
              UnityEngine.Rect::_ctor(__this_38,left_06,top_06,width_06,height_06,&pAStack_2a8);
              pPVar34 = extraout_r0_28;
              unaff_r6 = (Player *)0x0;
              unaff_r10 = extraout_r0_30;
              if (pl == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pl,__this_38,pAStack_2a8);
              fVar54 = __this_38.m_XMin;
            }
            if (!bVar8) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,fVar54,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_98,0xe,__this_02);
            (*(code *)*puStack_94)(pUStack_98);
            Add((NetStatisticsUIForCTFTDM *)pPVar38,
                (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,method_14);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar35 = (Player *)((int)&pPVar35->klass + 1);
            if (3 < (int)pPVar35) {
              return (bool)extraout_r0;
            }
          } while( true );
        }
      }
    }
  }
  pPVar38 = (Player *)func_0x00e899f0();
  pUStack_354 = (UnityEngine_Transform *)0x2505cf;
  pcVar37 = &cRam0141eb54;
  pAStack_3b0 = pAVar56;
  pWStack_3ac = pWVar57;
  pUStack_3a8 = pUVar28;
  pWStack_3a4 = pWVar59;
  uStack_3a0 = unaff_d10;
  uStack_398 = unaff_d11;
  uStack_390 = unaff_d12;
  uStack_388 = unaff_d13;
  uStack_380 = unaff_d14;
  pPStack_370 = pl;
  pPStack_36c = unaff_r10;
  pPStack_368 = pPVar49;
  pPStack_364 = pPVar34;
  pPStack_360 = pPVar40;
  pPStack_35c = unaff_r6;
  pUStack_358 = &UStack_38;
  if (cRam0141eb54 == '\0') {
    uVar15 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar15;
    uVar15 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar15;
    cRam0141eb54 = '\x01';
  }
  pvVar23 = (void *)0x0;
  pvVar21 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar58 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar60 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3d8 = ZEXT48(pvVar21) << 0x20;
  uStack_3d0 = CONCAT44(pUVar60,pUVar58);
  pvStack_3e8 = (void *)0x0;
  pvStack_3f8 = (void *)0x0;
  pvStack_408 = (void *)0x0;
  pvStack_418 = (void *)0x0;
  pvStack_428 = (void *)0x0;
  pvStack_438 = (void *)0x0;
  pvStack_448 = (void *)0x0;
  pvStack_458 = (void *)0x0;
  pvStack_468 = (void *)0x0;
  lStack_478 = ZEXT48(pvVar21) << 0x20;
  uStack_470 = CONCAT44(pUVar60,pUVar58);
  pvStack_3c8 = (void *)0x0;
  pvStack_464 = pvVar21;
  pUStack_460 = pUVar58;
  pUStack_45c = pUVar60;
  pvStack_454 = pvVar21;
  pUStack_450 = pUVar58;
  pUStack_44c = pUVar60;
  pvStack_444 = pvVar21;
  pUStack_440 = pUVar58;
  pUStack_43c = pUVar60;
  pvStack_434 = pvVar21;
  pUStack_430 = pUVar58;
  pUStack_42c = pUVar60;
  pvStack_424 = pvVar21;
  pUStack_420 = pUVar58;
  pUStack_41c = pUVar60;
  pvStack_414 = pvVar21;
  pUStack_410 = pUVar58;
  pUStack_40c = pUVar60;
  pvStack_404 = pvVar21;
  pUStack_400 = pUVar58;
  pUStack_3fc = pUVar60;
  pvStack_3f4 = pvVar21;
  pUStack_3f0 = pUVar58;
  pUStack_3ec = pUVar60;
  pvStack_3e4 = pvVar21;
  pUStack_3e0 = pUVar58;
  pUStack_3dc = pUVar60;
  pvStack_3c4 = pvVar21;
  pUStack_3c0 = pUVar58;
  pUStack_3bc = pUVar60;
  pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar16 != (Res2DManager *)0x0) {
    pcVar37 = pRVar16->vUI;
  }
  if (pRVar16 != (Res2DManager *)0x0 && pcVar37 != (char *)0x0) {
    if (*(uint *)(pcVar37 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar34 = *(Player **)(pcVar37 + 0x4c);
    pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar16 != (Res2DManager *)0x0) {
      pcVar37 = pRVar16->vUI;
    }
    pl = pPVar34;
    if (pRVar16 != (Res2DManager *)0x0 && pcVar37 != (char *)0x0) {
      pvVar24 = extraout_r2_08;
      if (*(uint *)(pcVar37 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar24 = extraout_r2_09;
      }
      pUVar17 = *(UnitUI **)(pcVar37 + 0x7c);
      pPVar40 = GetPlayers((NetStatisticsUIForCTFTDM *)pPVar38,false,pvVar24);
      pPVar49 = (Player *)&pvStack_3c8;
      if (pPVar40 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_3b8,0x14);
        (*(code *)*puStack_3b4)(pUStack_3b8);
        if (pPVar34 != (Player *)0x0) {
          unaff_r10 = (Player *)0x0;
          UVar53 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_498 + 0x10),(int)pPVar34,0,10,(void *)0x26);
          pvStack_3c8 = (void *)auStack_498._16_4_;
          pvStack_3c4 = pvStack_484;
          pUStack_3c0 = pUStack_480;
          pUStack_3bc = pUStack_47c;
          UnityEngine.Rect::get_height(UVar53,(Player *)&pvStack_3c8);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_498,(int)pPVar34,0,10,(void *)0x18);
          puVar6 = PTR_DAT_0127f5a0;
          puVar33 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_31,extraout_r0_31),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pPVar44 = (Player *)0x0;
          lStack_3d8 = auStack_498._0_8_;
          uStack_3d0 = auStack_498._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            uVar52 = func_0x00e919f4(*(undefined4 *)puVar6);
            pPVar35 = (Player *)uVar52;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar35,
                       (void *)((ulonglong)uVar52 >> 0x20));
            func_0x00e97d5c(&pUStack_3b8,0x14,pPVar40);
            pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8);
            __this_39.m_YMin = (float)extraout_var_34._0_4_;
            __this_39.m_Width = (float)extraout_var_34._4_4_;
            __this_39.m_Height = (float)extraout_var_34._8_4_;
            __this_39.m_XMin = extraout_s0_03;
            pl = pPVar44;
            pPVar49 = pPVar35;
            if ((int)pPVar44 < (int)pPVar18) {
              pPVar19 = (Player *)pPVar38->playerTransform;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              __this_39.m_YMin = (float)extraout_var_35._0_4_;
              __this_39.m_Width = (float)extraout_var_35._4_4_;
              __this_39.m_Height = (float)extraout_var_35._8_4_;
              __this_39.m_XMin = extraout_s0_04;
              if (pPVar19 != pPVar18) goto LAB_002507c0;
              if ((pPVar35 == (Player *)0x0) || (pPVar35->defentScript == (UIClickButton *)0x0))
              break;
              UIImage::AddObject((UIImage *)pPVar35->defentScript,(UnitUI *)pPVar34,10,0x27,
                                 (void *)0x0);
              bVar8 = true;
            }
            else {
LAB_002507c0:
              if (pPVar35 != (Player *)0x0) {
                pPVar18 = pPVar35->defentScript;
              }
              if (pPVar35 == (Player *)0x0 || pPVar18 == (Player *)0x0) break;
              bVar8 = false;
              UIImage::AddObject((UIImage *)pPVar18,(UnitUI *)pPVar34,10,0x26,(void *)0x0);
            }
            unaff_r10 = pPVar44;
            if (pPVar35 == (Player *)0x0) break;
            __this_11 = pPVar35->defentScript;
            __this_40.m_XMin = UnityEngine.Rect::get_x(__this_39,&pvStack_3c8);
            __this_40.m_YMin = (float)extraout_var_36._0_4_;
            __this_40.m_Width = (float)extraout_var_36._4_4_;
            __this_40.m_Height = (float)extraout_var_36._8_4_;
            __this_41.m_XMin = UnityEngine.Rect::get_y(__this_40,&pvStack_3c8);
            __this_41.m_YMin = (float)extraout_var_37._0_4_;
            __this_41.m_Width = (float)extraout_var_37._4_4_;
            __this_41.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),unaff_d10,2,0x20);
            __this_42.m_XMin = UnityEngine.Rect::get_width(__this_41,&pvStack_3c8);
            __this_42.m_YMin = (float)extraout_var_38._0_4_;
            __this_42.m_Width = (float)extraout_var_38._4_4_;
            __this_42.m_Height = (float)extraout_var_38._8_4_;
            __this_43.m_XMin = UnityEngine.Rect::get_height(__this_42,&pvStack_3c8);
            __this_43.m_YMin = (float)extraout_var_39._0_4_;
            __this_43.m_Width = (float)extraout_var_39._4_4_;
            __this_43.m_Height = (float)extraout_var_39._8_4_;
            pvStack_4a8 = pvVar23;
            pvStack_4a4 = pvVar21;
            pUStack_4a0 = pUVar58;
            pUStack_49c = pUVar60;
            UnityEngine.Rect::_ctor(__this_43,left_07,top_07,width_07,height_07,&pvStack_4a8);
            pl = (Player *)0x0;
            if (__this_11 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_11,__this_43,pvStack_4a8);
            if ((UIImage *)pPVar35->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)pPVar35->mHead,(UnitUI *)pPVar34,10,(int)&pPVar44->seatID,
                               (void *)0x0);
            pUVar41 = (UIImage *)pPVar35->mHead;
            __this_44.m_XMin = UnityEngine.Rect::get_x(__this_43,&lStack_3d8);
            __this_44.m_YMin = (float)extraout_var_40._0_4_;
            __this_44.m_Width = (float)extraout_var_40._4_4_;
            __this_44.m_Height = (float)extraout_var_40._8_4_;
            __this_45.m_XMin = UnityEngine.Rect::get_y(__this_44,&pvStack_3c8);
            __this_45.m_YMin = (float)extraout_var_41._0_4_;
            __this_45.m_Width = (float)extraout_var_41._4_4_;
            __this_45.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_34,extraout_r0_34),unaff_d10,2,0x20);
            __this_46.m_XMin = UnityEngine.Rect::get_width(__this_45,&lStack_3d8);
            __this_46.m_YMin = (float)extraout_var_42._0_4_;
            __this_46.m_Width = (float)extraout_var_42._4_4_;
            __this_46.m_Height = (float)extraout_var_42._8_4_;
            __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,&pvStack_3c8);
            __this_47.m_YMin = (float)extraout_var_43._0_4_;
            __this_47.m_Width = (float)extraout_var_43._4_4_;
            __this_47.m_Height = (float)extraout_var_43._8_4_;
            pvStack_4b8 = pvVar23;
            pvStack_4b4 = pvVar21;
            pUStack_4b0 = pUVar58;
            pUStack_4ac = pUVar60;
            UnityEngine.Rect::_ctor(__this_47,left_08,top_08,width_08,height_08,&pvStack_4b8);
            pl = extraout_r0_33;
            if (pUVar41 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar41,__this_47,pvStack_4b8);
            func_0x00e97d5c(&pUStack_3b8,0x14,pPVar40);
            iVar14 = (*(code *)*puStack_3b4)(pUStack_3b8);
            fVar54 = extraout_s0_05;
            if ((int)pPVar44 < iVar14) {
              pUVar41 = pPVar35->defentOnebyOneScript;
              func_0x00e97d5c((Player *)&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              __this_48.m_YMin = (float)extraout_var_44._0_4_;
              __this_48.m_Width = (float)extraout_var_44._4_4_;
              __this_48.m_Height = (float)extraout_var_44._8_4_;
              __this_48.m_XMin = extraout_s0_06;
              pl = pPVar44;
              pPVar49 = pPVar40;
              if (pPVar18 == (Player *)0x0) break;
              bVar7 = Player::GetSeatID(pPVar18,(void *)0x0);
              pPVar49 = (Player *)&pUStack_3b8;
              if (pUVar41 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar41,pUVar17,1,(uint)bVar7,(void *)0x0);
              pUVar41 = pPVar35->defentOnebyOneScript;
              __this_49.m_XMin = UnityEngine.Rect::get_x(__this_48,&lStack_3d8);
              __this_49.m_YMin = (float)extraout_var_45._0_4_;
              __this_49.m_Width = (float)extraout_var_45._4_4_;
              __this_49.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_35,extraout_r0_35),unaff_d11,2);
              __this_50.m_XMin = UnityEngine.Rect::get_y(__this_49,&pvStack_3c8);
              __this_50.m_YMin = (float)extraout_var_46._0_4_;
              __this_50.m_Width = (float)extraout_var_46._4_4_;
              __this_50.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_36,extraout_r0_36),unaff_d10,2,0x20);
              __this_51.m_XMin = UnityEngine.Rect::get_height(__this_50,&pvStack_3c8);
              __this_51.m_YMin = (float)extraout_var_47._0_4_;
              __this_51.m_Width = (float)extraout_var_47._4_4_;
              __this_51.m_Height = (float)extraout_var_47._8_4_;
              pvStack_4c8 = pvVar23;
              pvStack_4c4 = pvVar21;
              pUStack_4c0 = pUVar58;
              pUStack_4bc = pUVar60;
              UnityEngine.Rect::_ctor(__this_51,left_09,top_09,width_09,height_09,&pvStack_4c8);
              unaff_r10 = extraout_r0_37;
              if (pUVar41 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar41,__this_51,pvStack_4c8);
              pUVar41 = pPVar35->defentOnebyOneScript;
              iVar14 = *(int *)puVar33;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                __this_51.m_XMin = (float)func_0x00e97f1c();
                __this_51.m_YMin = (float)extraout_var_48._0_4_;
                __this_51.m_Width = (float)extraout_var_48._4_4_;
                __this_51.m_Height = (float)extraout_var_48._8_4_;
                iVar14 = *(int *)puVar33;
              }
              iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 600);
              unaff_r10 = pPVar34;
              if (iVar14 == 0) break;
              if (*(uint *)(iVar14 + 0xc) < 2) {
                func_0x00e89b48();
                __this_51.m_XMin = (float)func_0x00e89944();
                __this_51.m_YMin = (float)extraout_var_49._0_4_;
                __this_51.m_Width = (float)extraout_var_49._4_4_;
                __this_51.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar41 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar41,(UnityEngine_Color)__this_51,*(void **)(iVar14 + 0x20));
              if ((UINumeric *)pPVar35->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar35->showDefentTimer,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar35->showDefentTimer;
              func_0x00e97d5c((Player *)&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              if (pPVar18 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar18,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar24 = (void *)PlayerVSStatistics::get_SecureFlags(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar24,(int)pvVar24,method_15);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar34,4,pSVar22,(void *)0x0);
              if ((UIImage *)pPVar38->showDefentTimer == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar35->showDefentTimer;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_4e8 + 0x10),
                                         (UIImage *)pPVar38->showDefentTimer);
              pvStack_3e8 = (void *)auStack_4e8._16_4_;
              pvStack_3e4 = pvStack_4d4;
              pUStack_3e0 = pUStack_4d0;
              pUStack_3dc = pUStack_4cc;
              __this_52.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_3e8);
              __this_52.m_YMin = (float)extraout_var_50._0_4_;
              __this_52.m_Width = (float)extraout_var_50._4_4_;
              __this_52.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_52,(Player *)&pvStack_3c8);
              pl = (Player *)&pvStack_3c8;
              pPVar49 = pPVar35;
              if ((UIImage *)pPVar38->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_38;
              unaff_d14._0_4_ = extraout_r0_38;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_4e8,(UIImage *)pPVar38->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3f8 = (void *)auStack_4e8._0_4_;
              pvStack_3f4 = (void *)auStack_4e8._4_4_;
              pUStack_3f0 = (UnityEngine_GameObject *)auStack_4e8._8_4_;
              pUStack_3ec = (UnityEngine_Transform *)auStack_4e8._12_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_width(UVar53,&pvStack_3f8);
              __this_53.m_YMin = (float)extraout_var_51._0_4_;
              __this_53.m_Width = (float)extraout_var_51._4_4_;
              __this_53.m_Height = (float)extraout_var_51._8_4_;
              __this_54.m_XMin = UnityEngine.Rect::get_height(__this_53,(Player *)&pvStack_3c8);
              __this_54.m_YMin = (float)extraout_var_52._0_4_;
              __this_54.m_Width = (float)extraout_var_52._4_4_;
              __this_54.m_Height = (float)extraout_var_52._8_4_;
              pvStack_4f8 = pvVar23;
              pvStack_4f4 = pvVar21;
              pUStack_4f0 = pUVar58;
              pUStack_4ec = pUVar60;
              UnityEngine.Rect::_ctor(__this_54,left_10,top_10,width_10,height_10,&pvStack_4f8);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_54,pvStack_4f8);
              unaff_r10 = (Player *)0x0;
              if ((UINumeric *)pPVar35->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar35->playerSkill,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar35->playerSkill;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              if (pPVar18 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar18,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar24 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar24,(int)pvVar24,method_16);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar34,3,pSVar22,(void *)0x0);
              if ((UIImage *)pPVar38->playerSkill == (UIImage *)0x0) break;
              pUVar42 = (UINumeric *)pPVar35->playerSkill;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_518 + 0x10),
                                         (UIImage *)pPVar38->playerSkill);
              pvStack_408 = (void *)auStack_518._16_4_;
              pvStack_404 = pvStack_504;
              pUStack_400 = pUStack_500;
              pUStack_3fc = pUStack_4fc;
              __this_55.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_408);
              __this_55.m_YMin = (float)extraout_var_53._0_4_;
              __this_55.m_Width = (float)extraout_var_53._4_4_;
              __this_55.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_55,(Player *)&pvStack_3c8);
              unaff_r10 = pPVar38;
              pPVar49 = (Player *)&pvStack_3c8;
              if ((UIImage *)pPVar38->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_39;
              unaff_d14._0_4_ = extraout_r0_39;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_518,(UIImage *)pPVar38->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_418 = (void *)auStack_518._0_4_;
              pvStack_414 = (void *)auStack_518._4_4_;
              pUStack_410 = (UnityEngine_GameObject *)auStack_518._8_4_;
              pUStack_40c = (UnityEngine_Transform *)auStack_518._12_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_width(UVar53,&pvStack_418);
              __this_56.m_YMin = (float)extraout_var_54._0_4_;
              __this_56.m_Width = (float)extraout_var_54._4_4_;
              __this_56.m_Height = (float)extraout_var_54._8_4_;
              __this_57.m_XMin = UnityEngine.Rect::get_height(__this_56,(Player *)&pvStack_3c8);
              __this_57.m_YMin = (float)extraout_var_55._0_4_;
              __this_57.m_Width = (float)extraout_var_55._4_4_;
              __this_57.m_Height = (float)extraout_var_55._8_4_;
              pvStack_528 = pvVar23;
              pvStack_524 = pvVar21;
              pUStack_520 = pUVar58;
              pUStack_51c = pUVar60;
              UnityEngine.Rect::_ctor(__this_57,left_11,top_11,width_11,height_11,&pvStack_528);
              pl = extraout_r0_40;
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar42,__this_57,pvStack_528);
              pl = pPVar38;
              if ((UINumeric *)pPVar35->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar35->speedBooth,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar35->speedBooth;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              if ((pPVar18 == (Player *)0x0) ||
                 (pPVar20 = Player::get_VSStatistics(pPVar18,(void *)0x0),
                 pPVar20 == (PlayerVSStatistics *)0x0)) break;
              pvVar24 = (void *)PlayerVSStatistics::get_Kills(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar24,(int)pvVar24,method_17);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar34,4,pSVar22,(void *)0x0);
              if ((UIImage *)pPVar38->speedBooth == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar35->speedBooth;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_548 + 0x10),
                                         (UIImage *)pPVar38->speedBooth);
              pvStack_428 = (void *)auStack_548._16_4_;
              pvStack_424 = pvStack_534;
              pUStack_420 = pUStack_530;
              pUStack_41c = pUStack_52c;
              __this_58.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_428);
              __this_58.m_YMin = (float)extraout_var_56._0_4_;
              __this_58.m_Width = (float)extraout_var_56._4_4_;
              __this_58.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_58,(Player *)&pvStack_3c8);
              pPVar49 = pPVar38;
              if ((UIImage *)pPVar38->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_41;
              unaff_d14._0_4_ = extraout_r0_41;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_548,(UIImage *)pPVar38->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_438 = (void *)auStack_548._0_4_;
              pvStack_434 = (void *)auStack_548._4_4_;
              pUStack_430 = (UnityEngine_GameObject *)auStack_548._8_4_;
              pUStack_42c = (UnityEngine_Transform *)auStack_548._12_4_;
              __this_59.m_XMin = UnityEngine.Rect::get_width(UVar53,&pvStack_438);
              __this_59.m_YMin = (float)extraout_var_57._0_4_;
              __this_59.m_Width = (float)extraout_var_57._4_4_;
              __this_59.m_Height = (float)extraout_var_57._8_4_;
              __this_60.m_XMin = UnityEngine.Rect::get_height(__this_59,(Player *)&pvStack_3c8);
              __this_60.m_YMin = (float)extraout_var_58._0_4_;
              __this_60.m_Width = (float)extraout_var_58._4_4_;
              __this_60.m_Height = (float)extraout_var_58._8_4_;
              pvStack_558 = pvVar23;
              pvStack_554 = pvVar21;
              pUStack_550 = pUVar58;
              pUStack_54c = pUVar60;
              UnityEngine.Rect::_ctor(__this_60,left_12,top_12,width_12,height_12,&pvStack_558);
              pl = extraout_r0_42;
              if (unaff_r10 == (Player *)0x0) break;
              pl = (Player *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_60,pvStack_558);
              if ((UINumeric *)pPVar35->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar35->mSpine,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar35->mSpine;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar40);
              pNVar13 = (NetStatisticsUIForCTFTDM *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              pvVar24 = (void *)GetTotalScore(pNVar13,(Player *)pNVar13,method_18);
              pSVar22 = UIConstant::FormatNum(pvVar24,(int)pvVar24,method_19);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar34,3,pSVar22,(void *)0x0);
              if ((UIImage *)pPVar38->mSpine == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar35->mSpine;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_578 + 0x10),(UIImage *)pPVar38->mSpine)
              ;
              pvStack_448 = (void *)auStack_578._16_4_;
              pvStack_444 = pvStack_564;
              pUStack_440 = pUStack_560;
              pUStack_43c = pUStack_55c;
              __this_61.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_448);
              __this_61.m_YMin = (float)extraout_var_59._0_4_;
              __this_61.m_Width = (float)extraout_var_59._4_4_;
              __this_61.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_61,(Player *)&pvStack_3c8);
              if ((UIImage *)pPVar38->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_43;
              unaff_d14._0_4_ = extraout_r0_43;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_578,(UIImage *)pPVar38->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_458 = (void *)auStack_578._0_4_;
              pvStack_454 = (void *)auStack_578._4_4_;
              pUStack_450 = (UnityEngine_GameObject *)auStack_578._8_4_;
              pUStack_44c = (UnityEngine_Transform *)auStack_578._12_4_;
              __this_62.m_XMin = UnityEngine.Rect::get_width(UVar53,&pvStack_458);
              __this_62.m_YMin = (float)extraout_var_60._0_4_;
              __this_62.m_Width = (float)extraout_var_60._4_4_;
              __this_62.m_Height = (float)extraout_var_60._8_4_;
              __this_63.m_XMin = UnityEngine.Rect::get_height(__this_62,(Player *)&pvStack_3c8);
              __this_63.m_YMin = (float)extraout_var_61._0_4_;
              __this_63.m_Width = (float)extraout_var_61._4_4_;
              __this_63.m_Height = (float)extraout_var_61._8_4_;
              pvStack_588 = pvVar23;
              pvStack_584 = pvVar21;
              pUStack_580 = pUVar58;
              pUStack_57c = pUVar60;
              UnityEngine.Rect::_ctor(__this_63,left_13,top_13,width_13,height_13,&pvStack_588);
              pl = extraout_r0_44;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_63,pvStack_588);
              unaff_r10 = (Player *)0x0;
              pl = pPVar38;
              pPVar49 = (Player *)&pUStack_3b8;
              if ((UINumeric *)pPVar35->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar35->mWeapon,1,(void *)0x0);
              pPVar49 = (Player *)pPVar35->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              if (pPVar18 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar18,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar24 = (void *)PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar24,(int)pvVar24,method_20);
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar49,(UnitUI *)pPVar34,3,pSVar22,(void *)0x0);
              if ((UIImage *)pPVar38->mWeapon == (UIImage *)0x0) break;
              pPVar49 = (Player *)pPVar35->mWeapon;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_5a8 + 0x10),(UIImage *)pPVar38->mWeapon
                                        );
              pvStack_468 = (void *)auStack_5a8._16_4_;
              pvStack_464 = pvStack_594;
              pUStack_460 = pUStack_590;
              pUStack_45c = pUStack_58c;
              __this_64.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_468);
              __this_64.m_YMin = (float)extraout_var_62._0_4_;
              __this_64.m_Width = (float)extraout_var_62._4_4_;
              __this_64.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_64,(Player *)&pvStack_3c8);
              unaff_r10 = pPVar38;
              if ((UIImage *)pPVar38->mWeapon == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_45;
              unaff_d14._0_4_ = extraout_r0_45;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_5a8,(UIImage *)pPVar38->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_478 = auStack_5a8._0_8_;
              uStack_470 = auStack_5a8._8_8_;
              __this_65.m_XMin = UnityEngine.Rect::get_width(UVar53,&lStack_478);
              __this_65.m_YMin = (float)extraout_var_63._0_4_;
              __this_65.m_Width = (float)extraout_var_63._4_4_;
              __this_65.m_Height = (float)extraout_var_63._8_4_;
              __this_66.m_XMin = UnityEngine.Rect::get_height(__this_65,(Player *)&pvStack_3c8);
              __this_66.m_YMin = (float)extraout_var_64._0_4_;
              __this_66.m_Width = (float)extraout_var_64._4_4_;
              __this_66.m_Height = (float)extraout_var_64._8_4_;
              pvStack_5b8 = pvVar23;
              pvStack_5b4 = pvVar21;
              pUStack_5b0 = pUVar58;
              pUStack_5ac = pUVar60;
              UnityEngine.Rect::_ctor(__this_66,left_14,top_14,width_14,height_14,&pvStack_5b8);
              pl = extraout_r0_46;
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar49,__this_66,pvStack_5b8);
              fVar54 = __this_66.m_XMin;
            }
            if (!bVar8) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar35,fVar54,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)pPVar35,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_3b8,0xe,pPVar35);
            (*(code *)*puStack_3b4)(pUStack_3b8);
            Add((NetStatisticsUIForCTFTDM *)pPVar38,
                (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar35,method_21);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar44 = (Player *)((int)&pPVar44->klass + 1);
            if (3 < (int)pPVar44) {
              return (bool)extraout_r0_00;
            }
          } while( true );
        }
      }
    }
  }
  uVar52 = func_0x00e899f0();
  cVar10 = cRam0141eb58;
  iStack_74c = (int)((ulonglong)uVar52 >> 0x20);
  __this_09 = (undefined4 *)uVar52;
  uStack_664 = 0x250f6f;
  puStack_6cc = (undefined1 *)&pPStack_750;
  puStack_6dc = PTR____gxx_personality_sj0_0127c070;
  puStack_6d8 = &UNK_0125b994;
  puStack_6d0 = &UNK_002511dd;
  pppUStack_6d4 = &ppUStack_668;
  pvStack_6c0 = pvVar23;
  pvStack_6bc = pvVar21;
  pUStack_6b8 = pUVar58;
  pUStack_6b4 = pUVar60;
  uStack_6b0 = unaff_d10;
  uStack_6a8 = unaff_d11;
  uStack_6a0 = unaff_d12;
  uStack_698 = unaff_d13;
  uStack_690 = unaff_d14;
  ppUStack_668 = &pUStack_358;
  __Unwind_SjLj_Register(auStack_6f4);
  if (cVar10 == '\0') {
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar15;
    cRam0141eb58 = '\x01';
  }
  puVar45 = &uStack_720;
  uVar15 = 0xffffffff;
  uStack_720 = 0;
  uStack_71c = 0;
  uStack_718 = 0;
  uStack_714 = 0;
  puStack_6f0 = (undefined4 *)0xffffffff;
  pvStack_6f8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_6f0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_6f8,*(void **)PTR_DAT_0127df04);
  puVar3 = __this_09 + 0xd;
  if ((void *)*puVar3 == (void *)0x0) {
    puStack_6f0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_09 = &uStack_730;
    puStack_6f0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_09,(void *)*puVar3);
    uStack_720 = uStack_730;
    uStack_71c = uStack_72c;
    uStack_718 = uStack_728;
    uStack_714 = uStack_724;
    puStack_744 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_748 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_6f0 = (undefined4 *)0xb;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_720,(void *)*puStack_744);
      if (!bVar8) break;
      puStack_6f0 = (undefined4 *)0xc;
      pPVar34 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_720,(void *)*puStack_748);
      if (iStack_74c == 0) {
        if (pPVar34 == (Player *)0x0) {
          puStack_6f0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar34 = extraout_r2_11;
        }
        puStack_6f0 = (undefined4 *)0x7;
        pPStack_750 = pPVar34;
        bVar7 = Player::GetSeatID(pPVar34,(void *)0x0);
        if (3 < bVar7) {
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
        if (pPVar34 == (Player *)0x0) {
          puStack_6f0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar34 = extraout_r2_10;
        }
        puStack_6f0 = (undefined4 *)0x2;
        pPStack_750 = pPVar34;
        bVar7 = Player::GetSeatID(pPVar34,(void *)0x0);
        if (bVar7 < 4) {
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
    uVar15 = 1;
    uStack_740 = CONCAT44(uStack_71c,uStack_720);
    auVar4._8_4_ = uStack_718;
    auVar4._0_8_ = uStack_740;
    auVar4._12_4_ = uStack_714;
    puVar45 = (undefined4 *)0xffffffff;
    uStack_738 = auVar4._8_8_;
    puStack_6f0 = (undefined4 *)0xffffffff;
    iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar14 != 0) {
      puStack_6f0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_700,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_6f0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_6fc)(uStack_700);
      pvVar23 = pvStack_6f8;
      __Unwind_SjLj_Unregister(auStack_6f4);
      return SUB41(pvVar23,0);
    }
  }
  puStack_6f0 = puVar45;
  func_0x00e899f0();
  puStack_6f0 = (undefined4 *)0xffffffff;
  func_0x00237844(pl);
  puStack_6f0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_754 = 0x2512b7;
  pcVar37 = &cRam0141eb70;
  puStack_764 = __this_09;
  uStack_760 = uVar15;
  puStack_75c = puVar45;
  pppUStack_758 = &ppUStack_668;
  if (cRam0141eb70 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd,(Player *)&pUStack_3a8,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141eb70 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar25 != (GameApp *)0x0) &&
     (pGVar26 = GameApp::GetGameWorld(pGVar25,(void *)0x0), pGVar26 != (GameWorld *)0x0)) {
    bVar8 = GameWorld::get_Exit(pGVar26,(void *)0x0);
    puVar45 = (undefined4 *)(uint)bVar8;
    if (((Player *)&pUStack_3a8 != (Player *)0x0) &&
       (pPVar20 = Player::get_VSStatistics((Player *)&pUStack_3a8,(void *)0x0),
       pPVar20 != (PlayerVSStatistics *)0x0)) {
      pcVar37 = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
      if (puVar45 != (undefined4 *)0x0) {
LAB_00251354:
        return SUB41(pcVar37,0);
      }
      pPVar20 = Player::get_VSStatistics((Player *)&pUStack_3a8,(void *)0x0);
      if (pPVar20 != (PlayerVSStatistics *)0x0) {
        iVar14 = PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
        pcVar37 = pcVar37 + iVar14;
        goto LAB_00251354;
      }
    }
  }
  uVar52 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
  score = (char *)uVar52;
  uStack_768 = 0x25135d;
  pPStack_774 = (Player *)&pUStack_3a8;
  pcStack_770 = pcVar37;
  ppppUStack_76c = &pppUStack_758;
  if ((__this_08 != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_77c,0x16);
    uVar9 = (*(code *)*puStack_778)(uStack_77c,__this_08);
    return (bool)uVar9;
  }
  pcVar27 = (char *)func_0x00e899f0();
  uStack_780 = 0x25138d;
  pcVar37 = &cRam0141eb5c;
  pPStack_79c = pl;
  pPStack_798 = unaff_r10;
  pPStack_794 = pPVar49;
  puStack_788 = puVar45;
  pppppUStack_784 = &ppppUStack_76c;
  if (cRam0141eb5c == '\0') {
    pNStack_790 = __this_08;
    pcStack_78c = score;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar15;
    uVar15 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar15;
    uVar15 = func_0x00e8e7f8(0x182);
    uVar52 = CONCAT44(pNStack_790,pcStack_78c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141eb5c = '\x01';
  }
  pNStack_790 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
  pcStack_78c = (char *)uVar52;
  uStack_7a8 = 0;
  uStack_7ac = 0;
  cVar10 = pcVar27[0x2c];
  if (cVar10 == '\x02') {
    if (pcVar27[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar52 = CONCAT44(pNStack_790,pcStack_78c);
      }
      pNStack_790 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
      pcStack_78c = (char *)uVar52;
      pl = (Player *)0x0;
      System.DateTime::get_Now(&SStack_7b8,(void *)0x0,(void *)0x0);
      pcVar37 = *(char **)(pcVar27 + 0x74);
      d1.kind = SStack_7b8.kind;
      d1.ticks._ticks = SStack_7b8.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_7c0,(void *)0x0,d1,*(System_DateTime *)(pcVar27 + 0x6c),(void *)0x0);
      uStack_7a8 = SStack_7c0._ticks._4_4_;
      uStack_7ac = (undefined4)SStack_7c0._ticks;
      pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar16 != (Res2DManager *)0x0) {
        pcVar37 = pRVar16->vUI;
      }
      score = (char *)SStack_7b8.kind;
      if (pRVar16 == (Res2DManager *)0x0 || pcVar37 == (char *)0x0) goto LAB_002517d8;
      pvVar24 = extraout_r2_12;
      if (*(int *)(pcVar37 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar24 = extraout_r2_13;
      }
      pl = *(Player **)(pcVar37 + 0x10);
      if (pl != (Player *)0x0) {
        __this_70._ticks._4_4_ = 0;
        __this_70._ticks._0_4_ = &uStack_7ac;
        System.TimeSpan::get_TotalSeconds(__this_70,pvVar24);
        puVar33 = PTR_DAT_0127ee7c;
        iVar14 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar33;
        }
        unaff_r10 = (Player *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_70._ticks._4_4_,extraout_r0_47),
                               **(int **)(iVar14 + 0x50),(void *)0x0);
        pUVar42 = *(UINumeric **)(pcVar27 + 100);
        iVar14 = **(int **)(*(int *)puVar33 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar22 = System.Convert::ToString((void *)0x0,iVar14 - (int)unaff_r10,(void *)0x0);
        pcVar37 = (char *)0x0;
        if (pUVar42 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar42,(UnitUI *)pl,0,pSVar22,(void *)0x0);
        pvVar24 = extraout_r2_14;
      }
      __this_71._ticks._4_4_ = 0;
      __this_71._ticks._0_4_ = &uStack_7ac;
      System.TimeSpan::get_TotalSeconds(__this_71,pvVar24);
      pcVar37 = PTR_DAT_0127ee7c;
      iVar14 = *(int *)PTR_DAT_0127ee7c;
      pvVar24 = (void *)(uint)*(byte *)(iVar14 + 0xad);
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
         (pvVar24 = *(void **)(iVar14 + 0x60), pvVar24 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)pcVar37;
        pvVar24 = extraout_r1_01;
      }
      uVar52 = CONCAT44(pNStack_790,pcStack_78c);
      dVar61 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar14 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_71._ticks._4_4_;
      pl = extraout_r0_48;
      if (dVar61 <= (double)CONCAT44(__this_71._ticks._4_4_,extraout_r0_48)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar14 + 0x50),pvVar24);
        uVar52 = CONCAT44(pNStack_790,pcStack_78c);
        pcVar27[0x78] = '\0';
      }
    }
    pNStack_790 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
    pcStack_78c = (char *)uVar52;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar52 = CONCAT44(pNStack_790,pcStack_78c);
    }
    pNStack_790 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
    pcStack_78c = (char *)uVar52;
    pvVar24 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar24 != (void *)0x0) {
      pPVar49 = (Player *)((int)pvVar24 + 0x2c);
      pl = (Player *)0x0;
      do {
        if ((int)*(Player **)((int)pvVar24 + 0xc) <= (int)pl) {
          return false;
        }
        if (*(Player **)((int)pvVar24 + 0xc) <= pl) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar27 + 8) == 0) break;
        auVar5 = *(undefined1 (*) [12])((int)&pPVar49[-1].<AngleV>k__BackingField + 1);
        pvVar11 = pPVar49->klass;
        pauVar2 = (undefined1 (*) [16])((int)&pPVar49[-1].<Team>k__BackingField + 1);
        unaff_r10 = *(Player **)*pauVar2;
        pcVar37 = *(char **)((int)&pPVar49[-1].<VSStatistics>k__BackingField + 1);
        score = *(char **)((int)&pPVar49[-1].<SlowEffect>k__BackingField + 1);
        auVar4 = *pauVar2;
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar27 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar8) {
          iVar14 = *(int *)(pcVar27 + 8);
          __this_03 = (UIManager *)0x0;
          if (iVar14 != 0) {
            __this_03 = *(UIManager **)(iVar14 + 0x24);
          }
          if (iVar14 == 0 || __this_03 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar11;
          touch._12_16_ = auVar4;
          touch._0_12_ = auVar5;
          UIManager::HandleInput(__this_03,touch,(void *)0x0);
        }
        pPVar49 = (Player *)&pPVar49->weaponList;
        pl = (Player *)((int)&pl->klass + 1);
      } while( true );
    }
  }
  else if (cVar10 == '\x01') {
    func_0x00e97d5c(&uStack_7a4,10,pcVar27);
    (*(code *)*puStack_7a0)(uStack_7a4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 != (GameApp *)0x0) {
      pUVar28 = GameApp::GetUserState(pGVar25,(void *)0x0);
      if (pUVar28 != (UserState *)0x0) {
        pcVar37 = UserState::GetBattleStates(pUVar28,(void *)0x0);
        if (pcVar37 != (char *)0x0) {
          if (*(uint *)(pcVar37 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pl = (Player *)
               func_0x00239d48(*(undefined4 *)(pcVar37 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar25 != (GameApp *)0x0) {
            pGVar26 = GameApp::GetGameWorld(pGVar25,(void *)0x0);
            if (pGVar26 != (GameWorld *)0x0) {
              bVar8 = GameWorld::get_Exit(pGVar26,(void *)0x0);
              pcVar37 = (char *)(uint)bVar8;
              if (*(Player **)(pcVar27 + 0xc) != (Player *)0x0) {
                pPVar20 = Player::get_VSStatistics(*(Player **)(pcVar27 + 0xc),(void *)0x0);
                if (pPVar20 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
                  if (pcVar37 == (char *)0x1) {
                    if (pl != (Player *)0x0) {
LAB_002517bc:
                      TDMState::AddTotalScore((TDMState *)pl,(int)score,(void *)0x0);
                      pcVar27[0x5c] = '\0';
                      cVar10 = '\x02';
LAB_002517ca:
                      pcVar27[0x2c] = cVar10;
                      return false;
                    }
                  }
                  else if (*(Player **)(pcVar27 + 0xc) != (Player *)0x0) {
                    pPVar20 = Player::get_VSStatistics(*(Player **)(pcVar27 + 0xc),(void *)0x0);
                    if (pPVar20 != (PlayerVSStatistics *)0x0) {
                      iVar14 = PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
                      if (pl != (Player *)0x0) {
                        score = score + iVar14;
                        goto LAB_002517bc;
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
    if (cVar10 != '\0') {
      return false;
    }
    pcVar27[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar52 = CONCAT44(pNStack_790,pcStack_78c);
    }
    pNStack_790 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
    pcStack_78c = (char *)uVar52;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 != (GameApp *)0x0) {
      pGVar26 = GameApp::GetGameWorld(pGVar25,(void *)0x0);
      if (pGVar26 != (GameWorld *)0x0) {
        pLVar29 = GameWorld::GetPlayer(pGVar26,(void *)0x0);
        *(LocalPlayer **)(pcVar27 + 0xc) = pLVar29;
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar25 != (GameApp *)0x0) {
          pUVar28 = GameApp::GetUserState(pGVar25,(void *)0x0);
          *(UserState **)(pcVar27 + 0x10) = pUVar28;
          cVar10 = '\x01';
          goto LAB_002517ca;
        }
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  uStack_7f4 = 0x2517dd;
  ppcVar50 = &pcStack_7fc;
  __this_10 = (ReStartGameRequest *)&cRam0141eb64;
  pcStack_7fc = pcVar37;
  ppppppUStack_7f8 = &pppppUStack_784;
  if (cRam0141eb64 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141eb64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar30 != (Lobby *)0x0) {
    bVar8 = Lobby::get_IsMasterPlayer(pLVar30,(void *)0x0);
    if (!bVar8) {
      return false;
    }
    __this_10 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_10,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 != (GameApp *)0x0) &&
       (pNVar31 = GameApp::GetNetworkManager(pGVar25,(void *)0x0), pNVar31 != (NetworkManager *)0x0)
       ) {
      pvVar24 = (void *)0x0;
      pcStack_800 = (code *)pcStack_7fc;
      __this_00 = pNVar31->sendPacketCache;
      pcStack_7fc = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar24 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_10,pvVar24);
      pppppppUStack_804 = (UnityEngine_GameObject *******)pcStack_800;
      pcStack_800 = (code *)pcStack_7fc;
      pcStack_7fc = pcVar27;
      pPStack_810 = pl;
      pPStack_80c = unaff_r10;
      pPStack_808 = pPVar49;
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
      puVar33 = PTR_DAT_0127e81c;
      uStack_81c = 0;
      uStack_820 = 0;
      pNVar31->packetNum = pNVar31->packetNum + 1;
      iVar43 = pNVar31->byteNum;
      iVar14 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar33);
      if (iVar14 != 0) {
        uVar15 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar33);
        func_0x00e97d5c(&uStack_818,4,uVar15);
        iVar14 = (*(code *)*puStack_814)(uStack_818);
        if (iVar14 != 0) {
          if (*(uint *)(iVar14 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar33 = PTR_DAT_0127c1ec;
          pNVar31->byteNum = iVar43 + (uint)*(byte *)(iVar14 + 0x11) + 2;
          iVar14 = *(int *)puVar33;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_82c,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_82c.kind;
          d1_00.ticks._ticks = SStack_82c.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_834,(void *)0x0,d1_00,pNVar31->lastTime,(void *)0x0);
          uStack_81c = SStack_834._ticks._4_4_;
          uStack_820 = (undefined4)SStack_834._ticks;
          __this_67._ticks._4_4_ = 0;
          __this_67._ticks._0_4_ = &uStack_820;
          System.TimeSpan::get_TotalSeconds(__this_67,method_02);
          puVar6 = PTR_DAT_0127cb14;
          iVar14 = extraout_r0_03;
          if ((float)(double)CONCAT44(__this_67._ticks._4_4_,extraout_r0_03) <= 1.0) {
LAB_001a2936:
            return SUB41(iVar14,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar14 = pNVar31->packetNum;
          __this_68._ticks._4_4_ = 0;
          __this_68._ticks._0_4_ = &uStack_820;
          System.TimeSpan::get_TotalSeconds(__this_68,method_03);
          if (pGVar25 != (GameApp *)0x0) {
            uVar52 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
            pGVar25->AverageSendPacket =
                 (float)uVar52 / (float)(double)CONCAT44(__this_68._ticks._4_4_,extraout_r0_04);
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar14 = pNVar31->byteNum;
            __this_69._ticks._4_4_ = 0;
            __this_69._ticks._0_4_ = &uStack_820;
            System.TimeSpan::get_TotalSeconds(__this_69,method_04);
            if (pGVar25 != (GameApp *)0x0) {
              uVar52 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              pGVar25->AverageSendByte =
                   (float)uVar52 / (float)(double)CONCAT44(__this_69._ticks._4_4_,extraout_r0_05);
              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar25 != (GameApp *)0x0) {
                if (50.0 < pGVar25->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar25 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_838 = pGVar25->AverageSendPacket;
                  pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_838);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar22 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar23,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar22,(void *)0x0);
                }
                pNVar31->packetNum = 0;
                pNVar31->byteNum = 0;
                iVar14 = *(int *)puVar33;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_844,(void *)0x0,(void *)0x0);
                (pNVar31->lastTime).kind = SStack_844.kind;
                (pNVar31->lastTime).ticks._ticks = SStack_844.ticks._ticks;
                iVar14 = SStack_844.kind;
                goto LAB_001a2936;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar14 = -(int)extraout_r1;
      uStack_85c = 0x1a2943;
      puVar33 = extraout_r1;
      pppppppUStack_860 = &ppppppUStack_7f8;
      if (cRam0141dd28 == '\0') {
        uVar15 = func_0x00e8e7f8(0x2f2);
        puVar33 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar15;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar14 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar14 + 0x18) + 0x2c) == '\0') {
          return false;
        }
        if (*(SendPacketCache **)(iVar14 + 0x38) != (SendPacketCache *)0x0) {
          bVar8 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar14 + 0x38),puVar33);
          cVar10 = bVar8;
          if (!bVar8) {
            cVar10 = *(char *)(iVar14 + 0x40);
          }
          if (bVar8 || cVar10 != '\0') {
            return (bool)cVar10;
          }
          if (*(SendPacketCache **)(iVar14 + 0x38) != (SendPacketCache *)0x0) {
            pvVar24 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar14 + 0x38),method_00);
            pvVar24 = (void *)func_0x001a2a3c(pvVar24,*(undefined4 *)PTR_DAT_0127e81c);
            cVar10 = cRam0141dd74;
            pvVar11 = *(void **)(iVar14 + 0x18);
            if (pvVar11 != (void *)0x0) {
              pppppppuStack_8d4 = &pppppppUStack_860;
              puStack_8cc = auStackY_9b0 + 0x80;
              puStack_8dc = PTR____gxx_personality_sj0_0127c070;
              puStack_8d8 = &UNK_0125aa84;
              puStack_8d0 = &UNK_001a2d6d;
              pvStack_8c0 = pvVar23;
              pvStack_8bc = pvVar21;
              pUStack_8b8 = pUVar58;
              pUStack_8b4 = pUVar60;
              uStack_8b0 = unaff_d10;
              uStack_8a8 = unaff_d11;
              uStack_8a0 = unaff_d12;
              uStack_898 = unaff_d13;
              uStack_890 = unaff_d14;
              __Unwind_SjLj_Register(auStack_8f4);
              if (cVar10 == '\0') {
                uStack_8f0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar15;
                uStack_8f0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar15;
                uStack_8f0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar15;
                uStack_8f0 = 0xffffffff;
                uVar15 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar15;
                uStack_8f0 = 0xffffffff;
                uVar15 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar15;
              }
              if (pvVar24 == (void *)0x0) {
                uStack_8f0 = 1;
                func_0x00e899f0();
              }
              uStack_8f0 = 2;
              func_0x00e97d5c(&uStack_904,4,pvVar24);
              uStack_8f0 = 3;
              iVar14 = (*(code *)*puStack_900)(uStack_904);
              iVar43 = *(int *)((int)pvVar11 + 0x30);
              if (iVar43 == 0) {
                uStack_8f0 = 4;
                iVar43 = func_0x00e899f0();
                iVar14 = extraout_r2_00;
              }
              if (iVar14 == 0) {
                uStack_8f0 = 5;
                iVar43 = func_0x00e899f0();
                iVar14 = extraout_r2_01;
              }
              iVar12 = *(int *)(iVar43 + 0xc);
              pvVar23 = *(void **)PTR_DAT_0127e82c;
              uStack_8f0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_8f0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar11,pvVar23,(void *)0x0);
              iVar43 = *(int *)((int)pvVar11 + 0x30);
              if (iVar43 == 0) {
                uStack_8f0 = 8;
                func_0x00e899f0();
                iVar14 = extraout_r1_00;
                iVar43 = extraout_r2_02;
              }
              uVar52 = CONCAT44(iVar14,iVar12);
              if (iVar12 == 0) {
                uStack_8f0 = 9;
                uVar52 = func_0x00e899f0();
                iVar43 = extraout_r2_03;
              }
              pvVar23 = (void *)((ulonglong)uVar52 >> 0x20);
              uStack_8f0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar52,pvVar23,0,*(int *)((int)pvVar23 + 0xc),
                         0,__this_01,*(void **)(iVar43 + 0xc),(void *)0x0);
              uStack_8f0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar24,(void *)0x0);
              uVar9 = __Unwind_SjLj_Unregister(auStack_8f4);
              return (bool)uVar9;
            }
          }
        }
      }
      uVar9 = func_0x00e899f0();
      return (bool)uVar9;
    }
  }
  __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_800 = Exit + 1;
  pppppppUStack_804 = &ppppppUStack_7f8;
  pPStack_80c = (Player *)__this_10;
  pPStack_808 = (Player *)score;
  if (cRam0141eb60 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar25 == (GameApp *)0x0) {
    pGVar25 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar25,(void *)0x0);
  pPVar34 = pPStack_80c;
  pPVar38 = pPStack_808;
  pppppppUVar47 = pppppppUStack_804;
  pcVar39 = pcStack_800;
  do {
    ppcVar50[-1] = (char *)pcVar39;
    ppcVar50[-2] = (char *)pppppppUVar47;
    ppcVar50[-3] = pcVar27;
    ppcVar50[-4] = (char *)pPVar38;
    ppcVar50[-5] = (char *)pPVar34;
    pcVar37 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
    }
    puVar33 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_05 = __this_04;
    if (pGVar25 != (GameApp *)0x0) {
      pNVar31 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
      if (pNVar31 == (NetworkManager *)0x0) {
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar50 + -7,7);
          (**(code **)ppcVar50[-6])(ppcVar50[-7]);
LAB_00251ad2:
          ppuVar32 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar32,(void *)0x0);
          return (bool)extraout_r0_01;
        }
      }
      else {
        bVar8 = NetworkManager::IsConnected(pNVar31,(void *)0x0);
        pcVar37 = (char *)(uint)bVar8;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar50 + -7,7);
          (**(code **)ppcVar50[-6])(ppcVar50[-7]);
          if (pcVar37 != (char *)0x1) goto LAB_00251ad2;
          __this_05 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_05,(void *)0x0);
          iVar14 = *(int *)puVar33;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar25 != (GameApp *)0x0) {
            pNVar31 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
            if (pNVar31 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar31,__this_05,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar30 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar30,false,(void *)0x0);
                pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar30 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar30,-1,(void *)0x0);
                  ppuVar32 = &PTR_DAT_0127ea10;
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar50[-8] = (char *)(HandleEvent + 1);
    ppcVar50[-9] = (char *)(ppcVar50 + -2);
    ppcVar50[-10] = puVar33;
    ppcVar50[-0xb] = pcVar37;
    ppcVar50[-0xc] = (char *)__this_05;
    ppcVar50[-0xd] = (char *)pl;
    pvVar23 = extraout_r3_00;
    fVar54 = extraout_s0_07;
    fVar55 = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar15 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar15;
      cRam0141eb6c = '\x01';
      pvVar23 = extraout_r3_01;
      fVar54 = extraout_s0_08;
      fVar55 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar54,fVar55,pvVar23);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_00251b7c:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar46 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        __this_07 = (UIPanelX *)func_0x00e899f0();
        ppcVar50[-0x10] = (char *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar50[-0x11] = (char *)(ppcVar50 + -9);
        ppcVar50[-0x12] = (char *)piVar46;
        ppcVar50[-0x13] = (char *)0x0;
        ppcVar50[-0x14] = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar15 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
          uVar15 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar15;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_07,(void *)0x0);
        puVar33 = PTR_DAT_0127d3a0;
        pUVar41 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar41,(void *)0x0);
        __this_07[1].klass = pUVar41;
        pUVar41 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar33);
        UIImage::_ctor(pUVar41,(void *)0x0);
        __this_07[1].m_Rect.m_Width = (float)pUVar41;
        pUVar41 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar33);
        UIImage::_ctor(pUVar41,(void *)0x0);
        __this_07[1].monitor = pUVar41;
        puVar33 = PTR_DAT_0127d3ac;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_07[1].m_Parent = pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_07[1].m_Id = (int)pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_07[1].m_Rect.m_XMin = (float)pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_07[1].m_Rect.m_YMin = (float)pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_07[1].m_Rect.m_Height = (float)pUVar42;
        return (bool)extraout_r0_02;
      }
    }
    else {
      if (control != __this_04->navigationBar) {
        return SUB41(__this_04->navigationBar,0);
      }
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar46 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_06,(System_String *)**(undefined4 **)(*piVar46 + 0x50),(void *)0x0);
    pl = (Player *)ppcVar50[-0xd];
    pPVar34 = (Player *)ppcVar50[-0xc];
    pPVar38 = (Player *)ppcVar50[-0xb];
    pcVar27 = ppcVar50[-10];
    pppppppUVar47 = (UnityEngine_GameObject *******)ppcVar50[-9];
    pcVar39 = (code *)ppcVar50[-8];
    ppcVar50 = ppcVar50 + -7;
  } while( true );
}



// void NetStatisticsUIForCTFTDM__InitBluePlayers (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24bb7c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::InitBluePlayers(NetStatisticsUIForCTFTDM *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  undefined4 *puVar2;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined *puVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar9;
  int iVar10;
  System_AsyncCallback *__this_01;
  undefined4 uVar11;
  Res2DManager *pRVar12;
  UnitUI *pUVar13;
  NetStatisticsUIForCTFTDM *pNVar14;
  undefined4 extraout_r0_02;
  NetStatisticsUIForCTFTDM *__this_02;
  Player *pPVar15;
  NetStatisticsUIForCTFTDM *extraout_r0_03;
  undefined4 extraout_r0_04;
  NetStatisticsUIForCTFTDM *extraout_r0_05;
  NetStatisticsUIForCTFTDM *extraout_r0_06;
  undefined4 extraout_r0_07;
  NetStatisticsUIForCTFTDM *extraout_r0_08;
  int iVar16;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  NetStatisticsUIForCTFTDM *extraout_r0_11;
  PlayerVSStatistics *pPVar17;
  void *pvVar18;
  System_String *pSVar19;
  NetStatisticsUIForCTFTDM *extraout_r0_12;
  UserState *extraout_r0_13;
  NetStatisticsUIForCTFTDM *extraout_r0_14;
  void *pvVar20;
  NetStatisticsUIForCTFTDM *extraout_r0_15;
  UserState *extraout_r0_16;
  NetStatisticsUIForCTFTDM *extraout_r0_17;
  NetStatisticsUIForCTFTDM *extraout_r0_18;
  UserState *extraout_r0_19;
  NetStatisticsUIForCTFTDM *extraout_r0_20;
  NetStatisticsUIForCTFTDM *extraout_r0_21;
  UserState *extraout_r0_22;
  NetStatisticsUIForCTFTDM *extraout_r0_23;
  NetStatisticsUIForCTFTDM *extraout_r0_24;
  UserState *extraout_r0_25;
  NetStatisticsUIForCTFTDM *extraout_r0_26;
  undefined4 extraout_r0_27;
  Player *pPVar21;
  undefined4 extraout_r0_28;
  NetStatisticsUIForCTFTDM *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  NetStatisticsUIForCTFTDM *extraout_r0_33;
  void *pvVar22;
  UserState *extraout_r0_34;
  UserState *extraout_r0_35;
  NetStatisticsUIForCTFTDM *extraout_r0_36;
  UserState *extraout_r0_37;
  NetStatisticsUIForCTFTDM *extraout_r0_38;
  NetStatisticsUIForCTFTDM *pNVar23;
  UserState *extraout_r0_39;
  NetStatisticsUIForCTFTDM *extraout_r0_40;
  UserState *extraout_r0_41;
  NetStatisticsUIForCTFTDM *extraout_r0_42;
  GameApp *pGVar24;
  GameWorld *pGVar25;
  char *pcVar26;
  UserState *pUVar27;
  char *score;
  undefined4 extraout_r0_43;
  NetStatisticsUIForCTFTDM *extraout_r0_44;
  UIManager *__this_03;
  LocalPlayer *pLVar28;
  Lobby *pLVar29;
  NetworkManager *pNVar30;
  NetStatisticsUIBase *__this_04;
  NetStatisticsUIBase *__this_05;
  undefined **ppuVar31;
  AudioManager *__this_06;
  UIPanelX *__this_07;
  undefined *extraout_r1;
  undefined *puVar32;
  void *method_00;
  int extraout_r1_00;
  AlphaAnimationScript *method_01;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this_08;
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
  void *extraout_r2_07;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  Player *extraout_r2_10;
  Player *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  NetStatisticsUIForCTFTDM *pNVar33;
  NetStatisticsUIForCTFTDM *pNVar34;
  Player *pPVar35;
  char *pcVar36;
  undefined4 *__this_09;
  ReStartGameRequest *__this_10;
  NetStatisticsUIForCTFTDM *pNVar37;
  UIImage *pUVar38;
  UIClickButton *__this_11;
  UINumeric *pUVar39;
  int iVar40;
  NetStatisticsUIForCTFTDM *unaff_r6;
  NetStatisticsUIForCTFTDM *pNVar41;
  undefined4 *puVar42;
  int *piVar43;
  UIImage *******pppppppUVar44;
  NetStatisticsUIForCTFTDM *unaff_r8;
  NetStatisticsUIForCTFTDM *unaff_r10;
  NetStatisticsUIForCTFTDM *pNVar45;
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
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_56;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_57;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_58;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_59;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_60;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_61;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_62;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_63;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_64;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_65;
  undefined1 extraout_var_64 [12];
  UnityEngine_Rect __this_66;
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
  AlphaAnimationScript *pAVar51;
  Player *pPVar52;
  UIStateManager *pUVar53;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar54;
  System_TimeSpan __this_67;
  System_TimeSpan __this_68;
  System_TimeSpan __this_69;
  undefined8 uVar55;
  System_TimeSpan __this_70;
  System_TimeSpan __this_71;
  undefined1 auStackY_980 [128];
  undefined4 uStack_8d4;
  undefined4 *puStack_8d0;
  undefined1 auStack_8c4 [4];
  undefined4 uStack_8c0;
  undefined *puStack_8ac;
  undefined *puStack_8a8;
  undefined4 *******pppppppuStack_8a4;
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
  UIImage *******pppppppUStack_830;
  undefined4 uStack_82c;
  System_DateTime SStack_814;
  float fStack_808;
  System_TimeSpan SStack_804;
  System_DateTime SStack_7fc;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_7e8;
  undefined4 *puStack_7e4;
  NetStatisticsUIForCTFTDM *pNStack_7e0;
  NetStatisticsUIForCTFTDM *pNStack_7dc;
  NetStatisticsUIForCTFTDM *pNStack_7d8;
  UIImage *******pppppppUStack_7d4;
  code *pcStack_7d0;
  char *pcStack_7cc;
  UIImage ******ppppppUStack_7c8;
  undefined4 uStack_7c4;
  System_TimeSpan SStack_790;
  System_DateTime SStack_788;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 *puStack_770;
  NetStatisticsUIForCTFTDM *pNStack_76c;
  NetStatisticsUIForCTFTDM *pNStack_768;
  NetStatisticsUIForCTFTDM *pNStack_764;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_760;
  char *pcStack_75c;
  undefined4 *puStack_758;
  UIImage *****pppppUStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  undefined4 *puStack_748;
  Player *pPStack_744;
  char *pcStack_740;
  UIImage ****ppppUStack_73c;
  undefined4 uStack_738;
  undefined4 *puStack_734;
  undefined4 uStack_730;
  undefined4 *puStack_72c;
  UIImage ***pppUStack_728;
  undefined4 uStack_724;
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
  AlphaAnimationScript *pAStack_380;
  Player *pPStack_37c;
  UserState *pUStack_378;
  Player *pPStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  NetStatisticsUIForCTFTDM *pNStack_340;
  NetStatisticsUIForCTFTDM *pNStack_33c;
  NetStatisticsUIForCTFTDM *pNStack_338;
  NetStatisticsUIForCTFTDM *pNStack_334;
  NetStatisticsUIForCTFTDM *pNStack_330;
  NetStatisticsUIForCTFTDM *pNStack_32c;
  UIImage *pUStack_328;
  UINumeric *pUStack_324;
  AlphaAnimationScript *pAStack_278;
  Player *pPStack_274;
  UserState *pUStack_270;
  Player *pPStack_26c;
  undefined1 auStack_268 [20];
  Player *pPStack_254;
  UserState *pUStack_250;
  Player *pPStack_24c;
  AlphaAnimationScript *pAStack_248;
  Player *pPStack_244;
  UserState *pUStack_240;
  Player *pPStack_23c;
  undefined1 auStack_238 [20];
  Player *pPStack_224;
  UserState *pUStack_220;
  Player *pPStack_21c;
  AlphaAnimationScript *pAStack_218;
  Player *pPStack_214;
  UserState *pUStack_210;
  Player *pPStack_20c;
  undefined1 auStack_208 [20];
  Player *pPStack_1f4;
  UserState *pUStack_1f0;
  Player *pPStack_1ec;
  AlphaAnimationScript *pAStack_1e8;
  Player *pPStack_1e4;
  UserState *pUStack_1e0;
  Player *pPStack_1dc;
  undefined1 auStack_1d8 [20];
  Player *pPStack_1c4;
  UserState *pUStack_1c0;
  Player *pPStack_1bc;
  AlphaAnimationScript *pAStack_1b8;
  Player *pPStack_1b4;
  UserState *pUStack_1b0;
  Player *pPStack_1ac;
  undefined1 auStack_1a8 [20];
  Player *pPStack_194;
  UserState *pUStack_190;
  Player *pPStack_18c;
  AlphaAnimationScript *pAStack_188;
  Player *pPStack_184;
  UserState *pUStack_180;
  Player *pPStack_17c;
  AlphaAnimationScript *pAStack_178;
  Player *pPStack_174;
  UserState *pUStack_170;
  Player *pPStack_16c;
  AlphaAnimationScript *pAStack_168;
  Player *pPStack_164;
  UserState *pUStack_160;
  Player *pPStack_15c;
  AlphaAnimationScript *pAStack_158;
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
  
  pNVar33 = (NetStatisticsUIForCTFTDM *)&cRam0141eb50;
  if (cRam0141eb50 == '\0') {
    uVar11 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141eb50 = '\x01';
  }
  pAVar51 = (AlphaAnimationScript *)0x0;
  pPVar52 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar27 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar21 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pPVar52) << 0x20;
  uStack_80 = CONCAT44(pPVar21,pUVar27);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pUStack_e8 = (UIImage *)0x0;
  pUStack_f8 = (UIImage *)0x0;
  pMStack_108 = (MessageBoxUI *)0x0;
  pUStack_118 = (UserState *)0x0;
  lStack_128 = ZEXT48(pPVar52) << 0x20;
  uStack_120 = CONCAT44(pPVar21,pUVar27);
  pvStack_78 = (void *)0x0;
  pPStack_114 = pPVar52;
  pUStack_110 = pUVar27;
  pPStack_10c = pPVar21;
  pPStack_104 = pPVar52;
  pUStack_100 = pUVar27;
  pPStack_fc = pPVar21;
  pPStack_f4 = pPVar52;
  pUStack_f0 = pUVar27;
  pPStack_ec = pPVar21;
  pPStack_e4 = pPVar52;
  pUStack_e0 = pUVar27;
  pPStack_dc = pPVar21;
  pPStack_d4 = pPVar52;
  pUStack_d0 = pUVar27;
  pPStack_cc = pPVar21;
  pPStack_c4 = pPVar52;
  pUStack_c0 = pUVar27;
  pPStack_bc = pPVar21;
  pPStack_b4 = pPVar52;
  pUStack_b0 = pUVar27;
  pPStack_ac = pPVar21;
  pPStack_a4 = pPVar52;
  pUStack_a0 = pUVar27;
  pPStack_9c = pPVar21;
  pPStack_94 = pPVar52;
  pUStack_90 = pUVar27;
  pPStack_8c = pPVar21;
  pPStack_74 = pPVar52;
  pUStack_70 = pUVar27;
  pPStack_6c = pPVar21;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pNVar33 = pRVar12->vUI;
  }
  pNVar37 = __this;
  pNVar45 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
  if (pRVar12 != (Res2DManager *)0x0 && pNVar33 != (NetStatisticsUIForCTFTDM *)0x0) {
    if (pNVar33->player < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar41 = (NetStatisticsUIForCTFTDM *)pNVar33->killsTitleImg;
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pNVar33 = pRVar12->vUI;
    }
    unaff_r6 = pNVar41;
    if (pRVar12 != (Res2DManager *)0x0 && pNVar33 != (NetStatisticsUIForCTFTDM *)0x0) {
      pvVar20 = extraout_r2_04;
      if (pNVar33->player < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar20 = extraout_r2_05;
      }
      pUVar13 = *(UnitUI **)((int)&pNVar33[1].klass + 3);
      pNVar14 = GetPlayers(__this,true,pvVar20);
      unaff_r10 = pNVar14;
      if (pNVar14 != (NetStatisticsUIForCTFTDM *)0x0) {
        func_0x00e97d5c(&pUStack_68,0x14,pNVar14);
        (*pNStack_64->klass)(pUStack_68);
        if (pNVar41 != (NetStatisticsUIForCTFTDM *)0x0) {
          UVar48 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_148 + 0x10),(int)pNVar41,0,10,(void *)0x24);
          pvStack_78 = (void *)auStack_148._16_4_;
          pPStack_74 = pPStack_134;
          pUStack_70 = pUStack_130;
          pPStack_6c = pPStack_12c;
          UnityEngine.Rect::get_height(UVar48,(NetStatisticsUIForCTFTDM *)&pvStack_78);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)pNVar41,0,10,(void *)0x18);
          puVar5 = PTR_DAT_0127f5a0;
          puVar32 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pNVar34 = (NetStatisticsUIForCTFTDM *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            pNVar37 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
            unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
            uVar55 = func_0x00e919f4(*(undefined4 *)puVar5);
            __this_02 = (NetStatisticsUIForCTFTDM *)uVar55;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar55 >> 0x20));
            func_0x00e97d5c(pNVar37,0x14,pNVar14);
            pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68);
            UVar48.m_YMin = (float)extraout_var._0_4_;
            UVar48.m_Width = (float)extraout_var._4_4_;
            UVar48.m_Height = (float)extraout_var._8_4_;
            UVar48.m_XMin = extraout_s0;
            unaff_r8 = unaff_r10;
            pNVar23 = pNVar14;
            pNVar33 = pNVar34;
            unaff_r6 = __this_02;
            pNVar45 = __this;
            if ((int)pNVar34 < (int)pPVar15) {
              pPVar35 = __this->player;
              func_0x00e97d5c(pNVar37,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              UVar48.m_YMin = (float)extraout_var_00._0_4_;
              UVar48.m_Width = (float)extraout_var_00._4_4_;
              UVar48.m_Height = (float)extraout_var_00._8_4_;
              UVar48.m_XMin = extraout_s0_00;
              unaff_r8 = pNVar34;
              pNVar23 = unaff_r10;
              if (pPVar35 != pPVar15) goto LAB_0024fd70;
              if (__this_02 != (NetStatisticsUIForCTFTDM *)0x0) {
                pPVar15 = (Player *)__this_02->facebookImg;
              }
              if (__this_02 == (NetStatisticsUIForCTFTDM *)0x0 || pPVar15 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar15,(UnitUI *)pNVar41,10,0x25,(void *)0x0);
              bVar7 = true;
            }
            else {
LAB_0024fd70:
              if (__this_02 != (NetStatisticsUIForCTFTDM *)0x0) {
                pPVar15 = (Player *)__this_02->facebookImg;
              }
              unaff_r10 = pNVar23;
              if (__this_02 == (NetStatisticsUIForCTFTDM *)0x0 || pPVar15 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar15,(UnitUI *)pNVar41,10,0x24,(void *)0x0);
            }
            if (__this_02 == (NetStatisticsUIForCTFTDM *)0x0) break;
            pNVar37 = (NetStatisticsUIForCTFTDM *)__this_02->facebookImg;
            __this_12.m_XMin =
                 UnityEngine.Rect::get_x(UVar48,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_12.m_YMin = (float)extraout_var_01._0_4_;
            __this_12.m_Width = (float)extraout_var_01._4_4_;
            __this_12.m_Height = (float)extraout_var_01._8_4_;
            __this_13.m_XMin =
                 UnityEngine.Rect::get_y(__this_12,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_13.m_YMin = (float)extraout_var_02._0_4_;
            __this_13.m_Width = (float)extraout_var_02._4_4_;
            __this_13.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
            __this_14.m_XMin =
                 UnityEngine.Rect::get_width(__this_13,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_14.m_YMin = (float)extraout_var_03._0_4_;
            __this_14.m_Width = (float)extraout_var_03._4_4_;
            __this_14.m_Height = (float)extraout_var_03._8_4_;
            __this_15.m_XMin =
                 UnityEngine.Rect::get_height(__this_14,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_15.m_YMin = (float)extraout_var_04._0_4_;
            __this_15.m_Width = (float)extraout_var_04._4_4_;
            __this_15.m_Height = (float)extraout_var_04._8_4_;
            pAStack_158 = pAVar51;
            pPStack_154 = pPVar52;
            pUStack_150 = pUVar27;
            pPStack_14c = pPVar21;
            UnityEngine.Rect::_ctor(__this_15,left,top,width,height,&pAStack_158);
            pNVar33 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
            unaff_r8 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            pNVar45 = (NetStatisticsUIForCTFTDM *)0x0;
            if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
            UIImage::set_Rect((UIImage *)pNVar37,__this_15,pAStack_158);
            unaff_r8 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            if (__this_02->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(__this_02->rankingTitleImg,(UnitUI *)pNVar41,10,
                               (int)&pNVar34->statisticsImg,(void *)0x0);
            pUVar38 = __this_02->rankingTitleImg;
            __this_16.m_XMin = UnityEngine.Rect::get_x(__this_15,&lStack_88);
            __this_16.m_YMin = (float)extraout_var_05._0_4_;
            __this_16.m_Width = (float)extraout_var_05._4_4_;
            __this_16.m_Height = (float)extraout_var_05._8_4_;
            __this_17.m_XMin =
                 UnityEngine.Rect::get_y(__this_16,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_17.m_YMin = (float)extraout_var_06._0_4_;
            __this_17.m_Width = (float)extraout_var_06._4_4_;
            __this_17.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
            __this_18.m_XMin = UnityEngine.Rect::get_width(__this_17,&lStack_88);
            __this_18.m_YMin = (float)extraout_var_07._0_4_;
            __this_18.m_Width = (float)extraout_var_07._4_4_;
            __this_18.m_Height = (float)extraout_var_07._8_4_;
            __this_19.m_XMin =
                 UnityEngine.Rect::get_height(__this_18,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_19.m_YMin = (float)extraout_var_08._0_4_;
            __this_19.m_Width = (float)extraout_var_08._4_4_;
            __this_19.m_Height = (float)extraout_var_08._8_4_;
            pAStack_168 = pAVar51;
            pPStack_164 = pPVar52;
            pUStack_160 = pUVar27;
            pPStack_15c = pPVar21;
            UnityEngine.Rect::_ctor(__this_19,left_00,top_00,width_00,height_00,&pAStack_168);
            pNVar33 = (NetStatisticsUIForCTFTDM *)0x0;
            pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
            unaff_r6 = extraout_r0_08;
            unaff_r8 = __this_02;
            unaff_r10 = extraout_r0_06;
            pNVar45 = pNVar34;
            if (pUVar38 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar38,__this_19,pAStack_168);
            func_0x00e97d5c(&pUStack_68,0x14,pNVar14);
            iVar16 = (*pNStack_64->klass)(pUStack_68);
            fVar49 = extraout_s0_01;
            if ((int)pNVar34 < iVar16) {
              pNVar33 = (NetStatisticsUIForCTFTDM *)__this_02->ipadImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              __this_20.m_YMin = (float)extraout_var_09._0_4_;
              __this_20.m_Width = (float)extraout_var_09._4_4_;
              __this_20.m_Height = (float)extraout_var_09._8_4_;
              __this_20.m_XMin = extraout_s0_02;
              pNVar37 = pNVar34;
              unaff_r6 = __this_02;
              unaff_r10 = pNVar14;
              pNVar45 = __this;
              if (pPVar15 == (Player *)0x0) break;
              bVar6 = Player::GetSeatID(pPVar15,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
              if (pNVar33 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UIImage::AddObject((UIImage *)pNVar33,pUVar13,1,(uint)bVar6,(void *)0x0);
              pNVar37 = (NetStatisticsUIForCTFTDM *)__this_02->ipadImg;
              __this_21.m_XMin = UnityEngine.Rect::get_x(__this_20,&lStack_88);
              __this_21.m_YMin = (float)extraout_var_10._0_4_;
              __this_21.m_Width = (float)extraout_var_10._4_4_;
              __this_21.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d11,2);
              __this_22.m_XMin = UnityEngine.Rect::get_y(__this_21,&pvStack_78);
              __this_22.m_YMin = (float)extraout_var_11._0_4_;
              __this_22.m_Width = (float)extraout_var_11._4_4_;
              __this_22.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),unaff_d10,2,0x20);
              __this_23.m_XMin = UnityEngine.Rect::get_height(__this_22,&pvStack_78);
              __this_23.m_YMin = (float)extraout_var_12._0_4_;
              __this_23.m_Width = (float)extraout_var_12._4_4_;
              __this_23.m_Height = (float)extraout_var_12._8_4_;
              pAStack_178 = pAVar51;
              pPStack_174 = pPVar52;
              pUStack_170 = pUVar27;
              pPStack_16c = pPVar21;
              UnityEngine.Rect::_ctor(__this_23,left_01,top_01,width_01,height_01,&pAStack_178);
              pNVar45 = (NetStatisticsUIForCTFTDM *)0x0;
              pNVar33 = extraout_r0_11;
              unaff_r8 = __this;
              if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UIImage::set_Rect((UIImage *)pNVar37,__this_23,pAStack_178);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->ipadImg;
              iVar16 = *(int *)puVar32;
              if (bVar7) {
                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_23.m_XMin = (float)func_0x00e97f1c();
                  __this_23.m_YMin = (float)extraout_var_13._0_4_;
                  __this_23.m_Width = (float)extraout_var_13._4_4_;
                  __this_23.m_Height = (float)extraout_var_13._8_4_;
                  iVar16 = *(int *)puVar32;
                }
                pNVar33 = *(NetStatisticsUIForCTFTDM **)(*(int *)(iVar16 + 0x50) + 600);
                if (pNVar33 == (NetStatisticsUIForCTFTDM *)0x0) break;
                if (pNVar33->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_14._0_4_;
                  __this_23.m_Width = (float)extraout_var_14._4_4_;
                  __this_23.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
                method_01 = (AlphaAnimationScript *)
                            ((UnityEngine_Rect *)&pNVar33->userState)->m_XMin;
              }
              else {
                fVar49 = extraout_s4;
                fVar50 = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_23.m_XMin = (float)func_0x00e97f1c();
                  __this_23.m_YMin = (float)extraout_var_15._0_4_;
                  __this_23.m_Width = (float)extraout_var_15._4_4_;
                  __this_23.m_Height = (float)extraout_var_15._8_4_;
                  iVar16 = *(int *)puVar32;
                  fVar49 = extraout_s4_00;
                  fVar50 = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pNVar37 = *(NetStatisticsUIForCTFTDM **)(*(int *)(iVar16 + 0x50) + 600);
                pNVar33 = extraout_r0_11;
                if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
                pNVar33 = pNVar37;
                if (pNVar37->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_16._0_4_;
                  __this_23.m_Width = (float)extraout_var_16._4_4_;
                  __this_23.m_Height = (float)extraout_var_16._8_4_;
                  pNVar33 = *(NetStatisticsUIForCTFTDM **)(*(int *)(*(int *)puVar32 + 0x50) + 600);
                  fVar49 = extraout_s4_01;
                  fVar50 = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pNVar33 == (NetStatisticsUIForCTFTDM *)0x0) break;
                }
                unaff_d14._0_4_ = (UserState *)((UnityEngine_Rect *)&pNVar37->userState)->m_XMin;
                pNVar23 = pNVar33;
                if (pNVar33->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_17._0_4_;
                  __this_23.m_Width = (float)extraout_var_17._4_4_;
                  __this_23.m_Height = (float)extraout_var_17._8_4_;
                  pNVar23 = *(NetStatisticsUIForCTFTDM **)(*(int *)(*(int *)puVar32 + 0x50) + 600);
                  fVar49 = extraout_s4_02;
                  fVar50 = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
                if (pNVar23 == (NetStatisticsUIForCTFTDM *)0x0) break;
                unaff_d13._0_4_ = pNVar33->navigationBar;
                if (pNVar23->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_18._0_4_;
                  __this_23.m_Width = (float)extraout_var_18._4_4_;
                  __this_23.m_Height = (float)extraout_var_18._8_4_;
                  fVar49 = extraout_s4_03;
                  fVar50 = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pNVar37 = (NetStatisticsUIForCTFTDM *)0x3ecccccd;
                pAStack_188 = pAVar51;
                pPStack_184 = pPVar52;
                pUStack_180 = pUVar27;
                pPStack_17c = pPVar21;
                UnityEngine.Color::_ctor
                          ((UnityEngine_Color)__this_23,fVar49,fVar50,b,a,&pAStack_188);
                if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
                method_01 = pAStack_188;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_23,method_01);
              pNVar33 = pNVar14;
              if ((UINumeric *)__this_02->secureFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->secureFlagsTitleImg,1,(void *)0x0);
              pNVar37 = (NetStatisticsUIForCTFTDM *)__this_02->secureFlagsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pNVar33 = (NetStatisticsUIForCTFTDM *)
                        PlayerVSStatistics::get_SecureFlags(pPVar17,(void *)0x0);
              pvVar18 = *(void **)puVar32;
              pvVar20 = extraout_r2_06;
              if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar18 + 0x60) == 0)) {
                pvVar18 = (void *)func_0x00e97f1c();
                pvVar20 = extraout_r2_07;
              }
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pNVar33,pvVar20);
              if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar37,(UnitUI *)pNVar41,4,pSVar19,(void *)0x0);
              pNVar37 = __this;
              if (__this->secureFlagsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForCTFTDM *)__this_02->secureFlagsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_1a8 + 0x10),__this->secureFlagsTitleImg
                                        );
              pvStack_98 = (void *)auStack_1a8._16_4_;
              pPStack_94 = pPStack_194;
              pUStack_90 = pUStack_190;
              pPStack_8c = pPStack_18c;
              __this_24.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_98);
              __this_24.m_YMin = (float)extraout_var_19._0_4_;
              __this_24.m_Width = (float)extraout_var_19._4_4_;
              __this_24.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_24,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              pNVar33 = extraout_r0_12;
              unaff_r8 = __this_02;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
              if (__this->secureFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_1a8,__this->secureFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_a8 = (void *)auStack_1a8._0_4_;
              pPStack_a4 = (Player *)auStack_1a8._4_4_;
              pUStack_a0 = (UserState *)auStack_1a8._8_4_;
              pPStack_9c = (Player *)auStack_1a8._12_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_a8);
              __this_25.m_YMin = (float)extraout_var_20._0_4_;
              __this_25.m_Width = (float)extraout_var_20._4_4_;
              __this_25.m_Height = (float)extraout_var_20._8_4_;
              __this_26.m_XMin =
                   UnityEngine.Rect::get_height(__this_25,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_26.m_YMin = (float)extraout_var_21._0_4_;
              __this_26.m_Width = (float)extraout_var_21._4_4_;
              __this_26.m_Height = (float)extraout_var_21._8_4_;
              pAStack_1b8 = pAVar51;
              pPStack_1b4 = pPVar52;
              pUStack_1b0 = pUVar27;
              pPStack_1ac = pPVar21;
              UnityEngine.Rect::_ctor(__this_26,left_02,top_02,width_02,height_02,&pAStack_1b8);
              pNVar33 = extraout_r0_12;
              pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_26,pAStack_1b8);
              pNVar33 = pNVar34;
              unaff_r6 = extraout_r0_14;
              if ((UINumeric *)__this_02->assistFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->assistFlagsTitleImg,1,(void *)0x0);
              pNVar37 = (NetStatisticsUIForCTFTDM *)__this_02->assistFlagsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              unaff_r6 = extraout_r0_14;
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              pNVar33 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar20 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar20,(int)pvVar20,method_05);
              unaff_r6 = extraout_r0_14;
              if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar37,(UnitUI *)pNVar41,3,pSVar19,(void *)0x0);
              pNVar37 = __this;
              unaff_r6 = extraout_r0_14;
              if (__this->assistFlagsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForCTFTDM *)__this_02->assistFlagsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_1d8 + 0x10),__this->assistFlagsTitleImg
                                        );
              pvStack_b8 = (void *)auStack_1d8._16_4_;
              pPStack_b4 = pPStack_1c4;
              pUStack_b0 = pUStack_1c0;
              pPStack_ac = pPStack_1bc;
              __this_27.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_b8);
              __this_27.m_YMin = (float)extraout_var_22._0_4_;
              __this_27.m_Width = (float)extraout_var_22._4_4_;
              __this_27.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_27,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              pNVar33 = extraout_r0_15;
              unaff_r6 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
              if (__this->assistFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_1d8,__this->assistFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_c8 = (void *)auStack_1d8._0_4_;
              pPStack_c4 = (Player *)auStack_1d8._4_4_;
              pUStack_c0 = (UserState *)auStack_1d8._8_4_;
              pPStack_bc = (Player *)auStack_1d8._12_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_c8);
              __this_28.m_YMin = (float)extraout_var_23._0_4_;
              __this_28.m_Width = (float)extraout_var_23._4_4_;
              __this_28.m_Height = (float)extraout_var_23._8_4_;
              __this_29.m_XMin =
                   UnityEngine.Rect::get_height(__this_28,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_29.m_YMin = (float)extraout_var_24._0_4_;
              __this_29.m_Width = (float)extraout_var_24._4_4_;
              __this_29.m_Height = (float)extraout_var_24._8_4_;
              pAStack_1e8 = pAVar51;
              pPStack_1e4 = pPVar52;
              pUStack_1e0 = pUVar27;
              pPStack_1dc = pPVar21;
              UnityEngine.Rect::_ctor(__this_29,left_03,top_03,width_03,height_03,&pAStack_1e8);
              pNVar33 = extraout_r0_15;
              pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_29,pAStack_1e8);
              pNVar33 = extraout_r0_15;
              pNVar37 = pNVar14;
              if ((UINumeric *)__this_02->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->killsTitleImg,1,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->killsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              pNVar33 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              pNVar33 = (NetStatisticsUIForCTFTDM *)0x0;
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar20 = (void *)PlayerVSStatistics::get_Kills(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar20,(int)pvVar20,method_06);
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pNVar41,4,pSVar19,(void *)0x0);
              pNVar37 = __this;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForCTFTDM *)__this_02->killsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),__this->killsTitleImg);
              pvStack_d8 = (void *)auStack_208._16_4_;
              pPStack_d4 = pPStack_1f4;
              pUStack_d0 = pUStack_1f0;
              pPStack_cc = pPStack_1ec;
              __this_30.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_d8);
              __this_30.m_YMin = (float)extraout_var_25._0_4_;
              __this_30.m_Width = (float)extraout_var_25._4_4_;
              __this_30.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_30,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              pNVar33 = extraout_r0_18;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_208,__this->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_e8 = (UIImage *)auStack_208._0_4_;
              pPStack_e4 = (Player *)auStack_208._4_4_;
              pUStack_e0 = (UserState *)auStack_208._8_4_;
              pPStack_dc = (Player *)auStack_208._12_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_width(UVar48,&pUStack_e8);
              __this_31.m_YMin = (float)extraout_var_26._0_4_;
              __this_31.m_Width = (float)extraout_var_26._4_4_;
              __this_31.m_Height = (float)extraout_var_26._8_4_;
              __this_32.m_XMin =
                   UnityEngine.Rect::get_height(__this_31,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_32.m_YMin = (float)extraout_var_27._0_4_;
              __this_32.m_Width = (float)extraout_var_27._4_4_;
              __this_32.m_Height = (float)extraout_var_27._8_4_;
              pAStack_218 = pAVar51;
              pPStack_214 = pPVar52;
              pUStack_210 = pUVar27;
              pPStack_20c = pPVar21;
              UnityEngine.Rect::_ctor(__this_32,left_04,top_04,width_04,height_04,&pAStack_218);
              pNVar33 = extraout_r0_18;
              pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_32,pAStack_218);
              pNVar33 = __this_02;
              unaff_r8 = pNVar14;
              if ((UINumeric *)__this_02->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->scoreTitleImg,1,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->scoreTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pNVar37 = (NetStatisticsUIForCTFTDM *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              pvVar20 = (void *)GetTotalScore(pNVar37,(Player *)pNVar37,method_07);
              pSVar19 = UIConstant::FormatNum(pvVar20,(int)pvVar20,method_08);
              pNVar37 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pNVar41,3,pSVar19,(void *)0x0);
              pNVar37 = __this;
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForCTFTDM *)__this_02->scoreTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),__this->scoreTitleImg);
              pUStack_f8 = (UIImage *)auStack_238._16_4_;
              pPStack_f4 = pPStack_224;
              pUStack_f0 = pUStack_220;
              pPStack_ec = pPStack_21c;
              __this_33.m_XMin = UnityEngine.Rect::get_x(UVar48,&pUStack_f8);
              __this_33.m_YMin = (float)extraout_var_28._0_4_;
              __this_33.m_Width = (float)extraout_var_28._4_4_;
              __this_33.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_33,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              pNVar33 = extraout_r0_21;
              unaff_r8 = __this_02;
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_238,__this->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pMStack_108 = (MessageBoxUI *)auStack_238._0_4_;
              pPStack_104 = (Player *)auStack_238._4_4_;
              pUStack_100 = (UserState *)auStack_238._8_4_;
              pPStack_fc = (Player *)auStack_238._12_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_width(UVar48,&pMStack_108);
              __this_34.m_YMin = (float)extraout_var_29._0_4_;
              __this_34.m_Width = (float)extraout_var_29._4_4_;
              __this_34.m_Height = (float)extraout_var_29._8_4_;
              __this_35.m_XMin =
                   UnityEngine.Rect::get_height(__this_34,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_35.m_YMin = (float)extraout_var_30._0_4_;
              __this_35.m_Width = (float)extraout_var_30._4_4_;
              __this_35.m_Height = (float)extraout_var_30._8_4_;
              pAStack_248 = pAVar51;
              pPStack_244 = pPVar52;
              pUStack_240 = pUVar27;
              pPStack_23c = pPVar21;
              UnityEngine.Rect::_ctor(__this_35,left_05,top_05,width_05,height_05,&pAStack_248);
              pNVar33 = extraout_r0_21;
              pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_35,pAStack_248);
              pNVar33 = pNVar14;
              if ((UINumeric *)__this_02->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->cashTitleImg,1,(void *)0x0);
              pNVar37 = (NetStatisticsUIForCTFTDM *)__this_02->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              unaff_r8 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              pNVar33 = (NetStatisticsUIForCTFTDM *)0x0;
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar20 = (void *)PlayerVSStatistics::get_CashReward(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar20,(int)pvVar20,method_09);
              if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar37,(UnitUI *)pNVar41,3,pSVar19,(void *)0x0);
              pNVar37 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_r8 = (NetStatisticsUIForCTFTDM *)__this_02->cashTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_268 + 0x10),__this->cashTitleImg);
              pUStack_118 = (UserState *)auStack_268._16_4_;
              pPStack_114 = pPStack_254;
              pUStack_110 = pUStack_250;
              pPStack_10c = pPStack_24c;
              __this_36.m_XMin = UnityEngine.Rect::get_x(UVar48,&pUStack_118);
              __this_36.m_YMin = (float)extraout_var_31._0_4_;
              __this_36.m_Width = (float)extraout_var_31._4_4_;
              __this_36.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_36,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              pNVar33 = extraout_r0_24;
              pNVar45 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              pNVar37 = (NetStatisticsUIForCTFTDM *)auStack_268;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_25;
              unaff_d14._0_4_ = extraout_r0_25;
              UVar48 = UIImage::get_Rect((UIImage *)pNVar37,__this->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_268._0_8_;
              uStack_120 = auStack_268._8_8_;
              __this_37.m_XMin = UnityEngine.Rect::get_width(UVar48,&lStack_128);
              __this_37.m_YMin = (float)extraout_var_32._0_4_;
              __this_37.m_Width = (float)extraout_var_32._4_4_;
              __this_37.m_Height = (float)extraout_var_32._8_4_;
              __this_38.m_XMin =
                   UnityEngine.Rect::get_height(__this_37,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_38.m_YMin = (float)extraout_var_33._0_4_;
              __this_38.m_Width = (float)extraout_var_33._4_4_;
              __this_38.m_Height = (float)extraout_var_33._8_4_;
              pAStack_278 = pAVar51;
              pPStack_274 = pPVar52;
              pUStack_270 = pUVar27;
              pPStack_26c = pPVar21;
              UnityEngine.Rect::_ctor(__this_38,left_06,top_06,width_06,height_06,&pAStack_278);
              pNVar33 = extraout_r0_24;
              unaff_r6 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r10 = extraout_r0_26;
              if (unaff_r8 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r8,__this_38,pAStack_278);
              fVar49 = __this_38.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,fVar49,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_68,0xe,__this_02);
            (*pNStack_64->klass)(pUStack_68);
            Add(__this,(NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,method_10);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar34 = (NetStatisticsUIForCTFTDM *)((int)&pNVar34->klass + 1);
            if (3 < (int)pNVar34) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pNVar41 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
  pUStack_324 = (UINumeric *)0x2505cf;
  pcVar36 = &cRam0141eb54;
  pAStack_380 = pAVar51;
  pPStack_37c = pPVar52;
  pUStack_378 = pUVar27;
  pPStack_374 = pPVar21;
  uStack_370 = unaff_d10;
  uStack_368 = unaff_d11;
  uStack_360 = unaff_d12;
  uStack_358 = unaff_d13;
  uStack_350 = unaff_d14;
  pNStack_340 = unaff_r8;
  pNStack_33c = unaff_r10;
  pNStack_338 = pNVar45;
  pNStack_334 = pNVar33;
  pNStack_330 = pNVar37;
  pNStack_32c = unaff_r6;
  pUStack_328 = (UIImage *)((int)register0x00000054 + -8);
  if (cRam0141eb54 == '\0') {
    uVar11 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141eb54 = '\x01';
  }
  pvVar20 = (void *)0x0;
  pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar53 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar52 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3a8 = ZEXT48(pvVar18) << 0x20;
  uStack_3a0 = CONCAT44(pPVar52,pUVar53);
  pvStack_3b8 = (void *)0x0;
  pvStack_3c8 = (void *)0x0;
  pvStack_3d8 = (void *)0x0;
  pvStack_3e8 = (void *)0x0;
  pvStack_3f8 = (void *)0x0;
  pvStack_408 = (void *)0x0;
  pvStack_418 = (void *)0x0;
  pvStack_428 = (void *)0x0;
  pvStack_438 = (void *)0x0;
  lStack_448 = ZEXT48(pvVar18) << 0x20;
  uStack_440 = CONCAT44(pPVar52,pUVar53);
  pvStack_398 = (void *)0x0;
  pvStack_434 = pvVar18;
  pUStack_430 = pUVar53;
  pPStack_42c = pPVar52;
  pvStack_424 = pvVar18;
  pUStack_420 = pUVar53;
  pPStack_41c = pPVar52;
  pvStack_414 = pvVar18;
  pUStack_410 = pUVar53;
  pPStack_40c = pPVar52;
  pvStack_404 = pvVar18;
  pUStack_400 = pUVar53;
  pPStack_3fc = pPVar52;
  pvStack_3f4 = pvVar18;
  pUStack_3f0 = pUVar53;
  pPStack_3ec = pPVar52;
  pvStack_3e4 = pvVar18;
  pUStack_3e0 = pUVar53;
  pPStack_3dc = pPVar52;
  pvStack_3d4 = pvVar18;
  pUStack_3d0 = pUVar53;
  pPStack_3cc = pPVar52;
  pvStack_3c4 = pvVar18;
  pUStack_3c0 = pUVar53;
  pPStack_3bc = pPVar52;
  pvStack_3b4 = pvVar18;
  pUStack_3b0 = pUVar53;
  pPStack_3ac = pPVar52;
  pvStack_394 = pvVar18;
  pUStack_390 = pUVar53;
  pPStack_38c = pPVar52;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pcVar36 = pRVar12->vUI;
  }
  if (pRVar12 != (Res2DManager *)0x0 && pcVar36 != (char *)0x0) {
    if (*(uint *)(pcVar36 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar33 = *(NetStatisticsUIForCTFTDM **)(pcVar36 + 0x4c);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pcVar36 = pRVar12->vUI;
    }
    unaff_r8 = pNVar33;
    if (pRVar12 != (Res2DManager *)0x0 && pcVar36 != (char *)0x0) {
      pvVar22 = extraout_r2_08;
      if (*(uint *)(pcVar36 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar22 = extraout_r2_09;
      }
      pUVar13 = *(UnitUI **)(pcVar36 + 0x7c);
      pNVar37 = GetPlayers(pNVar41,false,pvVar22);
      pNVar45 = (NetStatisticsUIForCTFTDM *)&pvStack_398;
      if (pNVar37 != (NetStatisticsUIForCTFTDM *)0x0) {
        func_0x00e97d5c(&pUStack_388,0x14);
        (*pNStack_384->klass)(pUStack_388);
        if (pNVar33 != (NetStatisticsUIForCTFTDM *)0x0) {
          unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
          UVar48 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_468 + 0x10),(int)pNVar33,0,10,(void *)0x26);
          pvStack_398 = (void *)auStack_468._16_4_;
          pvStack_394 = pvStack_454;
          pUStack_390 = pUStack_450;
          pPStack_38c = pPStack_44c;
          UnityEngine.Rect::get_height(UVar48,(NetStatisticsUIForCTFTDM *)&pvStack_398);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_468,(int)pNVar33,0,10,(void *)0x18);
          puVar5 = PTR_DAT_0127f5a0;
          puVar32 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pNVar14 = (NetStatisticsUIForCTFTDM *)0x0;
          lStack_3a8 = auStack_468._0_8_;
          uStack_3a0 = auStack_468._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            uVar55 = func_0x00e919f4(*(undefined4 *)puVar5);
            pNVar34 = (NetStatisticsUIForCTFTDM *)uVar55;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pNVar34,
                       (void *)((ulonglong)uVar55 >> 0x20));
            func_0x00e97d5c(&pUStack_388,0x14,pNVar37);
            pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388);
            __this_39.m_YMin = (float)extraout_var_34._0_4_;
            __this_39.m_Width = (float)extraout_var_34._4_4_;
            __this_39.m_Height = (float)extraout_var_34._8_4_;
            __this_39.m_XMin = extraout_s0_03;
            unaff_r8 = pNVar14;
            pNVar45 = pNVar34;
            if ((int)pNVar14 < (int)pPVar21) {
              pPVar15 = pNVar41->player;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              __this_39.m_YMin = (float)extraout_var_35._0_4_;
              __this_39.m_Width = (float)extraout_var_35._4_4_;
              __this_39.m_Height = (float)extraout_var_35._8_4_;
              __this_39.m_XMin = extraout_s0_04;
              if (pPVar15 != pPVar21) goto LAB_002507c0;
              if ((pNVar34 == (NetStatisticsUIForCTFTDM *)0x0) ||
                 (pNVar34->facebookImg == (UIClickButton *)0x0)) break;
              UIImage::AddObject((UIImage *)pNVar34->facebookImg,(UnitUI *)pNVar33,10,0x27,
                                 (void *)0x0);
              bVar7 = true;
            }
            else {
LAB_002507c0:
              if (pNVar34 != (NetStatisticsUIForCTFTDM *)0x0) {
                pPVar21 = (Player *)pNVar34->facebookImg;
              }
              if (pNVar34 == (NetStatisticsUIForCTFTDM *)0x0 || pPVar21 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar21,(UnitUI *)pNVar33,10,0x26,(void *)0x0);
            }
            unaff_r10 = pNVar14;
            if (pNVar34 == (NetStatisticsUIForCTFTDM *)0x0) break;
            __this_11 = pNVar34->facebookImg;
            __this_40.m_XMin = UnityEngine.Rect::get_x(__this_39,&pvStack_398);
            __this_40.m_YMin = (float)extraout_var_36._0_4_;
            __this_40.m_Width = (float)extraout_var_36._4_4_;
            __this_40.m_Height = (float)extraout_var_36._8_4_;
            __this_41.m_XMin = UnityEngine.Rect::get_y(__this_40,&pvStack_398);
            __this_41.m_YMin = (float)extraout_var_37._0_4_;
            __this_41.m_Width = (float)extraout_var_37._4_4_;
            __this_41.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_28,extraout_r0_28),unaff_d10,2,0x20);
            __this_42.m_XMin = UnityEngine.Rect::get_width(__this_41,&pvStack_398);
            __this_42.m_YMin = (float)extraout_var_38._0_4_;
            __this_42.m_Width = (float)extraout_var_38._4_4_;
            __this_42.m_Height = (float)extraout_var_38._8_4_;
            __this_43.m_XMin = UnityEngine.Rect::get_height(__this_42,&pvStack_398);
            __this_43.m_YMin = (float)extraout_var_39._0_4_;
            __this_43.m_Width = (float)extraout_var_39._4_4_;
            __this_43.m_Height = (float)extraout_var_39._8_4_;
            pvStack_478 = pvVar20;
            pvStack_474 = pvVar18;
            pUStack_470 = pUVar53;
            pPStack_46c = pPVar52;
            UnityEngine.Rect::_ctor(__this_43,left_07,top_07,width_07,height_07,&pvStack_478);
            unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
            if (__this_11 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_11,__this_43,pvStack_478);
            if (pNVar34->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(pNVar34->rankingTitleImg,(UnitUI *)pNVar33,10,
                               (int)&pNVar14->statisticsImg,(void *)0x0);
            pUVar38 = pNVar34->rankingTitleImg;
            __this_44.m_XMin = UnityEngine.Rect::get_x(__this_43,&lStack_3a8);
            __this_44.m_YMin = (float)extraout_var_40._0_4_;
            __this_44.m_Width = (float)extraout_var_40._4_4_;
            __this_44.m_Height = (float)extraout_var_40._8_4_;
            __this_45.m_XMin = UnityEngine.Rect::get_y(__this_44,&pvStack_398);
            __this_45.m_YMin = (float)extraout_var_41._0_4_;
            __this_45.m_Width = (float)extraout_var_41._4_4_;
            __this_45.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_30,extraout_r0_30),unaff_d10,2,0x20);
            __this_46.m_XMin = UnityEngine.Rect::get_width(__this_45,&lStack_3a8);
            __this_46.m_YMin = (float)extraout_var_42._0_4_;
            __this_46.m_Width = (float)extraout_var_42._4_4_;
            __this_46.m_Height = (float)extraout_var_42._8_4_;
            __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,&pvStack_398);
            __this_47.m_YMin = (float)extraout_var_43._0_4_;
            __this_47.m_Width = (float)extraout_var_43._4_4_;
            __this_47.m_Height = (float)extraout_var_43._8_4_;
            pvStack_488 = pvVar20;
            pvStack_484 = pvVar18;
            pUStack_480 = pUVar53;
            pPStack_47c = pPVar52;
            UnityEngine.Rect::_ctor(__this_47,left_08,top_08,width_08,height_08,&pvStack_488);
            unaff_r8 = extraout_r0_29;
            if (pUVar38 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar38,__this_47,pvStack_488);
            func_0x00e97d5c(&pUStack_388,0x14,pNVar37);
            iVar16 = (*pNStack_384->klass)(pUStack_388);
            fVar49 = extraout_s0_05;
            if ((int)pNVar14 < iVar16) {
              pUVar38 = pNVar34->ipadImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              __this_48.m_YMin = (float)extraout_var_44._0_4_;
              __this_48.m_Width = (float)extraout_var_44._4_4_;
              __this_48.m_Height = (float)extraout_var_44._8_4_;
              __this_48.m_XMin = extraout_s0_06;
              unaff_r8 = pNVar14;
              pNVar45 = pNVar37;
              if (pPVar21 == (Player *)0x0) break;
              bVar6 = Player::GetSeatID(pPVar21,(void *)0x0);
              pNVar45 = (NetStatisticsUIForCTFTDM *)&pUStack_388;
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar38,pUVar13,1,(uint)bVar6,(void *)0x0);
              pUVar38 = pNVar34->ipadImg;
              __this_49.m_XMin = UnityEngine.Rect::get_x(__this_48,&lStack_3a8);
              __this_49.m_YMin = (float)extraout_var_45._0_4_;
              __this_49.m_Width = (float)extraout_var_45._4_4_;
              __this_49.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_31,extraout_r0_31),unaff_d11,2);
              __this_50.m_XMin = UnityEngine.Rect::get_y(__this_49,&pvStack_398);
              __this_50.m_YMin = (float)extraout_var_46._0_4_;
              __this_50.m_Width = (float)extraout_var_46._4_4_;
              __this_50.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),unaff_d10,2,0x20);
              __this_51.m_XMin = UnityEngine.Rect::get_height(__this_50,&pvStack_398);
              __this_51.m_YMin = (float)extraout_var_47._0_4_;
              __this_51.m_Width = (float)extraout_var_47._4_4_;
              __this_51.m_Height = (float)extraout_var_47._8_4_;
              pvStack_498 = pvVar20;
              pvStack_494 = pvVar18;
              pUStack_490 = pUVar53;
              pPStack_48c = pPVar52;
              UnityEngine.Rect::_ctor(__this_51,left_09,top_09,width_09,height_09,&pvStack_498);
              unaff_r10 = extraout_r0_33;
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar38,__this_51,pvStack_498);
              pUVar38 = pNVar34->ipadImg;
              iVar16 = *(int *)puVar32;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                __this_51.m_XMin = (float)func_0x00e97f1c();
                __this_51.m_YMin = (float)extraout_var_48._0_4_;
                __this_51.m_Width = (float)extraout_var_48._4_4_;
                __this_51.m_Height = (float)extraout_var_48._8_4_;
                iVar16 = *(int *)puVar32;
              }
              iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 600);
              unaff_r10 = pNVar33;
              if (iVar16 == 0) break;
              if (*(uint *)(iVar16 + 0xc) < 2) {
                func_0x00e89b48();
                __this_51.m_XMin = (float)func_0x00e89944();
                __this_51.m_YMin = (float)extraout_var_49._0_4_;
                __this_51.m_Width = (float)extraout_var_49._4_4_;
                __this_51.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar38,(UnityEngine_Color)__this_51,*(void **)(iVar16 + 0x20));
              if ((UINumeric *)pNVar34->secureFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar34->secureFlagsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar34->secureFlagsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              if (pPVar21 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar21,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar22 = (void *)PlayerVSStatistics::get_SecureFlags(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_11);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar33,4,pSVar19,(void *)0x0);
              if (pNVar41->secureFlagsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)pNVar34->secureFlagsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_4b8 + 0x10),
                                         pNVar41->secureFlagsTitleImg);
              pvStack_3b8 = (void *)auStack_4b8._16_4_;
              pvStack_3b4 = pvStack_4a4;
              pUStack_3b0 = pUStack_4a0;
              pPStack_3ac = pPStack_49c;
              __this_52.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3b8);
              __this_52.m_YMin = (float)extraout_var_50._0_4_;
              __this_52.m_Width = (float)extraout_var_50._4_4_;
              __this_52.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_52,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              unaff_r8 = (NetStatisticsUIForCTFTDM *)&pvStack_398;
              pNVar45 = pNVar34;
              if (pNVar41->secureFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_34;
              unaff_d14._0_4_ = extraout_r0_34;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_4b8,pNVar41->secureFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3c8 = (void *)auStack_4b8._0_4_;
              pvStack_3c4 = (void *)auStack_4b8._4_4_;
              pUStack_3c0 = (UIStateManager *)auStack_4b8._8_4_;
              pPStack_3bc = (Player *)auStack_4b8._12_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_3c8);
              __this_53.m_YMin = (float)extraout_var_51._0_4_;
              __this_53.m_Width = (float)extraout_var_51._4_4_;
              __this_53.m_Height = (float)extraout_var_51._8_4_;
              __this_54.m_XMin =
                   UnityEngine.Rect::get_height(__this_53,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              __this_54.m_YMin = (float)extraout_var_52._0_4_;
              __this_54.m_Width = (float)extraout_var_52._4_4_;
              __this_54.m_Height = (float)extraout_var_52._8_4_;
              pvStack_4c8 = pvVar20;
              pvStack_4c4 = pvVar18;
              pUStack_4c0 = pUVar53;
              pPStack_4bc = pPVar52;
              UnityEngine.Rect::_ctor(__this_54,left_10,top_10,width_10,height_10,&pvStack_4c8);
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_54,pvStack_4c8);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
              if ((UINumeric *)pNVar34->assistFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar34->assistFlagsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar34->assistFlagsTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              if (pPVar21 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar21,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar22 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_12);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar33,3,pSVar19,(void *)0x0);
              if (pNVar41->assistFlagsTitleImg == (UIImage *)0x0) break;
              pUVar39 = (UINumeric *)pNVar34->assistFlagsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_4e8 + 0x10),
                                         pNVar41->assistFlagsTitleImg);
              pvStack_3d8 = (void *)auStack_4e8._16_4_;
              pvStack_3d4 = pvStack_4d4;
              pUStack_3d0 = pUStack_4d0;
              pPStack_3cc = pPStack_4cc;
              __this_55.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3d8);
              __this_55.m_YMin = (float)extraout_var_53._0_4_;
              __this_55.m_Width = (float)extraout_var_53._4_4_;
              __this_55.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_55,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              unaff_r10 = pNVar41;
              pNVar45 = (NetStatisticsUIForCTFTDM *)&pvStack_398;
              if (pNVar41->assistFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_4e8,pNVar41->assistFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3e8 = (void *)auStack_4e8._0_4_;
              pvStack_3e4 = (void *)auStack_4e8._4_4_;
              pUStack_3e0 = (UIStateManager *)auStack_4e8._8_4_;
              pPStack_3dc = (Player *)auStack_4e8._12_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_3e8);
              __this_56.m_YMin = (float)extraout_var_54._0_4_;
              __this_56.m_Width = (float)extraout_var_54._4_4_;
              __this_56.m_Height = (float)extraout_var_54._8_4_;
              __this_57.m_XMin =
                   UnityEngine.Rect::get_height(__this_56,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              __this_57.m_YMin = (float)extraout_var_55._0_4_;
              __this_57.m_Width = (float)extraout_var_55._4_4_;
              __this_57.m_Height = (float)extraout_var_55._8_4_;
              pvStack_4f8 = pvVar20;
              pvStack_4f4 = pvVar18;
              pUStack_4f0 = pUVar53;
              pPStack_4ec = pPVar52;
              UnityEngine.Rect::_ctor(__this_57,left_11,top_11,width_11,height_11,&pvStack_4f8);
              unaff_r8 = extraout_r0_36;
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar39,__this_57,pvStack_4f8);
              unaff_r8 = pNVar41;
              if ((UINumeric *)pNVar34->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar34->killsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar34->killsTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              if ((pPVar21 == (Player *)0x0) ||
                 (pPVar17 = Player::get_VSStatistics(pPVar21,(void *)0x0),
                 pPVar17 == (PlayerVSStatistics *)0x0)) break;
              pvVar22 = (void *)PlayerVSStatistics::get_Kills(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_13);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar33,4,pSVar19,(void *)0x0);
              if (pNVar41->killsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)pNVar34->killsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_518 + 0x10),pNVar41->killsTitleImg);
              pvStack_3f8 = (void *)auStack_518._16_4_;
              pvStack_3f4 = pvStack_504;
              pUStack_3f0 = pUStack_500;
              pPStack_3ec = pPStack_4fc;
              __this_58.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3f8);
              __this_58.m_YMin = (float)extraout_var_56._0_4_;
              __this_58.m_Width = (float)extraout_var_56._4_4_;
              __this_58.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_58,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              pNVar45 = pNVar41;
              if (pNVar41->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_518,pNVar41->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_408 = (void *)auStack_518._0_4_;
              pvStack_404 = (void *)auStack_518._4_4_;
              pUStack_400 = (UIStateManager *)auStack_518._8_4_;
              pPStack_3fc = (Player *)auStack_518._12_4_;
              __this_59.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_408);
              __this_59.m_YMin = (float)extraout_var_57._0_4_;
              __this_59.m_Width = (float)extraout_var_57._4_4_;
              __this_59.m_Height = (float)extraout_var_57._8_4_;
              __this_60.m_XMin =
                   UnityEngine.Rect::get_height(__this_59,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              __this_60.m_YMin = (float)extraout_var_58._0_4_;
              __this_60.m_Width = (float)extraout_var_58._4_4_;
              __this_60.m_Height = (float)extraout_var_58._8_4_;
              pvStack_528 = pvVar20;
              pvStack_524 = pvVar18;
              pUStack_520 = pUVar53;
              pPStack_51c = pPVar52;
              UnityEngine.Rect::_ctor(__this_60,left_12,top_12,width_12,height_12,&pvStack_528);
              unaff_r8 = extraout_r0_38;
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_60,pvStack_528);
              if ((UINumeric *)pNVar34->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar34->scoreTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar34->scoreTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar37);
              pNVar23 = (NetStatisticsUIForCTFTDM *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              pvVar22 = (void *)GetTotalScore(pNVar23,(Player *)pNVar23,method_14);
              pSVar19 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_15);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar33,3,pSVar19,(void *)0x0);
              if (pNVar41->scoreTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)pNVar34->scoreTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_548 + 0x10),pNVar41->scoreTitleImg);
              pvStack_418 = (void *)auStack_548._16_4_;
              pvStack_414 = pvStack_534;
              pUStack_410 = pUStack_530;
              pPStack_40c = pPStack_52c;
              __this_61.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_418);
              __this_61.m_YMin = (float)extraout_var_59._0_4_;
              __this_61.m_Width = (float)extraout_var_59._4_4_;
              __this_61.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_61,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              if (pNVar41->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_39;
              unaff_d14._0_4_ = extraout_r0_39;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_548,pNVar41->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_428 = (void *)auStack_548._0_4_;
              pvStack_424 = (void *)auStack_548._4_4_;
              pUStack_420 = (UIStateManager *)auStack_548._8_4_;
              pPStack_41c = (Player *)auStack_548._12_4_;
              __this_62.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_428);
              __this_62.m_YMin = (float)extraout_var_60._0_4_;
              __this_62.m_Width = (float)extraout_var_60._4_4_;
              __this_62.m_Height = (float)extraout_var_60._8_4_;
              __this_63.m_XMin =
                   UnityEngine.Rect::get_height(__this_62,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              __this_63.m_YMin = (float)extraout_var_61._0_4_;
              __this_63.m_Width = (float)extraout_var_61._4_4_;
              __this_63.m_Height = (float)extraout_var_61._8_4_;
              pvStack_558 = pvVar20;
              pvStack_554 = pvVar18;
              pUStack_550 = pUVar53;
              pPStack_54c = pPVar52;
              UnityEngine.Rect::_ctor(__this_63,left_13,top_13,width_13,height_13,&pvStack_558);
              unaff_r8 = extraout_r0_40;
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_63,pvStack_558);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r8 = pNVar41;
              pNVar45 = (NetStatisticsUIForCTFTDM *)&pUStack_388;
              if ((UINumeric *)pNVar34->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar34->cashTitleImg,1,(void *)0x0);
              pNVar45 = (NetStatisticsUIForCTFTDM *)pNVar34->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              if (pPVar21 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar21,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar22 = (void *)PlayerVSStatistics::get_CashReward(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_16);
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar45,(UnitUI *)pNVar33,3,pSVar19,(void *)0x0);
              if (pNVar41->cashTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForCTFTDM *)pNVar34->cashTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_578 + 0x10),pNVar41->cashTitleImg);
              pvStack_438 = (void *)auStack_578._16_4_;
              pvStack_434 = pvStack_564;
              pUStack_430 = pUStack_560;
              pPStack_42c = pPStack_55c;
              __this_64.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_438);
              __this_64.m_YMin = (float)extraout_var_62._0_4_;
              __this_64.m_Width = (float)extraout_var_62._4_4_;
              __this_64.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_64,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              unaff_r10 = pNVar41;
              if (pNVar41->cashTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_41;
              unaff_d14._0_4_ = extraout_r0_41;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_578,pNVar41->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_448 = auStack_578._0_8_;
              uStack_440 = auStack_578._8_8_;
              __this_65.m_XMin = UnityEngine.Rect::get_width(UVar48,&lStack_448);
              __this_65.m_YMin = (float)extraout_var_63._0_4_;
              __this_65.m_Width = (float)extraout_var_63._4_4_;
              __this_65.m_Height = (float)extraout_var_63._8_4_;
              __this_66.m_XMin =
                   UnityEngine.Rect::get_height(__this_65,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              __this_66.m_YMin = (float)extraout_var_64._0_4_;
              __this_66.m_Width = (float)extraout_var_64._4_4_;
              __this_66.m_Height = (float)extraout_var_64._8_4_;
              pvStack_588 = pvVar20;
              pvStack_584 = pvVar18;
              pUStack_580 = pUVar53;
              pPStack_57c = pPVar52;
              UnityEngine.Rect::_ctor(__this_66,left_14,top_14,width_14,height_14,&pvStack_588);
              unaff_r8 = extraout_r0_42;
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_66,pvStack_588);
              fVar49 = __this_66.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pNVar34,fVar49,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)pNVar34,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_388,0xe,pNVar34);
            (*pNStack_384->klass)(pUStack_388);
            Add(pNVar41,(NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pNVar34,method_17);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar14 = (NetStatisticsUIForCTFTDM *)((int)&pNVar14->klass + 1);
            if (3 < (int)pNVar14) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar55 = func_0x00e899f0();
  cVar8 = cRam0141eb58;
  iStack_71c = (int)((ulonglong)uVar55 >> 0x20);
  __this_09 = (undefined4 *)uVar55;
  uStack_634 = 0x250f6f;
  puStack_69c = (undefined1 *)&pPStack_720;
  puStack_6ac = PTR____gxx_personality_sj0_0127c070;
  puStack_6a8 = &UNK_0125b994;
  puStack_6a0 = &UNK_002511dd;
  pppUStack_6a4 = &ppUStack_638;
  pvStack_690 = pvVar20;
  pvStack_68c = pvVar18;
  pUStack_688 = pUVar53;
  pPStack_684 = pPVar52;
  uStack_680 = unaff_d10;
  uStack_678 = unaff_d11;
  uStack_670 = unaff_d12;
  uStack_668 = unaff_d13;
  uStack_660 = unaff_d14;
  ppUStack_638 = &pUStack_328;
  __Unwind_SjLj_Register(auStack_6c4);
  if (cVar8 == '\0') {
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar11;
    cRam0141eb58 = '\x01';
  }
  puVar42 = &uStack_6f0;
  uVar11 = 0xffffffff;
  uStack_6f0 = 0;
  uStack_6ec = 0;
  uStack_6e8 = 0;
  uStack_6e4 = 0;
  puStack_6c0 = (undefined4 *)0xffffffff;
  pvStack_6c8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_6c0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_6c8,*(void **)PTR_DAT_0127df04);
  puVar2 = __this_09 + 0xd;
  if ((void *)*puVar2 == (void *)0x0) {
    puStack_6c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_09 = &uStack_700;
    puStack_6c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_09,(void *)*puVar2);
    uStack_6f0 = uStack_700;
    uStack_6ec = uStack_6fc;
    uStack_6e8 = uStack_6f8;
    uStack_6e4 = uStack_6f4;
    puStack_714 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_718 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_6c0 = (undefined4 *)0xb;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6f0,(void *)*puStack_714);
      if (!bVar7) break;
      puStack_6c0 = (undefined4 *)0xc;
      pPVar21 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_6f0,(void *)*puStack_718);
      if (iStack_71c == 0) {
        if (pPVar21 == (Player *)0x0) {
          puStack_6c0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar21 = extraout_r2_11;
        }
        puStack_6c0 = (undefined4 *)0x7;
        pPStack_720 = pPVar21;
        bVar6 = Player::GetSeatID(pPVar21,(void *)0x0);
        if (3 < bVar6) {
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
        if (pPVar21 == (Player *)0x0) {
          puStack_6c0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar21 = extraout_r2_10;
        }
        puStack_6c0 = (undefined4 *)0x2;
        pPStack_720 = pPVar21;
        bVar6 = Player::GetSeatID(pPVar21,(void *)0x0);
        if (bVar6 < 4) {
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
    unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
    uVar11 = 1;
    uStack_710 = CONCAT44(uStack_6ec,uStack_6f0);
    auVar3._8_4_ = uStack_6e8;
    auVar3._0_8_ = uStack_710;
    auVar3._12_4_ = uStack_6e4;
    puVar42 = (undefined4 *)0xffffffff;
    uStack_708 = auVar3._8_8_;
    puStack_6c0 = (undefined4 *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar16 != 0) {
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
  uStack_724 = 0x2512b7;
  pcVar36 = &cRam0141eb70;
  puStack_734 = __this_09;
  uStack_730 = uVar11;
  puStack_72c = puVar42;
  pppUStack_728 = &ppUStack_638;
  if (cRam0141eb70 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd,(Player *)&pUStack_378,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb70 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar24 != (GameApp *)0x0) &&
     (pGVar25 = GameApp::GetGameWorld(pGVar24,(void *)0x0), pGVar25 != (GameWorld *)0x0)) {
    bVar7 = GameWorld::get_Exit(pGVar25,(void *)0x0);
    puVar42 = (undefined4 *)(uint)bVar7;
    if (((Player *)&pUStack_378 != (Player *)0x0) &&
       (pPVar17 = Player::get_VSStatistics((Player *)&pUStack_378,(void *)0x0),
       pPVar17 != (PlayerVSStatistics *)0x0)) {
      pcVar36 = (char *)PlayerVSStatistics::get_Score(pPVar17,(void *)0x0);
      if (puVar42 != (undefined4 *)0x0) {
        return;
      }
      pPVar17 = Player::get_VSStatistics((Player *)&pUStack_378,(void *)0x0);
      if (pPVar17 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
        return;
      }
    }
  }
  uVar55 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
  score = (char *)uVar55;
  uStack_738 = 0x25135d;
  pPStack_744 = (Player *)&pUStack_378;
  pcStack_740 = pcVar36;
  ppppUStack_73c = &pppUStack_728;
  if ((__this_08 != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_74c,0x16);
    (*(code *)*puStack_748)(uStack_74c,__this_08);
    return;
  }
  pcVar26 = (char *)func_0x00e899f0();
  uStack_750 = 0x25138d;
  pcVar36 = &cRam0141eb5c;
  pNStack_76c = unaff_r8;
  pNStack_768 = unaff_r10;
  pNStack_764 = pNVar45;
  puStack_758 = puVar42;
  pppppUStack_754 = &ppppUStack_73c;
  if (cRam0141eb5c == '\0') {
    pNStack_760 = __this_08;
    pcStack_75c = score;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar11;
    uVar11 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar11;
    uVar11 = func_0x00e8e7f8(0x182);
    uVar55 = CONCAT44(pNStack_760,pcStack_75c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    cRam0141eb5c = '\x01';
  }
  pNStack_760 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
  pcStack_75c = (char *)uVar55;
  uStack_778 = 0;
  uStack_77c = 0;
  cVar8 = pcVar26[0x2c];
  if (cVar8 == '\x02') {
    if (pcVar26[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar55 = CONCAT44(pNStack_760,pcStack_75c);
      }
      pNStack_760 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
      pcStack_75c = (char *)uVar55;
      unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
      System.DateTime::get_Now(&SStack_788,(void *)0x0,(void *)0x0);
      pcVar36 = *(char **)(pcVar26 + 0x74);
      d1.kind = SStack_788.kind;
      d1.ticks._ticks = SStack_788.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_790,(void *)0x0,d1,*(System_DateTime *)(pcVar26 + 0x6c),(void *)0x0);
      uStack_778 = SStack_790._ticks._4_4_;
      uStack_77c = (undefined4)SStack_790._ticks;
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        pcVar36 = pRVar12->vUI;
      }
      score = (char *)SStack_788.kind;
      if (pRVar12 == (Res2DManager *)0x0 || pcVar36 == (char *)0x0) goto LAB_002517d8;
      pvVar22 = extraout_r2_12;
      if (*(int *)(pcVar36 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar22 = extraout_r2_13;
      }
      unaff_r8 = *(NetStatisticsUIForCTFTDM **)(pcVar36 + 0x10);
      if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
        __this_70._ticks._4_4_ = 0;
        __this_70._ticks._0_4_ = &uStack_77c;
        System.TimeSpan::get_TotalSeconds(__this_70,pvVar22);
        puVar32 = PTR_DAT_0127ee7c;
        iVar16 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar32;
        }
        unaff_r10 = (NetStatisticsUIForCTFTDM *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_70._ticks._4_4_,extraout_r0_43),
                               **(int **)(iVar16 + 0x50),(void *)0x0);
        pUVar39 = *(UINumeric **)(pcVar26 + 100);
        iVar16 = **(int **)(*(int *)puVar32 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar19 = System.Convert::ToString((void *)0x0,iVar16 - (int)unaff_r10,(void *)0x0);
        pcVar36 = (char *)0x0;
        if (pUVar39 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar39,(UnitUI *)unaff_r8,0,pSVar19,(void *)0x0);
        pvVar22 = extraout_r2_14;
      }
      __this_71._ticks._4_4_ = 0;
      __this_71._ticks._0_4_ = &uStack_77c;
      System.TimeSpan::get_TotalSeconds(__this_71,pvVar22);
      pcVar36 = PTR_DAT_0127ee7c;
      iVar16 = *(int *)PTR_DAT_0127ee7c;
      pvVar22 = (void *)(uint)*(byte *)(iVar16 + 0xad);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
         (pvVar22 = *(void **)(iVar16 + 0x60), pvVar22 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)pcVar36;
        pvVar22 = extraout_r1_01;
      }
      uVar55 = CONCAT44(pNStack_760,pcStack_75c);
      dVar54 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_71._ticks._4_4_;
      unaff_r8 = extraout_r0_44;
      if (dVar54 <= (double)CONCAT44(__this_71._ticks._4_4_,extraout_r0_44)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50),pvVar22);
        uVar55 = CONCAT44(pNStack_760,pcStack_75c);
        pcVar26[0x78] = '\0';
      }
    }
    pNStack_760 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
    pcStack_75c = (char *)uVar55;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar55 = CONCAT44(pNStack_760,pcStack_75c);
    }
    pNStack_760 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
    pcStack_75c = (char *)uVar55;
    pvVar22 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar22 != (void *)0x0) {
      pNVar45 = (NetStatisticsUIForCTFTDM *)((int)pvVar22 + 0x2c);
      unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
      do {
        if ((int)*(NetStatisticsUIForCTFTDM **)((int)pvVar22 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(NetStatisticsUIForCTFTDM **)((int)pvVar22 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar26 + 8) == 0) break;
        auVar4 = *(undefined1 (*) [12])&pNVar45[-1].field_0x5d;
        pvVar9 = pNVar45->klass;
        pauVar1 = (undefined1 (*) [16])((int)&pNVar45[-1].playerScore + 1);
        unaff_r10 = *(NetStatisticsUIForCTFTDM **)*pauVar1;
        pcVar36 = *(char **)((int)&pNVar45[-1].m_time.ticks._ticks + 1);
        score = *(char **)((int)&pNVar45[-1].m_time.ticks._ticks + 5);
        auVar3 = *pauVar1;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar26 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          iVar16 = *(int *)(pcVar26 + 8);
          __this_03 = (UIManager *)0x0;
          if (iVar16 != 0) {
            __this_03 = *(UIManager **)(iVar16 + 0x24);
          }
          if (iVar16 == 0 || __this_03 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar9;
          touch._12_16_ = auVar3;
          touch._0_12_ = auVar4;
          UIManager::HandleInput(__this_03,touch,(void *)0x0);
        }
        pNVar45 = (NetStatisticsUIForCTFTDM *)&pNVar45->shadowImg;
        unaff_r8 = (NetStatisticsUIForCTFTDM *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar8 == '\x01') {
    func_0x00e97d5c(&uStack_774,10,pcVar26);
    (*(code *)*puStack_770)(uStack_774);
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
          if (*(uint *)(pcVar36 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (NetStatisticsUIForCTFTDM *)
                     func_0x00239d48(*(undefined4 *)(pcVar36 + 0x14),*(undefined4 *)PTR_DAT_0127df5c
                                    );
          pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar24 != (GameApp *)0x0) {
            pGVar25 = GameApp::GetGameWorld(pGVar24,(void *)0x0);
            if (pGVar25 != (GameWorld *)0x0) {
              bVar7 = GameWorld::get_Exit(pGVar25,(void *)0x0);
              pcVar36 = (char *)(uint)bVar7;
              if (*(Player **)(pcVar26 + 0xc) != (Player *)0x0) {
                pPVar17 = Player::get_VSStatistics(*(Player **)(pcVar26 + 0xc),(void *)0x0);
                if (pPVar17 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar17,(void *)0x0);
                  if (pcVar36 == (char *)0x1) {
                    if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
LAB_002517bc:
                      TDMState::AddTotalScore((TDMState *)unaff_r8,(int)score,(void *)0x0);
                      pcVar26[0x5c] = '\0';
                      cVar8 = '\x02';
LAB_002517ca:
                      pcVar26[0x2c] = cVar8;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar26 + 0xc) != (Player *)0x0) {
                    pPVar17 = Player::get_VSStatistics(*(Player **)(pcVar26 + 0xc),(void *)0x0);
                    if (pPVar17 != (PlayerVSStatistics *)0x0) {
                      iVar16 = PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
                      if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
                        score = score + iVar16;
                        goto LAB_002517bc;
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
    if (cVar8 != '\0') {
      return;
    }
    pcVar26[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar55 = CONCAT44(pNStack_760,pcStack_75c);
    }
    pNStack_760 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
    pcStack_75c = (char *)uVar55;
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
          cVar8 = '\x01';
          goto LAB_002517ca;
        }
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  uStack_7c4 = 0x2517dd;
  ppcVar46 = &pcStack_7cc;
  __this_10 = (ReStartGameRequest *)&cRam0141eb64;
  pcStack_7cc = pcVar36;
  ppppppUStack_7c8 = &pppppUStack_754;
  if (cRam0141eb64 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141eb64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar29 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(pLVar29,(void *)0x0);
    if (!bVar7) {
      return;
    }
    __this_10 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_10,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar24 != (GameApp *)0x0) &&
       (pNVar30 = GameApp::GetNetworkManager(pGVar24,(void *)0x0), pNVar30 != (NetworkManager *)0x0)
       ) {
      pvVar22 = (void *)0x0;
      pcStack_7d0 = (code *)pcStack_7cc;
      __this_00 = pNVar30->sendPacketCache;
      pcStack_7cc = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar22 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_10,pvVar22);
      pppppppUStack_7d4 = (UIImage *******)pcStack_7d0;
      pcStack_7d0 = (code *)pcStack_7cc;
      pcStack_7cc = pcVar26;
      pNStack_7e0 = unaff_r8;
      pNStack_7dc = unaff_r10;
      pNStack_7d8 = pNVar45;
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
      puVar32 = PTR_DAT_0127e81c;
      uStack_7ec = 0;
      uStack_7f0 = 0;
      pNVar30->packetNum = pNVar30->packetNum + 1;
      iVar40 = pNVar30->byteNum;
      iVar16 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar32);
      if (iVar16 != 0) {
        uVar11 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar32);
        func_0x00e97d5c(&uStack_7e8,4,uVar11);
        iVar16 = (*(code *)*puStack_7e4)(uStack_7e8);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar32 = PTR_DAT_0127c1ec;
          pNVar30->byteNum = iVar40 + (uint)*(byte *)(iVar16 + 0x11) + 2;
          iVar16 = *(int *)puVar32;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_7fc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_7fc.kind;
          d1_00.ticks._ticks = SStack_7fc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_804,(void *)0x0,d1_00,pNVar30->lastTime,(void *)0x0);
          uStack_7ec = SStack_804._ticks._4_4_;
          uStack_7f0 = (undefined4)SStack_804._ticks;
          __this_67._ticks._4_4_ = 0;
          __this_67._ticks._0_4_ = &uStack_7f0;
          System.TimeSpan::get_TotalSeconds(__this_67,method_02);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_67._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar16 = pNVar30->packetNum;
          __this_68._ticks._4_4_ = 0;
          __this_68._ticks._0_4_ = &uStack_7f0;
          System.TimeSpan::get_TotalSeconds(__this_68,method_03);
          if (pGVar24 != (GameApp *)0x0) {
            uVar55 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            pGVar24->AverageSendPacket =
                 (float)uVar55 / (float)(double)CONCAT44(__this_68._ticks._4_4_,extraout_r0_00);
            pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar16 = pNVar30->byteNum;
            __this_69._ticks._4_4_ = 0;
            __this_69._ticks._0_4_ = &uStack_7f0;
            System.TimeSpan::get_TotalSeconds(__this_69,method_04);
            if (pGVar24 != (GameApp *)0x0) {
              uVar55 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              pGVar24->AverageSendByte =
                   (float)uVar55 / (float)(double)CONCAT44(__this_69._ticks._4_4_,extraout_r0_01);
              pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar24 != (GameApp *)0x0) {
                if (50.0 < pGVar24->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar24 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_808 = pGVar24->AverageSendPacket;
                  pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_808);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar20,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
                }
                pNVar30->packetNum = 0;
                pNVar30->byteNum = 0;
                iVar16 = *(int *)puVar32;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_814,(void *)0x0,(void *)0x0);
                (pNVar30->lastTime).kind = SStack_814.kind;
                (pNVar30->lastTime).ticks._ticks = SStack_814.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar16 = -(int)extraout_r1;
      uStack_82c = 0x1a2943;
      puVar32 = extraout_r1;
      pppppppUStack_830 = &ppppppUStack_7c8;
      if (cRam0141dd28 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        puVar32 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar16 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
          bVar7 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar16 + 0x38),puVar32);
          cVar8 = bVar7;
          if (!bVar7) {
            cVar8 = *(char *)(iVar16 + 0x40);
          }
          if (bVar7 || cVar8 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
            pvVar22 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar16 + 0x38),method_00);
            pvVar22 = (void *)func_0x001a2a3c(pvVar22,*(undefined4 *)PTR_DAT_0127e81c);
            cVar8 = cRam0141dd74;
            pvVar9 = *(void **)(iVar16 + 0x18);
            if (pvVar9 != (void *)0x0) {
              pppppppuStack_8a4 = &pppppppUStack_830;
              puStack_89c = auStackY_980 + 0x80;
              puStack_8ac = PTR____gxx_personality_sj0_0127c070;
              puStack_8a8 = &UNK_0125aa84;
              puStack_8a0 = &UNK_001a2d6d;
              pvStack_890 = pvVar20;
              pvStack_88c = pvVar18;
              pUStack_888 = pUVar53;
              pPStack_884 = pPVar52;
              uStack_880 = unaff_d10;
              uStack_878 = unaff_d11;
              uStack_870 = unaff_d12;
              uStack_868 = unaff_d13;
              uStack_860 = unaff_d14;
              __Unwind_SjLj_Register(auStack_8c4);
              if (cVar8 == '\0') {
                uStack_8c0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar11;
                uStack_8c0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar11;
                uStack_8c0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                uStack_8c0 = 0xffffffff;
                uVar11 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar11;
                uStack_8c0 = 0xffffffff;
                uVar11 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar11;
              }
              if (pvVar22 == (void *)0x0) {
                uStack_8c0 = 1;
                func_0x00e899f0();
              }
              uStack_8c0 = 2;
              func_0x00e97d5c(&uStack_8d4,4,pvVar22);
              uStack_8c0 = 3;
              iVar16 = (*(code *)*puStack_8d0)(uStack_8d4);
              iVar40 = *(int *)((int)pvVar9 + 0x30);
              if (iVar40 == 0) {
                uStack_8c0 = 4;
                iVar40 = func_0x00e899f0();
                iVar16 = extraout_r2_00;
              }
              if (iVar16 == 0) {
                uStack_8c0 = 5;
                iVar40 = func_0x00e899f0();
                iVar16 = extraout_r2_01;
              }
              iVar10 = *(int *)(iVar40 + 0xc);
              pvVar20 = *(void **)PTR_DAT_0127e82c;
              uStack_8c0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_8c0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar9,pvVar20,(void *)0x0);
              iVar40 = *(int *)((int)pvVar9 + 0x30);
              if (iVar40 == 0) {
                uStack_8c0 = 8;
                func_0x00e899f0();
                iVar16 = extraout_r1_00;
                iVar40 = extraout_r2_02;
              }
              uVar55 = CONCAT44(iVar16,iVar10);
              if (iVar10 == 0) {
                uStack_8c0 = 9;
                uVar55 = func_0x00e899f0();
                iVar40 = extraout_r2_03;
              }
              pvVar20 = (void *)((ulonglong)uVar55 >> 0x20);
              uStack_8c0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar55,pvVar20,0,*(int *)((int)pvVar20 + 0xc),
                         0,__this_01,*(void **)(iVar40 + 0xc),(void *)0x0);
              uStack_8c0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar22,(void *)0x0);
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
  pppppppUStack_7d4 = &ppppppUStack_7c8;
  pNStack_7dc = (NetStatisticsUIForCTFTDM *)__this_10;
  pNStack_7d8 = (NetStatisticsUIForCTFTDM *)score;
  if (cRam0141eb60 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar24 == (GameApp *)0x0) {
    pGVar24 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar24,(void *)0x0);
  pNVar33 = pNStack_7dc;
  pNVar37 = pNStack_7d8;
  pppppppUVar44 = pppppppUStack_7d4;
  pcVar47 = pcStack_7d0;
  do {
    ppcVar46[-1] = (char *)pcVar47;
    ppcVar46[-2] = (char *)pppppppUVar44;
    ppcVar46[-3] = pcVar26;
    ppcVar46[-4] = (char *)pNVar37;
    ppcVar46[-5] = (char *)pNVar33;
    pcVar36 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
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
          func_0x00e97d5c(ppcVar46 + -7,7);
          (**(code **)ppcVar46[-6])(ppcVar46[-7]);
LAB_00251ad2:
          ppuVar31 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar31,(void *)0x0);
          return;
        }
      }
      else {
        bVar7 = NetworkManager::IsConnected(pNVar30,(void *)0x0);
        pcVar36 = (char *)(uint)bVar7;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar46 + -7,7);
          (**(code **)ppcVar46[-6])(ppcVar46[-7]);
          if (pcVar36 != (char *)0x1) goto LAB_00251ad2;
          __this_05 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_05,(void *)0x0);
          iVar16 = *(int *)puVar32;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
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
                  goto LAB_00251adc;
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
    ppcVar46[-10] = puVar32;
    ppcVar46[-0xb] = pcVar36;
    ppcVar46[-0xc] = (char *)__this_05;
    ppcVar46[-0xd] = (char *)unaff_r8;
    pvVar20 = extraout_r3_00;
    fVar49 = extraout_s0_07;
    fVar50 = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar11 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
      cRam0141eb6c = '\x01';
      pvVar20 = extraout_r3_01;
      fVar49 = extraout_s0_08;
      fVar50 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar49,fVar50,pvVar20);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_00251b7c:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar43 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        __this_07 = (UIPanelX *)func_0x00e899f0();
        ppcVar46[-0x10] = (char *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar46[-0x11] = (char *)(ppcVar46 + -9);
        ppcVar46[-0x12] = (char *)piVar43;
        ppcVar46[-0x13] = (char *)0x0;
        ppcVar46[-0x14] = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar11 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
          uVar11 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar11;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_07,(void *)0x0);
        puVar32 = PTR_DAT_0127d3a0;
        pUVar38 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar38,(void *)0x0);
        __this_07[1].klass = pUVar38;
        pUVar38 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar32);
        UIImage::_ctor(pUVar38,(void *)0x0);
        __this_07[1].m_Rect.m_Width = (float)pUVar38;
        pUVar38 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar32);
        UIImage::_ctor(pUVar38,(void *)0x0);
        __this_07[1].monitor = pUVar38;
        puVar32 = PTR_DAT_0127d3ac;
        pUVar39 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar39,(void *)0x0);
        __this_07[1].m_Parent = pUVar39;
        pUVar39 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar39,(void *)0x0);
        __this_07[1].m_Id = (int)pUVar39;
        pUVar39 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar39,(void *)0x0);
        __this_07[1].m_Rect.m_XMin = (float)pUVar39;
        pUVar39 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar39,(void *)0x0);
        __this_07[1].m_Rect.m_YMin = (float)pUVar39;
        pUVar39 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar39,(void *)0x0);
        __this_07[1].m_Rect.m_Height = (float)pUVar39;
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
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_06,(System_String *)**(undefined4 **)(*piVar43 + 0x50),(void *)0x0);
    unaff_r8 = (NetStatisticsUIForCTFTDM *)ppcVar46[-0xd];
    pNVar33 = (NetStatisticsUIForCTFTDM *)ppcVar46[-0xc];
    pNVar37 = (NetStatisticsUIForCTFTDM *)ppcVar46[-0xb];
    pcVar26 = ppcVar46[-10];
    pppppppUVar44 = (UIImage *******)ppcVar46[-9];
    pcVar47 = (code *)ppcVar46[-8];
    ppcVar46 = ppcVar46 + -7;
  } while( true );
}



// void NetStatisticsUIForCTFTDM__InitRedPlayers (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24c5d0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::InitRedPlayers(NetStatisticsUIForCTFTDM *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  undefined4 *puVar2;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined *puVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar9;
  void *pvVar10;
  int iVar11;
  System_AsyncCallback *__this_01;
  undefined4 uVar12;
  Res2DManager *pRVar13;
  UnitUI *ui;
  NetStatisticsUIForCTFTDM *pNVar14;
  undefined4 extraout_r0_02;
  NetStatisticsUIForCTFTDM *__this_02;
  Player *pPVar15;
  undefined4 extraout_r0_03;
  NetStatisticsUIForCTFTDM *extraout_r0_04;
  undefined4 extraout_r0_05;
  int iVar16;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  NetStatisticsUIForCTFTDM *extraout_r0_08;
  PlayerVSStatistics *pPVar17;
  void *pvVar18;
  System_String *pSVar19;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  NetStatisticsUIForCTFTDM *extraout_r0_11;
  undefined4 extraout_r0_12;
  NetStatisticsUIForCTFTDM *extraout_r0_13;
  NetStatisticsUIForCTFTDM *pl;
  undefined4 extraout_r0_14;
  NetStatisticsUIForCTFTDM *extraout_r0_15;
  undefined4 extraout_r0_16;
  NetStatisticsUIForCTFTDM *extraout_r0_17;
  GameApp *pGVar20;
  GameWorld *pGVar21;
  char *pcVar22;
  UserState *pUVar23;
  char *score;
  undefined4 extraout_r0_18;
  NetStatisticsUIForCTFTDM *extraout_r0_19;
  UIManager *__this_03;
  LocalPlayer *pLVar24;
  Lobby *pLVar25;
  NetworkManager *pNVar26;
  NetStatisticsUIBase *__this_04;
  NetStatisticsUIBase *__this_05;
  undefined **ppuVar27;
  AudioManager *__this_06;
  UIPanelX *__this_07;
  undefined *extraout_r1;
  undefined *puVar28;
  void *method_00;
  int extraout_r1_00;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this_08;
  void *extraout_r1_01;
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
  char *pcVar29;
  undefined4 *__this_09;
  ReStartGameRequest *__this_10;
  UIClickButton *__this_11;
  UIImage *pUVar30;
  UINumeric *pUVar31;
  int iVar32;
  Player *pPVar33;
  undefined4 *puVar34;
  int *piVar35;
  undefined1 ******ppppppuVar36;
  NetStatisticsUIForCTFTDM *unaff_r8;
  NetStatisticsUIForCTFTDM *pNVar37;
  NetStatisticsUIForCTFTDM *pNVar38;
  NetStatisticsUIForCTFTDM *unaff_r10;
  NetStatisticsUIForCTFTDM *unaff_r11;
  char **ppcVar39;
  code *pcVar40;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar41;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  UnityEngine_Rect UVar42;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_38;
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
  void *pvVar43;
  UIStateManager *pUVar44;
  Player *pPVar45;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar46;
  System_TimeSpan __this_39;
  System_TimeSpan __this_40;
  System_TimeSpan __this_41;
  undefined8 uVar47;
  System_TimeSpan __this_42;
  System_TimeSpan __this_43;
  undefined1 auStackY_660 [128];
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  undefined1 auStack_5a4 [4];
  undefined4 uStack_5a0;
  undefined *puStack_58c;
  undefined *puStack_588;
  int ******ppppppiStack_584;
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
  undefined1 ******ppppppuStack_510;
  undefined4 uStack_50c;
  System_DateTime SStack_4f4;
  float fStack_4e8;
  System_TimeSpan SStack_4e4;
  System_DateTime SStack_4dc;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  NetStatisticsUIForCTFTDM *pNStack_4c0;
  NetStatisticsUIForCTFTDM *pNStack_4bc;
  NetStatisticsUIForCTFTDM *pNStack_4b8;
  undefined1 ******ppppppuStack_4b4;
  code *pcStack_4b0;
  char *pcStack_4ac;
  undefined1 *****pppppuStack_4a8;
  undefined4 uStack_4a4;
  System_TimeSpan SStack_470;
  System_DateTime SStack_468;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 *puStack_450;
  NetStatisticsUIForCTFTDM *pNStack_44c;
  NetStatisticsUIForCTFTDM *pNStack_448;
  NetStatisticsUIForCTFTDM *pNStack_444;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_440;
  char *pcStack_43c;
  undefined4 *puStack_438;
  undefined1 ****ppppuStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 *puStack_428;
  Player *pPStack_424;
  char *pcStack_420;
  undefined1 ***pppuStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined1 **ppuStack_408;
  undefined4 uStack_404;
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
  undefined1 auStack_58 [8];
  
  pcVar29 = &cRam0141eb54;
  if (cRam0141eb54 == '\0') {
    uVar12 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141eb54 = '\x01';
  }
  pvVar9 = (void *)0x0;
  pvVar43 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar44 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar45 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pvVar43) << 0x20;
  uStack_80 = CONCAT44(pPVar45,pUVar44);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  lStack_128 = ZEXT48(pvVar43) << 0x20;
  uStack_120 = CONCAT44(pPVar45,pUVar44);
  pvStack_78 = (void *)0x0;
  pvStack_114 = pvVar43;
  pUStack_110 = pUVar44;
  pPStack_10c = pPVar45;
  pvStack_104 = pvVar43;
  pUStack_100 = pUVar44;
  pPStack_fc = pPVar45;
  pvStack_f4 = pvVar43;
  pUStack_f0 = pUVar44;
  pPStack_ec = pPVar45;
  pvStack_e4 = pvVar43;
  pUStack_e0 = pUVar44;
  pPStack_dc = pPVar45;
  pvStack_d4 = pvVar43;
  pUStack_d0 = pUVar44;
  pPStack_cc = pPVar45;
  pvStack_c4 = pvVar43;
  pUStack_c0 = pUVar44;
  pPStack_bc = pPVar45;
  pvStack_b4 = pvVar43;
  pUStack_b0 = pUVar44;
  pPStack_ac = pPVar45;
  pvStack_a4 = pvVar43;
  pUStack_a0 = pUVar44;
  pPStack_9c = pPVar45;
  pvStack_94 = pvVar43;
  pUStack_90 = pUVar44;
  pPStack_8c = pPVar45;
  pvStack_74 = pvVar43;
  pUStack_70 = pUVar44;
  pPStack_6c = pPVar45;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pcVar29 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pcVar29 != (char *)0x0) {
    if (*(uint *)(pcVar29 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar37 = *(NetStatisticsUIForCTFTDM **)(pcVar29 + 0x4c);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pcVar29 = pRVar13->vUI;
    }
    unaff_r8 = pNVar37;
    if (pRVar13 != (Res2DManager *)0x0 && pcVar29 != (char *)0x0) {
      pvVar18 = extraout_r2_04;
      if (*(uint *)(pcVar29 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar18 = extraout_r2_05;
      }
      ui = *(UnitUI **)(pcVar29 + 0x7c);
      pNVar14 = GetPlayers(__this,false,pvVar18);
      unaff_r11 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
      if (pNVar14 != (NetStatisticsUIForCTFTDM *)0x0) {
        func_0x00e97d5c(&pUStack_68,0x14);
        (*pNStack_64->klass)(pUStack_68);
        if (pNVar37 != (NetStatisticsUIForCTFTDM *)0x0) {
          unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
          UVar42 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_148 + 0x10),(int)pNVar37,0,10,(void *)0x26);
          pvStack_78 = (void *)auStack_148._16_4_;
          pvStack_74 = pvStack_134;
          pUStack_70 = pUStack_130;
          pPStack_6c = pPStack_12c;
          UnityEngine.Rect::get_height(UVar42,(NetStatisticsUIForCTFTDM *)&pvStack_78);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)pNVar37,0,10,(void *)0x18);
          puVar5 = PTR_DAT_0127f5a0;
          puVar28 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10 = 0;
          pNVar38 = (NetStatisticsUIForCTFTDM *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42700000);
          do {
            uVar47 = func_0x00e919f4(*(undefined4 *)puVar5);
            __this_02 = (NetStatisticsUIForCTFTDM *)uVar47;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar47 >> 0x20));
            func_0x00e97d5c(&pUStack_68,0x14,pNVar14);
            pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68);
            UVar42.m_YMin = (float)extraout_var._0_4_;
            UVar42.m_Width = (float)extraout_var._4_4_;
            UVar42.m_Height = (float)extraout_var._8_4_;
            UVar42.m_XMin = extraout_s0;
            unaff_r8 = pNVar38;
            unaff_r11 = __this_02;
            if ((int)pNVar38 < (int)pPVar15) {
              pPVar33 = __this->player;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              UVar42.m_YMin = (float)extraout_var_00._0_4_;
              UVar42.m_Width = (float)extraout_var_00._4_4_;
              UVar42.m_Height = (float)extraout_var_00._8_4_;
              UVar42.m_XMin = extraout_s0_00;
              if (pPVar33 != pPVar15) goto LAB_002507c0;
              if ((__this_02 == (NetStatisticsUIForCTFTDM *)0x0) ||
                 (__this_02->facebookImg == (UIClickButton *)0x0)) break;
              UIImage::AddObject((UIImage *)__this_02->facebookImg,(UnitUI *)pNVar37,10,0x27,
                                 (void *)0x0);
              bVar7 = true;
            }
            else {
LAB_002507c0:
              if (__this_02 != (NetStatisticsUIForCTFTDM *)0x0) {
                pPVar15 = (Player *)__this_02->facebookImg;
              }
              if (__this_02 == (NetStatisticsUIForCTFTDM *)0x0 || pPVar15 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar15,(UnitUI *)pNVar37,10,0x26,(void *)0x0);
            }
            unaff_r10 = pNVar38;
            if (__this_02 == (NetStatisticsUIForCTFTDM *)0x0) break;
            __this_11 = __this_02->facebookImg;
            __this_12.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_78);
            __this_12.m_YMin = (float)extraout_var_01._0_4_;
            __this_12.m_Width = (float)extraout_var_01._4_4_;
            __this_12.m_Height = (float)extraout_var_01._8_4_;
            __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,&pvStack_78);
            __this_13.m_YMin = (float)extraout_var_02._0_4_;
            __this_13.m_Width = (float)extraout_var_02._4_4_;
            __this_13.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),unaff_d10,2,0x20);
            __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,&pvStack_78);
            __this_14.m_YMin = (float)extraout_var_03._0_4_;
            __this_14.m_Width = (float)extraout_var_03._4_4_;
            __this_14.m_Height = (float)extraout_var_03._8_4_;
            __this_15.m_XMin = UnityEngine.Rect::get_height(__this_14,&pvStack_78);
            __this_15.m_YMin = (float)extraout_var_04._0_4_;
            __this_15.m_Width = (float)extraout_var_04._4_4_;
            __this_15.m_Height = (float)extraout_var_04._8_4_;
            pvStack_158 = pvVar9;
            pvStack_154 = pvVar43;
            pUStack_150 = pUVar44;
            pPStack_14c = pPVar45;
            UnityEngine.Rect::_ctor(__this_15,left,top,width,height,&pvStack_158);
            unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
            if (__this_11 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_11,__this_15,pvStack_158);
            if (__this_02->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(__this_02->rankingTitleImg,(UnitUI *)pNVar37,10,
                               (int)&pNVar38->statisticsImg,(void *)0x0);
            pUVar30 = __this_02->rankingTitleImg;
            __this_16.m_XMin = UnityEngine.Rect::get_x(__this_15,&lStack_88);
            __this_16.m_YMin = (float)extraout_var_05._0_4_;
            __this_16.m_Width = (float)extraout_var_05._4_4_;
            __this_16.m_Height = (float)extraout_var_05._8_4_;
            __this_17.m_XMin = UnityEngine.Rect::get_y(__this_16,&pvStack_78);
            __this_17.m_YMin = (float)extraout_var_06._0_4_;
            __this_17.m_Width = (float)extraout_var_06._4_4_;
            __this_17.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d10,2,0x20);
            __this_18.m_XMin = UnityEngine.Rect::get_width(__this_17,&lStack_88);
            __this_18.m_YMin = (float)extraout_var_07._0_4_;
            __this_18.m_Width = (float)extraout_var_07._4_4_;
            __this_18.m_Height = (float)extraout_var_07._8_4_;
            __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,&pvStack_78);
            __this_19.m_YMin = (float)extraout_var_08._0_4_;
            __this_19.m_Width = (float)extraout_var_08._4_4_;
            __this_19.m_Height = (float)extraout_var_08._8_4_;
            pvStack_168 = pvVar9;
            pvStack_164 = pvVar43;
            pUStack_160 = pUVar44;
            pPStack_15c = pPVar45;
            UnityEngine.Rect::_ctor(__this_19,left_00,top_00,width_00,height_00,&pvStack_168);
            unaff_r8 = extraout_r0_04;
            if (pUVar30 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar30,__this_19,pvStack_168);
            func_0x00e97d5c(&pUStack_68,0x14,pNVar14);
            iVar16 = (*pNStack_64->klass)(pUStack_68);
            fVar41 = extraout_s0_01;
            if ((int)pNVar38 < iVar16) {
              pUVar30 = __this_02->ipadImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              __this_20.m_YMin = (float)extraout_var_09._0_4_;
              __this_20.m_Width = (float)extraout_var_09._4_4_;
              __this_20.m_Height = (float)extraout_var_09._8_4_;
              __this_20.m_XMin = extraout_s0_02;
              unaff_r8 = pNVar38;
              unaff_r11 = pNVar14;
              if (pPVar15 == (Player *)0x0) break;
              bVar6 = Player::GetSeatID(pPVar15,(void *)0x0);
              unaff_r11 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
              if (pUVar30 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar30,ui,1,(uint)bVar6,(void *)0x0);
              pUVar30 = __this_02->ipadImg;
              __this_21.m_XMin = UnityEngine.Rect::get_x(__this_20,&lStack_88);
              __this_21.m_YMin = (float)extraout_var_10._0_4_;
              __this_21.m_Width = (float)extraout_var_10._4_4_;
              __this_21.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d11,2);
              __this_22.m_XMin = UnityEngine.Rect::get_y(__this_21,&pvStack_78);
              __this_22.m_YMin = (float)extraout_var_11._0_4_;
              __this_22.m_Width = (float)extraout_var_11._4_4_;
              __this_22.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
              __this_23.m_XMin = UnityEngine.Rect::get_height(__this_22,&pvStack_78);
              __this_23.m_YMin = (float)extraout_var_12._0_4_;
              __this_23.m_Width = (float)extraout_var_12._4_4_;
              __this_23.m_Height = (float)extraout_var_12._8_4_;
              pvStack_178 = pvVar9;
              pvStack_174 = pvVar43;
              pUStack_170 = pUVar44;
              pPStack_16c = pPVar45;
              UnityEngine.Rect::_ctor(__this_23,left_01,top_01,width_01,height_01,&pvStack_178);
              unaff_r10 = extraout_r0_08;
              if (pUVar30 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar30,__this_23,pvStack_178);
              pUVar30 = __this_02->ipadImg;
              iVar16 = *(int *)puVar28;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                __this_23.m_XMin = (float)func_0x00e97f1c();
                __this_23.m_YMin = (float)extraout_var_13._0_4_;
                __this_23.m_Width = (float)extraout_var_13._4_4_;
                __this_23.m_Height = (float)extraout_var_13._8_4_;
                iVar16 = *(int *)puVar28;
              }
              iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 600);
              unaff_r10 = pNVar37;
              if (iVar16 == 0) break;
              if (*(uint *)(iVar16 + 0xc) < 2) {
                func_0x00e89b48();
                __this_23.m_XMin = (float)func_0x00e89944();
                __this_23.m_YMin = (float)extraout_var_14._0_4_;
                __this_23.m_Width = (float)extraout_var_14._4_4_;
                __this_23.m_Height = (float)extraout_var_14._8_4_;
              }
              if (pUVar30 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar30,(UnityEngine_Color)__this_23,*(void **)(iVar16 + 0x20));
              if ((UINumeric *)__this_02->secureFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->secureFlagsTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->secureFlagsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar18 = (void *)PlayerVSStatistics::get_SecureFlags(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_04);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar37,4,pSVar19,(void *)0x0);
              if (__this->secureFlagsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->secureFlagsTitleImg;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x10),__this->secureFlagsTitleImg
                                        );
              pvStack_98 = (void *)auStack_198._16_4_;
              pvStack_94 = pvStack_184;
              pUStack_90 = pUStack_180;
              pPStack_8c = pPStack_17c;
              __this_24.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_98);
              __this_24.m_YMin = (float)extraout_var_15._0_4_;
              __this_24.m_Width = (float)extraout_var_15._4_4_;
              __this_24.m_Height = (float)extraout_var_15._8_4_;
              UnityEngine.Rect::get_y(__this_24,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              unaff_r8 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
              unaff_r11 = __this_02;
              if (__this->secureFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_09,extraout_r0_09);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_198,__this->secureFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_a8 = (void *)auStack_198._0_4_;
              pvStack_a4 = (void *)auStack_198._4_4_;
              pUStack_a0 = (UIStateManager *)auStack_198._8_4_;
              pPStack_9c = (Player *)auStack_198._12_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_a8);
              __this_25.m_YMin = (float)extraout_var_16._0_4_;
              __this_25.m_Width = (float)extraout_var_16._4_4_;
              __this_25.m_Height = (float)extraout_var_16._8_4_;
              __this_26.m_XMin =
                   UnityEngine.Rect::get_height(__this_25,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_26.m_YMin = (float)extraout_var_17._0_4_;
              __this_26.m_Width = (float)extraout_var_17._4_4_;
              __this_26.m_Height = (float)extraout_var_17._8_4_;
              pvStack_1a8 = pvVar9;
              pvStack_1a4 = pvVar43;
              pUStack_1a0 = pUVar44;
              pPStack_19c = pPVar45;
              UnityEngine.Rect::_ctor(__this_26,left_02,top_02,width_02,height_02,&pvStack_1a8);
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_26,pvStack_1a8);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
              if ((UINumeric *)__this_02->assistFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->assistFlagsTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->assistFlagsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar18 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_05);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar37,3,pSVar19,(void *)0x0);
              if (__this->assistFlagsTitleImg == (UIImage *)0x0) break;
              pUVar31 = (UINumeric *)__this_02->assistFlagsTitleImg;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_1c8 + 0x10),__this->assistFlagsTitleImg
                                        );
              pvStack_b8 = (void *)auStack_1c8._16_4_;
              pvStack_b4 = pvStack_1b4;
              pUStack_b0 = pUStack_1b0;
              pPStack_ac = pPStack_1ac;
              __this_27.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_b8);
              __this_27.m_YMin = (float)extraout_var_18._0_4_;
              __this_27.m_Width = (float)extraout_var_18._4_4_;
              __this_27.m_Height = (float)extraout_var_18._8_4_;
              UnityEngine.Rect::get_y(__this_27,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              unaff_r10 = __this;
              unaff_r11 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
              if (__this->assistFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_10,extraout_r0_10);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_1c8,__this->assistFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_c8 = (void *)auStack_1c8._0_4_;
              pvStack_c4 = (void *)auStack_1c8._4_4_;
              pUStack_c0 = (UIStateManager *)auStack_1c8._8_4_;
              pPStack_bc = (Player *)auStack_1c8._12_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_c8);
              __this_28.m_YMin = (float)extraout_var_19._0_4_;
              __this_28.m_Width = (float)extraout_var_19._4_4_;
              __this_28.m_Height = (float)extraout_var_19._8_4_;
              __this_29.m_XMin =
                   UnityEngine.Rect::get_height(__this_28,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_29.m_YMin = (float)extraout_var_20._0_4_;
              __this_29.m_Width = (float)extraout_var_20._4_4_;
              __this_29.m_Height = (float)extraout_var_20._8_4_;
              pvStack_1d8 = pvVar9;
              pvStack_1d4 = pvVar43;
              pUStack_1d0 = pUVar44;
              pPStack_1cc = pPVar45;
              UnityEngine.Rect::_ctor(__this_29,left_03,top_03,width_03,height_03,&pvStack_1d8);
              unaff_r8 = extraout_r0_11;
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar31,__this_29,pvStack_1d8);
              unaff_r8 = __this;
              if ((UINumeric *)__this_02->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->killsTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->killsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              if ((pPVar15 == (Player *)0x0) ||
                 (pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0),
                 pPVar17 == (PlayerVSStatistics *)0x0)) break;
              pvVar18 = (void *)PlayerVSStatistics::get_Kills(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_06);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar37,4,pSVar19,(void *)0x0);
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->killsTitleImg;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_1f8 + 0x10),__this->killsTitleImg);
              pvStack_d8 = (void *)auStack_1f8._16_4_;
              pvStack_d4 = pvStack_1e4;
              pUStack_d0 = pUStack_1e0;
              pPStack_cc = pPStack_1dc;
              __this_30.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_d8);
              __this_30.m_YMin = (float)extraout_var_21._0_4_;
              __this_30.m_Width = (float)extraout_var_21._4_4_;
              __this_30.m_Height = (float)extraout_var_21._8_4_;
              UnityEngine.Rect::get_y(__this_30,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              unaff_r11 = __this;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_12,extraout_r0_12);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_1f8,__this->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_e8 = (void *)auStack_1f8._0_4_;
              pvStack_e4 = (void *)auStack_1f8._4_4_;
              pUStack_e0 = (UIStateManager *)auStack_1f8._8_4_;
              pPStack_dc = (Player *)auStack_1f8._12_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_e8);
              __this_31.m_YMin = (float)extraout_var_22._0_4_;
              __this_31.m_Width = (float)extraout_var_22._4_4_;
              __this_31.m_Height = (float)extraout_var_22._8_4_;
              __this_32.m_XMin =
                   UnityEngine.Rect::get_height(__this_31,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_32.m_YMin = (float)extraout_var_23._0_4_;
              __this_32.m_Width = (float)extraout_var_23._4_4_;
              __this_32.m_Height = (float)extraout_var_23._8_4_;
              pvStack_208 = pvVar9;
              pvStack_204 = pvVar43;
              pUStack_200 = pUVar44;
              pPStack_1fc = pPVar45;
              UnityEngine.Rect::_ctor(__this_32,left_04,top_04,width_04,height_04,&pvStack_208);
              unaff_r8 = extraout_r0_13;
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_32,pvStack_208);
              if ((UINumeric *)__this_02->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->scoreTitleImg,1,(void *)0x0);
              pUVar31 = (UINumeric *)__this_02->scoreTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pl = (NetStatisticsUIForCTFTDM *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              pvVar18 = (void *)GetTotalScore(pl,(Player *)pl,method_07);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_08);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pNVar37,3,pSVar19,(void *)0x0);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->scoreTitleImg;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_228 + 0x10),__this->scoreTitleImg);
              pvStack_f8 = (void *)auStack_228._16_4_;
              pvStack_f4 = pvStack_214;
              pUStack_f0 = pUStack_210;
              pPStack_ec = pPStack_20c;
              __this_33.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_f8);
              __this_33.m_YMin = (float)extraout_var_24._0_4_;
              __this_33.m_Width = (float)extraout_var_24._4_4_;
              __this_33.m_Height = (float)extraout_var_24._8_4_;
              UnityEngine.Rect::get_y(__this_33,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_14,extraout_r0_14);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_228,__this->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_108 = (void *)auStack_228._0_4_;
              pvStack_104 = (void *)auStack_228._4_4_;
              pUStack_100 = (UIStateManager *)auStack_228._8_4_;
              pPStack_fc = (Player *)auStack_228._12_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_108);
              __this_34.m_YMin = (float)extraout_var_25._0_4_;
              __this_34.m_Width = (float)extraout_var_25._4_4_;
              __this_34.m_Height = (float)extraout_var_25._8_4_;
              __this_35.m_XMin =
                   UnityEngine.Rect::get_height(__this_34,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_35.m_YMin = (float)extraout_var_26._0_4_;
              __this_35.m_Width = (float)extraout_var_26._4_4_;
              __this_35.m_Height = (float)extraout_var_26._8_4_;
              pvStack_238 = pvVar9;
              pvStack_234 = pvVar43;
              pUStack_230 = pUVar44;
              pPStack_22c = pPVar45;
              UnityEngine.Rect::_ctor(__this_35,left_05,top_05,width_05,height_05,&pvStack_238);
              unaff_r8 = extraout_r0_15;
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_35,pvStack_238);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r8 = __this;
              unaff_r11 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
              if ((UINumeric *)__this_02->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->cashTitleImg,1,(void *)0x0);
              unaff_r11 = (NetStatisticsUIForCTFTDM *)__this_02->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar38);
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar18 = (void *)PlayerVSStatistics::get_CashReward(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pvVar18,method_09);
              if (unaff_r11 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r11,(UnitUI *)pNVar37,3,pSVar19,(void *)0x0);
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_r11 = (NetStatisticsUIForCTFTDM *)__this_02->cashTitleImg;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_258 + 0x10),__this->cashTitleImg);
              pvStack_118 = (void *)auStack_258._16_4_;
              pvStack_114 = pvStack_244;
              pUStack_110 = pUStack_240;
              pPStack_10c = pPStack_23c;
              __this_36.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_118);
              __this_36.m_YMin = (float)extraout_var_27._0_4_;
              __this_36.m_Width = (float)extraout_var_27._4_4_;
              __this_36.m_Height = (float)extraout_var_27._8_4_;
              UnityEngine.Rect::get_y(__this_36,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              unaff_r10 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_16,extraout_r0_16);
              UVar42 = UIImage::get_Rect((UIImage *)auStack_258,__this->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_258._0_8_;
              uStack_120 = auStack_258._8_8_;
              __this_37.m_XMin = UnityEngine.Rect::get_width(UVar42,&lStack_128);
              __this_37.m_YMin = (float)extraout_var_28._0_4_;
              __this_37.m_Width = (float)extraout_var_28._4_4_;
              __this_37.m_Height = (float)extraout_var_28._8_4_;
              __this_38.m_XMin =
                   UnityEngine.Rect::get_height(__this_37,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_38.m_YMin = (float)extraout_var_29._0_4_;
              __this_38.m_Width = (float)extraout_var_29._4_4_;
              __this_38.m_Height = (float)extraout_var_29._8_4_;
              pvStack_268 = pvVar9;
              pvStack_264 = pvVar43;
              pUStack_260 = pUVar44;
              pPStack_25c = pPVar45;
              UnityEngine.Rect::_ctor(__this_38,left_06,top_06,width_06,height_06,&pvStack_268);
              unaff_r8 = extraout_r0_17;
              if (unaff_r11 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r11,__this_38,pvStack_268);
              fVar41 = __this_38.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,fVar41,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_68,0xe,__this_02);
            (*pNStack_64->klass)(pUStack_68);
            Add(__this,(NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,method_10);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar38 = (NetStatisticsUIForCTFTDM *)((int)&pNVar38->klass + 1);
            if (3 < (int)pNVar38) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar47 = func_0x00e899f0();
  cVar8 = cRam0141eb58;
  iStack_3fc = (int)((ulonglong)uVar47 >> 0x20);
  __this_09 = (undefined4 *)uVar47;
  uStack_314 = 0x250f6f;
  puStack_37c = (undefined1 *)&pPStack_400;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  puStack_388 = &UNK_0125b994;
  puStack_380 = &UNK_002511dd;
  ppuStack_384 = &puStack_318;
  pvStack_370 = pvVar9;
  pvStack_36c = pvVar43;
  pUStack_368 = pUVar44;
  pPStack_364 = pPVar45;
  uStack_360 = unaff_d10;
  uStack_358 = unaff_d11;
  uStack_350 = unaff_d12;
  uStack_348 = unaff_d13;
  uStack_340 = unaff_d14;
  puStack_318 = auStack_58 + 0x50;
  __Unwind_SjLj_Register(auStack_3a4);
  if (cVar8 == '\0') {
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar12;
    puStack_3a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar12;
    cRam0141eb58 = '\x01';
  }
  puVar34 = &uStack_3d0;
  uVar12 = 0xffffffff;
  uStack_3d0 = 0;
  uStack_3cc = 0;
  uStack_3c8 = 0;
  uStack_3c4 = 0;
  puStack_3a0 = (undefined4 *)0xffffffff;
  pvStack_3a8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_3a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_3a8,*(void **)PTR_DAT_0127df04);
  puVar2 = __this_09 + 0xd;
  if ((void *)*puVar2 == (void *)0x0) {
    puStack_3a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_09 = &uStack_3e0;
    puStack_3a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_09,(void *)*puVar2);
    uStack_3d0 = uStack_3e0;
    uStack_3cc = uStack_3dc;
    uStack_3c8 = uStack_3d8;
    uStack_3c4 = uStack_3d4;
    puStack_3f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_3f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_3a0 = (undefined4 *)0xb;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3d0,(void *)*puStack_3f4);
      if (!bVar7) break;
      puStack_3a0 = (undefined4 *)0xc;
      pPVar15 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3d0,(void *)*puStack_3f8);
      if (iStack_3fc == 0) {
        if (pPVar15 == (Player *)0x0) {
          puStack_3a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar15 = extraout_r2_07;
        }
        puStack_3a0 = (undefined4 *)0x7;
        pPStack_400 = pPVar15;
        bVar6 = Player::GetSeatID(pPVar15,(void *)0x0);
        if (3 < bVar6) {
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
        if (pPVar15 == (Player *)0x0) {
          puStack_3a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar15 = extraout_r2_06;
        }
        puStack_3a0 = (undefined4 *)0x2;
        pPStack_400 = pPVar15;
        bVar6 = Player::GetSeatID(pPVar15,(void *)0x0);
        if (bVar6 < 4) {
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
    unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
    uVar12 = 1;
    uStack_3f0 = CONCAT44(uStack_3cc,uStack_3d0);
    auVar3._8_4_ = uStack_3c8;
    auVar3._0_8_ = uStack_3f0;
    auVar3._12_4_ = uStack_3c4;
    puVar34 = (undefined4 *)0xffffffff;
    uStack_3e8 = auVar3._8_8_;
    puStack_3a0 = (undefined4 *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar16 != 0) {
      puStack_3a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_3a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3ac)(uStack_3b0);
      __Unwind_SjLj_Unregister(auStack_3a4);
      return;
    }
  }
  puStack_3a0 = puVar34;
  func_0x00e899f0();
  puStack_3a0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_3a0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_404 = 0x2512b7;
  pcVar29 = &cRam0141eb70;
  puStack_414 = __this_09;
  uStack_410 = uVar12;
  puStack_40c = puVar34;
  ppuStack_408 = &puStack_318;
  if (cRam0141eb70 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd,(Player *)auStack_58,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb70 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar20 != (GameApp *)0x0) &&
     (pGVar21 = GameApp::GetGameWorld(pGVar20,(void *)0x0), pGVar21 != (GameWorld *)0x0)) {
    bVar7 = GameWorld::get_Exit(pGVar21,(void *)0x0);
    puVar34 = (undefined4 *)(uint)bVar7;
    if (((Player *)auStack_58 != (Player *)0x0) &&
       (pPVar17 = Player::get_VSStatistics((Player *)auStack_58,(void *)0x0),
       pPVar17 != (PlayerVSStatistics *)0x0)) {
      pcVar29 = (char *)PlayerVSStatistics::get_Score(pPVar17,(void *)0x0);
      if (puVar34 != (undefined4 *)0x0) {
        return;
      }
      pPVar17 = Player::get_VSStatistics((Player *)auStack_58,(void *)0x0);
      if (pPVar17 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
        return;
      }
    }
  }
  uVar47 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
  score = (char *)uVar47;
  uStack_418 = 0x25135d;
  pPStack_424 = (Player *)auStack_58;
  pcStack_420 = pcVar29;
  pppuStack_41c = &ppuStack_408;
  if ((__this_08 != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_42c,0x16);
    (*(code *)*puStack_428)(uStack_42c,__this_08);
    return;
  }
  pcVar22 = (char *)func_0x00e899f0();
  uStack_430 = 0x25138d;
  pcVar29 = &cRam0141eb5c;
  pNStack_44c = unaff_r8;
  pNStack_448 = unaff_r10;
  pNStack_444 = unaff_r11;
  puStack_438 = puVar34;
  ppppuStack_434 = &pppuStack_41c;
  if (cRam0141eb5c == '\0') {
    pNStack_440 = __this_08;
    pcStack_43c = score;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    uVar47 = CONCAT44(pNStack_440,pcStack_43c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb5c = '\x01';
  }
  pNStack_440 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
  pcStack_43c = (char *)uVar47;
  uStack_458 = 0;
  uStack_45c = 0;
  cVar8 = pcVar22[0x2c];
  if (cVar8 == '\x02') {
    if (pcVar22[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar47 = CONCAT44(pNStack_440,pcStack_43c);
      }
      pNStack_440 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
      pcStack_43c = (char *)uVar47;
      unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
      System.DateTime::get_Now(&SStack_468,(void *)0x0,(void *)0x0);
      pcVar29 = *(char **)(pcVar22 + 0x74);
      d1.kind = SStack_468.kind;
      d1.ticks._ticks = SStack_468.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_470,(void *)0x0,d1,*(System_DateTime *)(pcVar22 + 0x6c),(void *)0x0);
      uStack_458 = SStack_470._ticks._4_4_;
      uStack_45c = (undefined4)SStack_470._ticks;
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 != (Res2DManager *)0x0) {
        pcVar29 = pRVar13->vUI;
      }
      score = (char *)SStack_468.kind;
      if (pRVar13 == (Res2DManager *)0x0 || pcVar29 == (char *)0x0) goto LAB_002517d8;
      pvVar18 = extraout_r2_08;
      if (*(int *)(pcVar29 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar18 = extraout_r2_09;
      }
      unaff_r8 = *(NetStatisticsUIForCTFTDM **)(pcVar29 + 0x10);
      if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
        __this_42._ticks._4_4_ = 0;
        __this_42._ticks._0_4_ = &uStack_45c;
        System.TimeSpan::get_TotalSeconds(__this_42,pvVar18);
        puVar28 = PTR_DAT_0127ee7c;
        iVar16 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar28;
        }
        unaff_r10 = (NetStatisticsUIForCTFTDM *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_42._ticks._4_4_,extraout_r0_18),
                               **(int **)(iVar16 + 0x50),(void *)0x0);
        pUVar31 = *(UINumeric **)(pcVar22 + 100);
        iVar16 = **(int **)(*(int *)puVar28 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar19 = System.Convert::ToString((void *)0x0,iVar16 - (int)unaff_r10,(void *)0x0);
        pcVar29 = (char *)0x0;
        if (pUVar31 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar31,(UnitUI *)unaff_r8,0,pSVar19,(void *)0x0);
        pvVar18 = extraout_r2_10;
      }
      __this_43._ticks._4_4_ = 0;
      __this_43._ticks._0_4_ = &uStack_45c;
      System.TimeSpan::get_TotalSeconds(__this_43,pvVar18);
      pcVar29 = PTR_DAT_0127ee7c;
      iVar16 = *(int *)PTR_DAT_0127ee7c;
      pvVar18 = (void *)(uint)*(byte *)(iVar16 + 0xad);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
         (pvVar18 = *(void **)(iVar16 + 0x60), pvVar18 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)pcVar29;
        pvVar18 = extraout_r1_01;
      }
      uVar47 = CONCAT44(pNStack_440,pcStack_43c);
      dVar46 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_43._ticks._4_4_;
      unaff_r8 = extraout_r0_19;
      if (dVar46 <= (double)CONCAT44(__this_43._ticks._4_4_,extraout_r0_19)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50),pvVar18);
        uVar47 = CONCAT44(pNStack_440,pcStack_43c);
        pcVar22[0x78] = '\0';
      }
    }
    pNStack_440 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
    pcStack_43c = (char *)uVar47;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar47 = CONCAT44(pNStack_440,pcStack_43c);
    }
    pNStack_440 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
    pcStack_43c = (char *)uVar47;
    pvVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar18 != (void *)0x0) {
      unaff_r11 = (NetStatisticsUIForCTFTDM *)((int)pvVar18 + 0x2c);
      unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
      do {
        if ((int)*(NetStatisticsUIForCTFTDM **)((int)pvVar18 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(NetStatisticsUIForCTFTDM **)((int)pvVar18 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar22 + 8) == 0) break;
        auVar4 = *(undefined1 (*) [12])&unaff_r11[-1].field_0x5d;
        pvVar10 = unaff_r11->klass;
        pauVar1 = (undefined1 (*) [16])((int)&unaff_r11[-1].playerScore + 1);
        unaff_r10 = *(NetStatisticsUIForCTFTDM **)*pauVar1;
        pcVar29 = *(char **)((int)&unaff_r11[-1].m_time.ticks._ticks + 1);
        score = *(char **)((int)&unaff_r11[-1].m_time.ticks._ticks + 5);
        auVar3 = *pauVar1;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar22 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          iVar16 = *(int *)(pcVar22 + 8);
          __this_03 = (UIManager *)0x0;
          if (iVar16 != 0) {
            __this_03 = *(UIManager **)(iVar16 + 0x24);
          }
          if (iVar16 == 0 || __this_03 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar10;
          touch._12_16_ = auVar3;
          touch._0_12_ = auVar4;
          UIManager::HandleInput(__this_03,touch,(void *)0x0);
        }
        unaff_r11 = (NetStatisticsUIForCTFTDM *)&unaff_r11->shadowImg;
        unaff_r8 = (NetStatisticsUIForCTFTDM *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar8 == '\x01') {
    func_0x00e97d5c(&uStack_454,10,pcVar22);
    (*(code *)*puStack_450)(uStack_454);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar20 != (GameApp *)0x0) {
      pUVar23 = GameApp::GetUserState(pGVar20,(void *)0x0);
      if (pUVar23 != (UserState *)0x0) {
        pcVar29 = UserState::GetBattleStates(pUVar23,(void *)0x0);
        if (pcVar29 != (char *)0x0) {
          if (*(uint *)(pcVar29 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (NetStatisticsUIForCTFTDM *)
                     func_0x00239d48(*(undefined4 *)(pcVar29 + 0x14),*(undefined4 *)PTR_DAT_0127df5c
                                    );
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar20 != (GameApp *)0x0) {
            pGVar21 = GameApp::GetGameWorld(pGVar20,(void *)0x0);
            if (pGVar21 != (GameWorld *)0x0) {
              bVar7 = GameWorld::get_Exit(pGVar21,(void *)0x0);
              pcVar29 = (char *)(uint)bVar7;
              if (*(Player **)(pcVar22 + 0xc) != (Player *)0x0) {
                pPVar17 = Player::get_VSStatistics(*(Player **)(pcVar22 + 0xc),(void *)0x0);
                if (pPVar17 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar17,(void *)0x0);
                  if (pcVar29 == (char *)0x1) {
                    if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
LAB_002517bc:
                      TDMState::AddTotalScore((TDMState *)unaff_r8,(int)score,(void *)0x0);
                      pcVar22[0x5c] = '\0';
                      cVar8 = '\x02';
LAB_002517ca:
                      pcVar22[0x2c] = cVar8;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar22 + 0xc) != (Player *)0x0) {
                    pPVar17 = Player::get_VSStatistics(*(Player **)(pcVar22 + 0xc),(void *)0x0);
                    if (pPVar17 != (PlayerVSStatistics *)0x0) {
                      iVar16 = PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
                      if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
                        score = score + iVar16;
                        goto LAB_002517bc;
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
    if (cVar8 != '\0') {
      return;
    }
    pcVar22[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar47 = CONCAT44(pNStack_440,pcStack_43c);
    }
    pNStack_440 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar47 >> 0x20);
    pcStack_43c = (char *)uVar47;
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar20 != (GameApp *)0x0) {
      pGVar21 = GameApp::GetGameWorld(pGVar20,(void *)0x0);
      if (pGVar21 != (GameWorld *)0x0) {
        pLVar24 = GameWorld::GetPlayer(pGVar21,(void *)0x0);
        *(LocalPlayer **)(pcVar22 + 0xc) = pLVar24;
        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar20 != (GameApp *)0x0) {
          pUVar23 = GameApp::GetUserState(pGVar20,(void *)0x0);
          *(UserState **)(pcVar22 + 0x10) = pUVar23;
          cVar8 = '\x01';
          goto LAB_002517ca;
        }
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  uStack_4a4 = 0x2517dd;
  ppcVar39 = &pcStack_4ac;
  __this_10 = (ReStartGameRequest *)&cRam0141eb64;
  pcStack_4ac = pcVar29;
  pppppuStack_4a8 = &ppppuStack_434;
  if (cRam0141eb64 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar25 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(pLVar25,(void *)0x0);
    if (!bVar7) {
      return;
    }
    __this_10 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_10,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar20 != (GameApp *)0x0) &&
       (pNVar26 = GameApp::GetNetworkManager(pGVar20,(void *)0x0), pNVar26 != (NetworkManager *)0x0)
       ) {
      pvVar18 = (void *)0x0;
      pcStack_4b0 = (code *)pcStack_4ac;
      __this_00 = pNVar26->sendPacketCache;
      pcStack_4ac = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar18 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_10,pvVar18);
      ppppppuStack_4b4 = (undefined1 ******)pcStack_4b0;
      pcStack_4b0 = (code *)pcStack_4ac;
      pcStack_4ac = pcVar22;
      pNStack_4c0 = unaff_r8;
      pNStack_4bc = unaff_r10;
      pNStack_4b8 = unaff_r11;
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
      puVar28 = PTR_DAT_0127e81c;
      uStack_4cc = 0;
      uStack_4d0 = 0;
      pNVar26->packetNum = pNVar26->packetNum + 1;
      iVar32 = pNVar26->byteNum;
      iVar16 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar28);
      if (iVar16 != 0) {
        uVar12 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar28);
        func_0x00e97d5c(&uStack_4c8,4,uVar12);
        iVar16 = (*(code *)*puStack_4c4)(uStack_4c8);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar28 = PTR_DAT_0127c1ec;
          pNVar26->byteNum = iVar32 + (uint)*(byte *)(iVar16 + 0x11) + 2;
          iVar16 = *(int *)puVar28;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_4dc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_4dc.kind;
          d1_00.ticks._ticks = SStack_4dc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_4e4,(void *)0x0,d1_00,pNVar26->lastTime,(void *)0x0);
          uStack_4cc = SStack_4e4._ticks._4_4_;
          uStack_4d0 = (undefined4)SStack_4e4._ticks;
          __this_39._ticks._4_4_ = 0;
          __this_39._ticks._0_4_ = &uStack_4d0;
          System.TimeSpan::get_TotalSeconds(__this_39,method_01);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_39._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar16 = pNVar26->packetNum;
          __this_40._ticks._4_4_ = 0;
          __this_40._ticks._0_4_ = &uStack_4d0;
          System.TimeSpan::get_TotalSeconds(__this_40,method_02);
          if (pGVar20 != (GameApp *)0x0) {
            uVar47 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            pGVar20->AverageSendPacket =
                 (float)uVar47 / (float)(double)CONCAT44(__this_40._ticks._4_4_,extraout_r0_00);
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar16 = pNVar26->byteNum;
            __this_41._ticks._4_4_ = 0;
            __this_41._ticks._0_4_ = &uStack_4d0;
            System.TimeSpan::get_TotalSeconds(__this_41,method_03);
            if (pGVar20 != (GameApp *)0x0) {
              uVar47 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              pGVar20->AverageSendByte =
                   (float)uVar47 / (float)(double)CONCAT44(__this_41._ticks._4_4_,extraout_r0_01);
              pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar20 != (GameApp *)0x0) {
                if (50.0 < pGVar20->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar20 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_4e8 = pGVar20->AverageSendPacket;
                  pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_4e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar9,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
                }
                pNVar26->packetNum = 0;
                pNVar26->byteNum = 0;
                iVar16 = *(int *)puVar28;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_4f4,(void *)0x0,(void *)0x0);
                (pNVar26->lastTime).kind = SStack_4f4.kind;
                (pNVar26->lastTime).ticks._ticks = SStack_4f4.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar16 = -(int)extraout_r1;
      uStack_50c = 0x1a2943;
      puVar28 = extraout_r1;
      ppppppuStack_510 = &pppppuStack_4a8;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar28 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar16 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
          bVar7 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar16 + 0x38),puVar28);
          cVar8 = bVar7;
          if (!bVar7) {
            cVar8 = *(char *)(iVar16 + 0x40);
          }
          if (bVar7 || cVar8 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
            pvVar18 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar16 + 0x38),method_00);
            pvVar18 = (void *)func_0x001a2a3c(pvVar18,*(undefined4 *)PTR_DAT_0127e81c);
            cVar8 = cRam0141dd74;
            pvVar10 = *(void **)(iVar16 + 0x18);
            if (pvVar10 != (void *)0x0) {
              ppppppiStack_584 = (int ******)&ppppppuStack_510;
              puStack_57c = auStackY_660 + 0x80;
              puStack_58c = PTR____gxx_personality_sj0_0127c070;
              puStack_588 = &UNK_0125aa84;
              puStack_580 = &UNK_001a2d6d;
              pvStack_570 = pvVar9;
              pvStack_56c = pvVar43;
              pUStack_568 = pUVar44;
              pPStack_564 = pPVar45;
              uStack_560 = unaff_d10;
              uStack_558 = unaff_d11;
              uStack_550 = unaff_d12;
              uStack_548 = unaff_d13;
              uStack_540 = unaff_d14;
              __Unwind_SjLj_Register(auStack_5a4);
              if (cVar8 == '\0') {
                uStack_5a0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_5a0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_5a0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_5a0 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_5a0 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar18 == (void *)0x0) {
                uStack_5a0 = 1;
                func_0x00e899f0();
              }
              uStack_5a0 = 2;
              func_0x00e97d5c(&uStack_5b4,4,pvVar18);
              uStack_5a0 = 3;
              iVar16 = (*(code *)*puStack_5b0)(uStack_5b4);
              iVar32 = *(int *)((int)pvVar10 + 0x30);
              if (iVar32 == 0) {
                uStack_5a0 = 4;
                iVar32 = func_0x00e899f0();
                iVar16 = extraout_r2_00;
              }
              if (iVar16 == 0) {
                uStack_5a0 = 5;
                iVar32 = func_0x00e899f0();
                iVar16 = extraout_r2_01;
              }
              iVar11 = *(int *)(iVar32 + 0xc);
              pvVar9 = *(void **)PTR_DAT_0127e82c;
              uStack_5a0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_5a0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar10,pvVar9,(void *)0x0);
              iVar32 = *(int *)((int)pvVar10 + 0x30);
              if (iVar32 == 0) {
                uStack_5a0 = 8;
                func_0x00e899f0();
                iVar16 = extraout_r1_00;
                iVar32 = extraout_r2_02;
              }
              uVar47 = CONCAT44(iVar16,iVar11);
              if (iVar11 == 0) {
                uStack_5a0 = 9;
                uVar47 = func_0x00e899f0();
                iVar32 = extraout_r2_03;
              }
              pvVar9 = (void *)((ulonglong)uVar47 >> 0x20);
              uStack_5a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar47,pvVar9,0,*(int *)((int)pvVar9 + 0xc),0,
                         __this_01,*(void **)(iVar32 + 0xc),(void *)0x0);
              uStack_5a0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar18,(void *)0x0);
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
  ppppppuStack_4b4 = &pppppuStack_4a8;
  pNStack_4bc = (NetStatisticsUIForCTFTDM *)__this_10;
  pNStack_4b8 = (NetStatisticsUIForCTFTDM *)score;
  if (cRam0141eb60 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar20 == (GameApp *)0x0) {
    pGVar20 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar20,(void *)0x0);
  pNVar37 = pNStack_4bc;
  pNVar14 = pNStack_4b8;
  ppppppuVar36 = ppppppuStack_4b4;
  pcVar40 = pcStack_4b0;
  do {
    ppcVar39[-1] = (char *)pcVar40;
    ppcVar39[-2] = (char *)ppppppuVar36;
    ppcVar39[-3] = pcVar22;
    ppcVar39[-4] = (char *)pNVar14;
    ppcVar39[-5] = (char *)pNVar37;
    pcVar29 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
    }
    puVar28 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_05 = __this_04;
    if (pGVar20 != (GameApp *)0x0) {
      pNVar26 = GameApp::GetNetworkManager(pGVar20,(void *)0x0);
      if (pNVar26 == (NetworkManager *)0x0) {
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar39 + -7,7);
          (**(code **)ppcVar39[-6])(ppcVar39[-7]);
LAB_00251ad2:
          ppuVar27 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar27,(void *)0x0);
          return;
        }
      }
      else {
        bVar7 = NetworkManager::IsConnected(pNVar26,(void *)0x0);
        pcVar29 = (char *)(uint)bVar7;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar39 + -7,7);
          (**(code **)ppcVar39[-6])(ppcVar39[-7]);
          if (pcVar29 != (char *)0x1) goto LAB_00251ad2;
          __this_05 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_05,(void *)0x0);
          iVar16 = *(int *)puVar28;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar20 != (GameApp *)0x0) {
            pNVar26 = GameApp::GetNetworkManager(pGVar20,(void *)0x0);
            if (pNVar26 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar26,__this_05,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar25 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar25,false,(void *)0x0);
                pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar25 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar25,-1,(void *)0x0);
                  ppuVar27 = &PTR_DAT_0127ea10;
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar39[-8] = (char *)(HandleEvent + 1);
    ppcVar39[-9] = (char *)(ppcVar39 + -2);
    ppcVar39[-10] = puVar28;
    ppcVar39[-0xb] = pcVar29;
    ppcVar39[-0xc] = (char *)__this_05;
    ppcVar39[-0xd] = (char *)unaff_r8;
    pvVar9 = extraout_r3_00;
    fVar41 = extraout_s0_03;
    lparam = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb6c = '\x01';
      pvVar9 = extraout_r3_01;
      fVar41 = extraout_s0_04;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar41,lparam,pvVar9);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_00251b7c:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar35 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        __this_07 = (UIPanelX *)func_0x00e899f0();
        ppcVar39[-0x10] = (char *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar39[-0x11] = (char *)(ppcVar39 + -9);
        ppcVar39[-0x12] = (char *)piVar35;
        ppcVar39[-0x13] = (char *)0x0;
        ppcVar39[-0x14] = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_07,(void *)0x0);
        puVar28 = PTR_DAT_0127d3a0;
        pUVar30 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar30,(void *)0x0);
        __this_07[1].klass = pUVar30;
        pUVar30 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
        UIImage::_ctor(pUVar30,(void *)0x0);
        __this_07[1].m_Rect.m_Width = (float)pUVar30;
        pUVar30 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
        UIImage::_ctor(pUVar30,(void *)0x0);
        __this_07[1].monitor = pUVar30;
        puVar28 = PTR_DAT_0127d3ac;
        pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar31,(void *)0x0);
        __this_07[1].m_Parent = pUVar31;
        pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar31,(void *)0x0);
        __this_07[1].m_Id = (int)pUVar31;
        pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar31,(void *)0x0);
        __this_07[1].m_Rect.m_XMin = (float)pUVar31;
        pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar31,(void *)0x0);
        __this_07[1].m_Rect.m_YMin = (float)pUVar31;
        pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar31,(void *)0x0);
        __this_07[1].m_Rect.m_Height = (float)pUVar31;
        return;
      }
    }
    else {
      if (control != __this_04->navigationBar) {
        return;
      }
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar35 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_06,(System_String *)**(undefined4 **)(*piVar35 + 0x50),(void *)0x0);
    unaff_r8 = (NetStatisticsUIForCTFTDM *)ppcVar39[-0xd];
    pNVar37 = (NetStatisticsUIForCTFTDM *)ppcVar39[-0xc];
    pNVar14 = (NetStatisticsUIForCTFTDM *)ppcVar39[-0xb];
    pcVar22 = ppcVar39[-10];
    ppppppuVar36 = (undefined1 ******)ppcVar39[-9];
    pcVar40 = (code *)ppcVar39[-8];
    ppcVar39 = ppcVar39 + -7;
  } while( true );
}



// System_Collections_Generic_List_Player__o* NetStatisticsUIForCTFTDM__GetPlayers (NetStatisticsUIForCTFTDM_o* __this, bool blue, const MethodInfo* method);
// RVA 0x24cf70

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForCTFTDM::GetPlayers(NetStatisticsUIForCTFTDM *__this,bool blue,void *method)

{
  undefined1 *puVar1;
  void **ppvVar2;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined *puVar5;
  UIClickButton *pUVar6;
  byte bVar7;
  bool bVar8;
  char cVar9;
  SendPacketCache *__this_00;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar10;
  void *pvVar11;
  int iVar12;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar13;
  Player *pPVar14;
  int iVar15;
  GameApp *pGVar16;
  GameWorld *pGVar17;
  PlayerVSStatistics *pPVar18;
  void *pvVar19;
  char *pcVar20;
  UserState *pUVar21;
  char *score;
  Res2DManager *pRVar22;
  undefined4 extraout_r0_02;
  TDMState *extraout_r0_03;
  UIManager *__this_02;
  LocalPlayer *pLVar23;
  Lobby *pLVar24;
  NetworkManager *pNVar25;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar26;
  void *extraout_r0_04;
  AudioManager *__this_05;
  UIPanelX *__this_06;
  UINumeric *pUVar27;
  void *extraout_r0_05;
  undefined *extraout_r1;
  undefined *puVar28;
  void *method_01;
  int extraout_r1_00;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this_07;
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
  Player *extraout_r2_04;
  Player *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  ReStartGameRequest *pRVar29;
  char *pcVar30;
  int iVar31;
  UIImage *pUVar32;
  int *piVar33;
  undefined1 *****pppppuVar34;
  TDMState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  char **ppcVar35;
  code *pcVar36;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  double dVar37;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  undefined8 uVar38;
  System_TimeSpan __this_11;
  System_TimeSpan __this_12;
  Player aPStackY_7ffffff4 [6297603];
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  undefined1 auStack_294 [52];
  System_DateTime SStack_1e4;
  float fStack_1d8;
  System_TimeSpan SStack_1d4;
  System_DateTime SStack_1cc;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  TDMState *pTStack_1b0;
  ReStartGameRequest *pRStack_1ac;
  char *pcStack_1a8;
  undefined1 *****pppppuStack_1a4;
  code *pcStack_1a0;
  char *pcStack_19c;
  undefined1 ****ppppuStack_198;
  undefined4 uStack_194;
  System_TimeSpan SStack_160;
  System_DateTime SStack_158;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  TDMState *pTStack_13c;
  undefined1 ***pppuStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  Player *pPStack_114;
  char *pcStack_110;
  undefined1 **ppuStack_10c;
  undefined4 uStack_108;
  NetStatisticsUIForCTFTDM *pNStack_104;
  undefined4 uStack_100;
  UIImage *pUStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [36];
  NavigationBarUI *pNStack_cc;
  UIImage *pUStack_c8;
  Player *pPStack_c4;
  undefined1 auStack_c0 [32];
  MessageBoxUI *pMStack_a0;
  undefined4 *puStack_9c;
  UIClickButton *pUStack_98;
  undefined1 auStack_94 [4];
  UIImage *pUStack_90;
  UIImage *pUStack_7c;
  UIImage *pUStack_78;
  undefined1 *puStack_74;
  UIImage *pUStack_70;
  UINumeric *pUStack_6c;
  undefined1 auStack_68 [8];
  
  cVar9 = cRam0141eb58;
  auStack_f0._4_4_ = ZEXT14(blue);
  puVar1 = auStack_68 + 0x60;
  pUStack_6c = (UINumeric *)auStack_f0;
  pUStack_7c = (UIImage *)PTR____gxx_personality_sj0_0127c070;
  pUStack_78 = (UIImage *)&UNK_0125b994;
  pUStack_70 = (UIImage *)&UNK_002511dd;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar9 == '\0') {
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar13;
    pUStack_90 = (UIImage *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar13;
    cRam0141eb58 = '\x01';
  }
  pUVar32 = (UIImage *)auStack_c0;
  uVar13 = 0xffffffff;
  auStack_c0._0_4_ = (UserState *)0x0;
  auStack_c0._4_4_ = (NavigationBarUI *)0x0;
  auStack_c0._8_4_ = (UIImage *)0x0;
  auStack_c0._12_4_ = (Player *)0x0;
  pUStack_90 = (UIImage *)0xffffffff;
  pUStack_98 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  pUStack_90 = (UIImage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pUStack_98,*(void **)PTR_DAT_0127df04);
  ppvVar2 = &__this->players;
  if (*ppvVar2 == (void *)0x0) {
    pUStack_90 = (UIImage *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this = (NetStatisticsUIForCTFTDM *)(auStack_f0 + 0x20);
    pUStack_90 = (UIImage *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this,*ppvVar2);
    auStack_c0._0_4_ = auStack_f0._32_4_;
    auStack_c0._4_4_ = pNStack_cc;
    auStack_c0._8_4_ = pUStack_c8;
    auStack_c0._12_4_ = pPStack_c4;
    auStack_f0._12_4_ = PTR_DAT_0127d13c;
    auStack_f0._8_4_ = PTR_DAT_0127d188;
    while( true ) {
      pUStack_90 = (UIImage *)0xb;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (auStack_c0,*(void **)auStack_f0._12_4_);
      if (!bVar8) break;
      pUStack_90 = (UIImage *)0xc;
      pPVar14 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (auStack_c0,*(void **)auStack_f0._8_4_);
      if (auStack_f0._4_4_ == 0) {
        if (pPVar14 == (Player *)0x0) {
          pUStack_90 = (UIImage *)0x6;
          func_0x00e899f0();
          pPVar14 = extraout_r2_05;
        }
        pUStack_90 = (UIImage *)0x7;
        auStack_f0._0_4_ = pPVar14;
        bVar7 = Player::GetSeatID(pPVar14,(void *)0x0);
        if (3 < bVar7) {
          if (pUStack_98 == (UIClickButton *)0x0) {
            pUStack_90 = (UIImage *)0x8;
            func_0x00e899f0();
          }
          pUStack_90 = (UIImage *)0x9;
          func_0x00e97d5c(auStack_c0 + 0x18,0x16,pUStack_98);
          pUStack_90 = (UIImage *)0xa;
          (**(code **)auStack_c0._28_4_)(auStack_c0._24_4_,auStack_f0._0_4_);
        }
      }
      else {
        if (pPVar14 == (Player *)0x0) {
          pUStack_90 = (UIImage *)0x1;
          func_0x00e899f0();
          pPVar14 = extraout_r2_04;
        }
        pUStack_90 = (UIImage *)0x2;
        auStack_f0._0_4_ = pPVar14;
        bVar7 = Player::GetSeatID(pPVar14,(void *)0x0);
        if (bVar7 < 4) {
          if (pUStack_98 == (UIClickButton *)0x0) {
            pUStack_90 = (UIImage *)0x3;
            func_0x00e899f0();
          }
          pUStack_90 = (UIImage *)0x4;
          func_0x00e97d5c(auStack_c0 + 0x10,0x16,pUStack_98);
          pUStack_90 = (UIImage *)0x5;
          (**(code **)auStack_c0._20_4_)(auStack_c0._16_4_,auStack_f0._0_4_);
        }
      }
    }
    unaff_r8 = (TDMState *)0x0;
    uVar13 = 1;
    auStack_f0._16_8_ = CONCAT44(auStack_c0._4_4_,auStack_c0._0_4_);
    auVar3._8_4_ = auStack_c0._8_4_;
    auVar3._0_8_ = auStack_f0._16_8_;
    auVar3._12_4_ = auStack_c0._12_4_;
    pUVar32 = (UIImage *)0xffffffff;
    auStack_f0._24_8_ = auVar3._8_8_;
    pUStack_90 = (UIImage *)0xffffffff;
    iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar15 != 0) {
      pUStack_90 = (UIImage *)0xffffffff;
      func_0x00e97d9c(&pMStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UIImage *)0xffffffff;
      (*(code *)*puStack_9c)(pMStack_a0);
      pUVar6 = pUStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return pUVar6;
    }
  }
  pUStack_90 = pUVar32;
  func_0x00e899f0();
  pUStack_90 = (UIImage *)0xffffffff;
  func_0x00237844(unaff_r8);
  pUStack_90 = (UIImage *)0xffffffff;
  __Unwind_SjLj_Resume();
  pPVar14 = (Player *)((int)register0x00000054 + 0x2b8);
  uStack_f4 = 0x2512b7;
  pcVar30 = &cRam0141eb70;
  pNStack_104 = __this;
  uStack_100 = uVar13;
  pUStack_fc = pUVar32;
  puStack_f8 = puVar1;
  if (cRam0141eb70 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd,pPVar14,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb70 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar16 != (GameApp *)0x0) &&
       (pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0), pGVar17 != (GameWorld *)0x0)) &&
      (bVar8 = GameWorld::get_Exit(pGVar17,(void *)0x0), pPVar14 != (Player *)0x0)) &&
     (pPVar18 = Player::get_VSStatistics(pPVar14,(void *)0x0), pPVar18 != (PlayerVSStatistics *)0x0)
     ) {
    pcVar30 = (char *)PlayerVSStatistics::get_Score(pPVar18,(void *)0x0);
    if (bVar8) {
      return pcVar30;
    }
    pPVar18 = Player::get_VSStatistics(pPVar14,(void *)0x0);
    if (pPVar18 != (PlayerVSStatistics *)0x0) {
      iVar15 = PlayerVSStatistics::get_Bonus(pPVar18,(void *)0x0);
      return pcVar30 + iVar15;
    }
  }
  uVar38 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar38 >> 0x20);
  score = (char *)uVar38;
  uStack_108 = 0x25135d;
  pPStack_114 = pPVar14;
  pcStack_110 = pcVar30;
  ppuStack_10c = &puStack_f8;
  if ((__this_07 != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_11c,0x16);
    pvVar19 = (void *)(*(code *)*puStack_118)(uStack_11c,__this_07);
    return pvVar19;
  }
  pcVar20 = (char *)func_0x00e899f0();
  uStack_120 = 0x25138d;
  pcVar30 = &cRam0141eb5c;
  pTStack_13c = unaff_r8;
  pppuStack_124 = &ppuStack_10c;
  if (cRam0141eb5c == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    uVar13 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar13;
    uVar13 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar13;
    uVar13 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar13;
    cRam0141eb5c = '\x01';
  }
  uStack_148 = 0;
  uStack_14c = 0;
  cVar9 = pcVar20[0x2c];
  if (cVar9 == '\x02') {
    if (pcVar20[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = (TDMState *)0x0;
      System.DateTime::get_Now(&SStack_158,(void *)0x0,(void *)0x0);
      pcVar30 = *(char **)(pcVar20 + 0x74);
      d1.kind = SStack_158.kind;
      d1.ticks._ticks = SStack_158.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_160,(void *)0x0,d1,*(System_DateTime *)(pcVar20 + 0x6c),(void *)0x0);
      uStack_148 = SStack_160._ticks._4_4_;
      uStack_14c = (undefined4)SStack_160._ticks;
      pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar22 != (Res2DManager *)0x0) {
        pcVar30 = pRVar22->vUI;
      }
      score = (char *)SStack_158.kind;
      if (pRVar22 == (Res2DManager *)0x0 || pcVar30 == (char *)0x0) goto LAB_002517d8;
      pvVar19 = extraout_r2_06;
      if (*(int *)(pcVar30 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar19 = extraout_r2_07;
      }
      unaff_r8 = *(TDMState **)(pcVar30 + 0x10);
      if (unaff_r8 != (TDMState *)0x0) {
        __this_11._ticks._4_4_ = 0;
        __this_11._ticks._0_4_ = &uStack_14c;
        System.TimeSpan::get_TotalSeconds(__this_11,pvVar19);
        puVar28 = PTR_DAT_0127ee7c;
        iVar15 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar28;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_02),
                               **(int **)(iVar15 + 0x50),(void *)0x0);
        pUVar27 = *(UINumeric **)(pcVar20 + 100);
        iVar15 = **(int **)(*(int *)puVar28 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar10 = System.Convert::ToString((void *)0x0,iVar15 - unaff_r10,(void *)0x0);
        pcVar30 = (char *)0x0;
        if (pUVar27 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar27,(UnitUI *)unaff_r8,0,pSVar10,(void *)0x0);
        pvVar19 = extraout_r2_08;
      }
      __this_12._ticks._4_4_ = 0;
      __this_12._ticks._0_4_ = &uStack_14c;
      System.TimeSpan::get_TotalSeconds(__this_12,pvVar19);
      pcVar30 = PTR_DAT_0127ee7c;
      iVar15 = *(int *)PTR_DAT_0127ee7c;
      pvVar19 = (void *)(uint)*(byte *)(iVar15 + 0xad);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
         (pvVar19 = *(void **)(iVar15 + 0x60), pvVar19 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)pcVar30;
        pvVar19 = extraout_r1_01;
      }
      dVar37 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar15 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_12._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar37 <= (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar15 + 0x50),pvVar19);
        pcVar20[0x78] = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar19 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar19 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar19 + 0x2c);
      unaff_r8 = (TDMState *)0x0;
      do {
        if ((int)*(TDMState **)((int)pvVar19 + 0xc) <= (int)unaff_r8) {
          return (void *)0x0;
        }
        if (*(TDMState **)((int)pvVar19 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar20 + 8) == 0) break;
        auVar4 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar13 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pcVar30 = (char *)unaff_r11[-3];
        score = (char *)unaff_r11[-2];
        auVar3 = *(undefined1 (*) [16])(unaff_r11 + -4);
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar20 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar8) {
          iVar15 = *(int *)(pcVar20 + 8);
          __this_02 = (UIManager *)0x0;
          if (iVar15 != 0) {
            __this_02 = *(UIManager **)(iVar15 + 0x24);
          }
          if (iVar15 == 0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = uVar13;
          touch._12_16_ = auVar3;
          touch._0_12_ = auVar4;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = (TDMState *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar9 == '\x01') {
    func_0x00e97d5c(&uStack_144,10,pcVar20);
    (*(code *)*puStack_140)(uStack_144);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar16 != (GameApp *)0x0) {
      pUVar21 = GameApp::GetUserState(pGVar16,(void *)0x0);
      if (pUVar21 != (UserState *)0x0) {
        pcVar30 = UserState::GetBattleStates(pUVar21,(void *)0x0);
        if (pcVar30 != (char *)0x0) {
          if (*(uint *)(pcVar30 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (TDMState *)
                     func_0x00239d48(*(undefined4 *)(pcVar30 + 0x14),*(undefined4 *)PTR_DAT_0127df5c
                                    );
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 != (GameApp *)0x0) {
            pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
            if (pGVar17 != (GameWorld *)0x0) {
              bVar8 = GameWorld::get_Exit(pGVar17,(void *)0x0);
              pcVar30 = (char *)(uint)bVar8;
              if (*(Player **)(pcVar20 + 0xc) != (Player *)0x0) {
                pPVar18 = Player::get_VSStatistics(*(Player **)(pcVar20 + 0xc),(void *)0x0);
                if (pPVar18 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar18,(void *)0x0);
                  if (pcVar30 == (char *)0x1) {
                    if (unaff_r8 != (TDMState *)0x0) {
LAB_002517bc:
                      TDMState::AddTotalScore(unaff_r8,(int)score,(void *)0x0);
                      pcVar20[0x5c] = '\0';
                      cVar9 = '\x02';
LAB_002517ca:
                      pcVar20[0x2c] = cVar9;
                      return (void *)0x0;
                    }
                  }
                  else if (*(Player **)(pcVar20 + 0xc) != (Player *)0x0) {
                    pPVar18 = Player::get_VSStatistics(*(Player **)(pcVar20 + 0xc),(void *)0x0);
                    if (pPVar18 != (PlayerVSStatistics *)0x0) {
                      iVar15 = PlayerVSStatistics::get_Bonus(pPVar18,(void *)0x0);
                      if (unaff_r8 != (TDMState *)0x0) {
                        score = score + iVar15;
                        goto LAB_002517bc;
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
      return (void *)0x0;
    }
    pcVar20[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar16 != (GameApp *)0x0) {
      pGVar17 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
      if (pGVar17 != (GameWorld *)0x0) {
        pLVar23 = GameWorld::GetPlayer(pGVar17,(void *)0x0);
        *(LocalPlayer **)(pcVar20 + 0xc) = pLVar23;
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar16 != (GameApp *)0x0) {
          pUVar21 = GameApp::GetUserState(pGVar16,(void *)0x0);
          *(UserState **)(pcVar20 + 0x10) = pUVar21;
          cVar9 = '\x01';
          goto LAB_002517ca;
        }
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  uStack_194 = 0x2517dd;
  ppcVar35 = &pcStack_19c;
  pRVar29 = (ReStartGameRequest *)&cRam0141eb64;
  pcStack_19c = pcVar30;
  ppppuStack_198 = &pppuStack_124;
  if (cRam0141eb64 == '\0') {
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    cRam0141eb64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar24 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar24 != (Lobby *)0x0) {
    bVar8 = Lobby::get_IsMasterPlayer(pLVar24,(void *)0x0);
    if ((void *)(uint)bVar8 != (void *)0x1) {
      return (void *)(uint)bVar8;
    }
    pRVar29 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pRVar29,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar16 != (GameApp *)0x0) &&
       (pNVar25 = GameApp::GetNetworkManager(pGVar16,(void *)0x0), pNVar25 != (NetworkManager *)0x0)
       ) {
      pvVar19 = (void *)0x0;
      pcStack_1a0 = (code *)pcStack_19c;
      __this_00 = pNVar25->sendPacketCache;
      pcStack_19c = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar19 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pRVar29,pvVar19);
      pppppuStack_1a4 = (undefined1 *****)pcStack_1a0;
      pcStack_1a0 = (code *)pcStack_19c;
      pcStack_19c = pcVar20;
      pTStack_1b0 = unaff_r8;
      pRStack_1ac = (ReStartGameRequest *)unaff_r10;
      pcStack_1a8 = (char *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar13 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar13;
        uVar13 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
        uVar13 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
        uVar13 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar13;
        uVar13 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar13;
        uVar13 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar13;
      }
      puVar28 = PTR_DAT_0127e81c;
      uStack_1bc = 0;
      uStack_1c0 = 0;
      pNVar25->packetNum = pNVar25->packetNum + 1;
      iVar31 = pNVar25->byteNum;
      iVar15 = func_0x001a2a3c(pRVar29,*(undefined4 *)puVar28);
      if (iVar15 != 0) {
        uVar13 = func_0x001a2a3c(pRVar29,*(undefined4 *)puVar28);
        func_0x00e97d5c(&uStack_1b8,4,uVar13);
        iVar15 = (*(code *)*puStack_1b4)(uStack_1b8);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar28 = PTR_DAT_0127c1ec;
          pNVar25->byteNum = iVar31 + (uint)*(byte *)(iVar15 + 0x11) + 2;
          iVar15 = *(int *)puVar28;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_1cc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_1cc.kind;
          d1_00.ticks._ticks = SStack_1cc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_1d4,(void *)0x0,d1_00,pNVar25->lastTime,(void *)0x0);
          uStack_1bc = SStack_1d4._ticks._4_4_;
          uStack_1c0 = (undefined4)SStack_1d4._ticks;
          __this_08._ticks._4_4_ = 0;
          __this_08._ticks._0_4_ = &uStack_1c0;
          System.TimeSpan::get_TotalSeconds(__this_08,method_02);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0) <= 1.0) {
            return extraout_r0;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar15 = pNVar25->packetNum;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_1c0;
          System.TimeSpan::get_TotalSeconds(__this_09,method_03);
          if (pGVar16 != (GameApp *)0x0) {
            uVar38 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            pGVar16->AverageSendPacket =
                 (float)uVar38 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_00);
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar15 = pNVar25->byteNum;
            __this_10._ticks._4_4_ = 0;
            __this_10._ticks._0_4_ = &uStack_1c0;
            System.TimeSpan::get_TotalSeconds(__this_10,method_04);
            if (pGVar16 != (GameApp *)0x0) {
              uVar38 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              pGVar16->AverageSendByte =
                   (float)uVar38 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_01);
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar16 != (GameApp *)0x0) {
                if (50.0 < pGVar16->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar16 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_1d8 = pGVar16->AverageSendPacket;
                  pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_1d8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar10 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar19,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
                }
                pNVar25->packetNum = 0;
                pNVar25->byteNum = 0;
                iVar15 = *(int *)puVar28;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_1e4,(void *)0x0,(void *)0x0);
                (pNVar25->lastTime).kind = SStack_1e4.kind;
                (pNVar25->lastTime).ticks._ticks = SStack_1e4.ticks._ticks;
                return (void *)SStack_1e4.kind;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar15 = -(int)extraout_r1;
      puVar28 = extraout_r1;
      if (cRam0141dd28 == '\0') {
        uVar13 = func_0x00e8e7f8(0x2f2);
        puVar28 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar13;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar15 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar15 + 0x18) + 0x2c) == '\0') {
          return (void *)0x0;
        }
        if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
          bVar8 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar15 + 0x38),puVar28);
          pvVar19 = (void *)(uint)bVar8;
          bVar8 = pvVar19 != (void *)0x0;
          if (!bVar8) {
            pvVar19 = (void *)(uint)*(byte *)(iVar15 + 0x40);
          }
          if (bVar8 || pvVar19 != (void *)0x0) {
            return pvVar19;
          }
          if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
            pvVar19 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar15 + 0x38),method_01);
            pvVar19 = (void *)func_0x001a2a3c(pvVar19,*(undefined4 *)PTR_DAT_0127e81c);
            cVar9 = cRam0141dd74;
            pvVar11 = *(void **)(iVar15 + 0x18);
            if (pvVar11 != (void *)0x0) {
              __Unwind_SjLj_Register(auStack_294);
              if (cVar9 == '\0') {
                uVar13 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar13;
                uVar13 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar13;
                uVar13 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar13;
                uVar13 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar13;
                uVar13 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar13;
              }
              if (pvVar19 == (void *)0x0) {
                func_0x00e899f0();
              }
              func_0x00e97d5c(&uStack_2a4,4,pvVar19);
              iVar15 = (*(code *)*puStack_2a0)(uStack_2a4);
              iVar31 = *(int *)((int)pvVar11 + 0x30);
              if (iVar31 == 0) {
                iVar31 = func_0x00e899f0();
                iVar15 = extraout_r2_00;
              }
              if (iVar15 == 0) {
                iVar31 = func_0x00e899f0();
                iVar15 = extraout_r2_01;
              }
              iVar12 = *(int *)(iVar31 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              System.AsyncCallback::_ctor(__this_01,pvVar11,method_00,(void *)0x0);
              iVar31 = *(int *)((int)pvVar11 + 0x30);
              if (iVar31 == 0) {
                func_0x00e899f0();
                iVar15 = extraout_r1_00;
                iVar31 = extraout_r2_02;
              }
              uVar38 = CONCAT44(iVar15,iVar12);
              if (iVar12 == 0) {
                uVar38 = func_0x00e899f0();
                iVar31 = extraout_r2_03;
              }
              pvVar11 = (void *)((ulonglong)uVar38 >> 0x20);
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar38,pvVar11,0,*(int *)((int)pvVar11 + 0xc),
                         0,__this_01,*(void **)(iVar31 + 0xc),(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,pvVar19,(void *)0x0);
              pvVar19 = (void *)__Unwind_SjLj_Unregister(auStack_294);
              return pvVar19;
            }
          }
        }
      }
      pvVar19 = (void *)func_0x00e899f0();
      return pvVar19;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_1a0 = Exit + 1;
  pppppuStack_1a4 = &ppppuStack_198;
  pRStack_1ac = pRVar29;
  pcStack_1a8 = score;
  if (cRam0141eb60 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 == (GameApp *)0x0) {
    pGVar16 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar16,(void *)0x0);
  pRVar29 = pRStack_1ac;
  pcVar30 = pcStack_1a8;
  pppppuVar34 = pppppuStack_1a4;
  pcVar36 = pcStack_1a0;
  do {
    ppcVar35[-1] = (char *)pcVar36;
    ppcVar35[-2] = (char *)pppppuVar34;
    ppcVar35[-3] = pcVar20;
    ppcVar35[-4] = pcVar30;
    ppcVar35[-5] = (char *)pRVar29;
    pcVar30 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
      uVar13 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
      uVar13 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar13;
      uVar13 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
      uVar13 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar13;
      uVar13 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar13;
      cRam0141eb68 = '\x01';
    }
    puVar28 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar16 != (GameApp *)0x0) {
      pNVar25 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
      if (pNVar25 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar35 + -7,7);
          (**(code **)ppcVar35[-6])(ppcVar35[-7]);
LAB_00251ad2:
          ppuVar26 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar26,(void *)0x0);
          return extraout_r0_04;
        }
      }
      else {
        bVar8 = NetworkManager::IsConnected(pNVar25,(void *)0x0);
        pcVar30 = (char *)(uint)bVar8;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar35 + -7,7);
          (**(code **)ppcVar35[-6])(ppcVar35[-7]);
          if (pcVar30 != (char *)0x1) goto LAB_00251ad2;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar15 = *(int *)puVar28;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 != (GameApp *)0x0) {
            pNVar25 = GameApp::GetNetworkManager(pGVar16,(void *)0x0);
            if (pNVar25 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar25,__this_04,(void *)0x0);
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
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar35[-8] = (char *)(HandleEvent + 1);
    ppcVar35[-9] = (char *)(ppcVar35 + -2);
    ppcVar35[-10] = puVar28;
    ppcVar35[-0xb] = pcVar30;
    ppcVar35[-0xc] = (char *)__this_04;
    ppcVar35[-0xd] = (char *)unaff_r8;
    pvVar19 = extraout_r3_00;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar13 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar13;
      cRam0141eb6c = '\x01';
      pvVar19 = extraout_r3_01;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,wparam,lparam,pvVar19);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_00251b7c:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar33 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        __this_06 = (UIPanelX *)func_0x00e899f0();
        ppcVar35[-0x10] = (char *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar35[-0x11] = (char *)(ppcVar35 + -9);
        ppcVar35[-0x12] = (char *)piVar33;
        ppcVar35[-0x13] = (char *)0x0;
        ppcVar35[-0x14] = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar13 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
          uVar13 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar13;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_06,(void *)0x0);
        puVar28 = PTR_DAT_0127d3a0;
        pUVar32 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar32,(void *)0x0);
        __this_06[1].klass = pUVar32;
        pUVar32 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
        UIImage::_ctor(pUVar32,(void *)0x0);
        __this_06[1].m_Rect.m_Width = (float)pUVar32;
        pUVar32 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar28);
        UIImage::_ctor(pUVar32,(void *)0x0);
        __this_06[1].monitor = pUVar32;
        puVar28 = PTR_DAT_0127d3ac;
        pUVar27 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar27,(void *)0x0);
        __this_06[1].m_Parent = pUVar27;
        pUVar27 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar27,(void *)0x0);
        __this_06[1].m_Id = (int)pUVar27;
        pUVar27 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar27,(void *)0x0);
        __this_06[1].m_Rect.m_XMin = (float)pUVar27;
        pUVar27 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar27,(void *)0x0);
        __this_06[1].m_Rect.m_YMin = (float)pUVar27;
        pUVar27 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar28);
        UINumeric::_ctor(pUVar27,(void *)0x0);
        __this_06[1].m_Rect.m_Height = (float)pUVar27;
        return extraout_r0_05;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return __this_03->navigationBar;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar33 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar33 + 0x50),(void *)0x0);
    unaff_r8 = (TDMState *)ppcVar35[-0xd];
    pRVar29 = (ReStartGameRequest *)ppcVar35[-0xc];
    pcVar30 = ppcVar35[-0xb];
    pcVar20 = ppcVar35[-10];
    pppppuVar34 = (undefined1 *****)ppcVar35[-9];
    pcVar36 = (code *)ppcVar35[-8];
    ppcVar35 = ppcVar35 + -7;
  } while( true );
}



// int32_t NetStatisticsUIForCTFTDM__GetTotalScore (NetStatisticsUIForCTFTDM_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x24d2c0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForCTFTDM::GetTotalScore
              (NetStatisticsUIForCTFTDM *__this,Player *pl,void *method)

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
  TDMState *extraout_r0_03;
  UIManager *__this_02;
  LocalPlayer *pLVar18;
  Lobby *pLVar19;
  NetworkManager *pNVar20;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar21;
  int extraout_r0_04;
  AudioManager *__this_05;
  UIPanelX *__this_06;
  UIImage *pUVar22;
  UINumeric *pUVar23;
  int extraout_r0_05;
  undefined *extraout_r1;
  undefined *puVar24;
  void *method_01;
  int extraout_r1_00;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this_07;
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
  ReStartGameRequest *pRVar26;
  char *pcVar27;
  int iVar28;
  int *piVar29;
  int ****ppppiVar30;
  TDMState *unaff_r8;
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
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  undefined8 uVar34;
  System_TimeSpan __this_11;
  System_TimeSpan __this_12;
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
  TDMState *pTStack_c0;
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
  
  pcVar27 = &cRam0141eb70;
  if (cRam0141eb70 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141eb70 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0)) &&
      (bVar4 = GameWorld::get_Exit(pGVar12,(void *)0x0), pl != (Player *)0x0)) &&
     (pPVar13 = Player::get_VSStatistics(pl,(void *)0x0), pPVar13 != (PlayerVSStatistics *)0x0)) {
    pcVar27 = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
    if (bVar4) {
      return (int)pcVar27;
    }
    pPVar13 = Player::get_VSStatistics(pl,(void *)0x0);
    if (pPVar13 != (PlayerVSStatistics *)0x0) {
      iVar10 = PlayerVSStatistics::get_Bonus(pPVar13,(void *)0x0);
      return (int)(pcVar27 + iVar10);
    }
  }
  uVar34 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar34 >> 0x20);
  score = (char *)uVar34;
  iStack_18 = 0x25135d;
  pPStack_24 = pl;
  pcStack_20 = pcVar27;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if ((__this_07 != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_2c,0x16);
    iVar10 = (*(code *)*puStack_28)(uStack_2c,__this_07);
    return iVar10;
  }
  pcVar14 = (char *)func_0x00e899f0();
  uStack_30 = 0x25138d;
  pcVar27 = &cRam0141eb5c;
  ppiStack_34 = &piStack_1c;
  if (cRam0141eb5c == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar15;
    uVar15 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar15;
    uVar15 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141eb5c = '\x01';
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
      unaff_r8 = (TDMState *)0x0;
      System.DateTime::get_Now(&SStack_68,(void *)0x0,(void *)0x0);
      pcVar27 = *(char **)(pcVar14 + 0x74);
      d1.kind = SStack_68.kind;
      d1.ticks._ticks = SStack_68.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_70,(void *)0x0,d1,*(System_DateTime *)(pcVar14 + 0x6c),(void *)0x0);
      uStack_58 = SStack_70._ticks._4_4_;
      uStack_5c = (undefined4)SStack_70._ticks;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pcVar27 = pRVar17->vUI;
      }
      score = (char *)SStack_68.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pcVar27 == (char *)0x0) goto LAB_002517d8;
      pvVar25 = extraout_r2_04;
      if (*(int *)(pcVar27 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar25 = extraout_r2_05;
      }
      unaff_r8 = *(TDMState **)(pcVar27 + 0x10);
      if (unaff_r8 != (TDMState *)0x0) {
        __this_11._ticks._4_4_ = 0;
        __this_11._ticks._0_4_ = &uStack_5c;
        System.TimeSpan::get_TotalSeconds(__this_11,pvVar25);
        puVar24 = PTR_DAT_0127ee7c;
        iVar10 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar24;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_02),
                               **(int **)(iVar10 + 0x50),(void *)0x0);
        pUVar23 = *(UINumeric **)(pcVar14 + 100);
        iVar10 = **(int **)(*(int *)puVar24 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar6 = System.Convert::ToString((void *)0x0,iVar10 - unaff_r10,(void *)0x0);
        pcVar27 = (char *)0x0;
        if (pUVar23 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar23,(UnitUI *)unaff_r8,0,pSVar6,(void *)0x0);
        pvVar25 = extraout_r2_06;
      }
      __this_12._ticks._4_4_ = 0;
      __this_12._ticks._0_4_ = &uStack_5c;
      System.TimeSpan::get_TotalSeconds(__this_12,pvVar25);
      pcVar27 = PTR_DAT_0127ee7c;
      iVar10 = *(int *)PTR_DAT_0127ee7c;
      pvVar25 = (void *)(uint)*(byte *)(iVar10 + 0xad);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
         (pvVar25 = *(void **)(iVar10 + 0x60), pvVar25 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)pcVar27;
        pvVar25 = extraout_r1_01;
      }
      dVar33 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar10 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_12._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar33 <= (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar10 + 0x50),pvVar25);
        pcVar14[0x78] = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar25 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar25 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar25 + 0x2c);
      unaff_r8 = (TDMState *)0x0;
      do {
        if ((int)*(TDMState **)((int)pvVar25 + 0xc) <= (int)unaff_r8) {
          return 0;
        }
        if (*(TDMState **)((int)pvVar25 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar14 + 8) == 0) break;
        auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar15 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pcVar27 = (char *)unaff_r11[-3];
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
        unaff_r8 = (TDMState *)((int)&unaff_r8->klass + 1);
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
        pcVar27 = UserState::GetBattleStates(pUVar16,(void *)0x0);
        if (pcVar27 != (char *)0x0) {
          if (*(uint *)(pcVar27 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (TDMState *)
                     func_0x00239d48(*(undefined4 *)(pcVar27 + 0x14),*(undefined4 *)PTR_DAT_0127df5c
                                    );
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
            if (pGVar12 != (GameWorld *)0x0) {
              bVar4 = GameWorld::get_Exit(pGVar12,(void *)0x0);
              pcVar27 = (char *)(uint)bVar4;
              if (*(Player **)(pcVar14 + 0xc) != (Player *)0x0) {
                pPVar13 = Player::get_VSStatistics(*(Player **)(pcVar14 + 0xc),(void *)0x0);
                if (pPVar13 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
                  if (pcVar27 == (char *)0x1) {
                    if (unaff_r8 != (TDMState *)0x0) {
LAB_002517bc:
                      TDMState::AddTotalScore(unaff_r8,(int)score,(void *)0x0);
                      pcVar14[0x5c] = '\0';
                      cVar5 = '\x02';
LAB_002517ca:
                      pcVar14[0x2c] = cVar5;
                      return 0;
                    }
                  }
                  else if (*(Player **)(pcVar14 + 0xc) != (Player *)0x0) {
                    pPVar13 = Player::get_VSStatistics(*(Player **)(pcVar14 + 0xc),(void *)0x0);
                    if (pPVar13 != (PlayerVSStatistics *)0x0) {
                      iVar10 = PlayerVSStatistics::get_Bonus(pPVar13,(void *)0x0);
                      if (unaff_r8 != (TDMState *)0x0) {
                        score = score + iVar10;
                        goto LAB_002517bc;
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
          goto LAB_002517ca;
        }
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  uStack_a4 = 0x2517dd;
  ppcVar31 = &pcStack_ac;
  pRVar26 = (ReStartGameRequest *)&cRam0141eb64;
  pcStack_ac = pcVar27;
  pppiStack_a8 = &ppiStack_34;
  if (cRam0141eb64 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141eb64 = '\x01';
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
    pRVar26 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pRVar26,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pNVar20 = GameApp::GetNetworkManager(pGVar11,(void *)0x0), pNVar20 != (NetworkManager *)0x0)
       ) {
      pvVar25 = (void *)0x0;
      pcStack_b0 = (code *)pcStack_ac;
      __this_00 = pNVar20->sendPacketCache;
      pcStack_ac = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar25 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pRVar26,pvVar25);
      ppppiStack_b4 = (int ****)pcStack_b0;
      pcStack_b0 = (code *)pcStack_ac;
      pcStack_ac = pcVar14;
      pTStack_c0 = unaff_r8;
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
      puVar24 = PTR_DAT_0127e81c;
      uStack_cc = 0;
      uStack_d0 = 0;
      pNVar20->packetNum = pNVar20->packetNum + 1;
      iVar28 = pNVar20->byteNum;
      iVar10 = func_0x001a2a3c(pRVar26,*(undefined4 *)puVar24);
      if (iVar10 != 0) {
        uVar15 = func_0x001a2a3c(pRVar26,*(undefined4 *)puVar24);
        func_0x00e97d5c(&uStack_c8,4,uVar15);
        iVar10 = (*(code *)*puStack_c4)(uStack_c8);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar24 = PTR_DAT_0127c1ec;
          pNVar20->byteNum = iVar28 + (uint)*(byte *)(iVar10 + 0x11) + 2;
          iVar10 = *(int *)puVar24;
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
          __this_08._ticks._4_4_ = 0;
          __this_08._ticks._0_4_ = &uStack_d0;
          System.TimeSpan::get_TotalSeconds(__this_08,method_02);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0) <= 1.0) {
            return extraout_r0;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar10 = pNVar20->packetNum;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_d0;
          System.TimeSpan::get_TotalSeconds(__this_09,method_03);
          if (pGVar11 != (GameApp *)0x0) {
            uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            pGVar11->AverageSendPacket =
                 (float)uVar34 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_00);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar10 = pNVar20->byteNum;
            __this_10._ticks._4_4_ = 0;
            __this_10._ticks._0_4_ = &uStack_d0;
            System.TimeSpan::get_TotalSeconds(__this_10,method_04);
            if (pGVar11 != (GameApp *)0x0) {
              uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              pGVar11->AverageSendByte =
                   (float)uVar34 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_01);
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
                  pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar6 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar25,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
                }
                pNVar20->packetNum = 0;
                pNVar20->byteNum = 0;
                iVar10 = *(int *)puVar24;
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
      puVar24 = extraout_r1;
      ppppiStack_110 = &pppiStack_a8;
      if (cRam0141dd28 == '\0') {
        uVar15 = func_0x00e8e7f8(0x2f2);
        puVar24 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar15;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar10 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar10 + 0x18) + 0x2c) == '\0') {
          return 0;
        }
        if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
          bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar10 + 0x38),puVar24);
          uVar7 = (uint)bVar4;
          bVar4 = uVar7 != 0;
          if (!bVar4) {
            uVar7 = (uint)*(byte *)(iVar10 + 0x40);
          }
          if (bVar4 || uVar7 != 0) {
            return uVar7;
          }
          if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
            pvVar25 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar10 + 0x38),method_01);
            pvVar25 = (void *)func_0x001a2a3c(pvVar25,*(undefined4 *)PTR_DAT_0127e81c);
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
              if (pvVar25 == (void *)0x0) {
                uStack_1a0 = 1;
                func_0x00e899f0();
              }
              uStack_1a0 = 2;
              func_0x00e97d5c(&uStack_1b4,4,pvVar25);
              uStack_1a0 = 3;
              iVar10 = (*(code *)*puStack_1b0)(uStack_1b4);
              iVar28 = *(int *)((int)pvVar8 + 0x30);
              if (iVar28 == 0) {
                uStack_1a0 = 4;
                iVar28 = func_0x00e899f0();
                iVar10 = extraout_r2_00;
              }
              if (iVar10 == 0) {
                uStack_1a0 = 5;
                iVar28 = func_0x00e899f0();
                iVar10 = extraout_r2_01;
              }
              iVar9 = *(int *)(iVar28 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_1a0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_1a0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar8,method_00,(void *)0x0);
              iVar28 = *(int *)((int)pvVar8 + 0x30);
              if (iVar28 == 0) {
                uStack_1a0 = 8;
                func_0x00e899f0();
                iVar10 = extraout_r1_00;
                iVar28 = extraout_r2_02;
              }
              uVar34 = CONCAT44(iVar10,iVar9);
              if (iVar9 == 0) {
                uStack_1a0 = 9;
                uVar34 = func_0x00e899f0();
                iVar28 = extraout_r2_03;
              }
              pvVar8 = (void *)((ulonglong)uVar34 >> 0x20);
              uStack_1a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar34,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                         __this_01,*(void **)(iVar28 + 0xc),(void *)0x0);
              uStack_1a0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar25,(void *)0x0);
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
  pRStack_bc = pRVar26;
  pcStack_b8 = score;
  if (cRam0141eb60 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
    pGVar11 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar11,(void *)0x0);
  pRVar26 = pRStack_bc;
  pcVar27 = pcStack_b8;
  ppppiVar30 = ppppiStack_b4;
  pcVar32 = pcStack_b0;
  do {
    ppcVar31[-1] = (char *)pcVar32;
    ppcVar31[-2] = (char *)ppppiVar30;
    ppcVar31[-3] = pcVar14;
    ppcVar31[-4] = pcVar27;
    ppcVar31[-5] = (char *)pRVar26;
    pcVar27 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
    }
    puVar24 = PTR_DAT_0127cb14;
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
          func_0x00e97d5c(ppcVar31 + -7,7);
          (**(code **)ppcVar31[-6])(ppcVar31[-7]);
LAB_00251ad2:
          ppuVar21 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar21,(void *)0x0);
          return extraout_r0_04;
        }
      }
      else {
        bVar4 = NetworkManager::IsConnected(pNVar20,(void *)0x0);
        pcVar27 = (char *)(uint)bVar4;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar31 + -7,7);
          (**(code **)ppcVar31[-6])(ppcVar31[-7]);
          if (pcVar27 != (char *)0x1) goto LAB_00251ad2;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar10 = *(int *)puVar24;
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
                  goto LAB_00251adc;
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
    ppcVar31[-0xb] = pcVar27;
    ppcVar31[-0xc] = (char *)__this_04;
    ppcVar31[-0xd] = (char *)unaff_r8;
    pvVar25 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar15 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar15;
      cRam0141eb6c = '\x01';
      pvVar25 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,wparam,lparam,pvVar25);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_00251b7c:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        __this_06 = (UIPanelX *)func_0x00e899f0();
        ppcVar31[-0x10] = (char *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar31[-0x11] = (char *)(ppcVar31 + -9);
        ppcVar31[-0x12] = (char *)piVar29;
        ppcVar31[-0x13] = (char *)0x0;
        ppcVar31[-0x14] = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar15 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
          uVar15 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar15;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_06,(void *)0x0);
        puVar24 = PTR_DAT_0127d3a0;
        pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar22,(void *)0x0);
        __this_06[1].klass = pUVar22;
        pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar24);
        UIImage::_ctor(pUVar22,(void *)0x0);
        __this_06[1].m_Rect.m_Width = (float)pUVar22;
        pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar24);
        UIImage::_ctor(pUVar22,(void *)0x0);
        __this_06[1].monitor = pUVar22;
        puVar24 = PTR_DAT_0127d3ac;
        pUVar23 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar23,(void *)0x0);
        __this_06[1].m_Parent = pUVar23;
        pUVar23 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar24);
        UINumeric::_ctor(pUVar23,(void *)0x0);
        __this_06[1].m_Id = (int)pUVar23;
        pUVar23 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar24);
        UINumeric::_ctor(pUVar23,(void *)0x0);
        __this_06[1].m_Rect.m_XMin = (float)pUVar23;
        pUVar23 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar24);
        UINumeric::_ctor(pUVar23,(void *)0x0);
        __this_06[1].m_Rect.m_YMin = (float)pUVar23;
        pUVar23 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar24);
        UINumeric::_ctor(pUVar23,(void *)0x0);
        __this_06[1].m_Rect.m_Height = (float)pUVar23;
        return extraout_r0_05;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return (int)__this_03->navigationBar;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar29 + 0x50),(void *)0x0);
    unaff_r8 = (TDMState *)ppcVar31[-0xd];
    pRVar26 = (ReStartGameRequest *)ppcVar31[-0xc];
    pcVar27 = ppcVar31[-0xb];
    pcVar14 = ppcVar31[-10];
    ppppiVar30 = (int ****)ppcVar31[-9];
    pcVar32 = (code *)ppcVar31[-8];
    ppcVar31 = ppcVar31 + -7;
  } while( true );
}



// void NetStatisticsUIForCTFTDM__Add (NetStatisticsUIForCTFTDM_o* __this, NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x24d35c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Add
               (NetStatisticsUIForCTFTDM *__this,
               NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *playerIcon,void *method)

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
  NetStatisticsUIForCTFTDM *pNVar11;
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
  UIPanelX *__this_04;
  UIImage *pUVar23;
  UINumeric *pUVar24;
  undefined *extraout_r1;
  undefined *puVar25;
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
  void *pvVar26;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForCTFTDM *pNVar27;
  NetStatisticsUIForCTFTDM *pNVar28;
  NetStatisticsUIForCTFTDM *pNVar29;
  int iVar30;
  int *piVar31;
  NetStatisticsUIForCTFTDM *pNVar32;
  UserState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  NetStatisticsUIForCTFTDM **ppNVar33;
  NetStatisticsUIForCTFTDM *pNVar34;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar35;
  double dVar36;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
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
  NetStatisticsUIForCTFTDM *pNStack_a8;
  NetStatisticsUIForCTFTDM *pNStack_a4;
  NetStatisticsUIForCTFTDM *pNStack_a0;
  NetStatisticsUIForCTFTDM *pNStack_9c;
  NetStatisticsUIForCTFTDM *pNStack_98;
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
  
  if ((playerIcon != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(playerIcon,playerIcon),
     __this->playerScore != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*puStack_14)(iStack_18,playerIcon);
    return;
  }
  pNVar11 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
  uStack_1c = 0x25138d;
  pNVar27 = (NetStatisticsUIForCTFTDM *)&cRam0141eb5c;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141eb5c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb5c = '\x01';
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
      pNVar27 = (NetStatisticsUIForCTFTDM *)(pNVar11->m_time).kind;
      d1.kind = SStack_54.kind;
      d1.ticks._ticks = SStack_54.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_5c,(void *)0x0,d1,pNVar11->m_time,(void *)0x0);
      pUStack_44 = pUStack_58;
      pUStack_48 = pUStack_5c;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pNVar27 = pRVar17->vUI;
      }
      __this = (NetStatisticsUIForCTFTDM *)SStack_54.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pNVar27 == (NetStatisticsUIForCTFTDM *)0x0)
      goto LAB_002517d8;
      pvVar26 = extraout_r2_04;
      if (pNVar27->player == (Player *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar26 = extraout_r2_05;
      }
      unaff_r8 = pNVar27->userState;
      if (unaff_r8 != (UserState *)0x0) {
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = &pUStack_48;
        System.TimeSpan::get_TotalSeconds(__this_08,pvVar26);
        puVar25 = PTR_DAT_0127ee7c;
        iVar7 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_02),
                               **(int **)(iVar7 + 0x50),(void *)0x0);
        pUVar24 = pNVar11->m_waitingTimeNum;
        iVar7 = **(int **)(*(int *)puVar25 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this = (NetStatisticsUIForCTFTDM *)0x0;
        pSVar8 = System.Convert::ToString((void *)0x0,iVar7 - unaff_r10,(void *)0x0);
        pNVar27 = (NetStatisticsUIForCTFTDM *)0x0;
        if (pUVar24 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar24,(UnitUI *)unaff_r8,0,pSVar8,(void *)0x0);
        pvVar26 = extraout_r2_06;
      }
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = &pUStack_48;
      System.TimeSpan::get_TotalSeconds(__this_09,pvVar26);
      pNVar27 = (NetStatisticsUIForCTFTDM *)PTR_DAT_0127ee7c;
      iVar7 = *(int *)PTR_DAT_0127ee7c;
      pvVar26 = (void *)(uint)*(byte *)(iVar7 + 0xad);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (pvVar26 = *(void **)(iVar7 + 0x60), pvVar26 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)pNVar27;
        pvVar26 = extraout_r1_01;
      }
      dVar36 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar7 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      __this = __this_09._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar36 <= (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar7 + 0x50),pvVar26);
        pNVar11->isRestartedGame = false;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar26 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar26 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar26 + 0x2c);
      unaff_r8 = (UserState *)0x0;
      do {
        if ((int)*(UserState **)((int)pvVar26 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(UserState **)((int)pvVar26 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pNVar11->stateMgr == (UIStateManager *)0x0) break;
        auVar3 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar12 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pNVar27 = (NetStatisticsUIForCTFTDM *)unaff_r11[-3];
        __this = (NetStatisticsUIForCTFTDM *)unaff_r11[-2];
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
       (pNVar27 = UserState::GetBattleStates(pUVar14,(void *)0x0),
       pNVar27 != (NetStatisticsUIForCTFTDM *)0x0)) {
      if (pNVar27->player < (Player *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = (UserState *)
                 func_0x00239d48(pNVar27->navigationBar,*(undefined4 *)PTR_DAT_0127df5c);
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 != (GameApp *)0x0) &&
         (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
        bVar5 = GameWorld::get_Exit(pGVar15,(void *)0x0);
        pNVar27 = (NetStatisticsUIForCTFTDM *)(uint)bVar5;
        if ((pNVar11->player != (Player *)0x0) &&
           (pPVar16 = Player::get_VSStatistics(pNVar11->player,(void *)0x0),
           pPVar16 != (PlayerVSStatistics *)0x0)) {
          __this = (NetStatisticsUIForCTFTDM *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
          if (pNVar27 == (NetStatisticsUIForCTFTDM *)0x1) {
            if (unaff_r8 != (UserState *)0x0) goto LAB_002517bc;
          }
          else if (((pNVar11->player != (Player *)0x0) &&
                   (pPVar16 = Player::get_VSStatistics(pNVar11->player,(void *)0x0),
                   pPVar16 != (PlayerVSStatistics *)0x0)) &&
                  (iVar7 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0),
                  unaff_r8 != (UserState *)0x0)) {
            __this = (NetStatisticsUIForCTFTDM *)((int)&__this->klass + iVar7);
LAB_002517bc:
            TDMState::AddTotalScore((TDMState *)unaff_r8,(int)__this,(void *)0x0);
            pNVar11->subState = 0;
            bVar6 = 2;
LAB_002517ca:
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
        goto LAB_002517ca;
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  pcStack_90 = RestartGame + 1;
  ppNVar33 = &pNStack_98;
  pNVar28 = (NetStatisticsUIForCTFTDM *)&cRam0141eb64;
  pNStack_98 = pNVar27;
  ppiStack_94 = &piStack_20;
  if (cRam0141eb64 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb64 = '\x01';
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
    pNVar28 = (NetStatisticsUIForCTFTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pNVar28,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar21 != (NetworkManager *)0x0)
       ) {
      pvVar26 = (void *)0x0;
      pNStack_9c = pNStack_98;
      __this_00 = pNVar21->sendPacketCache;
      pNStack_98 = __this;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar26 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pNVar28,pvVar26);
      pNStack_a0 = pNStack_9c;
      pNStack_9c = pNStack_98;
      pNStack_98 = pNVar11;
      pUStack_ac = unaff_r8;
      pNStack_a8 = (NetStatisticsUIForCTFTDM *)unaff_r10;
      pNStack_a4 = (NetStatisticsUIForCTFTDM *)unaff_r11;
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
      puVar25 = PTR_DAT_0127e81c;
      uStack_b8 = 0;
      uStack_bc = 0;
      pNVar21->packetNum = pNVar21->packetNum + 1;
      iVar30 = pNVar21->byteNum;
      iVar7 = func_0x001a2a3c(pNVar28,*(undefined4 *)puVar25);
      if (iVar7 != 0) {
        uVar12 = func_0x001a2a3c(pNVar28,*(undefined4 *)puVar25);
        func_0x00e97d5c(&uStack_b4,4,uVar12);
        iVar7 = (*(code *)*puStack_b0)(uStack_b4);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar25 = PTR_DAT_0127c1ec;
          pNVar21->byteNum = iVar30 + (uint)*(byte *)(iVar7 + 0x11) + 2;
          iVar7 = *(int *)puVar25;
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
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_bc;
          System.TimeSpan::get_TotalSeconds(__this_05,method_02);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar7 = pNVar21->packetNum;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_bc;
          System.TimeSpan::get_TotalSeconds(__this_06,method_03);
          if (pGVar13 != (GameApp *)0x0) {
            uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar35 / (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar7 = pNVar21->byteNum;
            __this_07._ticks._4_4_ = 0;
            __this_07._ticks._0_4_ = &uStack_bc;
            System.TimeSpan::get_TotalSeconds(__this_07,method_04);
            if (pGVar13 != (GameApp *)0x0) {
              uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar35 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_01);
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
                  pvVar26 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar26,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
                }
                pNVar21->packetNum = 0;
                pNVar21->byteNum = 0;
                iVar7 = *(int *)puVar25;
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
      puVar25 = extraout_r1;
      pppiStack_fc = &ppiStack_94;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar25 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
          bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar7 + 0x38),puVar25);
          cVar1 = bVar5;
          if (!bVar5) {
            cVar1 = *(char *)(iVar7 + 0x40);
          }
          if (bVar5 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
            pvVar26 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar7 + 0x38),method_01);
            pvVar26 = (void *)func_0x001a2a3c(pvVar26,*(undefined4 *)PTR_DAT_0127e81c);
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
              if (pvVar26 == (void *)0x0) {
                uStack_190 = 1;
                func_0x00e899f0();
              }
              uStack_190 = 2;
              func_0x00e97d5c(&uStack_1a4,4,pvVar26);
              uStack_190 = 3;
              iVar7 = (*(code *)*puStack_1a0)(uStack_1a4);
              iVar30 = *(int *)((int)pvVar9 + 0x30);
              if (iVar30 == 0) {
                uStack_190 = 4;
                iVar30 = func_0x00e899f0();
                iVar7 = extraout_r2_00;
              }
              if (iVar7 == 0) {
                uStack_190 = 5;
                iVar30 = func_0x00e899f0();
                iVar7 = extraout_r2_01;
              }
              iVar10 = *(int *)(iVar30 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_190 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_190 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar9,method_00,(void *)0x0);
              iVar30 = *(int *)((int)pvVar9 + 0x30);
              if (iVar30 == 0) {
                uStack_190 = 8;
                func_0x00e899f0();
                iVar7 = extraout_r1_00;
                iVar30 = extraout_r2_02;
              }
              uVar35 = CONCAT44(iVar7,iVar10);
              if (iVar10 == 0) {
                uStack_190 = 9;
                uVar35 = func_0x00e899f0();
                iVar30 = extraout_r2_03;
              }
              pvVar9 = (void *)((ulonglong)uVar35 >> 0x20);
              uStack_190 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar35,pvVar9,0,*(int *)((int)pvVar9 + 0xc),0,
                         __this_01,*(void **)(iVar30 + 0xc),(void *)0x0);
              uStack_190 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar26,(void *)0x0);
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
  pNVar27 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
  pNStack_9c = (NetStatisticsUIForCTFTDM *)(Exit + 1);
  pNStack_a0 = (NetStatisticsUIForCTFTDM *)&ppiStack_94;
  pNStack_a8 = pNVar28;
  pNStack_a4 = __this;
  if (cRam0141eb60 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pNVar28 = pNStack_a8;
  pNVar29 = pNStack_a4;
  pNVar32 = pNStack_a0;
  pNVar34 = pNStack_9c;
  do {
    ppNVar33[-1] = pNVar34;
    ppNVar33[-2] = pNVar32;
    ppNVar33[-3] = pNVar11;
    ppNVar33[-4] = pNVar29;
    ppNVar33[-5] = pNVar28;
    pNVar11 = (NetStatisticsUIForCTFTDM *)&cRam0141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
    }
    puVar25 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pNVar28 = pNVar27;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar21 == (NetworkManager *)0x0) {
        if (pNVar27->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar33 + -7,7);
          (*ppNVar33[-6]->klass)(ppNVar33[-7]);
LAB_00251ad2:
          ppuVar22 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar22,(void *)0x0);
          return;
        }
      }
      else {
        bVar5 = NetworkManager::IsConnected(pNVar21,(void *)0x0);
        pNVar11 = (NetStatisticsUIForCTFTDM *)(uint)bVar5;
        if (pNVar27->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar33 + -7,7);
          (*ppNVar33[-6]->klass)(ppNVar33[-7]);
          if (pNVar11 != (NetStatisticsUIForCTFTDM *)0x1) goto LAB_00251ad2;
          pNVar28 = (NetStatisticsUIForCTFTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pNVar28,(void *)0x0);
          iVar7 = *(int *)puVar25;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
            if (pNVar21 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar21,pNVar28,(void *)0x0);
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
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    pNVar27 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
    ppNVar33[-8] = (NetStatisticsUIForCTFTDM *)(HandleEvent + 1);
    ppNVar33[-9] = (NetStatisticsUIForCTFTDM *)(ppNVar33 + -2);
    ppNVar33[-10] = (NetStatisticsUIForCTFTDM *)puVar25;
    ppNVar33[-0xb] = pNVar11;
    ppNVar33[-0xc] = pNVar28;
    ppNVar33[-0xd] = (NetStatisticsUIForCTFTDM *)unaff_r8;
    pvVar26 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb6c = '\x01';
      pvVar26 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pNVar27,(UIControl *)control,command,wparam,lparam,pvVar26);
    if (control == (NavigationBarUI *)pNVar27->continueBtn) {
LAB_00251b7c:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar31 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        __this_04 = (UIPanelX *)func_0x00e899f0();
        ppNVar33[-0x10] =
             (NetStatisticsUIForCTFTDM *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppNVar33[-0x11] = (NetStatisticsUIForCTFTDM *)(ppNVar33 + -9);
        ppNVar33[-0x12] = (NetStatisticsUIForCTFTDM *)piVar31;
        ppNVar33[-0x13] = (NetStatisticsUIForCTFTDM *)0x0;
        ppNVar33[-0x14] = (NetStatisticsUIForCTFTDM *)&cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_04,(void *)0x0);
        puVar25 = PTR_DAT_0127d3a0;
        pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar23,(void *)0x0);
        __this_04[1].klass = pUVar23;
        pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar25);
        UIImage::_ctor(pUVar23,(void *)0x0);
        __this_04[1].m_Rect.m_Width = (float)pUVar23;
        pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar25);
        UIImage::_ctor(pUVar23,(void *)0x0);
        __this_04[1].monitor = pUVar23;
        puVar25 = PTR_DAT_0127d3ac;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Parent = pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar25);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Id = (int)pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar25);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Rect.m_XMin = (float)pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar25);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Rect.m_YMin = (float)pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar25);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Rect.m_Height = (float)pUVar24;
        return;
      }
    }
    else {
      if (control != pNVar27->navigationBar) {
        return;
      }
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar31 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_03,(System_String *)**(undefined4 **)(*piVar31 + 0x50),(void *)0x0);
    unaff_r8 = (UserState *)ppNVar33[-0xd];
    pNVar28 = ppNVar33[-0xc];
    pNVar29 = ppNVar33[-0xb];
    pNVar11 = ppNVar33[-10];
    pNVar32 = ppNVar33[-9];
    pNVar34 = ppNVar33[-8];
    ppNVar33 = ppNVar33 + -7;
  } while( true );
}



// bool NetStatisticsUIForCTFTDM__Update (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24d38c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForCTFTDM::Update(NetStatisticsUIForCTFTDM *__this,void *method)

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
  undefined1 extraout_r0_00;
  SendPacketCache *__this_00;
  int iVar8;
  int extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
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
  undefined4 extraout_r0_04;
  UserState *extraout_r0_05;
  UIStateManager *pUVar18;
  UIManager *__this_02;
  LocalPlayer *pLVar19;
  Lobby *pLVar20;
  NetworkManager *pNVar21;
  NetStatisticsUIForCTFTDM *pNVar22;
  undefined **ppuVar23;
  AudioManager *__this_03;
  UIPanelX *__this_04;
  UIImage *pUVar24;
  UINumeric *pUVar25;
  undefined *extraout_r1;
  undefined *puVar26;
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
  void *pvVar27;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForCTFTDM *pNVar28;
  NetStatisticsUIForCTFTDM *pNVar29;
  NetStatisticsUIForCTFTDM *unaff_r5;
  int iVar30;
  int *piVar31;
  NetStatisticsUIForCTFTDM *pNVar32;
  UserState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  NetStatisticsUIForCTFTDM **ppNVar33;
  NetStatisticsUIForCTFTDM *pNVar34;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar35;
  double dVar36;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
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
  NetStatisticsUIForCTFTDM *pNStack_90;
  NetStatisticsUIForCTFTDM *pNStack_8c;
  NetStatisticsUIForCTFTDM *pNStack_88;
  NetStatisticsUIForCTFTDM *pNStack_84;
  NetStatisticsUIForCTFTDM *pNStack_80;
  int *piStack_7c;
  code *pcStack_78;
  UIClickButton *pUStack_44;
  UIClickButton *pUStack_40;
  System_DateTime SStack_3c;
  UIClickButton *pUStack_30;
  UIClickButton *pUStack_2c;
  UIImage *pUStack_28;
  UIImage *pUStack_24;
  
  pNVar28 = (NetStatisticsUIForCTFTDM *)&cRam0141eb5c;
  if (cRam0141eb5c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb5c = '\x01';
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
      pNVar28 = (NetStatisticsUIForCTFTDM *)(__this->m_time).kind;
      d1.kind = SStack_3c.kind;
      d1.ticks._ticks = SStack_3c.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_44,(void *)0x0,d1,__this->m_time,(void *)0x0);
      pUStack_2c = pUStack_40;
      pUStack_30 = pUStack_44;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pNVar28 = pRVar17->vUI;
      }
      unaff_r5 = (NetStatisticsUIForCTFTDM *)SStack_3c.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pNVar28 == (NetStatisticsUIForCTFTDM *)0x0)
      goto LAB_002517d8;
      pvVar27 = extraout_r2_04;
      if (pNVar28->player == (Player *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar27 = extraout_r2_05;
      }
      unaff_r8 = pNVar28->userState;
      if (unaff_r8 != (UserState *)0x0) {
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = &pUStack_30;
        System.TimeSpan::get_TotalSeconds(__this_08,pvVar27);
        puVar26 = PTR_DAT_0127ee7c;
        iVar8 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar26;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_04),
                               **(int **)(iVar8 + 0x50),(void *)0x0);
        pUVar25 = __this->m_waitingTimeNum;
        iVar8 = **(int **)(*(int *)puVar26 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = (NetStatisticsUIForCTFTDM *)0x0;
        pSVar9 = System.Convert::ToString((void *)0x0,iVar8 - unaff_r10,(void *)0x0);
        pNVar28 = (NetStatisticsUIForCTFTDM *)0x0;
        if (pUVar25 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar25,(UnitUI *)unaff_r8,0,pSVar9,(void *)0x0);
        pvVar27 = extraout_r2_06;
      }
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = &pUStack_30;
      System.TimeSpan::get_TotalSeconds(__this_09,pvVar27);
      pNVar28 = (NetStatisticsUIForCTFTDM *)PTR_DAT_0127ee7c;
      iVar8 = *(int *)PTR_DAT_0127ee7c;
      pvVar27 = (void *)(uint)*(byte *)(iVar8 + 0xad);
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
         (pvVar27 = *(void **)(iVar8 + 0x60), pvVar27 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pNVar28;
        pvVar27 = extraout_r1_01;
      }
      dVar36 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar8 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      unaff_r5 = __this_09._ticks._4_4_;
      unaff_r8 = extraout_r0_05;
      if (dVar36 <= (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_05)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar8 + 0x50),pvVar27);
        __this->isRestartedGame = false;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar27 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar27 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar27 + 0x2c);
      unaff_r8 = (UserState *)0x0;
      do {
        if ((int)*(UserState **)((int)pvVar27 + 0xc) <= (int)unaff_r8) {
          return false;
        }
        if (*(UserState **)((int)pvVar27 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this->stateMgr == (UIStateManager *)0x0) break;
        auVar3 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar12 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pNVar28 = (NetStatisticsUIForCTFTDM *)unaff_r11[-3];
        unaff_r5 = (NetStatisticsUIForCTFTDM *)unaff_r11[-2];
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
       (pNVar28 = UserState::GetBattleStates(pUVar14,(void *)0x0),
       pNVar28 != (NetStatisticsUIForCTFTDM *)0x0)) {
      if (pNVar28->player < (Player *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = (UserState *)
                 func_0x00239d48(pNVar28->navigationBar,*(undefined4 *)PTR_DAT_0127df5c);
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 != (GameApp *)0x0) &&
         (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
        bVar6 = GameWorld::get_Exit(pGVar15,(void *)0x0);
        pNVar28 = (NetStatisticsUIForCTFTDM *)(uint)bVar6;
        if ((__this->player != (Player *)0x0) &&
           (pPVar16 = Player::get_VSStatistics(__this->player,(void *)0x0),
           pPVar16 != (PlayerVSStatistics *)0x0)) {
          unaff_r5 = (NetStatisticsUIForCTFTDM *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
          if (pNVar28 == (NetStatisticsUIForCTFTDM *)0x1) {
            if (unaff_r8 != (UserState *)0x0) goto LAB_002517bc;
          }
          else if (((__this->player != (Player *)0x0) &&
                   (pPVar16 = Player::get_VSStatistics(__this->player,(void *)0x0),
                   pPVar16 != (PlayerVSStatistics *)0x0)) &&
                  (iVar8 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0),
                  unaff_r8 != (UserState *)0x0)) {
            unaff_r5 = (NetStatisticsUIForCTFTDM *)((int)&unaff_r5->klass + iVar8);
LAB_002517bc:
            TDMState::AddTotalScore((TDMState *)unaff_r8,(int)unaff_r5,(void *)0x0);
            __this->subState = 0;
            bVar7 = 2;
LAB_002517ca:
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
        goto LAB_002517ca;
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  pcStack_78 = RestartGame + 1;
  ppNVar33 = &pNStack_80;
  pNVar29 = (NetStatisticsUIForCTFTDM *)&cRam0141eb64;
  pNStack_80 = pNVar28;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141eb64 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb64 = '\x01';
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
    pNVar29 = (NetStatisticsUIForCTFTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pNVar29,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar21 != (NetworkManager *)0x0)
       ) {
      pvVar27 = (void *)0x0;
      pNStack_84 = pNStack_80;
      __this_00 = pNVar21->sendPacketCache;
      pNStack_80 = unaff_r5;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar27 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pNVar29,pvVar27);
      pNStack_88 = pNStack_84;
      pNStack_84 = pNStack_80;
      pNStack_80 = __this;
      pUStack_94 = unaff_r8;
      pNStack_90 = (NetStatisticsUIForCTFTDM *)unaff_r10;
      pNStack_8c = (NetStatisticsUIForCTFTDM *)unaff_r11;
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
      puVar26 = PTR_DAT_0127e81c;
      uStack_a0 = 0;
      uStack_a4 = 0;
      pNVar21->packetNum = pNVar21->packetNum + 1;
      iVar30 = pNVar21->byteNum;
      iVar8 = func_0x001a2a3c(pNVar29,*(undefined4 *)puVar26);
      if (iVar8 != 0) {
        uVar12 = func_0x001a2a3c(pNVar29,*(undefined4 *)puVar26);
        func_0x00e97d5c(&uStack_9c,4,uVar12);
        iVar8 = (*(code *)*puStack_98)(uStack_9c);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar26 = PTR_DAT_0127c1ec;
          pNVar21->byteNum = iVar30 + (uint)*(byte *)(iVar8 + 0x11) + 2;
          iVar8 = *(int *)puVar26;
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
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_05,method_02);
          puVar4 = PTR_DAT_0127cb14;
          iVar8 = extraout_r0_01;
          if ((float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_01) <= 1.0) {
LAB_001a2936:
            return SUB41(iVar8,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar8 = pNVar21->packetNum;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_06,method_03);
          if (pGVar13 != (GameApp *)0x0) {
            uVar35 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar35 / (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_02);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar8 = pNVar21->byteNum;
            __this_07._ticks._4_4_ = 0;
            __this_07._ticks._0_4_ = &uStack_a4;
            System.TimeSpan::get_TotalSeconds(__this_07,method_04);
            if (pGVar13 != (GameApp *)0x0) {
              uVar35 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar35 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03);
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
                  pvVar27 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_bc);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar9 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar27,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
                }
                pNVar21->packetNum = 0;
                pNVar21->byteNum = 0;
                iVar8 = *(int *)puVar26;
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
      puVar26 = extraout_r1;
      ppiStack_e4 = &piStack_7c;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar26 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return false;
        }
        if (*(SendPacketCache **)(iVar8 + 0x38) != (SendPacketCache *)0x0) {
          bVar6 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar8 + 0x38),puVar26);
          cVar1 = bVar6;
          if (!bVar6) {
            cVar1 = *(char *)(iVar8 + 0x40);
          }
          if (bVar6 || cVar1 != '\0') {
            return (bool)cVar1;
          }
          if (*(SendPacketCache **)(iVar8 + 0x38) != (SendPacketCache *)0x0) {
            pvVar27 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar8 + 0x38),method_01);
            pvVar27 = (void *)func_0x001a2a3c(pvVar27,*(undefined4 *)PTR_DAT_0127e81c);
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
              if (pvVar27 == (void *)0x0) {
                uStack_170 = 1;
                func_0x00e899f0();
              }
              uStack_170 = 2;
              func_0x00e97d5c(&uStack_184,4,pvVar27);
              uStack_170 = 3;
              iVar8 = (*(code *)*puStack_180)(uStack_184);
              iVar30 = *(int *)((int)pvVar10 + 0x30);
              if (iVar30 == 0) {
                uStack_170 = 4;
                iVar30 = func_0x00e899f0();
                iVar8 = extraout_r2_00;
              }
              if (iVar8 == 0) {
                uStack_170 = 5;
                iVar30 = func_0x00e899f0();
                iVar8 = extraout_r2_01;
              }
              iVar11 = *(int *)(iVar30 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_170 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_170 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar10,method_00,(void *)0x0);
              iVar30 = *(int *)((int)pvVar10 + 0x30);
              if (iVar30 == 0) {
                uStack_170 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar30 = extraout_r2_02;
              }
              uVar35 = CONCAT44(iVar8,iVar11);
              if (iVar11 == 0) {
                uStack_170 = 9;
                uVar35 = func_0x00e899f0();
                iVar30 = extraout_r2_03;
              }
              pvVar10 = (void *)((ulonglong)uVar35 >> 0x20);
              uStack_170 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar35,pvVar10,0,*(int *)((int)pvVar10 + 0xc),
                         0,__this_01,*(void **)(iVar30 + 0xc),(void *)0x0);
              uStack_170 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar27,(void *)0x0);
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
  pNVar28 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
  pNStack_84 = (NetStatisticsUIForCTFTDM *)(Exit + 1);
  pNStack_88 = (NetStatisticsUIForCTFTDM *)&piStack_7c;
  pNStack_90 = pNVar29;
  pNStack_8c = unaff_r5;
  if (cRam0141eb60 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pNVar29 = pNStack_90;
  pNVar22 = pNStack_8c;
  pNVar32 = pNStack_88;
  pNVar34 = pNStack_84;
  do {
    ppNVar33[-1] = pNVar34;
    ppNVar33[-2] = pNVar32;
    ppNVar33[-3] = __this;
    ppNVar33[-4] = pNVar22;
    ppNVar33[-5] = pNVar29;
    pNVar29 = (NetStatisticsUIForCTFTDM *)&cRam0141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
    }
    puVar26 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pNVar22 = pNVar28;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar21 == (NetworkManager *)0x0) {
        if (pNVar28->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar33 + -7,7);
          (*ppNVar33[-6]->klass)(ppNVar33[-7]);
LAB_00251ad2:
          ppuVar23 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar23,(void *)0x0);
          return (bool)extraout_r0;
        }
      }
      else {
        bVar6 = NetworkManager::IsConnected(pNVar21,(void *)0x0);
        pNVar29 = (NetStatisticsUIForCTFTDM *)(uint)bVar6;
        if (pNVar28->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar33 + -7,7);
          (*ppNVar33[-6]->klass)(ppNVar33[-7]);
          if (pNVar29 != (NetStatisticsUIForCTFTDM *)0x1) goto LAB_00251ad2;
          pNVar22 = (NetStatisticsUIForCTFTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pNVar22,(void *)0x0);
          iVar8 = *(int *)puVar26;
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
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    pNVar28 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
    ppNVar33[-8] = (NetStatisticsUIForCTFTDM *)(HandleEvent + 1);
    ppNVar33[-9] = (NetStatisticsUIForCTFTDM *)(ppNVar33 + -2);
    ppNVar33[-10] = (NetStatisticsUIForCTFTDM *)puVar26;
    ppNVar33[-0xb] = pNVar29;
    ppNVar33[-0xc] = pNVar22;
    ppNVar33[-0xd] = (NetStatisticsUIForCTFTDM *)unaff_r8;
    pvVar27 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb6c = '\x01';
      pvVar27 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pNVar28,(UIControl *)control,command,wparam,lparam,pvVar27);
    if (control == (NavigationBarUI *)pNVar28->continueBtn) {
LAB_00251b7c:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar31 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        __this_04 = (UIPanelX *)func_0x00e899f0();
        ppNVar33[-0x10] =
             (NetStatisticsUIForCTFTDM *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppNVar33[-0x11] = (NetStatisticsUIForCTFTDM *)(ppNVar33 + -9);
        ppNVar33[-0x12] = (NetStatisticsUIForCTFTDM *)piVar31;
        ppNVar33[-0x13] = (NetStatisticsUIForCTFTDM *)0x0;
        ppNVar33[-0x14] = (NetStatisticsUIForCTFTDM *)&cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_04,(void *)0x0);
        puVar26 = PTR_DAT_0127d3a0;
        pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar24,(void *)0x0);
        __this_04[1].klass = pUVar24;
        pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar26);
        UIImage::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Rect.m_Width = (float)pUVar24;
        pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar26);
        UIImage::_ctor(pUVar24,(void *)0x0);
        __this_04[1].monitor = pUVar24;
        puVar26 = PTR_DAT_0127d3ac;
        pUVar25 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar25,(void *)0x0);
        __this_04[1].m_Parent = pUVar25;
        pUVar25 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar26);
        UINumeric::_ctor(pUVar25,(void *)0x0);
        __this_04[1].m_Id = (int)pUVar25;
        pUVar25 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar26);
        UINumeric::_ctor(pUVar25,(void *)0x0);
        __this_04[1].m_Rect.m_XMin = (float)pUVar25;
        pUVar25 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar26);
        UINumeric::_ctor(pUVar25,(void *)0x0);
        __this_04[1].m_Rect.m_YMin = (float)pUVar25;
        pUVar25 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar26);
        UINumeric::_ctor(pUVar25,(void *)0x0);
        __this_04[1].m_Rect.m_Height = (float)pUVar25;
        return (bool)extraout_r0_00;
      }
    }
    else {
      if (control != pNVar28->navigationBar) {
        return SUB41(pNVar28->navigationBar,0);
      }
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar31 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_03,(System_String *)**(undefined4 **)(*piVar31 + 0x50),(void *)0x0);
    unaff_r8 = (UserState *)ppNVar33[-0xd];
    pNVar29 = ppNVar33[-0xc];
    pNVar22 = ppNVar33[-0xb];
    __this = ppNVar33[-10];
    pNVar32 = ppNVar33[-9];
    pNVar34 = ppNVar33[-8];
    ppNVar33 = ppNVar33 + -7;
  } while( true );
}



// void NetStatisticsUIForCTFTDM__RestartGame (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24d7dc

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::RestartGame(NetStatisticsUIForCTFTDM *__this,void *method)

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
  UIPanelX *__this_05;
  UIImage *pUVar12;
  UINumeric *pUVar13;
  undefined *extraout_r1;
  undefined *puVar14;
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
  void *pvVar15;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  ReStartGameRequest *__this_06;
  undefined4 unaff_r5;
  char *pcVar16;
  int iVar17;
  undefined4 unaff_r6;
  int *piVar18;
  undefined4 unaff_r8;
  undefined1 *puVar19;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar20;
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
  puVar19 = (undefined1 *)((int)register0x00000054 + -0xc);
  __this_06 = (ReStartGameRequest *)&cRam0141eb64;
  if (cRam0141eb64 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141eb64 = '\x01';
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
      pvVar15 = (void *)0x0;
      __this_00 = pNVar10->sendPacketCache;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar15 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_06,pvVar15);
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
      puVar14 = PTR_DAT_0127e81c;
      uStack_2c = 0;
      uStack_30 = 0;
      pNVar10->packetNum = pNVar10->packetNum + 1;
      iVar17 = pNVar10->byteNum;
      iVar4 = func_0x001a2a3c(__this_06,*(undefined4 *)puVar14);
      if (iVar4 != 0) {
        uVar7 = func_0x001a2a3c(__this_06,*(undefined4 *)puVar14);
        func_0x00e97d5c(&uStack_28,4,uVar7);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar14 = PTR_DAT_0127c1ec;
          pNVar10->byteNum = iVar17 + (uint)*(byte *)(iVar4 + 0x11) + 2;
          iVar4 = *(int *)puVar14;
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
            uVar20 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
            pGVar9->AverageSendPacket =
                 (float)uVar20 / (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00);
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar4 = pNVar10->byteNum;
            __this_09._ticks._4_4_ = 0;
            __this_09._ticks._0_4_ = &uStack_30;
            System.TimeSpan::get_TotalSeconds(__this_09,method_04);
            if (pGVar9 != (GameApp *)0x0) {
              uVar20 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
              pGVar9->AverageSendByte =
                   (float)uVar20 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_01);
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
                  pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  message = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar15,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                }
                pNVar10->packetNum = 0;
                pNVar10->byteNum = 0;
                iVar4 = *(int *)puVar14;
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
      puVar14 = extraout_r1;
      piStack_70 = (int *)((int)register0x00000054 + -8);
      if (cRam0141dd28 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        puVar14 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar4 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar4 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar4 + 0x38) != (SendPacketCache *)0x0) {
          bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar4 + 0x38),puVar14);
          cVar1 = bVar3;
          if (!bVar3) {
            cVar1 = *(char *)(iVar4 + 0x40);
          }
          if (bVar3 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar4 + 0x38) != (SendPacketCache *)0x0) {
            pvVar15 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar4 + 0x38),method_01);
            pvVar15 = (void *)func_0x001a2a3c(pvVar15,*(undefined4 *)PTR_DAT_0127e81c);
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
              if (pvVar15 == (void *)0x0) {
                uStack_100 = 1;
                func_0x00e899f0();
              }
              uStack_100 = 2;
              func_0x00e97d5c(&uStack_114,4,pvVar15);
              uStack_100 = 3;
              iVar4 = (*(code *)*puStack_110)(uStack_114);
              iVar17 = *(int *)((int)pvVar5 + 0x30);
              if (iVar17 == 0) {
                uStack_100 = 4;
                iVar17 = func_0x00e899f0();
                iVar4 = extraout_r2_00;
              }
              if (iVar4 == 0) {
                uStack_100 = 5;
                iVar17 = func_0x00e899f0();
                iVar4 = extraout_r2_01;
              }
              iVar6 = *(int *)(iVar17 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_100 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_100 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar5,method_00,(void *)0x0);
              iVar17 = *(int *)((int)pvVar5 + 0x30);
              if (iVar17 == 0) {
                uStack_100 = 8;
                func_0x00e899f0();
                iVar4 = extraout_r1_00;
                iVar17 = extraout_r2_02;
              }
              uVar20 = CONCAT44(iVar4,iVar6);
              if (iVar6 == 0) {
                uStack_100 = 9;
                uVar20 = func_0x00e899f0();
                iVar17 = extraout_r2_03;
              }
              pvVar5 = (void *)((ulonglong)uVar20 >> 0x20);
              uStack_100 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar20,pvVar5,0,*(int *)((int)pvVar5 + 0xc),0,
                         __this_01,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_100 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar15,(void *)0x0);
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
  uVar7 = 0x2518c9;
  if (cRam0141eb60 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    pGVar9 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar9,(void *)0x0);
  do {
    *(undefined4 *)(puVar19 + -4) = uVar7;
    *(int *)(puVar19 + -8) = iVar4;
    *(undefined4 *)(puVar19 + -0xc) = unaff_r6;
    *(undefined4 *)(puVar19 + -0x10) = unaff_r5;
    *(ReStartGameRequest **)(puVar19 + -0x14) = __this_06;
    pcVar16 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
    }
    puVar14 = PTR_DAT_0127cb14;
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
          func_0x00e97d5c((int)puVar19 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar19 + -0x18))(*(undefined4 *)(puVar19 + -0x1c));
LAB_00251ad2:
          ppuVar11 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar11,(void *)0x0);
          return;
        }
      }
      else {
        bVar3 = NetworkManager::IsConnected(pNVar10,(void *)0x0);
        pcVar16 = (char *)(uint)bVar3;
        if (__this_02->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((int)puVar19 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar19 + -0x18))(*(undefined4 *)(puVar19 + -0x1c));
          if (pcVar16 != (char *)0x1) goto LAB_00251ad2;
          __this_03 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_03,(void *)0x0);
          iVar4 = *(int *)puVar14;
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
                goto LAB_00251adc;
              }
            }
          }
        }
      }
    }
    __this_02 = (NetStatisticsUIBase *)func_0x00e899f0();
    *(undefined4 *)(puVar19 + -0x20) = 0x251af1;
    *(int *)(puVar19 + -0x24) = (int)puVar19 + -8;
    *(undefined **)(puVar19 + -0x28) = puVar14;
    *(char **)(puVar19 + -0x2c) = pcVar16;
    *(NetStatisticsUIBase **)(puVar19 + -0x30) = __this_03;
    *(undefined4 *)(puVar19 + -0x34) = unaff_r8;
    pvVar15 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb6c = '\x01';
      pvVar15 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_02,(UIControl *)control,command,wparam,lparam,pvVar15);
    if (control == (NavigationBarUI *)__this_02->continueBtn) {
LAB_00251b7c:
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar18 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_04 == (AudioManager *)0x0) {
        __this_05 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)(puVar19 + -0x40) = 0x251bcd;
        *(int *)(puVar19 + -0x44) = (int)puVar19 + -0x24;
        *(int **)(puVar19 + -0x48) = piVar18;
        *(undefined4 *)(puVar19 + -0x4c) = 0;
        *(char **)(puVar19 + -0x50) = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_05,(void *)0x0);
        puVar14 = PTR_DAT_0127d3a0;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05[1].klass = pUVar12;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar14);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05[1].m_Rect.m_Width = (float)pUVar12;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar14);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05[1].monitor = pUVar12;
        puVar14 = PTR_DAT_0127d3ac;
        pUVar13 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar13,(void *)0x0);
        __this_05[1].m_Parent = pUVar13;
        pUVar13 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar14);
        UINumeric::_ctor(pUVar13,(void *)0x0);
        __this_05[1].m_Id = (int)pUVar13;
        pUVar13 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar14);
        UINumeric::_ctor(pUVar13,(void *)0x0);
        __this_05[1].m_Rect.m_XMin = (float)pUVar13;
        pUVar13 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar14);
        UINumeric::_ctor(pUVar13,(void *)0x0);
        __this_05[1].m_Rect.m_YMin = (float)pUVar13;
        pUVar13 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar14);
        UINumeric::_ctor(pUVar13,(void *)0x0);
        __this_05[1].m_Rect.m_Height = (float)pUVar13;
        return;
      }
    }
    else {
      if (control != __this_02->navigationBar) {
        return;
      }
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar18 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_04 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_04,(System_String *)**(undefined4 **)(*piVar18 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)(puVar19 + -0x34);
    __this_06 = *(ReStartGameRequest **)(puVar19 + -0x30);
    unaff_r5 = *(undefined4 *)(puVar19 + -0x2c);
    unaff_r6 = *(undefined4 *)(puVar19 + -0x28);
    iVar4 = *(int *)(puVar19 + -0x24);
    uVar7 = *(undefined4 *)(puVar19 + -0x20);
    puVar19 = puVar19 + -0x1c;
  } while( true );
}



// void NetStatisticsUIForCTFTDM__Exit (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24d8c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Exit(NetStatisticsUIForCTFTDM *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  GameApp *pGVar4;
  undefined4 uVar5;
  NetworkManager *pNVar6;
  NetStatisticsUIForCTFTDM *__this_00;
  Lobby *pLVar7;
  undefined **ppuVar8;
  AudioManager *__this_01;
  UIPanelX *__this_02;
  UIImage *pUVar9;
  UINumeric *pUVar10;
  NavigationBarUI *control;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar11;
  undefined4 unaff_r6;
  int *piVar12;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  
  if (cRam0141eb60 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141eb60 = '\x01';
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
    uVar11 = 0x141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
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
LAB_00251ad2:
          ppuVar8 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar8,(void *)0x0);
          return;
        }
      }
      else {
        bVar2 = NetworkManager::IsConnected(pNVar6,(void *)0x0);
        uVar11 = (uint)bVar2;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (uVar11 != 1) goto LAB_00251ad2;
          __this_00 = (NetStatisticsUIForCTFTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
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
                goto LAB_00251adc;
              }
            }
          }
        }
      }
    }
    __this = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x251af1;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(uint *)((int)register0x00000054 + -0x2c) = uVar11;
    *(NetStatisticsUIForCTFTDM **)((int)register0x00000054 + -0x30) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    method_00 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar5 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
      cRam0141eb6c = '\x01';
      method_00 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,(UIControl *)control,command,wparam,lparam,method_00);
    if (control == (NavigationBarUI *)__this->continueBtn) {
LAB_00251b7c:
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        __this_02 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x251bcd;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar12;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar5 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
          uVar5 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_02,(void *)0x0);
        puVar1 = PTR_DAT_0127d3a0;
        pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar9,(void *)0x0);
        __this_02[1].klass = pUVar9;
        pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(pUVar9,(void *)0x0);
        __this_02[1].m_Rect.m_Width = (float)pUVar9;
        pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(pUVar9,(void *)0x0);
        __this_02[1].monitor = pUVar9;
        puVar1 = PTR_DAT_0127d3ac;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Parent = pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Id = (int)pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Rect.m_XMin = (float)pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Rect.m_YMin = (float)pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Rect.m_Height = (float)pUVar10;
        return;
      }
    }
    else {
      if (control != __this->navigationBar) {
        return;
      }
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_01,(System_String *)**(undefined4 **)(*piVar12 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



// void NetStatisticsUIForCTFTDM__GotoNextLevel (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24d93c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::GotoNextLevel(NetStatisticsUIForCTFTDM *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  NetworkManager *pNVar5;
  NetStatisticsUIForCTFTDM *__this_00;
  int iVar6;
  Lobby *pLVar7;
  undefined **ppuVar8;
  AudioManager *__this_01;
  UIPanelX *__this_02;
  UIImage *pUVar9;
  UINumeric *pUVar10;
  NavigationBarUI *control;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar11;
  undefined4 unaff_r6;
  int *piVar12;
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
    uVar11 = 0x141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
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
LAB_00251ad2:
          ppuVar8 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar8,(void *)0x0);
          return;
        }
      }
      else {
        bVar2 = NetworkManager::IsConnected(pNVar5,(void *)0x0);
        uVar11 = (uint)bVar2;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (uVar11 != 1) goto LAB_00251ad2;
          __this_00 = (NetStatisticsUIForCTFTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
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
                goto LAB_00251adc;
              }
            }
          }
        }
      }
    }
    __this = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x251af1;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(uint *)((int)register0x00000054 + -0x2c) = uVar11;
    *(NetStatisticsUIForCTFTDM **)((int)register0x00000054 + -0x30) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    method_00 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      cRam0141eb6c = '\x01';
      method_00 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,(UIControl *)control,command,wparam,lparam,method_00);
    if (control == (NavigationBarUI *)__this->continueBtn) {
LAB_00251b7c:
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        __this_02 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x251bcd;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar12;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar3 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
          uVar3 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_02,(void *)0x0);
        puVar1 = PTR_DAT_0127d3a0;
        pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar9,(void *)0x0);
        __this_02[1].klass = pUVar9;
        pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(pUVar9,(void *)0x0);
        __this_02[1].m_Rect.m_Width = (float)pUVar9;
        pUVar9 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(pUVar9,(void *)0x0);
        __this_02[1].monitor = pUVar9;
        puVar1 = PTR_DAT_0127d3ac;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Parent = pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Id = (int)pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Rect.m_XMin = (float)pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Rect.m_YMin = (float)pUVar10;
        pUVar10 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar10,(void *)0x0);
        __this_02[1].m_Rect.m_Height = (float)pUVar10;
        return;
      }
    }
    else {
      if (control != __this->navigationBar) {
        return;
      }
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_01,(System_String *)**(undefined4 **)(*piVar12 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



// void NetStatisticsUIForCTFTDM__HandleEvent (NetStatisticsUIForCTFTDM_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x24daf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::HandleEvent
               (NetStatisticsUIForCTFTDM *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  undefined *puVar1;
  bool bVar2;
  GameApp *pGVar3;
  NetworkManager *pNVar4;
  Lobby *pLVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  AudioManager *__this_00;
  UIPanelX *__this_01;
  UIImage *pUVar8;
  UINumeric *pUVar9;
  NavigationBarUI *extraout_r1;
  int extraout_r2;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForCTFTDM *unaff_r4;
  uint unaff_r5;
  undefined *unaff_r6;
  int *piVar10;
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
    *(NetStatisticsUIForCTFTDM **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141eb6c == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb6c = '\x01';
      method = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,control,command,wparam,lparam,method);
    if ((NavigationBarUI *)control == (NavigationBarUI *)__this->continueBtn) {
LAB_00251b7c:
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_00 == (AudioManager *)0x0) {
        __this_01 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x24) = 0x251bcd;
        *(undefined1 **)((int)register0x00000054 + -0x28) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(int **)((int)register0x00000054 + -0x2c) = piVar10;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x34) = 0x141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_01,(void *)0x0);
        puVar1 = PTR_DAT_0127d3a0;
        pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar8,(void *)0x0);
        __this_01[1].klass = pUVar8;
        pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(pUVar8,(void *)0x0);
        __this_01[1].m_Rect.m_Width = (float)pUVar8;
        pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(pUVar8,(void *)0x0);
        __this_01[1].monitor = pUVar8;
        puVar1 = PTR_DAT_0127d3ac;
        pUVar9 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar9,(void *)0x0);
        __this_01[1].m_Parent = pUVar9;
        pUVar9 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar9,(void *)0x0);
        __this_01[1].m_Id = (int)pUVar9;
        pUVar9 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar9,(void *)0x0);
        __this_01[1].m_Rect.m_XMin = (float)pUVar9;
        pUVar9 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar9,(void *)0x0);
        __this_01[1].m_Rect.m_YMin = (float)pUVar9;
        pUVar9 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
        UINumeric::_ctor(pUVar9,(void *)0x0);
        __this_01[1].m_Rect.m_Height = (float)pUVar9;
        return;
      }
    }
    else {
      if ((NavigationBarUI *)control != __this->navigationBar) {
        return;
      }
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_00 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_00,(System_String *)**(undefined4 **)(*piVar10 + 0x50),(void *)0x0);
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
    unaff_r5 = 0x141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
    }
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    unaff_r4 = __this;
    if (pGVar3 != (GameApp *)0x0) {
      pNVar4 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
      if (pNVar4 == (NetworkManager *)0x0) {
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_00251ad2:
          ppuVar6 = &PTR_DAT_0127e700;
          goto LAB_00251adc;
        }
      }
      else {
        bVar2 = NetworkManager::IsConnected(pNVar4,(void *)0x0);
        unaff_r5 = (uint)bVar2;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (unaff_r5 != 1) goto LAB_00251ad2;
          unaff_r4 = (NetStatisticsUIForCTFTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)unaff_r4,(void *)0x0);
          if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar3 != (GameApp *)0x0) &&
             (pNVar4 = GameApp::GetNetworkManager(pGVar3,(void *)0x0),
             pNVar4 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar4,unaff_r4,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar5 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar5,false,(void *)0x0);
              pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar5 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar5,-1,(void *)0x0);
                ppuVar6 = &PTR_DAT_0127ea10;
LAB_00251adc:
                UnityEngine.Application::LoadLevel
                          ((void *)0x0,*(System_String **)*ppuVar6,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x251af1;
    __this = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
    control = (UIControl *)extraout_r1;
    command = extraout_r2;
    method = extraout_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    wparam = extraout_s0;
    lparam = extraout_s1;
  } while( true );
}



