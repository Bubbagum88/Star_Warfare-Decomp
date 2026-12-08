// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForTDM___ctor (NetStatisticsUIForTDM_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x255498

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::_ctor
               (NetStatisticsUIForTDM *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141ebd0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x44a);
    *(undefined4 *)PTR_DAT_0127f4b4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar1;
    uVar1 = func_0x00e8e864(0x8000024d);
    *(undefined4 *)PTR_DAT_0127f45c = uVar1;
    cRam0141ebd0 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4b4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127f45c);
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



// void NetStatisticsUIForTDM___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x255550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::_cctor(void *__this,void *method)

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
  
  if (cRam0141ebd4 == '\x01') {
    uVar16 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar16;
    uVar16 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar16;
    cRam0141ebd4 = '\x01';
  }
  puVar17 = PTR_DAT_0127ee88;
  **(undefined4 **)(*(int *)PTR_DAT_0127ee88 + 0x50) = 0xf;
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
  iStack_14 = 0x259645;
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



// void NetStatisticsUIForTDM__Init (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x255644

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Init(NetStatisticsUIBase *__this,void *method)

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



// void NetStatisticsUIForTDM__Close (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x255648

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Close(NetStatisticsUIForTDM *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
  System_String *pSVar12;
  PlayerVSStatistics *pPVar13;
  UnityEngine_GUILayoutEntry *pUVar14;
  UIStateManager *pUVar15;
  NetStatisticsUIForTDM *pNVar16;
  UnitUI *pUVar17;
  Player *pPVar18;
  undefined4 extraout_r0;
  Player *__this_00;
  Player *pPVar19;
  Player *extraout_r0_00;
  undefined4 extraout_r0_01;
  Player *extraout_r0_02;
  Player *extraout_r0_03;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  Player *extraout_r0_08;
  void *pvVar20;
  Player *extraout_r0_09;
  PlayerSkill *extraout_r0_10;
  Player *extraout_r0_11;
  Player *extraout_r0_12;
  PlayerSkill *extraout_r0_13;
  Player *extraout_r0_14;
  Player *extraout_r0_15;
  PlayerSkill *extraout_r0_16;
  Player *extraout_r0_17;
  Player *extraout_r0_18;
  PlayerSkill *extraout_r0_19;
  Player *extraout_r0_20;
  Player *extraout_r0_21;
  PlayerSkill *extraout_r0_22;
  Player *extraout_r0_23;
  undefined4 extraout_r0_24;
  NetStatisticsUIForTDM_UIPlayerScoreIcon *__this_01;
  undefined4 extraout_r0_25;
  Player *extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  void *pvVar21;
  PlayerSkill *extraout_r0_30;
  PlayerSkill *extraout_r0_31;
  Player *extraout_r0_32;
  PlayerSkill *extraout_r0_33;
  Player *extraout_r0_34;
  PlayerSkill *extraout_r0_35;
  Player *extraout_r0_36;
  PlayerSkill *extraout_r0_37;
  Player *extraout_r0_38;
  undefined *extraout_r1;
  undefined *puVar22;
  void *method_00;
  void *method_01;
  AlphaAnimationScript *method_02;
  void *method_03;
  void *method_04;
  UIManager *extraout_r2;
  UIManager *pUVar23;
  UIManager *extraout_r2_00;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  void *method_19;
  void *method_20;
  void *method_21;
  Player *extraout_r2_07;
  Player *extraout_r2_08;
  UserState *pUVar24;
  void *pvVar25;
  UINumeric *pUVar26;
  MessageBoxUI *pMVar27;
  Player *pPVar28;
  Player *pPVar29;
  Player *pPVar30;
  UINumeric *pUVar31;
  UIImage *pUVar32;
  Player *pPVar33;
  code *pcVar34;
  Player *pPVar35;
  Player *unaff_r6;
  Player *pPVar36;
  Player *pPVar37;
  undefined4 *puVar38;
  float *unaff_r8;
  Player *unaff_r10;
  Player *pPVar39;
  Timer *unaff_r11;
  Player *pPVar40;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  UnityEngine_Rect UVar41;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_64 [12];
  UnityEngine_Rect __this_56;
  float left;
  float left_00;
  float left_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar42;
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
  float g;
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
  AlphaAnimationScript *pAVar43;
  Weapon *pWVar44;
  void *pvVar45;
  UnityEngine_GameObject *pUVar46;
  undefined1 in_q4 [16];
  Weapon *pWVar47;
  UnityEngine_Transform *pUVar48;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar49;
  Player *pPStackY_900;
  int iStackY_8fc;
  undefined4 *puStackY_8f8;
  undefined4 *puStackY_8f4;
  undefined4 uStackY_8f0;
  undefined4 uStackY_8ec;
  undefined4 uStackY_8e8;
  undefined4 uStackY_8e4;
  undefined4 uStackY_8e0;
  undefined4 uStackY_8dc;
  undefined4 uStackY_8d8;
  undefined4 uStackY_8d4;
  undefined4 uStackY_8d0;
  undefined4 uStackY_8cc;
  undefined4 uStackY_8c8;
  undefined4 uStackY_8c4;
  undefined4 uStackY_8c0;
  undefined4 *puStackY_8bc;
  undefined4 uStackY_8b8;
  undefined4 *puStackY_8b4;
  undefined4 uStackY_8b0;
  undefined4 *puStackY_8ac;
  void *pvStackY_8a8;
  undefined1 auStackY_8a4 [4];
  undefined4 *puStackY_8a0;
  undefined *puStackY_88c;
  undefined *puStackY_888;
  UnityEngine_GameObject ***pppUStackY_884;
  undefined *puStackY_880;
  undefined1 *puStackY_87c;
  void *pvStackY_870;
  void *pvStackY_86c;
  UnityEngine_GameObject *pUStackY_868;
  UnityEngine_Transform *pUStackY_864;
  undefined8 uStackY_860;
  undefined8 uStackY_858;
  undefined8 uStackY_850;
  undefined8 uStackY_848;
  undefined8 uStackY_840;
  UnityEngine_GameObject **ppUStackY_818;
  undefined4 uStackY_814;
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
  int iStack_504;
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
  UnityEngine_CharacterController *pUStack_2f8;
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
  UINumeric *pUStack_1c0;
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
  NetStatisticsUIForTDM *pNStack_b8;
  undefined1 auStack_b4 [4];
  Player *pPStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  Timer *pTStack_94;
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
  pNStack_b8 = (NetStatisticsUIForTDM *)func_0x00e899f0();
  uStack_18 = 0x259685;
  uStack_80 = in_q4._0_8_;
  uStack_78 = in_q4._8_8_;
  puStack_8c = auStack_168 + -0x48;
  pUVar31 = (UINumeric *)(uint)bRam0141ebd8;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b9e4;
  puStack_90 = &UNK_0025a371;
  pTStack_94 = (Timer *)&piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  puVar22 = extraout_r1;
  if (pUVar31 == (UINumeric *)0x0) {
    pUVar31 = (UINumeric *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1099);
    *(undefined4 *)PTR_DAT_0127f37c = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000024e);
    *(undefined4 *)PTR_DAT_0127f404 = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000024f);
    *(undefined4 *)PTR_DAT_0127f32c = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000250);
    *(undefined4 *)PTR_DAT_0127f2dc = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar5;
    pPStack_b0 = (Player *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x54c);
    puVar22 = PTR_DAT_0127f668;
    *(undefined4 *)PTR_DAT_0127f668 = uVar5;
    bRam0141ebd8 = 1;
  }
  auStack_e8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_e8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_e8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar24 = (UserState *)0xffffffff;
  auStack_e8._16_4_ = (Timer *)0x0;
  pPStack_b0 = (Player *)0xffffffff;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)pNStack_b8,puVar22);
  pPStack_b0 = (Player *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_0025a486;
  pvVar25 = pRVar6->vUI;
  pUVar24 = (UserState *)0x0;
  if (pvVar25 == (void *)0x0) goto LAB_0025a47c;
  if (*(uint *)((int)pvVar25 + 0xc) < 0x10) {
    pUVar31 = (UINumeric *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  unaff_r10 = *(Player **)((int)pvVar25 + 0x4c);
  pUVar24 = (UserState *)0xffffffff;
  pPStack_b0 = (Player *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_0025a486;
  if (pRVar6->vUI == (void *)0x0) goto LAB_0025a47c;
  if (*(uint *)((int)pRVar6->vUI + 0xc) < 0x1c) {
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  pUVar24 = (UserState *)0xffffffff;
  pPStack_b0 = (Player *)0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_0025a486;
  pvVar25 = pRVar6->vUI;
  pUVar24 = (UserState *)0x0;
  if (pvVar25 == (void *)0x0) {
LAB_0025a47c:
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e899f0();
LAB_0025a486:
    pPStack_b0 = (Player *)pUVar24;
    func_0x00e899f0();
LAB_0025a48c:
    pPStack_b0 = (Player *)pUVar31;
    func_0x00e899f0();
  }
  else {
    if (*(int *)((int)pvVar25 + 0xc) == 0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (float *)PTR_DAT_0127d3a0;
    pPVar36 = *(Player **)((int)pvVar25 + 0x10);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar31,(void *)0x0);
    puVar22 = PTR_DAT_0127cb14;
    pNStack_b8->rankingTitleImg = (UIImage *)pUVar31;
    if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar24 = (UserState *)0xffffffff;
    unaff_r6 = pPVar36;
    unaff_r11 = (Timer *)puVar22;
    if (pGVar7 == (GameApp *)0x0) goto LAB_0025a47c;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    iVar9 = GameWorld::get_State(pGVar8,(void *)0x0);
    puVar1 = PTR_DAT_0127ee88;
    unaff_r6 = (Player *)pNStack_b8->rankingTitleImg;
    iVar10 = *(int *)PTR_DAT_0127ee88;
    pUVar24 = (UserState *)puVar1;
    if (iVar9 != 2) {
      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
      unaff_r11 = (Timer *)0x0;
      pUVar24 = (UserState *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,10,
                         *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0);
      pUVar32 = pNStack_b8->rankingTitleImg;
      pUVar31 = (UINumeric *)0x0;
      if (pUVar32 != (UIImage *)0x0) {
        pPStack_b0 = (Player *)0xffffffff;
        UVar41 = UIImage::GetObjectRect((UIImage *)(auStack_108 + 0x10),pUVar32);
        pPStack_b0 = (Player *)0xffffffff;
        UIImage::set_Rect(pUVar32,UVar41,(void *)auStack_108._16_4_);
        ppuVar11 = &PTR_DAT_0127f668;
        goto LAB_00259a5a;
      }
      goto LAB_0025a486;
    }
    if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    unaff_r11 = (Timer *)0x0;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,10,
                       *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 4),(void *)0x0);
    pUVar32 = pNStack_b8->rankingTitleImg;
    pUVar31 = (UINumeric *)0x0;
    if (pUVar32 == (UIImage *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UVar41 = UIImage::GetObjectRect((UIImage *)auStack_e8,pUVar32);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect(pUVar32,UVar41,(void *)auStack_e8._0_4_);
    ppuVar11 = &PTR_DAT_0127cef0;
LAB_00259a5a:
    unaff_r11 = (Timer *)0x0;
    pPStack_b0 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)*ppuVar11,(void *)0x0);
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pUVar31 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r6 = (Player *)0x0;
    UIImage::_ctor((UIImage *)pUVar31,(void *)0x0);
    pNStack_b8->killsTitleImg = (UIImage *)pUVar31;
    if (pUVar31 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar31,(UnitUI *)unaff_r10,10,0x20,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->killsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar41 = UIImage::GetObjectRect((UIImage *)auStack_108,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar41,(void *)auStack_108._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar31 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar31,(void *)0x0);
    pNStack_b8->deathsTitleImg = (UIImage *)pUVar31;
    if (pUVar31 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar31,(UnitUI *)unaff_r10,10,0x21,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->deathsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar41 = UIImage::GetObjectRect((UIImage *)(auStack_128 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar41,(void *)auStack_128._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar31 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar31,(void *)0x0);
    pNStack_b8->assistsTitleImg = (UIImage *)pUVar31;
    if (pUVar31 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar31,(UnitUI *)unaff_r10,10,0x22,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->assistsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar41 = UIImage::GetObjectRect((UIImage *)auStack_128,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar41,(void *)auStack_128._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar31 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar31,(void *)0x0);
    pNStack_b8->scoreTitleImg = (UIImage *)pUVar31;
    if (pUVar31 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar31,(UnitUI *)unaff_r10,10,0x23,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->scoreTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar41 = UIImage::GetObjectRect((UIImage *)(auStack_148 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar41,(void *)auStack_148._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar31 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar31,(void *)0x0);
    pNStack_b8->cashTitleImg = (UIImage *)pUVar31;
    if (pUVar31 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar31,(UnitUI *)unaff_r10,10,0x2a,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->cashTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar41 = UIImage::GetObjectRect((UIImage *)auStack_148,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar41,(void *)auStack_148._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar31 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar31,(void *)0x0);
    pNStack_b8->nextRoundImg = (UIImage *)pUVar31;
    if (pUVar31 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar31,(UnitUI *)unaff_r10,10,0x28,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->nextRoundImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UVar41 = UIImage::GetObjectRect((UIImage *)(auStack_168 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar41,(void *)auStack_168._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar31 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    pPStack_b0 = (Player *)0xffffffff;
    fVar42 = extraout_s0;
    UINumeric::_ctor(pUVar31,(void *)0x0);
    pNStack_b8->m_waitingTimeNum = pUVar31;
    if (pUVar31 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_AlignStyle(pUVar31,0,(void *)0x0);
    if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0025a47c;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_SpacingOffsetX(pNStack_b8->m_waitingTimeNum,fVar42,(void *)0x3f800000);
    unaff_r6 = (Player *)pNStack_b8->m_waitingTimeNum;
    iVar9 = *(int *)puVar1;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    pUVar31 = (UINumeric *)**(undefined4 **)(iVar9 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r8 = (float *)0x0;
    pSVar12 = System.Convert::ToString((void *)0x0,(int)pUVar31,(void *)0x0);
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::SetNumeric((UINumeric *)unaff_r6,(UnitUI *)pPVar36,0,pSVar12,(void *)0x0);
    if (unaff_r10 == (Player *)0x0) goto LAB_0025a47c;
    pUVar31 = pNStack_b8->m_waitingTimeNum;
    pUVar24 = (UserState *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    pPStack_b0 = (Player *)0xffffffff;
    UVar41 = UnitUI::GetModulePositionRect((UnitUI *)auStack_168,(int)unaff_r10,0,10,(void *)0x29);
    if (pUVar31 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_Rect(pUVar31,UVar41,(void *)auStack_168._0_4_);
    unaff_r10 = (Player *)auStack_168._12_4_;
    if (pNStack_b8->players == (void *)0x0) goto LAB_0025a47c;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,0x17);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0);
    pPStack_b0 = (Player *)0xffffffff;
    Sort(pNStack_b8,pNStack_b8->player,method_03);
    if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar24 = (UserState *)0xffffffff;
    unaff_r10 = (Player *)puVar22;
    if (pGVar7 == (GameApp *)0x0) goto LAB_0025a47c;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 != (GameWorld *)0x0) {
      pPStack_b0 = (Player *)0xffffffff;
      pUVar24 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
      if (pUVar24 == (UserState *)0x0) goto LAB_0025a47c;
      unaff_r8 = &fStack_c0;
      pUVar31 = (UINumeric *)0x0;
      unaff_r6 = (Player *)0xffffffff;
      while( true ) {
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14,pUVar24);
        pPStack_b0 = (Player *)0xffffffff;
        iVar9 = (*(code *)*puStack_bc)(fStack_c0);
        if (iVar9 <= (int)pUVar31) break;
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f,pUVar24);
        pPStack_b0 = (Player *)0xffffffff;
        pPVar36 = (Player *)(*(code *)*puStack_bc)(fStack_c0,pUVar31);
        pPStack_b0 = (Player *)0xffffffff;
        Sort(pNStack_b8,pPVar36,method_04);
        pUVar31 = (UINumeric *)((int)&pUVar31->klass + 1);
      }
    }
    if (pNStack_b8->playerScore == (void *)0x0) goto LAB_0025a47c;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,0x17);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0);
    pPStack_b0 = (Player *)0xffffffff;
    InitBluePlayers(pNStack_b8,method_00);
    pPStack_b0 = (Player *)0xffffffff;
    InitRedPlayers(pNStack_b8,method_01);
    if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar24 = (UserState *)0xffffffff;
    if (pGVar7 == (GameApp *)0x0) goto LAB_0025a47c;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    bVar3 = GameWorld::get_Exit(pGVar8,(void *)0x0);
    puVar22 = PTR_DAT_0127c1ec;
    if (bVar3) {
      pUVar24 = pNStack_b8->userState;
      if (pNStack_b8->player == (Player *)0x0) goto LAB_0025a47c;
      pUVar31 = (UINumeric *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      pPVar13 = Player::get_VSStatistics(pNStack_b8->player,(void *)0x0);
      if (pPVar13 != (PlayerVSStatistics *)0x0) {
        pPStack_b0 = (Player *)0xffffffff;
        iVar9 = PlayerVSStatistics::get_CashReward(pPVar13,(void *)0x0);
        if (pUVar24 != (UserState *)0x0) {
          pUVar31 = (UINumeric *)0xffffffff;
          pPStack_b0 = (Player *)0xffffffff;
          UserState::AddCash(pUVar24,iVar9,(void *)0x0);
          if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_0025a48c;
          pPStack_b0 = (Player *)0xffffffff;
          UIControl::set_Visible((UIControl *)pNStack_b8->continueBtn,true,(void *)0x0);
          if (pNStack_b8->nextRoundImg != (UIImage *)0x0) {
            pUVar24 = (UserState *)0xffffffff;
            pPStack_b0 = (Player *)0xffffffff;
            UIControl::set_Visible((UIControl *)pNStack_b8->nextRoundImg,false,(void *)0x0);
            if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0025a486;
            pPStack_b0 = (Player *)0xffffffff;
            pUVar24 = (UserState *)0x0;
            UIControl::set_Visible((UIControl *)pNStack_b8->m_waitingTimeNum,false,(void *)0x0);
            if (pNStack_b8->continueBtn != (UIClickButton *)0x0) {
              pPStack_b0 = (Player *)0xffffffff;
              UIControl::set_Enable((UIControl *)pNStack_b8->continueBtn,true,(void *)0x0);
              pNStack_b8->isRestartedGame = false;
              goto LAB_0025a038;
            }
          }
        }
        goto LAB_0025a47c;
      }
      goto LAB_0025a48c;
    }
    pNStack_b8->isRestartedGame = true;
    if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    System.DateTime::get_Now((System_DateTime *)&pTStack_174,(void *)0x0,(void *)0x0);
    (pNStack_b8->m_time).kind = (int)pTStack_16c;
    *(Timer **)&(pNStack_b8->m_time).ticks._ticks = pTStack_174;
    *(Timer **)((int)&(pNStack_b8->m_time).ticks._ticks + 4) = pTStack_170;
    if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Enable((UIControl *)pNStack_b8->continueBtn,false,(void *)0x0);
    if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_0025a47c;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->continueBtn,false,(void *)0x0);
    if (pNStack_b8->nextRoundImg == (UIImage *)0x0) goto LAB_0025a486;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->nextRoundImg,true,(void *)0x0);
    if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0025a47c;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->m_waitingTimeNum,true,(void *)0x0);
LAB_0025a038:
    if (pNStack_b8->skipBtn == (UIClickButton *)0x0) goto LAB_0025a47c;
    pUVar24 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->skipBtn,false,(void *)0x0);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a486;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->shadowImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->navigationBar;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->statisticsImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->statisticsBGImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->continueBtn;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->killsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->deathsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->assistsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->scoreTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->rankingTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->cashTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar24 = (UserState *)pNStack_b8->nextRoundImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar24);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar31 = (UINumeric *)0xffffffff;
    pUVar26 = pNStack_b8->m_waitingTimeNum;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar26);
    if (pNStack_b8->playerScore == (void *)0x0) goto LAB_0025a48c;
    pPStack_b0 = (Player *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pTStack_184,pNStack_b8->playerScore);
    puVar1 = PTR_DAT_0127f32c;
    puVar22 = PTR_DAT_0127f2dc;
    auStack_e8._16_4_ = pTStack_184;
    auStack_e8._20_4_ = pTStack_180;
    auStack_e8._24_4_ = pTStack_17c;
    auStack_e8._28_4_ = pTStack_178;
    while( true ) {
      pPStack_b0 = (Player *)0x5;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (auStack_e8 + 0x10,*(void **)puVar22);
      if (!bVar3) break;
      pPStack_b0 = (Player *)0x6;
      pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (auStack_e8 + 0x10,*(void **)puVar1);
      uVar49 = CONCAT44(pNStack_b8->stateMgr,pUVar14);
      if (pNStack_b8->stateMgr == (UIStateManager *)0x0) {
        pPStack_b0 = (Player *)0x1;
        uVar49 = func_0x00e899f0();
      }
      if (*(int *)((int)((ulonglong)uVar49 >> 0x20) + 0x24) == 0) {
        pPStack_b0 = (Player *)0x2;
        func_0x00e899f0();
      }
      pPStack_b0 = (Player *)0x3;
      func_0x00e97d5c(&fStack_c8,6);
      pPStack_b0 = (Player *)0x4;
      (*(code *)*puStack_c4)(fStack_c8,(int)uVar49);
    }
    unaff_r8 = (float *)0x0;
    pUVar31 = (UINumeric *)0x1;
    unaff_r6 = (Player *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f37c);
    if (iVar9 != 0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97d9c(&fStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      pPStack_b0 = (Player *)0xffffffff;
      (*(code *)*puStack_bc)(fStack_c0);
      pUVar15 = pNStack_b8->stateMgr;
      pUVar23 = extraout_r2;
      if (pUVar15 != (UIStateManager *)0x0) {
        pUVar23 = pUVar15->m_UIPopupManager;
      }
      pUVar24 = (UserState *)0x1;
      if (pUVar15 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
        pUVar31 = (UINumeric *)0xffffffff;
        pMVar27 = pNStack_b8->msgUI;
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(&fStack_c0,6);
        pPStack_b0 = (Player *)0xffffffff;
        (*(code *)*puStack_bc)(fStack_c0,pMVar27);
        pUVar24 = (UserState *)pNStack_b8->ipadImg;
        if (pUVar24 == (UserState *)0x0) {
LAB_0025a458:
          __Unwind_SjLj_Unregister(auStack_b4);
          return;
        }
        pUVar15 = pNStack_b8->stateMgr;
        pUVar23 = extraout_r2_00;
        if (pUVar15 != (UIStateManager *)0x0) {
          pUVar23 = pUVar15->m_UIPopupManager;
        }
        if (pUVar15 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
          pPStack_b0 = (Player *)0xffffffff;
          func_0x00e97d5c(&fStack_c0,6);
          pPStack_b0 = (Player *)0xffffffff;
          (*(code *)*puStack_bc)(fStack_c0,pUVar24);
          goto LAB_0025a458;
        }
      }
      goto LAB_0025a47c;
    }
  }
  pPStack_b0 = unaff_r6;
  func_0x00e899f0();
  pPStack_b0 = (Player *)0xffffffff;
  func_0x00237844(unaff_r8);
  pPStack_b0 = (Player *)0xffffffff;
  uVar49 = __Unwind_SjLj_Resume();
  pPVar36 = (Player *)((ulonglong)uVar49 >> 0x20);
  iVar9 = (int)uVar49 * 0x10;
  uStack_1b4 = 3.45699e-39;
  fStack_1c4 = 0.0;
  uStack_1d8 = in_q4._0_8_;
  pfStack_1d0 = unaff_r8;
  pPStack_1cc = unaff_r10;
  pTStack_1c8 = unaff_r11;
  pUStack_1c0 = pUVar31;
  pPStack_1bc = unaff_r6;
  pTStack_1b8 = (Timer *)&piStack_1c;
  if (*(int *)(iVar9 + 0x34) != 0) {
    func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x14);
    pNVar16 = (NetStatisticsUIForTDM *)
              (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1e8.m_UnityRuntimeReferenceData.instanceID);
    if (pNVar16 == (NetStatisticsUIForTDM *)0x0) {
      if (*(int *)(iVar9 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x16);
        (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,pPVar36);
        return;
      }
    }
    else {
      iVar10 = GetTotalScore(pNVar16,pPVar36,method_05);
      in_q4._4_4_ = iVar10;
      in_q4._0_4_ = iVar10;
      if (*(int *)(iVar9 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x14);
        unaff_r6 = (Player *)
                   (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_1e8.m_UnityRuntimeReferenceData.instanceID);
        if (*(int *)(iVar9 + 0x34) != 0) {
          func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
          pNVar16 = (NetStatisticsUIForTDM *)
                    (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,0);
          iVar10 = GetTotalScore(pNVar16,(Player *)pNVar16,method_06);
          if (*(int *)(iVar9 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar49 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            if ((float)uVar49 <= (float)in_q4._0_8_) {
              func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
              (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,0,pPVar36);
              return;
            }
            pPVar28 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
            pNVar16 = (NetStatisticsUIForTDM *)
                      (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                                (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,pPVar28);
            iVar10 = GetTotalScore(pNVar16,(Player *)pNVar16,method_07);
            uVar49 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            unaff_r10 = pPVar28;
            if (in_q4._0_4_ <= (float)uVar49) {
              if (*(int *)(iVar9 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
                pcVar34 = *(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr;
                goto LAB_0025a634;
              }
            }
            else {
              if ((int)pPVar28 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar33 = (Player *)0x0;
                do {
                  if (*(int *)(iVar9 + 0x34) == 0) goto LAB_0025a646;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
                  pNVar16 = (NetStatisticsUIForTDM *)
                            (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                                      (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,unaff_r6);
                  iVar10 = GetTotalScore(pNVar16,(Player *)pNVar16,method_08);
                  uVar49 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                  if (in_q4._0_4_ == (float)uVar49) break;
                  if ((float)uVar49 <= in_q4._0_4_) {
                    pPVar28 = unaff_r6;
                  }
                  else {
                    pPVar33 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar28->klass + (int)&pPVar33->klass);
                  unaff_r6 = pPVar33;
                } while (1 < (int)pPVar28 - (int)pPVar33);
              }
              if (*(int *)(iVar9 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar34 = *(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr;
LAB_0025a634:
                (*pcVar34)(UStack_1e8.m_UnityRuntimeReferenceData.instanceID,unaff_r6,pPVar36);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0025a646:
  pPVar33 = (Player *)func_0x00e899f0();
  UStack_1e8.monitor = (void *)0x25a64b;
  uStack_240 = in_q4._0_8_;
  uStack_238 = in_q4._8_8_;
  pPVar28 = (Player *)0x141ebdc;
  UStack_1e8.klass = (UnityEngine_GameObject *)&pTStack_1b8;
  if (cRam0141ebdc == '\0') {
    uVar5 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141ebdc = '\x01';
  }
  pAVar43 = (AlphaAnimationScript *)0x0;
  pWVar44 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar24 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar47 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_268 = ZEXT48(pWVar44) << 0x20;
  uStack_260 = CONCAT44(pWVar47,pUVar24);
  pTStack_278 = (Timer *)0x0;
  pUStack_288 = (UnityEngine_GameObject *)0x0;
  pvStack_298 = (void *)0x0;
  pTStack_2a8 = (Timer *)0x0;
  pUStack_2b8 = (UnityEngine_GameObject *)0x0;
  pIStack_2c8 = (IK1JointAnalytic *)0x0;
  pvStack_2d8 = (void *)0x0;
  pvStack_2e8 = (void *)0x0;
  pUStack_2f8 = (UnityEngine_CharacterController *)0x0;
  lStack_308 = ZEXT48(pWVar44) << 0x20;
  pWStack_2fc = pWVar47;
  pUStack_300 = pUVar24;
  pvStack_258 = (void *)0x0;
  pWStack_2f4 = pWVar44;
  pUStack_2f0 = pUVar24;
  pWStack_2ec = pWVar47;
  pWStack_2e4 = pWVar44;
  pUStack_2e0 = pUVar24;
  pWStack_2dc = pWVar47;
  pWStack_2d4 = pWVar44;
  pUStack_2d0 = pUVar24;
  pWStack_2cc = pWVar47;
  pWStack_2c4 = pWVar44;
  pUStack_2c0 = pUVar24;
  pWStack_2bc = pWVar47;
  pWStack_2b4 = pWVar44;
  pUStack_2b0 = pUVar24;
  pWStack_2ac = pWVar47;
  pWStack_2a4 = pWVar44;
  pUStack_2a0 = pUVar24;
  pWStack_29c = pWVar47;
  pWStack_294 = pWVar44;
  pUStack_290 = pUVar24;
  pWStack_28c = pWVar47;
  pWStack_284 = pWVar44;
  pUStack_280 = pUVar24;
  pWStack_27c = pWVar47;
  pWStack_274 = pWVar44;
  pUStack_270 = pUVar24;
  pWStack_26c = pWVar47;
  pWStack_254 = pWVar44;
  pUStack_250 = pUVar24;
  pWStack_24c = pWVar47;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pPVar28 = pRVar6->vUI;
  }
  pPVar35 = pPVar33;
  pPVar40 = (Player *)&pvStack_258;
  if (pRVar6 != (Res2DManager *)0x0 && pPVar28 != (Player *)0x0) {
    if ((Player *)pPVar28->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar37 = (Player *)pPVar28->speedBooth;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pPVar28 = pRVar6->vUI;
    }
    unaff_r6 = pPVar37;
    if (pRVar6 != (Res2DManager *)0x0 && pPVar28 != (Player *)0x0) {
      pvVar25 = extraout_r2_01;
      if ((Player *)pPVar28->playerTransform < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar25 = extraout_r2_02;
      }
      pUVar17 = (UnitUI *)pPVar28->pickupCash;
      pPVar18 = GetPlayers((NetStatisticsUIForTDM *)pPVar33,true,pvVar25);
      unaff_r10 = pPVar18;
      if (pPVar18 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_248,0x14,pPVar18);
        (*(code *)*puStack_244)(pUStack_248);
        if (pPVar37 != (Player *)0x0) {
          UVar41 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_328 + 0x10),(int)pPVar37,0,10,(void *)0x24);
          pvStack_258 = (void *)auStack_328._16_4_;
          pWStack_254 = pWStack_314;
          pUStack_250 = pUStack_310;
          pWStack_24c = pWStack_30c;
          UnityEngine.Rect::get_height(UVar41,(Player *)&pvStack_258);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_328,(int)pPVar37,0,10,(void *)0x18);
          puVar1 = PTR_DAT_0127f5a8;
          puVar22 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UserState *)0x0;
          unaff_d10._4_4_ = 0.0;
          pPVar29 = (Player *)0x0;
          lStack_268 = auStack_328._0_8_;
          uStack_260 = auStack_328._8_8_;
          unaff_d11._0_4_ = 0x42700000;
          do {
            pPVar35 = (Player *)&pUStack_248;
            unaff_r10 = (Player *)0x0;
            uVar49 = func_0x00e919f4(*(undefined4 *)puVar1);
            __this_00 = (Player *)uVar49;
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,
                       (void *)((ulonglong)uVar49 >> 0x20));
            func_0x00e97d5c(pPVar35,0x14,pPVar18);
            pPVar19 = (Player *)(*(code *)*puStack_244)(pUStack_248);
            UVar41.m_YMin = (float)extraout_var._0_4_;
            UVar41.m_Width = (float)extraout_var._4_4_;
            UVar41.m_Height = (float)extraout_var._8_4_;
            UVar41.m_XMin = extraout_s0_00;
            pPVar36 = unaff_r10;
            pPVar39 = pPVar18;
            pPVar28 = pPVar29;
            unaff_r6 = __this_00;
            pPVar40 = pPVar33;
            if ((int)pPVar29 < (int)pPVar19) {
              pPVar30 = (Player *)pPVar33->playerTransform;
              func_0x00e97d5c(pPVar35,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar29);
              UVar41.m_YMin = (float)extraout_var_00._0_4_;
              UVar41.m_Width = (float)extraout_var_00._4_4_;
              UVar41.m_Height = (float)extraout_var_00._8_4_;
              UVar41.m_XMin = extraout_s0_01;
              pPVar36 = pPVar29;
              pPVar39 = unaff_r10;
              if (pPVar30 != pPVar19) goto LAB_0025a840;
              if (__this_00 != (Player *)0x0) {
                pPVar19 = __this_00->defentScript;
              }
              if (__this_00 == (Player *)0x0 || pPVar19 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar19,(UnitUI *)pPVar37,10,0x25,(void *)0x0);
              bVar3 = true;
            }
            else {
LAB_0025a840:
              if (__this_00 != (Player *)0x0) {
                pPVar19 = __this_00->defentScript;
              }
              unaff_r10 = pPVar39;
              if (__this_00 == (Player *)0x0 || pPVar19 == (Player *)0x0) break;
              bVar3 = false;
              UIImage::AddObject((UIImage *)pPVar19,(UnitUI *)pPVar37,10,0x24,(void *)0x0);
            }
            if (__this_00 == (Player *)0x0) break;
            pPVar35 = __this_00->defentScript;
            __this_02.m_XMin = UnityEngine.Rect::get_x(UVar41,(Player *)&pvStack_258);
            __this_02.m_YMin = (float)extraout_var_01._0_4_;
            __this_02.m_Width = (float)extraout_var_01._4_4_;
            __this_02.m_Height = (float)extraout_var_01._8_4_;
            __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,(Player *)&pvStack_258);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d10,2,0x20);
            __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,(Player *)&pvStack_258);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,(Player *)&pvStack_258);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            pAStack_338 = pAVar43;
            pWStack_334 = pWVar44;
            pUStack_330 = pUVar24;
            pWStack_32c = pWVar47;
            UnityEngine.Rect::_ctor(__this_05,left,top,width,height,&pAStack_338);
            pPVar28 = (Player *)&pvStack_258;
            pPVar36 = extraout_r0_02;
            unaff_r10 = extraout_r0_00;
            pPVar40 = (Player *)0x0;
            if (pPVar35 == (Player *)0x0) break;
            UIImage::set_Rect((UIImage *)pPVar35,__this_05,pAStack_338);
            pPVar36 = extraout_r0_02;
            unaff_r10 = extraout_r0_00;
            if ((UIImage *)__this_00->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)__this_00->mHead,(UnitUI *)pPVar37,10,
                               (int)&pPVar29->seatID,(void *)0x0);
            pUVar32 = (UIImage *)__this_00->mHead;
            __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&lStack_268);
            __this_06.m_YMin = (float)extraout_var_05._0_4_;
            __this_06.m_Width = (float)extraout_var_05._4_4_;
            __this_06.m_Height = (float)extraout_var_05._8_4_;
            __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,(Player *)&pvStack_258);
            __this_07.m_YMin = (float)extraout_var_06._0_4_;
            __this_07.m_Width = (float)extraout_var_06._4_4_;
            __this_07.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
            __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&lStack_268);
            __this_08.m_YMin = (float)extraout_var_07._0_4_;
            __this_08.m_Width = (float)extraout_var_07._4_4_;
            __this_08.m_Height = (float)extraout_var_07._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,(Player *)&pvStack_258);
            __this_09.m_YMin = (float)extraout_var_08._0_4_;
            __this_09.m_Width = (float)extraout_var_08._4_4_;
            __this_09.m_Height = (float)extraout_var_08._8_4_;
            pAStack_348 = pAVar43;
            pWStack_344 = pWVar44;
            pUStack_340 = pUVar24;
            pWStack_33c = pWVar47;
            UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&pAStack_348);
            pPVar28 = (Player *)0x0;
            pPVar35 = (Player *)0x0;
            unaff_r6 = extraout_r0_05;
            pPVar36 = __this_00;
            unaff_r10 = extraout_r0_03;
            pPVar40 = pPVar29;
            if (pUVar32 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar32,__this_09,pAStack_348);
            func_0x00e97d5c(&pUStack_248,0x14,pPVar18);
            iVar9 = (*(code *)*puStack_244)(pUStack_248);
            fVar42 = extraout_s0_02;
            if ((int)pPVar29 < iVar9) {
              pPVar28 = __this_00->defentOnebyOneScript;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar29);
              __this_10.m_YMin = (float)extraout_var_09._0_4_;
              __this_10.m_Width = (float)extraout_var_09._4_4_;
              __this_10.m_Height = (float)extraout_var_09._8_4_;
              __this_10.m_XMin = extraout_s0_03;
              pPVar35 = pPVar29;
              unaff_r6 = __this_00;
              unaff_r10 = pPVar18;
              pPVar40 = pPVar33;
              if (pPVar19 == (Player *)0x0) break;
              bVar4 = Player::GetSeatID(pPVar19,(void *)0x0);
              unaff_r10 = (Player *)0x0;
              if (pPVar28 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar28,pUVar17,1,(uint)bVar4,(void *)0x0);
              pPVar35 = __this_00->defentOnebyOneScript;
              __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&lStack_268);
              __this_11.m_YMin = (float)extraout_var_10._0_4_;
              __this_11.m_Width = (float)extraout_var_10._4_4_;
              __this_11.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d11,2);
              __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&pvStack_258);
              __this_12.m_YMin = (float)extraout_var_11._0_4_;
              __this_12.m_Width = (float)extraout_var_11._4_4_;
              __this_12.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
              __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,&pvStack_258);
              __this_13.m_YMin = (float)extraout_var_12._0_4_;
              __this_13.m_Width = (float)extraout_var_12._4_4_;
              __this_13.m_Height = (float)extraout_var_12._8_4_;
              pAStack_358 = pAVar43;
              pWStack_354 = pWVar44;
              pUStack_350 = pUVar24;
              pWStack_34c = pWVar47;
              UnityEngine.Rect::_ctor(__this_13,left_01,top_01,width_01,height_01,&pAStack_358);
              pPVar40 = (Player *)0x0;
              pPVar28 = extraout_r0_08;
              pPVar36 = pPVar33;
              if (pPVar35 == (Player *)0x0) break;
              UIImage::set_Rect((UIImage *)pPVar35,__this_13,pAStack_358);
              unaff_r10 = __this_00->defentOnebyOneScript;
              iVar9 = *(int *)puVar22;
              if (bVar3) {
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  __this_13.m_XMin = (float)func_0x00e97f1c();
                  __this_13.m_YMin = (float)extraout_var_13._0_4_;
                  __this_13.m_Width = (float)extraout_var_13._4_4_;
                  __this_13.m_Height = (float)extraout_var_13._8_4_;
                  iVar9 = *(int *)puVar22;
                }
                pPVar28 = *(Player **)(*(int *)(iVar9 + 0x50) + 600);
                if (pPVar28 == (Player *)0x0) break;
                if ((Player *)pPVar28->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_14._0_4_;
                  __this_13.m_Width = (float)extraout_var_14._4_4_;
                  __this_13.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (Player *)0x0) break;
                method_02 = (AlphaAnimationScript *)((UnityEngine_Rect *)&pPVar28->cc)->m_XMin;
              }
              else {
                fVar42 = extraout_s4;
                g = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  __this_13.m_XMin = (float)func_0x00e97f1c();
                  __this_13.m_YMin = (float)extraout_var_15._0_4_;
                  __this_13.m_Width = (float)extraout_var_15._4_4_;
                  __this_13.m_Height = (float)extraout_var_15._8_4_;
                  iVar9 = *(int *)puVar22;
                  fVar42 = extraout_s4_00;
                  g = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pPVar35 = *(Player **)(*(int *)(iVar9 + 0x50) + 600);
                pPVar28 = extraout_r0_08;
                if (pPVar35 == (Player *)0x0) break;
                pPVar28 = pPVar35;
                if ((Player *)pPVar35->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_16._0_4_;
                  __this_13.m_Width = (float)extraout_var_16._4_4_;
                  __this_13.m_Height = (float)extraout_var_16._8_4_;
                  pPVar28 = *(Player **)(*(int *)(*(int *)puVar22 + 0x50) + 600);
                  fVar42 = extraout_s4_01;
                  g = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pPVar28 == (Player *)0x0) break;
                }
                unaff_d14._0_4_ = (PlayerSkill *)((UnityEngine_Rect *)&pPVar35->cc)->m_XMin;
                pPVar19 = pPVar28;
                if ((Player *)pPVar28->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_17._0_4_;
                  __this_13.m_Width = (float)extraout_var_17._4_4_;
                  __this_13.m_Height = (float)extraout_var_17._8_4_;
                  pPVar19 = *(Player **)(*(int *)(*(int *)puVar22 + 0x50) + 600);
                  fVar42 = extraout_s4_02;
                  g = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pPVar35 = (Player *)0x0;
                if (pPVar19 == (Player *)0x0) break;
                unaff_d13._0_4_ = (NavigationBarUI *)pPVar28->userID;
                if ((Player *)pPVar19->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_18._0_4_;
                  __this_13.m_Width = (float)extraout_var_18._4_4_;
                  __this_13.m_Height = (float)extraout_var_18._8_4_;
                  fVar42 = extraout_s4_03;
                  g = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pPVar35 = (Player *)0x3ecccccd;
                pAStack_368 = pAVar43;
                pWStack_364 = pWVar44;
                pUStack_360 = pUVar24;
                pWStack_35c = pWVar47;
                UnityEngine.Color::_ctor((UnityEngine_Color)__this_13,fVar42,g,b,a,&pAStack_368);
                if (unaff_r10 == (Player *)0x0) break;
                method_02 = pAStack_368;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_13,method_02);
              pPVar28 = pPVar18;
              if ((UINumeric *)__this_00->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->showDefentTimer,1,(void *)0x0);
              pPVar35 = (Player *)__this_00->showDefentTimer;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar29);
              if ((pPVar19 == (Player *)0x0) ||
                 (pPVar13 = Player::get_VSStatistics(pPVar19,(void *)0x0),
                 pPVar13 == (PlayerVSStatistics *)0x0)) break;
              pPVar28 = (Player *)PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0);
              pvVar20 = *(void **)puVar22;
              pvVar25 = extraout_r2_03;
              if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar20 + 0x60) == 0)) {
                pvVar20 = (void *)func_0x00e97f1c();
                pvVar25 = extraout_r2_04;
              }
              pSVar12 = UIConstant::FormatNum(pvVar20,(int)pPVar28,pvVar25);
              if (pPVar35 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar35,(UnitUI *)pPVar37,4,pSVar12,(void *)0x0);
              pPVar35 = pPVar33;
              if ((UIImage *)pPVar33->showDefentTimer == (UIImage *)0x0) break;
              pPVar40 = (Player *)__this_00->showDefentTimer;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_388 + 0x10),
                                         (UIImage *)pPVar33->showDefentTimer);
              pTStack_278 = (Timer *)auStack_388._16_4_;
              pWStack_274 = pWStack_374;
              pUStack_270 = pUStack_370;
              pWStack_26c = pWStack_36c;
              __this_14.m_XMin = UnityEngine.Rect::get_x(UVar41,&pTStack_278);
              __this_14.m_YMin = (float)extraout_var_19._0_4_;
              __this_14.m_Width = (float)extraout_var_19._4_4_;
              __this_14.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_14,(Player *)&pvStack_258);
              pPVar28 = extraout_r0_09;
              pPVar36 = __this_00;
              unaff_r10 = (Player *)&pvStack_258;
              if ((UIImage *)pPVar33->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_10;
              unaff_d14._0_4_ = extraout_r0_10;
              UVar41 = UIImage::get_Rect((UIImage *)auStack_388,(UIImage *)pPVar33->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_288 = (UnityEngine_GameObject *)auStack_388._0_4_;
              pWStack_284 = (Weapon *)auStack_388._4_4_;
              pUStack_280 = (UserState *)auStack_388._8_4_;
              pWStack_27c = (Weapon *)auStack_388._12_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_width(UVar41,&pUStack_288);
              __this_15.m_YMin = (float)extraout_var_20._0_4_;
              __this_15.m_Width = (float)extraout_var_20._4_4_;
              __this_15.m_Height = (float)extraout_var_20._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_height(__this_15,(Player *)&pvStack_258);
              __this_16.m_YMin = (float)extraout_var_21._0_4_;
              __this_16.m_Width = (float)extraout_var_21._4_4_;
              __this_16.m_Height = (float)extraout_var_21._8_4_;
              pAStack_398 = pAVar43;
              pWStack_394 = pWVar44;
              pUStack_390 = pUVar24;
              pWStack_38c = pWVar47;
              UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&pAStack_398);
              pPVar28 = extraout_r0_09;
              pPVar35 = (Player *)0x0;
              unaff_r6 = extraout_r0_11;
              if (pPVar40 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar40,__this_16,pAStack_398);
              pPVar28 = pPVar29;
              unaff_r6 = extraout_r0_11;
              if ((UINumeric *)__this_00->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->playerSkill,1,(void *)0x0);
              pPVar35 = (Player *)__this_00->playerSkill;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar29);
              unaff_r6 = extraout_r0_11;
              if (pPVar19 == (Player *)0x0) break;
              pPVar13 = Player::get_VSStatistics(pPVar19,(void *)0x0);
              pPVar28 = (Player *)0x0;
              unaff_r6 = extraout_r0_11;
              if (pPVar13 == (PlayerVSStatistics *)0x0) break;
              pvVar25 = (void *)PlayerVSStatistics::get_Death(pPVar13,(void *)0x0);
              pSVar12 = UIConstant::FormatNum(pvVar25,(int)pvVar25,method_09);
              unaff_r6 = extraout_r0_11;
              if (pPVar35 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar35,(UnitUI *)pPVar37,3,pSVar12,(void *)0x0);
              pPVar35 = pPVar33;
              unaff_r6 = extraout_r0_11;
              if ((UIImage *)pPVar33->playerSkill == (UIImage *)0x0) break;
              pPVar40 = (Player *)__this_00->playerSkill;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_3b8 + 0x10),
                                         (UIImage *)pPVar33->playerSkill);
              pvStack_298 = (void *)auStack_3b8._16_4_;
              pWStack_294 = pWStack_3a4;
              pUStack_290 = pUStack_3a0;
              pWStack_28c = pWStack_39c;
              __this_17.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_298);
              __this_17.m_YMin = (float)extraout_var_22._0_4_;
              __this_17.m_Width = (float)extraout_var_22._4_4_;
              __this_17.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_17,(Player *)&pvStack_258);
              pPVar28 = extraout_r0_12;
              unaff_r6 = (Player *)&pvStack_258;
              if ((UIImage *)pPVar33->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar41 = UIImage::get_Rect((UIImage *)auStack_3b8,(UIImage *)pPVar33->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pTStack_2a8 = (Timer *)auStack_3b8._0_4_;
              pWStack_2a4 = (Weapon *)auStack_3b8._4_4_;
              pUStack_2a0 = (UserState *)auStack_3b8._8_4_;
              pWStack_29c = (Weapon *)auStack_3b8._12_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_width(UVar41,&pTStack_2a8);
              __this_18.m_YMin = (float)extraout_var_23._0_4_;
              __this_18.m_Width = (float)extraout_var_23._4_4_;
              __this_18.m_Height = (float)extraout_var_23._8_4_;
              __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,(Player *)&pvStack_258);
              __this_19.m_YMin = (float)extraout_var_24._0_4_;
              __this_19.m_Width = (float)extraout_var_24._4_4_;
              __this_19.m_Height = (float)extraout_var_24._8_4_;
              pAStack_3c8 = pAVar43;
              pWStack_3c4 = pWVar44;
              pUStack_3c0 = pUVar24;
              pWStack_3bc = pWVar47;
              UnityEngine.Rect::_ctor(__this_19,left_03,top_03,width_03,height_03,&pAStack_3c8);
              pPVar28 = extraout_r0_12;
              pPVar35 = (Player *)0x0;
              unaff_r10 = extraout_r0_14;
              if (pPVar40 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar40,__this_19,pAStack_3c8);
              pPVar28 = extraout_r0_12;
              pPVar35 = pPVar18;
              if ((UINumeric *)__this_00->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->speedBooth,1,(void *)0x0);
              unaff_r10 = (Player *)__this_00->speedBooth;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar29);
              pPVar28 = (Player *)&pUStack_248;
              if (pPVar19 == (Player *)0x0) break;
              pPVar13 = Player::get_VSStatistics(pPVar19,(void *)0x0);
              pPVar28 = (Player *)0x0;
              if (pPVar13 == (PlayerVSStatistics *)0x0) break;
              pvVar25 = (void *)PlayerVSStatistics::get_Assist(pPVar13,(void *)0x0);
              pSVar12 = UIConstant::FormatNum(pvVar25,(int)pvVar25,method_10);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar37,4,pSVar12,(void *)0x0);
              pPVar35 = pPVar33;
              if ((UIImage *)pPVar33->speedBooth == (UIImage *)0x0) break;
              pPVar40 = (Player *)__this_00->speedBooth;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_3e8 + 0x10),
                                         (UIImage *)pPVar33->speedBooth);
              pUStack_2b8 = (UnityEngine_GameObject *)auStack_3e8._16_4_;
              pWStack_2b4 = pWStack_3d4;
              pUStack_2b0 = pUStack_3d0;
              pWStack_2ac = pWStack_3cc;
              __this_20.m_XMin = UnityEngine.Rect::get_x(UVar41,&pUStack_2b8);
              __this_20.m_YMin = (float)extraout_var_25._0_4_;
              __this_20.m_Width = (float)extraout_var_25._4_4_;
              __this_20.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_20,(Player *)&pvStack_258);
              pPVar28 = extraout_r0_15;
              if ((UIImage *)pPVar33->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar41 = UIImage::get_Rect((UIImage *)auStack_3e8,(UIImage *)pPVar33->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pIStack_2c8 = (IK1JointAnalytic *)auStack_3e8._0_4_;
              pWStack_2c4 = (Weapon *)auStack_3e8._4_4_;
              pUStack_2c0 = (UserState *)auStack_3e8._8_4_;
              pWStack_2bc = (Weapon *)auStack_3e8._12_4_;
              __this_21.m_XMin = UnityEngine.Rect::get_width(UVar41,&pIStack_2c8);
              __this_21.m_YMin = (float)extraout_var_26._0_4_;
              __this_21.m_Width = (float)extraout_var_26._4_4_;
              __this_21.m_Height = (float)extraout_var_26._8_4_;
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,(Player *)&pvStack_258);
              __this_22.m_YMin = (float)extraout_var_27._0_4_;
              __this_22.m_Width = (float)extraout_var_27._4_4_;
              __this_22.m_Height = (float)extraout_var_27._8_4_;
              pAStack_3f8 = pAVar43;
              pWStack_3f4 = pWVar44;
              pUStack_3f0 = pUVar24;
              pWStack_3ec = pWVar47;
              UnityEngine.Rect::_ctor(__this_22,left_04,top_04,width_04,height_04,&pAStack_3f8);
              pPVar28 = extraout_r0_15;
              pPVar35 = (Player *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pPVar40 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar40,__this_22,pAStack_3f8);
              pPVar28 = __this_00;
              pPVar36 = pPVar18;
              if ((UINumeric *)__this_00->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->mSpine,1,(void *)0x0);
              unaff_r10 = (Player *)__this_00->mSpine;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar18);
              pNVar16 = (NetStatisticsUIForTDM *)(*(code *)*puStack_244)(pUStack_248,pPVar29);
              pvVar25 = (void *)GetTotalScore(pNVar16,(Player *)pNVar16,method_11);
              pSVar12 = UIConstant::FormatNum(pvVar25,(int)pvVar25,method_12);
              pPVar35 = (Player *)&pUStack_248;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar37,3,pSVar12,(void *)0x0);
              pPVar35 = pPVar33;
              if ((UIImage *)pPVar33->mSpine == (UIImage *)0x0) break;
              pPVar40 = (Player *)__this_00->mSpine;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_418 + 0x10),(UIImage *)pPVar33->mSpine)
              ;
              pvStack_2d8 = (void *)auStack_418._16_4_;
              pWStack_2d4 = pWStack_404;
              pUStack_2d0 = pUStack_400;
              pWStack_2cc = pWStack_3fc;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_2d8);
              __this_23.m_YMin = (float)extraout_var_28._0_4_;
              __this_23.m_Width = (float)extraout_var_28._4_4_;
              __this_23.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_23,(Player *)&pvStack_258);
              pPVar28 = extraout_r0_18;
              pPVar36 = __this_00;
              if ((UIImage *)pPVar33->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar41 = UIImage::get_Rect((UIImage *)auStack_418,(UIImage *)pPVar33->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_2e8 = (void *)auStack_418._0_4_;
              pWStack_2e4 = (Weapon *)auStack_418._4_4_;
              pUStack_2e0 = (UserState *)auStack_418._8_4_;
              pWStack_2dc = (Weapon *)auStack_418._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_2e8);
              __this_24.m_YMin = (float)extraout_var_29._0_4_;
              __this_24.m_Width = (float)extraout_var_29._4_4_;
              __this_24.m_Height = (float)extraout_var_29._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_height(__this_24,(Player *)&pvStack_258);
              __this_25.m_YMin = (float)extraout_var_30._0_4_;
              __this_25.m_Width = (float)extraout_var_30._4_4_;
              __this_25.m_Height = (float)extraout_var_30._8_4_;
              pAStack_428 = pAVar43;
              pWStack_424 = pWVar44;
              pUStack_420 = pUVar24;
              pWStack_41c = pWVar47;
              UnityEngine.Rect::_ctor(__this_25,left_05,top_05,width_05,height_05,&pAStack_428);
              pPVar28 = extraout_r0_18;
              pPVar35 = (Player *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pPVar40 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar40,__this_25,pAStack_428);
              pPVar28 = pPVar18;
              if ((UINumeric *)__this_00->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->mWeapon,1,(void *)0x0);
              pPVar35 = (Player *)__this_00->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar29);
              pPVar36 = (Player *)&pUStack_248;
              if (pPVar19 == (Player *)0x0) break;
              pPVar13 = Player::get_VSStatistics(pPVar19,(void *)0x0);
              pPVar28 = (Player *)0x0;
              if (pPVar13 == (PlayerVSStatistics *)0x0) break;
              pvVar25 = (void *)PlayerVSStatistics::get_CashReward(pPVar13,(void *)0x0);
              pSVar12 = UIConstant::FormatNum(pvVar25,(int)pvVar25,method_13);
              if (pPVar35 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar35,(UnitUI *)pPVar37,3,pSVar12,(void *)0x0);
              pPVar35 = pPVar33;
              if ((UIImage *)pPVar33->mWeapon == (UIImage *)0x0) break;
              pPVar36 = (Player *)__this_00->mWeapon;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_448 + 0x10),(UIImage *)pPVar33->mWeapon
                                        );
              pUStack_2f8 = (UnityEngine_CharacterController *)auStack_448._16_4_;
              pWStack_2f4 = pWStack_434;
              pUStack_2f0 = pUStack_430;
              pWStack_2ec = pWStack_42c;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar41,&pUStack_2f8);
              __this_26.m_YMin = (float)extraout_var_31._0_4_;
              __this_26.m_Width = (float)extraout_var_31._4_4_;
              __this_26.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_26,(Player *)&pvStack_258);
              pPVar28 = extraout_r0_21;
              pPVar40 = pPVar33;
              if ((UIImage *)pPVar33->mWeapon == (UIImage *)0x0) break;
              pPVar35 = (Player *)auStack_448;
              unaff_d14._4_4_ = (float)extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar41 = UIImage::get_Rect((UIImage *)pPVar35,(UIImage *)pPVar33->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_308 = auStack_448._0_8_;
              _pUStack_300 = auStack_448._8_8_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar41,&lStack_308);
              __this_27.m_YMin = (float)extraout_var_32._0_4_;
              __this_27.m_Width = (float)extraout_var_32._4_4_;
              __this_27.m_Height = (float)extraout_var_32._8_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_height(__this_27,(Player *)&pvStack_258);
              __this_28.m_YMin = (float)extraout_var_33._0_4_;
              __this_28.m_Width = (float)extraout_var_33._4_4_;
              __this_28.m_Height = (float)extraout_var_33._8_4_;
              pAStack_458 = pAVar43;
              pWStack_454 = pWVar44;
              pUStack_450 = pUVar24;
              pWStack_44c = pWVar47;
              UnityEngine.Rect::_ctor(__this_28,left_06,top_06,width_06,height_06,&pAStack_458);
              pPVar28 = extraout_r0_21;
              unaff_r6 = (Player *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pPVar36 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar36,__this_28,pAStack_458);
              fVar42 = __this_28.m_XMin;
            }
            if (!bVar3) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,fVar42,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_248,0xe,__this_00);
            (*(code *)*puStack_244)(pUStack_248);
            Add((NetStatisticsUIForTDM *)pPVar33,
                (NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,method_14);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar29 = (Player *)((int)&pPVar29->klass + 1);
            if (3 < (int)pPVar29) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pPVar33 = (Player *)func_0x00e899f0();
  iStack_504 = 0x25b09f;
  pvVar25 = (void *)0x141ebe0;
  pAStack_560 = pAVar43;
  pWStack_55c = pWVar44;
  pUStack_558 = pUVar24;
  pWStack_554 = pWVar47;
  uStack_550 = unaff_d10;
  uStack_548 = unaff_d11;
  uStack_540 = unaff_d12;
  uStack_538 = unaff_d13;
  uStack_530 = unaff_d14;
  pPStack_520 = pPVar36;
  pPStack_51c = unaff_r10;
  pPStack_518 = pPVar40;
  pPStack_514 = pPVar28;
  pPStack_510 = pPVar35;
  pPStack_50c = unaff_r6;
  pUStack_508 = &UStack_1e8;
  if (cRam0141ebe0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141ebe0 = '\x01';
  }
  pvVar20 = (void *)0x0;
  pvVar45 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar46 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar48 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_588 = ZEXT48(pvVar45) << 0x20;
  uStack_580 = CONCAT44(pUVar48,pUVar46);
  pvStack_598 = (void *)0x0;
  pvStack_5a8 = (void *)0x0;
  pvStack_5b8 = (void *)0x0;
  pvStack_5c8 = (void *)0x0;
  pvStack_5d8 = (void *)0x0;
  pvStack_5e8 = (void *)0x0;
  pvStack_5f8 = (void *)0x0;
  pvStack_608 = (void *)0x0;
  pvStack_618 = (void *)0x0;
  lStack_628 = ZEXT48(pvVar45) << 0x20;
  uStack_620 = CONCAT44(pUVar48,pUVar46);
  pvStack_578 = (void *)0x0;
  pvStack_614 = pvVar45;
  pUStack_610 = pUVar46;
  pUStack_60c = pUVar48;
  pvStack_604 = pvVar45;
  pUStack_600 = pUVar46;
  pUStack_5fc = pUVar48;
  pvStack_5f4 = pvVar45;
  pUStack_5f0 = pUVar46;
  pUStack_5ec = pUVar48;
  pvStack_5e4 = pvVar45;
  pUStack_5e0 = pUVar46;
  pUStack_5dc = pUVar48;
  pvStack_5d4 = pvVar45;
  pUStack_5d0 = pUVar46;
  pUStack_5cc = pUVar48;
  pvStack_5c4 = pvVar45;
  pUStack_5c0 = pUVar46;
  pUStack_5bc = pUVar48;
  pvStack_5b4 = pvVar45;
  pUStack_5b0 = pUVar46;
  pUStack_5ac = pUVar48;
  pvStack_5a4 = pvVar45;
  pUStack_5a0 = pUVar46;
  pUStack_59c = pUVar48;
  pvStack_594 = pvVar45;
  pUStack_590 = pUVar46;
  pUStack_58c = pUVar48;
  pvStack_574 = pvVar45;
  pUStack_570 = pUVar46;
  pUStack_56c = pUVar48;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar25 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pvVar25 != (void *)0x0) {
    if (*(uint *)((int)pvVar25 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar28 = *(Player **)((int)pvVar25 + 0x4c);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar25 = pRVar6->vUI;
    }
    pPVar36 = pPVar28;
    if (pRVar6 != (Res2DManager *)0x0 && pvVar25 != (void *)0x0) {
      pvVar21 = extraout_r2_05;
      if (*(uint *)((int)pvVar25 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar21 = extraout_r2_06;
      }
      pUVar17 = *(UnitUI **)((int)pvVar25 + 0x7c);
      pvVar25 = GetPlayers((NetStatisticsUIForTDM *)pPVar33,false,pvVar21);
      if (pvVar25 != (void *)0x0) {
        func_0x00e97d5c(&pUStack_568,0x14);
        (*(code *)*puStack_564)(pUStack_568);
        if (pPVar28 != (Player *)0x0) {
          UVar41 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_648 + 0x10),(int)pPVar28,0,10,(void *)0x26);
          pvStack_578 = (void *)auStack_648._16_4_;
          pvStack_574 = pvStack_634;
          pUStack_570 = pUStack_630;
          pUStack_56c = pUStack_62c;
          UnityEngine.Rect::get_height(UVar41,&pvStack_578);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_648,(int)pPVar28,0,10,(void *)0x18);
          puVar1 = PTR_DAT_0127f5a8;
          puVar22 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_24,extraout_r0_24),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UserState *)0x0;
          unaff_d10._4_4_ = 0.0;
          pPVar35 = (Player *)0x0;
          lStack_588 = auStack_648._0_8_;
          uStack_580 = auStack_648._8_8_;
          unaff_d11._0_4_ = 0x42700000;
          do {
            uVar49 = func_0x00e919f4(*(undefined4 *)puVar1);
            __this_01 = (NetStatisticsUIForTDM_UIPlayerScoreIcon *)uVar49;
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor
                      (__this_01,(void *)((ulonglong)uVar49 >> 0x20));
            func_0x00e97d5c(&pUStack_568,0x14,pvVar25);
            pPVar40 = (Player *)(*(code *)*puStack_564)(pUStack_568);
            __this_29.m_YMin = (float)extraout_var_34._0_4_;
            __this_29.m_Width = (float)extraout_var_34._4_4_;
            __this_29.m_Height = (float)extraout_var_34._8_4_;
            __this_29.m_XMin = extraout_s0_04;
            pPVar36 = pPVar35;
            if ((int)pPVar35 < (int)pPVar40) {
              pPVar37 = (Player *)pPVar33->playerTransform;
              func_0x00e97d5c(&pUStack_568,0x1f,pvVar25);
              pPVar40 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar35);
              __this_29.m_YMin = (float)extraout_var_35._0_4_;
              __this_29.m_Width = (float)extraout_var_35._4_4_;
              __this_29.m_Height = (float)extraout_var_35._8_4_;
              __this_29.m_XMin = extraout_s0_05;
              if (pPVar37 != pPVar40) goto LAB_0025b290;
              if ((__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) ||
                 (__this_01->m_background == (UIImage *)0x0)) break;
              UIImage::AddObject(__this_01->m_background,(UnitUI *)pPVar28,10,0x27,(void *)0x0);
              bVar3 = true;
            }
            else {
LAB_0025b290:
              if (__this_01 != (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) {
                pPVar40 = (Player *)__this_01->m_background;
              }
              if (__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0 ||
                  pPVar40 == (Player *)0x0) break;
              bVar3 = false;
              UIImage::AddObject((UIImage *)pPVar40,(UnitUI *)pPVar28,10,0x26,(void *)0x0);
            }
            if (__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) break;
            pUVar32 = __this_01->m_background;
            __this_30.m_XMin = UnityEngine.Rect::get_x(__this_29,&pvStack_578);
            __this_30.m_YMin = (float)extraout_var_36._0_4_;
            __this_30.m_Width = (float)extraout_var_36._4_4_;
            __this_30.m_Height = (float)extraout_var_36._8_4_;
            __this_31.m_XMin = UnityEngine.Rect::get_y(__this_30,&pvStack_578);
            __this_31.m_YMin = (float)extraout_var_37._0_4_;
            __this_31.m_Width = (float)extraout_var_37._4_4_;
            __this_31.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_25,extraout_r0_25),unaff_d10,2,0x20);
            __this_32.m_XMin = UnityEngine.Rect::get_width(__this_31,&pvStack_578);
            __this_32.m_YMin = (float)extraout_var_38._0_4_;
            __this_32.m_Width = (float)extraout_var_38._4_4_;
            __this_32.m_Height = (float)extraout_var_38._8_4_;
            __this_33.m_XMin = UnityEngine.Rect::get_height(__this_32,&pvStack_578);
            __this_33.m_YMin = (float)extraout_var_39._0_4_;
            __this_33.m_Width = (float)extraout_var_39._4_4_;
            __this_33.m_Height = (float)extraout_var_39._8_4_;
            pvStack_658 = pvVar20;
            pvStack_654 = pvVar45;
            pUStack_650 = pUVar46;
            pUStack_64c = pUVar48;
            UnityEngine.Rect::_ctor(__this_33,left_07,top_07,width_07,height_07,&pvStack_658);
            pPVar36 = (Player *)0x0;
            if (pUVar32 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar32,__this_33,pvStack_658);
            if (__this_01->m_ranking == (UIImage *)0x0) break;
            UIImage::AddObject(__this_01->m_ranking,(UnitUI *)pPVar28,10,(int)&pPVar35->seatID,
                               (void *)0x0);
            pUVar32 = __this_01->m_ranking;
            __this_34.m_XMin = UnityEngine.Rect::get_x(__this_33,&lStack_588);
            __this_34.m_YMin = (float)extraout_var_40._0_4_;
            __this_34.m_Width = (float)extraout_var_40._4_4_;
            __this_34.m_Height = (float)extraout_var_40._8_4_;
            __this_35.m_XMin = UnityEngine.Rect::get_y(__this_34,&pvStack_578);
            __this_35.m_YMin = (float)extraout_var_41._0_4_;
            __this_35.m_Width = (float)extraout_var_41._4_4_;
            __this_35.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_27,extraout_r0_27),unaff_d10,2,0x20);
            __this_36.m_XMin = UnityEngine.Rect::get_width(__this_35,&lStack_588);
            __this_36.m_YMin = (float)extraout_var_42._0_4_;
            __this_36.m_Width = (float)extraout_var_42._4_4_;
            __this_36.m_Height = (float)extraout_var_42._8_4_;
            __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,&pvStack_578);
            __this_37.m_YMin = (float)extraout_var_43._0_4_;
            __this_37.m_Width = (float)extraout_var_43._4_4_;
            __this_37.m_Height = (float)extraout_var_43._8_4_;
            pvStack_668 = pvVar20;
            pvStack_664 = pvVar45;
            pUStack_660 = pUVar46;
            pUStack_65c = pUVar48;
            UnityEngine.Rect::_ctor(__this_37,left_08,top_08,width_08,height_08,&pvStack_668);
            pPVar36 = extraout_r0_26;
            if (pUVar32 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar32,__this_37,pvStack_668);
            func_0x00e97d5c(&pUStack_568,0x14,pvVar25);
            iVar9 = (*(code *)*puStack_564)(pUStack_568);
            fVar42 = extraout_s0_06;
            if ((int)pPVar35 < iVar9) {
              pUVar32 = __this_01->m_flagIcon;
              func_0x00e97d5c(&pUStack_568,0x1f,pvVar25);
              pPVar40 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar35);
              __this_38.m_YMin = (float)extraout_var_44._0_4_;
              __this_38.m_Width = (float)extraout_var_44._4_4_;
              __this_38.m_Height = (float)extraout_var_44._8_4_;
              __this_38.m_XMin = extraout_s0_07;
              pPVar36 = pPVar35;
              if (pPVar40 == (Player *)0x0) break;
              bVar4 = Player::GetSeatID(pPVar40,(void *)0x0);
              if (pUVar32 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar32,pUVar17,1,(uint)bVar4,(void *)0x0);
              pUVar32 = __this_01->m_flagIcon;
              __this_39.m_XMin = UnityEngine.Rect::get_x(__this_38,&lStack_588);
              __this_39.m_YMin = (float)extraout_var_45._0_4_;
              __this_39.m_Width = (float)extraout_var_45._4_4_;
              __this_39.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_28,extraout_r0_28),unaff_d11,2);
              __this_40.m_XMin = UnityEngine.Rect::get_y(__this_39,&pvStack_578);
              __this_40.m_YMin = (float)extraout_var_46._0_4_;
              __this_40.m_Width = (float)extraout_var_46._4_4_;
              __this_40.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_29,extraout_r0_29),unaff_d10,2,0x20);
              __this_41.m_XMin = UnityEngine.Rect::get_height(__this_40,&pvStack_578);
              __this_41.m_YMin = (float)extraout_var_47._0_4_;
              __this_41.m_Width = (float)extraout_var_47._4_4_;
              __this_41.m_Height = (float)extraout_var_47._8_4_;
              pvStack_678 = pvVar20;
              pvStack_674 = pvVar45;
              pUStack_670 = pUVar46;
              pUStack_66c = pUVar48;
              UnityEngine.Rect::_ctor(__this_41,left_09,top_09,width_09,height_09,&pvStack_678);
              if (pUVar32 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar32,__this_41,pvStack_678);
              pUVar32 = __this_01->m_flagIcon;
              iVar9 = *(int *)puVar22;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                __this_41.m_XMin = (float)func_0x00e97f1c();
                __this_41.m_YMin = (float)extraout_var_48._0_4_;
                __this_41.m_Width = (float)extraout_var_48._4_4_;
                __this_41.m_Height = (float)extraout_var_48._8_4_;
                iVar9 = *(int *)puVar22;
              }
              iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 600);
              if (iVar9 == 0) break;
              if (*(uint *)(iVar9 + 0xc) < 2) {
                func_0x00e89b48();
                __this_41.m_XMin = (float)func_0x00e89944();
                __this_41.m_YMin = (float)extraout_var_49._0_4_;
                __this_41.m_Width = (float)extraout_var_49._4_4_;
                __this_41.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar32 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar32,(UnityEngine_Color)__this_41,*(void **)(iVar9 + 0x20));
              if (__this_01->m_killsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_killsNum,1,(void *)0x0);
              pUVar31 = __this_01->m_killsNum;
              func_0x00e97d5c(&pUStack_568,0x1f,pvVar25);
              pPVar40 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar35);
              if ((pPVar40 == (Player *)0x0) ||
                 (pPVar13 = Player::get_VSStatistics(pPVar40,(void *)0x0),
                 pPVar13 == (PlayerVSStatistics *)0x0)) break;
              pvVar21 = (void *)PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0);
              pSVar12 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_15);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pPVar28,4,pSVar12,(void *)0x0);
              if ((UIImage *)pPVar33->showDefentTimer == (UIImage *)0x0) break;
              pUVar31 = __this_01->m_killsNum;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_698 + 0x10),
                                         (UIImage *)pPVar33->showDefentTimer);
              pvStack_598 = (void *)auStack_698._16_4_;
              pvStack_594 = pvStack_684;
              pUStack_590 = pUStack_680;
              pUStack_58c = pUStack_67c;
              __this_42.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_598);
              __this_42.m_YMin = (float)extraout_var_50._0_4_;
              __this_42.m_Width = (float)extraout_var_50._4_4_;
              __this_42.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_42,(Player *)&pvStack_578);
              pPVar36 = (Player *)&pvStack_578;
              if ((UIImage *)pPVar33->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_30;
              unaff_d14._0_4_ = extraout_r0_30;
              UVar41 = UIImage::get_Rect((UIImage *)auStack_698,(UIImage *)pPVar33->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5a8 = (void *)auStack_698._0_4_;
              pvStack_5a4 = (void *)auStack_698._4_4_;
              pUStack_5a0 = (UnityEngine_GameObject *)auStack_698._8_4_;
              pUStack_59c = (UnityEngine_Transform *)auStack_698._12_4_;
              __this_43.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_5a8);
              __this_43.m_YMin = (float)extraout_var_51._0_4_;
              __this_43.m_Width = (float)extraout_var_51._4_4_;
              __this_43.m_Height = (float)extraout_var_51._8_4_;
              __this_44.m_XMin = UnityEngine.Rect::get_height(__this_43,(Player *)&pvStack_578);
              __this_44.m_YMin = (float)extraout_var_52._0_4_;
              __this_44.m_Width = (float)extraout_var_52._4_4_;
              __this_44.m_Height = (float)extraout_var_52._8_4_;
              pvStack_6a8 = pvVar20;
              pvStack_6a4 = pvVar45;
              pUStack_6a0 = pUVar46;
              pUStack_69c = pUVar48;
              UnityEngine.Rect::_ctor(__this_44,left_10,top_10,width_10,height_10,&pvStack_6a8);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar31,__this_44,pvStack_6a8);
              if (__this_01->m_deathNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_deathNum,1,(void *)0x0);
              pUVar31 = __this_01->m_deathNum;
              func_0x00e97d5c(&pUStack_568,0x1f,pvVar25);
              pPVar40 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar35);
              if ((pPVar40 == (Player *)0x0) ||
                 (pPVar13 = Player::get_VSStatistics(pPVar40,(void *)0x0),
                 pPVar13 == (PlayerVSStatistics *)0x0)) break;
              pvVar21 = (void *)PlayerVSStatistics::get_Death(pPVar13,(void *)0x0);
              pSVar12 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_16);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pPVar28,3,pSVar12,(void *)0x0);
              if ((UIImage *)pPVar33->playerSkill == (UIImage *)0x0) break;
              pUVar31 = __this_01->m_deathNum;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_6c8 + 0x10),
                                         (UIImage *)pPVar33->playerSkill);
              pvStack_5b8 = (void *)auStack_6c8._16_4_;
              pvStack_5b4 = pvStack_6b4;
              pUStack_5b0 = pUStack_6b0;
              pUStack_5ac = pUStack_6ac;
              __this_45.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_5b8);
              __this_45.m_YMin = (float)extraout_var_53._0_4_;
              __this_45.m_Width = (float)extraout_var_53._4_4_;
              __this_45.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_45,(Player *)&pvStack_578);
              if ((UIImage *)pPVar33->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_31;
              unaff_d14._0_4_ = extraout_r0_31;
              UVar41 = UIImage::get_Rect((UIImage *)auStack_6c8,(UIImage *)pPVar33->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5c8 = (void *)auStack_6c8._0_4_;
              pvStack_5c4 = (void *)auStack_6c8._4_4_;
              pUStack_5c0 = (UnityEngine_GameObject *)auStack_6c8._8_4_;
              pUStack_5bc = (UnityEngine_Transform *)auStack_6c8._12_4_;
              __this_46.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_5c8);
              __this_46.m_YMin = (float)extraout_var_54._0_4_;
              __this_46.m_Width = (float)extraout_var_54._4_4_;
              __this_46.m_Height = (float)extraout_var_54._8_4_;
              __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,(Player *)&pvStack_578);
              __this_47.m_YMin = (float)extraout_var_55._0_4_;
              __this_47.m_Width = (float)extraout_var_55._4_4_;
              __this_47.m_Height = (float)extraout_var_55._8_4_;
              pvStack_6d8 = pvVar20;
              pvStack_6d4 = pvVar45;
              pUStack_6d0 = pUVar46;
              pUStack_6cc = pUVar48;
              UnityEngine.Rect::_ctor(__this_47,left_11,top_11,width_11,height_11,&pvStack_6d8);
              pPVar36 = extraout_r0_32;
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar31,__this_47,pvStack_6d8);
              pPVar36 = pPVar33;
              if (__this_01->m_assistsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_assistsNum,1,(void *)0x0);
              pUVar31 = __this_01->m_assistsNum;
              func_0x00e97d5c(&pUStack_568,0x1f,pvVar25);
              pPVar40 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar35);
              if ((pPVar40 == (Player *)0x0) ||
                 (pPVar13 = Player::get_VSStatistics(pPVar40,(void *)0x0),
                 pPVar13 == (PlayerVSStatistics *)0x0)) break;
              pvVar21 = (void *)PlayerVSStatistics::get_Assist(pPVar13,(void *)0x0);
              pSVar12 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_17);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pPVar28,4,pSVar12,(void *)0x0);
              if ((UIImage *)pPVar33->speedBooth == (UIImage *)0x0) break;
              pUVar31 = __this_01->m_assistsNum;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_6f8 + 0x10),
                                         (UIImage *)pPVar33->speedBooth);
              pvStack_5d8 = (void *)auStack_6f8._16_4_;
              pvStack_5d4 = pvStack_6e4;
              pUStack_5d0 = pUStack_6e0;
              pUStack_5cc = pUStack_6dc;
              __this_48.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_5d8);
              __this_48.m_YMin = (float)extraout_var_56._0_4_;
              __this_48.m_Width = (float)extraout_var_56._4_4_;
              __this_48.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_48,(Player *)&pvStack_578);
              if ((UIImage *)pPVar33->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_33;
              unaff_d14._0_4_ = extraout_r0_33;
              UVar41 = UIImage::get_Rect((UIImage *)auStack_6f8,(UIImage *)pPVar33->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5e8 = (void *)auStack_6f8._0_4_;
              pvStack_5e4 = (void *)auStack_6f8._4_4_;
              pUStack_5e0 = (UnityEngine_GameObject *)auStack_6f8._8_4_;
              pUStack_5dc = (UnityEngine_Transform *)auStack_6f8._12_4_;
              __this_49.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_5e8);
              __this_49.m_YMin = (float)extraout_var_57._0_4_;
              __this_49.m_Width = (float)extraout_var_57._4_4_;
              __this_49.m_Height = (float)extraout_var_57._8_4_;
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,(Player *)&pvStack_578);
              __this_50.m_YMin = (float)extraout_var_58._0_4_;
              __this_50.m_Width = (float)extraout_var_58._4_4_;
              __this_50.m_Height = (float)extraout_var_58._8_4_;
              pvStack_708 = pvVar20;
              pvStack_704 = pvVar45;
              pUStack_700 = pUVar46;
              pUStack_6fc = pUVar48;
              UnityEngine.Rect::_ctor(__this_50,left_12,top_12,width_12,height_12,&pvStack_708);
              pPVar36 = extraout_r0_34;
              if (pUVar31 == (UINumeric *)0x0) break;
              pPVar36 = (Player *)0x0;
              UINumeric::set_Rect(pUVar31,__this_50,pvStack_708);
              if (__this_01->m_scoreNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_scoreNum,1,(void *)0x0);
              pUVar31 = __this_01->m_scoreNum;
              func_0x00e97d5c(&pUStack_568,0x1f,pvVar25);
              pNVar16 = (NetStatisticsUIForTDM *)(*(code *)*puStack_564)(pUStack_568,pPVar35);
              pvVar21 = (void *)GetTotalScore(pNVar16,(Player *)pNVar16,method_18);
              pSVar12 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_19);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pPVar28,3,pSVar12,(void *)0x0);
              if ((UIImage *)pPVar33->mSpine == (UIImage *)0x0) break;
              pUVar31 = __this_01->m_scoreNum;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_728 + 0x10),(UIImage *)pPVar33->mSpine)
              ;
              pvStack_5f8 = (void *)auStack_728._16_4_;
              pvStack_5f4 = pvStack_714;
              pUStack_5f0 = pUStack_710;
              pUStack_5ec = pUStack_70c;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_5f8);
              __this_51.m_YMin = (float)extraout_var_59._0_4_;
              __this_51.m_Width = (float)extraout_var_59._4_4_;
              __this_51.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_51,(Player *)&pvStack_578);
              if ((UIImage *)pPVar33->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar41 = UIImage::get_Rect((UIImage *)auStack_728,(UIImage *)pPVar33->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_608 = (void *)auStack_728._0_4_;
              pvStack_604 = (void *)auStack_728._4_4_;
              pUStack_600 = (UnityEngine_GameObject *)auStack_728._8_4_;
              pUStack_5fc = (UnityEngine_Transform *)auStack_728._12_4_;
              __this_52.m_XMin = UnityEngine.Rect::get_width(UVar41,&pvStack_608);
              __this_52.m_YMin = (float)extraout_var_60._0_4_;
              __this_52.m_Width = (float)extraout_var_60._4_4_;
              __this_52.m_Height = (float)extraout_var_60._8_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_height(__this_52,(Player *)&pvStack_578);
              __this_53.m_YMin = (float)extraout_var_61._0_4_;
              __this_53.m_Width = (float)extraout_var_61._4_4_;
              __this_53.m_Height = (float)extraout_var_61._8_4_;
              pvStack_738 = pvVar20;
              pvStack_734 = pvVar45;
              pUStack_730 = pUVar46;
              pUStack_72c = pUVar48;
              UnityEngine.Rect::_ctor(__this_53,left_13,top_13,width_13,height_13,&pvStack_738);
              pPVar36 = extraout_r0_36;
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar31,__this_53,pvStack_738);
              pPVar36 = pPVar33;
              if (__this_01->m_cashNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_cashNum,1,(void *)0x0);
              pUVar31 = __this_01->m_cashNum;
              func_0x00e97d5c(&pUStack_568,0x1f,pvVar25);
              pPVar40 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar35);
              if ((pPVar40 == (Player *)0x0) ||
                 (pPVar13 = Player::get_VSStatistics(pPVar40,(void *)0x0),
                 pPVar13 == (PlayerVSStatistics *)0x0)) break;
              pvVar21 = (void *)PlayerVSStatistics::get_CashReward(pPVar13,(void *)0x0);
              pSVar12 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_20);
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar31,(UnitUI *)pPVar28,3,pSVar12,(void *)0x0);
              if ((UIImage *)pPVar33->mWeapon == (UIImage *)0x0) break;
              pUVar31 = __this_01->m_cashNum;
              UVar41 = UIImage::get_Rect((UIImage *)(auStack_758 + 0x10),(UIImage *)pPVar33->mWeapon
                                        );
              pvStack_618 = (void *)auStack_758._16_4_;
              pvStack_614 = pvStack_744;
              pUStack_610 = pUStack_740;
              pUStack_60c = pUStack_73c;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar41,&pvStack_618);
              __this_54.m_YMin = (float)extraout_var_62._0_4_;
              __this_54.m_Width = (float)extraout_var_62._4_4_;
              __this_54.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_54,(Player *)&pvStack_578);
              if ((UIImage *)pPVar33->mWeapon == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar41 = UIImage::get_Rect((UIImage *)auStack_758,(UIImage *)pPVar33->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_628 = auStack_758._0_8_;
              uStack_620 = auStack_758._8_8_;
              __this_55.m_XMin = UnityEngine.Rect::get_width(UVar41,&lStack_628);
              __this_55.m_YMin = (float)extraout_var_63._0_4_;
              __this_55.m_Width = (float)extraout_var_63._4_4_;
              __this_55.m_Height = (float)extraout_var_63._8_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_height(__this_55,(Player *)&pvStack_578);
              __this_56.m_YMin = (float)extraout_var_64._0_4_;
              __this_56.m_Width = (float)extraout_var_64._4_4_;
              __this_56.m_Height = (float)extraout_var_64._8_4_;
              pvStack_768 = pvVar20;
              pvStack_764 = pvVar45;
              pUStack_760 = pUVar46;
              pUStack_75c = pUVar48;
              UnityEngine.Rect::_ctor(__this_56,left_14,top_14,width_14,height_14,&pvStack_768);
              pPVar36 = extraout_r0_38;
              if (pUVar31 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar31,__this_56,pvStack_768);
              fVar42 = __this_56.m_XMin;
            }
            if (!bVar3) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(__this_01,fVar42,(void *)0x3ecccccd)
              ;
            }
            UIControl::set_Enable((UIControl *)__this_01,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_568,0xe,__this_01);
            (*(code *)*puStack_564)(pUStack_568);
            Add((NetStatisticsUIForTDM *)pPVar33,__this_01,method_21);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar35 = (Player *)((int)&pPVar35->klass + 1);
            if (3 < (int)pPVar35) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar49 = func_0x00e899f0();
  cVar2 = cRam0141ebe4;
  iStackY_8fc = (int)((ulonglong)uVar49 >> 0x20);
  uStackY_814 = 0x25ba3f;
  pppUStackY_884 = &ppUStackY_818;
  puStackY_87c = (undefined1 *)&pPStackY_900;
  puStackY_88c = PTR____gxx_personality_sj0_0127c070;
  puStackY_888 = &UNK_0125b9fc;
  puStackY_880 = &UNK_0025bcad;
  pvStackY_870 = pvVar20;
  pvStackY_86c = pvVar45;
  pUStackY_868 = pUVar46;
  pUStackY_864 = pUVar48;
  uStackY_860 = unaff_d10;
  uStackY_858 = unaff_d11;
  uStackY_850 = unaff_d12;
  uStackY_848 = unaff_d13;
  uStackY_840 = unaff_d14;
  ppUStackY_818 = &pUStack_508;
  __Unwind_SjLj_Register(auStackY_8a4);
  if (cVar2 == '\0') {
    puStackY_8a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar5;
    puStackY_8a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar5;
    puStackY_8a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStackY_8a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar5;
    puStackY_8a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar5;
    puStackY_8a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar5;
    puStackY_8a0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar5;
    cRam0141ebe4 = '\x01';
  }
  uStackY_8cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_8c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_8c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar38 = &uStackY_8d0;
  uStackY_8d0 = 0;
  puStackY_8a0 = (undefined4 *)0xffffffff;
  pvStackY_8a8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStackY_8a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStackY_8a8,*(void **)PTR_DAT_0127df04);
  pvVar25 = *(void **)((int)uVar49 + 0x34);
  if (pvVar25 == (void *)0x0) {
    puStackY_8a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStackY_8a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_8e0,pvVar25);
    uStackY_8d0 = uStackY_8e0;
    uStackY_8cc = uStackY_8dc;
    uStackY_8c8 = uStackY_8d8;
    uStackY_8c4 = uStackY_8d4;
    puStackY_8f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStackY_8f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStackY_8a0 = (undefined4 *)0xb;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_8d0,(void *)*puStackY_8f4);
      if (!bVar3) break;
      puStackY_8a0 = (undefined4 *)0xc;
      pPVar36 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_8d0,(void *)*puStackY_8f8);
      if (iStackY_8fc == 0) {
        if (pPVar36 == (Player *)0x0) {
          puStackY_8a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar36 = extraout_r2_08;
        }
        puStackY_8a0 = (undefined4 *)0x7;
        pPStackY_900 = pPVar36;
        bVar4 = Player::GetSeatID(pPVar36,(void *)0x0);
        if (3 < bVar4) {
          if (pvStackY_8a8 == (void *)0x0) {
            puStackY_8a0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStackY_8a0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStackY_8b8,0x16,pvStackY_8a8);
          puStackY_8a0 = (undefined4 *)0xa;
          (*(code *)*puStackY_8b4)(uStackY_8b8,pPStackY_900);
        }
      }
      else {
        if (pPVar36 == (Player *)0x0) {
          puStackY_8a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar36 = extraout_r2_07;
        }
        puStackY_8a0 = (undefined4 *)0x2;
        pPStackY_900 = pPVar36;
        bVar4 = Player::GetSeatID(pPVar36,(void *)0x0);
        if (bVar4 < 4) {
          if (pvStackY_8a8 == (void *)0x0) {
            puStackY_8a0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStackY_8a0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStackY_8c0,0x16,pvStackY_8a8);
          puStackY_8a0 = (undefined4 *)0x5;
          (*(code *)*puStackY_8bc)(uStackY_8c0,pPStackY_900);
        }
      }
    }
    pPVar36 = (Player *)0x0;
    puVar38 = (undefined4 *)0xffffffff;
    uStackY_8f0 = uStackY_8d0;
    uStackY_8ec = uStackY_8cc;
    uStackY_8e8 = uStackY_8c8;
    uStackY_8e4 = uStackY_8c4;
    puStackY_8a0 = (undefined4 *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar9 != 0) {
      puStackY_8a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStackY_8b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStackY_8a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStackY_8ac)(uStackY_8b0);
      __Unwind_SjLj_Unregister(auStackY_8a4);
      return;
    }
  }
  puStackY_8a0 = puVar38;
  func_0x00e899f0();
  puStackY_8a0 = (undefined4 *)0xffffffff;
  func_0x00237844(pPVar36);
  puStackY_8a0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__Create (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x255684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Create(NetStatisticsUIForTDM *__this,void *method)

{
  Timer *pTVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  int iVar10;
  int iVar11;
  undefined **ppuVar12;
  System_String *pSVar13;
  PlayerVSStatistics *pPVar14;
  UnityEngine_GUILayoutEntry *pUVar15;
  UIStateManager *pUVar16;
  NetStatisticsUIForTDM *pNVar17;
  UnitUI *pUVar18;
  Player *pPVar19;
  undefined4 extraout_r0;
  Player *__this_00;
  Player *pPVar20;
  Player *extraout_r0_00;
  undefined4 extraout_r0_01;
  Player *extraout_r0_02;
  Player *extraout_r0_03;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  Player *extraout_r0_08;
  void *pvVar21;
  Player *extraout_r0_09;
  PlayerSkill *extraout_r0_10;
  Player *extraout_r0_11;
  Player *extraout_r0_12;
  PlayerSkill *extraout_r0_13;
  Player *extraout_r0_14;
  Player *extraout_r0_15;
  PlayerSkill *extraout_r0_16;
  Player *extraout_r0_17;
  Player *extraout_r0_18;
  PlayerSkill *extraout_r0_19;
  Player *extraout_r0_20;
  Player *extraout_r0_21;
  PlayerSkill *extraout_r0_22;
  Player *extraout_r0_23;
  undefined4 extraout_r0_24;
  NetStatisticsUIForTDM_UIPlayerScoreIcon *__this_01;
  undefined4 extraout_r0_25;
  Player *extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  void *pvVar22;
  PlayerSkill *extraout_r0_30;
  PlayerSkill *extraout_r0_31;
  Player *extraout_r0_32;
  PlayerSkill *extraout_r0_33;
  Player *extraout_r0_34;
  PlayerSkill *extraout_r0_35;
  Player *extraout_r0_36;
  PlayerSkill *extraout_r0_37;
  Player *extraout_r0_38;
  undefined *extraout_r1;
  undefined *puVar23;
  void *method_00;
  void *method_01;
  AlphaAnimationScript *method_02;
  void *method_03;
  void *method_04;
  UIManager *extraout_r2;
  UIManager *pUVar24;
  UIManager *extraout_r2_00;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  void *method_19;
  void *method_20;
  void *method_21;
  Player *extraout_r2_07;
  Player *extraout_r2_08;
  UserState *pUVar25;
  void *pvVar26;
  UINumeric *pUVar27;
  MessageBoxUI *pMVar28;
  Player *pPVar29;
  Player *pPVar30;
  Player *pPVar31;
  UINumeric *pUVar32;
  UIImage *pUVar33;
  Player *pPVar34;
  code *pcVar35;
  Player *pPVar36;
  Player *unaff_r6;
  Player *pPVar37;
  Player *pPVar38;
  undefined4 *puVar39;
  float *unaff_r8;
  Player *unaff_r10;
  Player *pPVar40;
  Timer *unaff_r11;
  Player *pPVar41;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  UnityEngine_Rect UVar42;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_64 [12];
  UnityEngine_Rect __this_56;
  float left;
  float left_00;
  float left_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar43;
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
  float g;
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
  AlphaAnimationScript *pAVar44;
  Weapon *pWVar45;
  void *pvVar46;
  UnityEngine_GameObject *pUVar47;
  undefined1 in_q4 [16];
  Weapon *pWVar48;
  UnityEngine_Transform *pUVar49;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar50;
  Player *pPStackY_8e0;
  int iStackY_8dc;
  undefined4 *puStackY_8d8;
  undefined4 *puStackY_8d4;
  undefined4 uStackY_8d0;
  undefined4 uStackY_8cc;
  undefined4 uStackY_8c8;
  undefined4 uStackY_8c4;
  undefined4 uStackY_8c0;
  undefined4 uStackY_8bc;
  undefined4 uStackY_8b8;
  undefined4 uStackY_8b4;
  undefined4 uStackY_8b0;
  undefined4 uStackY_8ac;
  undefined4 uStackY_8a8;
  undefined4 uStackY_8a4;
  undefined4 uStackY_8a0;
  undefined4 *puStackY_89c;
  undefined4 uStackY_898;
  undefined4 *puStackY_894;
  undefined4 uStackY_890;
  undefined4 *puStackY_88c;
  void *pvStackY_888;
  undefined1 auStackY_884 [4];
  undefined4 *puStackY_880;
  undefined *puStackY_86c;
  undefined *puStackY_868;
  UnityEngine_GameObject ***pppUStackY_864;
  undefined *puStackY_860;
  undefined1 *puStackY_85c;
  void *pvStackY_850;
  void *pvStackY_84c;
  UnityEngine_GameObject *pUStackY_848;
  UnityEngine_Transform *pUStackY_844;
  undefined8 uStackY_840;
  undefined8 uStackY_838;
  undefined8 uStackY_830;
  undefined8 uStackY_828;
  undefined8 uStackY_820;
  UnityEngine_GameObject **ppUStackY_7f8;
  undefined4 uStackY_7f4;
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
  int iStack_4e4;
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
  UnityEngine_CharacterController *pUStack_2d8;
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
  UINumeric *pUStack_1a0;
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
  NetStatisticsUIForTDM *pNStack_98;
  undefined1 auStack_94 [4];
  Player *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  Timer *pTStack_74;
  undefined *puStack_70;
  Timer TStack_6c;
  undefined8 uStack_58;
  
  pTVar1 = (Timer *)((int)register0x00000054 + -8);
  TStack_6c._12_8_ = in_q4._0_8_;
  uStack_58 = in_q4._8_8_;
  TStack_6c.klass = auStack_148 + -0x48;
  pUVar32 = (UINumeric *)(uint)bRam0141ebd8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b9e4;
  puStack_70 = &UNK_0025a371;
  pNStack_98 = __this;
  pTStack_74 = pTVar1;
  __Unwind_SjLj_Register(auStack_94);
  puVar23 = extraout_r1;
  if (pUVar32 == (UINumeric *)0x0) {
    pUVar32 = (UINumeric *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1099);
    *(undefined4 *)PTR_DAT_0127f37c = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000024e);
    *(undefined4 *)PTR_DAT_0127f404 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000024f);
    *(undefined4 *)PTR_DAT_0127f32c = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000250);
    *(undefined4 *)PTR_DAT_0127f2dc = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x54c);
    puVar23 = PTR_DAT_0127f668;
    *(undefined4 *)PTR_DAT_0127f668 = uVar6;
    bRam0141ebd8 = 1;
  }
  auStack_c8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_c8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_c8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar25 = (UserState *)0xffffffff;
  auStack_c8._16_4_ = (Timer *)0x0;
  pPStack_90 = (Player *)0xffffffff;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)pNStack_98,puVar23);
  pPStack_90 = (Player *)0xffffffff;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 == (Res2DManager *)0x0) goto LAB_0025a486;
  pvVar26 = pRVar7->vUI;
  pUVar25 = (UserState *)0x0;
  if (pvVar26 == (void *)0x0) goto LAB_0025a47c;
  if (*(uint *)((int)pvVar26 + 0xc) < 0x10) {
    pUVar32 = (UINumeric *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  unaff_r10 = *(Player **)((int)pvVar26 + 0x4c);
  pUVar25 = (UserState *)0xffffffff;
  pPStack_90 = (Player *)0xffffffff;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 == (Res2DManager *)0x0) goto LAB_0025a486;
  if (pRVar7->vUI == (void *)0x0) goto LAB_0025a47c;
  if (*(uint *)((int)pRVar7->vUI + 0xc) < 0x1c) {
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  pUVar25 = (UserState *)0xffffffff;
  pPStack_90 = (Player *)0xffffffff;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 == (Res2DManager *)0x0) goto LAB_0025a486;
  pvVar26 = pRVar7->vUI;
  pUVar25 = (UserState *)0x0;
  if (pvVar26 == (void *)0x0) {
LAB_0025a47c:
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e899f0();
LAB_0025a486:
    pPStack_90 = (Player *)pUVar25;
    func_0x00e899f0();
LAB_0025a48c:
    pPStack_90 = (Player *)pUVar32;
    func_0x00e899f0();
  }
  else {
    if (*(int *)((int)pvVar26 + 0xc) == 0) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (float *)PTR_DAT_0127d3a0;
    pPVar37 = *(Player **)((int)pvVar26 + 0x10);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    puVar23 = PTR_DAT_0127cb14;
    pNStack_98->rankingTitleImg = (UIImage *)pUVar32;
    if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (Player *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar25 = (UserState *)0xffffffff;
    unaff_r6 = pPVar37;
    unaff_r11 = (Timer *)puVar23;
    if (pGVar8 == (GameApp *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    iVar10 = GameWorld::get_State(pGVar9,(void *)0x0);
    puVar2 = PTR_DAT_0127ee88;
    unaff_r6 = (Player *)pNStack_98->rankingTitleImg;
    iVar11 = *(int *)PTR_DAT_0127ee88;
    pUVar25 = (UserState *)puVar2;
    if (iVar10 != 2) {
      if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
      unaff_r11 = (Timer *)0x0;
      pUVar25 = (UserState *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,10,
                         *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 8),(void *)0x0);
      pUVar33 = pNStack_98->rankingTitleImg;
      pUVar32 = (UINumeric *)0x0;
      if (pUVar33 != (UIImage *)0x0) {
        pPStack_90 = (Player *)0xffffffff;
        UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_e8 + 0x10),pUVar33);
        pPStack_90 = (Player *)0xffffffff;
        UIImage::set_Rect(pUVar33,UVar42,(void *)auStack_e8._16_4_);
        ppuVar12 = &PTR_DAT_0127f668;
        goto LAB_00259a5a;
      }
      goto LAB_0025a486;
    }
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    unaff_r11 = (Timer *)0x0;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,10,
                       *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 4),(void *)0x0);
    pUVar33 = pNStack_98->rankingTitleImg;
    pUVar32 = (UINumeric *)0x0;
    if (pUVar33 == (UIImage *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UVar42 = UIImage::GetObjectRect((UIImage *)auStack_c8,pUVar33);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect(pUVar33,UVar42,(void *)auStack_c8._0_4_);
    ppuVar12 = &PTR_DAT_0127cef0;
LAB_00259a5a:
    unaff_r11 = (Timer *)0x0;
    pPStack_90 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)*ppuVar12,(void *)0x0);
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    unaff_r6 = (Player *)0x0;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->killsTitleImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x20,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->killsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar42 = UIImage::GetObjectRect((UIImage *)auStack_e8,unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_e8._0_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->deathsTitleImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x21,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->deathsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_108 + 0x10),unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_108._16_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->assistsTitleImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x22,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->assistsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar42 = UIImage::GetObjectRect((UIImage *)auStack_108,unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_108._0_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->scoreTitleImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x23,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->scoreTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_128 + 0x10),unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_128._16_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->cashTitleImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x2a,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->cashTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar42 = UIImage::GetObjectRect((UIImage *)auStack_128,unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_128._0_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->nextRoundImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x28,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->nextRoundImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_148 + 0x10),unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_148._16_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    pPStack_90 = (Player *)0xffffffff;
    fVar43 = extraout_s0;
    UINumeric::_ctor(pUVar32,(void *)0x0);
    pNStack_98->m_waitingTimeNum = pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::set_AlignStyle(pUVar32,0,(void *)0x0);
    if (pNStack_98->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0025a47c;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::set_SpacingOffsetX(pNStack_98->m_waitingTimeNum,fVar43,(void *)0x3f800000);
    unaff_r6 = (Player *)pNStack_98->m_waitingTimeNum;
    iVar10 = *(int *)puVar2;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    pUVar32 = (UINumeric *)**(undefined4 **)(iVar10 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r8 = (float *)0x0;
    pSVar13 = System.Convert::ToString((void *)0x0,(int)pUVar32,(void *)0x0);
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::SetNumeric((UINumeric *)unaff_r6,(UnitUI *)pPVar37,0,pSVar13,(void *)0x0);
    if (unaff_r10 == (Player *)0x0) goto LAB_0025a47c;
    pUVar32 = pNStack_98->m_waitingTimeNum;
    pUVar25 = (UserState *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    pPStack_90 = (Player *)0xffffffff;
    UVar42 = UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)unaff_r10,0,10,(void *)0x29);
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::set_Rect(pUVar32,UVar42,(void *)auStack_148._0_4_);
    unaff_r10 = (Player *)auStack_148._12_4_;
    if (pNStack_98->players == (void *)0x0) goto LAB_0025a47c;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,0x17);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0);
    pPStack_90 = (Player *)0xffffffff;
    Sort(pNStack_98,pNStack_98->player,method_03);
    if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (Player *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar25 = (UserState *)0xffffffff;
    unaff_r10 = (Player *)puVar23;
    if (pGVar8 == (GameApp *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 != (GameWorld *)0x0) {
      pPStack_90 = (Player *)0xffffffff;
      pUVar25 = GameWorld::GetRemotePlayers(pGVar9,(void *)0x0);
      if (pUVar25 == (UserState *)0x0) goto LAB_0025a47c;
      unaff_r8 = &fStack_a0;
      pUVar32 = (UINumeric *)0x0;
      unaff_r6 = (Player *)0xffffffff;
      while( true ) {
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14,pUVar25);
        pPStack_90 = (Player *)0xffffffff;
        iVar10 = (*(code *)*puStack_9c)(fStack_a0);
        if (iVar10 <= (int)pUVar32) break;
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f,pUVar25);
        pPStack_90 = (Player *)0xffffffff;
        pPVar37 = (Player *)(*(code *)*puStack_9c)(fStack_a0,pUVar32);
        pPStack_90 = (Player *)0xffffffff;
        Sort(pNStack_98,pPVar37,method_04);
        pUVar32 = (UINumeric *)((int)&pUVar32->klass + 1);
      }
    }
    if (pNStack_98->playerScore == (void *)0x0) goto LAB_0025a47c;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,0x17);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0);
    pPStack_90 = (Player *)0xffffffff;
    InitBluePlayers(pNStack_98,method_00);
    pPStack_90 = (Player *)0xffffffff;
    InitRedPlayers(pNStack_98,method_01);
    if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (Player *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar25 = (UserState *)0xffffffff;
    if (pGVar8 == (GameApp *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    bVar4 = GameWorld::get_Exit(pGVar9,(void *)0x0);
    puVar23 = PTR_DAT_0127c1ec;
    if (bVar4) {
      pUVar25 = pNStack_98->userState;
      if (pNStack_98->player == (Player *)0x0) goto LAB_0025a47c;
      pUVar32 = (UINumeric *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      pPVar14 = Player::get_VSStatistics(pNStack_98->player,(void *)0x0);
      if (pPVar14 != (PlayerVSStatistics *)0x0) {
        pPStack_90 = (Player *)0xffffffff;
        iVar10 = PlayerVSStatistics::get_CashReward(pPVar14,(void *)0x0);
        if (pUVar25 != (UserState *)0x0) {
          pUVar32 = (UINumeric *)0xffffffff;
          pPStack_90 = (Player *)0xffffffff;
          UserState::AddCash(pUVar25,iVar10,(void *)0x0);
          if (pNStack_98->continueBtn == (UIClickButton *)0x0) goto LAB_0025a48c;
          pPStack_90 = (Player *)0xffffffff;
          UIControl::set_Visible((UIControl *)pNStack_98->continueBtn,true,(void *)0x0);
          if (pNStack_98->nextRoundImg != (UIImage *)0x0) {
            pUVar25 = (UserState *)0xffffffff;
            pPStack_90 = (Player *)0xffffffff;
            UIControl::set_Visible((UIControl *)pNStack_98->nextRoundImg,false,(void *)0x0);
            if (pNStack_98->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0025a486;
            pPStack_90 = (Player *)0xffffffff;
            pUVar25 = (UserState *)0x0;
            UIControl::set_Visible((UIControl *)pNStack_98->m_waitingTimeNum,false,(void *)0x0);
            if (pNStack_98->continueBtn != (UIClickButton *)0x0) {
              pPStack_90 = (Player *)0xffffffff;
              UIControl::set_Enable((UIControl *)pNStack_98->continueBtn,true,(void *)0x0);
              pNStack_98->isRestartedGame = false;
              goto LAB_0025a038;
            }
          }
        }
        goto LAB_0025a47c;
      }
      goto LAB_0025a48c;
    }
    pNStack_98->isRestartedGame = true;
    if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    System.DateTime::get_Now((System_DateTime *)&pTStack_154,(void *)0x0,(void *)0x0);
    (pNStack_98->m_time).kind = (int)pTStack_14c;
    *(Timer **)&(pNStack_98->m_time).ticks._ticks = pTStack_154;
    *(Timer **)((int)&(pNStack_98->m_time).ticks._ticks + 4) = pTStack_150;
    if (pNStack_98->continueBtn == (UIClickButton *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Enable((UIControl *)pNStack_98->continueBtn,false,(void *)0x0);
    if (pNStack_98->continueBtn == (UIClickButton *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->continueBtn,false,(void *)0x0);
    if (pNStack_98->nextRoundImg == (UIImage *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->nextRoundImg,true,(void *)0x0);
    if (pNStack_98->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0025a47c;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->m_waitingTimeNum,true,(void *)0x0);
LAB_0025a038:
    if (pNStack_98->skipBtn == (UIClickButton *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->skipBtn,false,(void *)0x0);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a486;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->shadowImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->navigationBar;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->statisticsImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->statisticsBGImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->continueBtn;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->killsTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->deathsTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->assistsTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->scoreTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->rankingTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->cashTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->nextRoundImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar27 = pNStack_98->m_waitingTimeNum;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar27);
    if (pNStack_98->playerScore == (void *)0x0) goto LAB_0025a48c;
    pPStack_90 = (Player *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pTStack_164,pNStack_98->playerScore);
    puVar2 = PTR_DAT_0127f32c;
    puVar23 = PTR_DAT_0127f2dc;
    auStack_c8._16_4_ = pTStack_164;
    auStack_c8._20_4_ = pTStack_160;
    auStack_c8._24_4_ = pTStack_15c;
    auStack_c8._28_4_ = pTStack_158;
    while( true ) {
      pPStack_90 = (Player *)0x5;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (auStack_c8 + 0x10,*(void **)puVar23);
      if (!bVar4) break;
      pPStack_90 = (Player *)0x6;
      pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (auStack_c8 + 0x10,*(void **)puVar2);
      uVar50 = CONCAT44(pNStack_98->stateMgr,pUVar15);
      if (pNStack_98->stateMgr == (UIStateManager *)0x0) {
        pPStack_90 = (Player *)0x1;
        uVar50 = func_0x00e899f0();
      }
      if (*(int *)((int)((ulonglong)uVar50 >> 0x20) + 0x24) == 0) {
        pPStack_90 = (Player *)0x2;
        func_0x00e899f0();
      }
      pPStack_90 = (Player *)0x3;
      func_0x00e97d5c(&fStack_a8,6);
      pPStack_90 = (Player *)0x4;
      (*(code *)*puStack_a4)(fStack_a8,(int)uVar50);
    }
    unaff_r8 = (float *)0x0;
    pUVar32 = (UINumeric *)0x1;
    unaff_r6 = (Player *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f37c);
    if (iVar10 != 0) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97d9c(&fStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      pPStack_90 = (Player *)0xffffffff;
      (*(code *)*puStack_9c)(fStack_a0);
      pUVar16 = pNStack_98->stateMgr;
      pUVar24 = extraout_r2;
      if (pUVar16 != (UIStateManager *)0x0) {
        pUVar24 = pUVar16->m_UIPopupManager;
      }
      pUVar25 = (UserState *)0x1;
      if (pUVar16 != (UIStateManager *)0x0 && pUVar24 != (UIManager *)0x0) {
        pUVar32 = (UINumeric *)0xffffffff;
        pMVar28 = pNStack_98->msgUI;
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97d5c(&fStack_a0,6);
        pPStack_90 = (Player *)0xffffffff;
        (*(code *)*puStack_9c)(fStack_a0,pMVar28);
        pUVar25 = (UserState *)pNStack_98->ipadImg;
        if (pUVar25 == (UserState *)0x0) {
LAB_0025a458:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        pUVar16 = pNStack_98->stateMgr;
        pUVar24 = extraout_r2_00;
        if (pUVar16 != (UIStateManager *)0x0) {
          pUVar24 = pUVar16->m_UIPopupManager;
        }
        if (pUVar16 != (UIStateManager *)0x0 && pUVar24 != (UIManager *)0x0) {
          pPStack_90 = (Player *)0xffffffff;
          func_0x00e97d5c(&fStack_a0,6);
          pPStack_90 = (Player *)0xffffffff;
          (*(code *)*puStack_9c)(fStack_a0,pUVar25);
          goto LAB_0025a458;
        }
      }
      goto LAB_0025a47c;
    }
  }
  pPStack_90 = unaff_r6;
  func_0x00e899f0();
  pPStack_90 = (Player *)0xffffffff;
  func_0x00237844(unaff_r8);
  pPStack_90 = (Player *)0xffffffff;
  uVar50 = __Unwind_SjLj_Resume();
  pPVar37 = (Player *)((ulonglong)uVar50 >> 0x20);
  iVar10 = (int)uVar50 * 0x10;
  uStack_194 = 3.45699e-39;
  fStack_1a4 = 0.0;
  uStack_1b8 = in_q4._0_8_;
  pfStack_1b0 = unaff_r8;
  pPStack_1ac = unaff_r10;
  pTStack_1a8 = unaff_r11;
  pUStack_1a0 = pUVar32;
  pPStack_19c = unaff_r6;
  pTStack_198 = pTVar1;
  if (*(int *)(iVar10 + 0x34) != 0) {
    func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x14);
    pNVar17 = (NetStatisticsUIForTDM *)
              (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1c8.m_UnityRuntimeReferenceData.instanceID);
    if (pNVar17 == (NetStatisticsUIForTDM *)0x0) {
      if (*(int *)(iVar10 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x16);
        (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,pPVar37);
        return;
      }
    }
    else {
      iVar11 = GetTotalScore(pNVar17,pPVar37,method_05);
      in_q4._4_4_ = iVar11;
      in_q4._0_4_ = iVar11;
      if (*(int *)(iVar10 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x14);
        unaff_r6 = (Player *)
                   (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_1c8.m_UnityRuntimeReferenceData.instanceID);
        if (*(int *)(iVar10 + 0x34) != 0) {
          func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1f);
          pNVar17 = (NetStatisticsUIForTDM *)
                    (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,0);
          iVar11 = GetTotalScore(pNVar17,(Player *)pNVar17,method_06);
          if (*(int *)(iVar10 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar50 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
            if ((float)uVar50 <= (float)in_q4._0_8_) {
              func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1d);
              (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,0,pPVar37);
              return;
            }
            pPVar29 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1f);
            pNVar17 = (NetStatisticsUIForTDM *)
                      (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                                (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,pPVar29);
            iVar11 = GetTotalScore(pNVar17,(Player *)pNVar17,method_07);
            uVar50 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
            unaff_r10 = pPVar29;
            if (in_q4._0_4_ <= (float)uVar50) {
              if (*(int *)(iVar10 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1d);
                pcVar35 = *(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr;
                goto LAB_0025a634;
              }
            }
            else {
              if ((int)pPVar29 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar34 = (Player *)0x0;
                do {
                  if (*(int *)(iVar10 + 0x34) == 0) goto LAB_0025a646;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1f);
                  pNVar17 = (NetStatisticsUIForTDM *)
                            (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                                      (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,unaff_r6);
                  iVar11 = GetTotalScore(pNVar17,(Player *)pNVar17,method_08);
                  uVar50 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
                  if (in_q4._0_4_ == (float)uVar50) break;
                  if ((float)uVar50 <= in_q4._0_4_) {
                    pPVar29 = unaff_r6;
                  }
                  else {
                    pPVar34 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar29->klass + (int)&pPVar34->klass);
                  unaff_r6 = pPVar34;
                } while (1 < (int)pPVar29 - (int)pPVar34);
              }
              if (*(int *)(iVar10 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar35 = *(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr;
LAB_0025a634:
                (*pcVar35)(UStack_1c8.m_UnityRuntimeReferenceData.instanceID,unaff_r6,pPVar37);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0025a646:
  pPVar34 = (Player *)func_0x00e899f0();
  UStack_1c8.monitor = (void *)0x25a64b;
  uStack_220 = in_q4._0_8_;
  uStack_218 = in_q4._8_8_;
  pPVar29 = (Player *)0x141ebdc;
  UStack_1c8.klass = (UnityEngine_GameObject *)&pTStack_198;
  if (cRam0141ebdc == '\0') {
    uVar6 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ebdc = '\x01';
  }
  pAVar44 = (AlphaAnimationScript *)0x0;
  pWVar45 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar25 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar48 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_248 = ZEXT48(pWVar45) << 0x20;
  uStack_240 = CONCAT44(pWVar48,pUVar25);
  pTStack_258 = (Timer *)0x0;
  pUStack_268 = (UnityEngine_GameObject *)0x0;
  pvStack_278 = (void *)0x0;
  pTStack_288 = (Timer *)0x0;
  pUStack_298 = (UnityEngine_GameObject *)0x0;
  pIStack_2a8 = (IK1JointAnalytic *)0x0;
  pvStack_2b8 = (void *)0x0;
  pvStack_2c8 = (void *)0x0;
  pUStack_2d8 = (UnityEngine_CharacterController *)0x0;
  lStack_2e8 = ZEXT48(pWVar45) << 0x20;
  pWStack_2dc = pWVar48;
  pUStack_2e0 = pUVar25;
  pvStack_238 = (void *)0x0;
  pWStack_2d4 = pWVar45;
  pUStack_2d0 = pUVar25;
  pWStack_2cc = pWVar48;
  pWStack_2c4 = pWVar45;
  pUStack_2c0 = pUVar25;
  pWStack_2bc = pWVar48;
  pWStack_2b4 = pWVar45;
  pUStack_2b0 = pUVar25;
  pWStack_2ac = pWVar48;
  pWStack_2a4 = pWVar45;
  pUStack_2a0 = pUVar25;
  pWStack_29c = pWVar48;
  pWStack_294 = pWVar45;
  pUStack_290 = pUVar25;
  pWStack_28c = pWVar48;
  pWStack_284 = pWVar45;
  pUStack_280 = pUVar25;
  pWStack_27c = pWVar48;
  pWStack_274 = pWVar45;
  pUStack_270 = pUVar25;
  pWStack_26c = pWVar48;
  pWStack_264 = pWVar45;
  pUStack_260 = pUVar25;
  pWStack_25c = pWVar48;
  pWStack_254 = pWVar45;
  pUStack_250 = pUVar25;
  pWStack_24c = pWVar48;
  pWStack_234 = pWVar45;
  pUStack_230 = pUVar25;
  pWStack_22c = pWVar48;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pPVar29 = pRVar7->vUI;
  }
  pPVar36 = pPVar34;
  pPVar41 = (Player *)&pvStack_238;
  if (pRVar7 != (Res2DManager *)0x0 && pPVar29 != (Player *)0x0) {
    if ((Player *)pPVar29->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar38 = (Player *)pPVar29->speedBooth;
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pPVar29 = pRVar7->vUI;
    }
    unaff_r6 = pPVar38;
    if (pRVar7 != (Res2DManager *)0x0 && pPVar29 != (Player *)0x0) {
      pvVar26 = extraout_r2_01;
      if ((Player *)pPVar29->playerTransform < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar26 = extraout_r2_02;
      }
      pUVar18 = (UnitUI *)pPVar29->pickupCash;
      pPVar19 = GetPlayers((NetStatisticsUIForTDM *)pPVar34,true,pvVar26);
      unaff_r10 = pPVar19;
      if (pPVar19 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_228,0x14,pPVar19);
        (*(code *)*puStack_224)(pUStack_228);
        if (pPVar38 != (Player *)0x0) {
          UVar42 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_308 + 0x10),(int)pPVar38,0,10,(void *)0x24);
          pvStack_238 = (void *)auStack_308._16_4_;
          pWStack_234 = pWStack_2f4;
          pUStack_230 = pUStack_2f0;
          pWStack_22c = pWStack_2ec;
          UnityEngine.Rect::get_height(UVar42,(Player *)&pvStack_238);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_308,(int)pPVar38,0,10,(void *)0x18);
          puVar2 = PTR_DAT_0127f5a8;
          puVar23 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UserState *)0x0;
          unaff_d10._4_4_ = 0.0;
          pPVar30 = (Player *)0x0;
          lStack_248 = auStack_308._0_8_;
          uStack_240 = auStack_308._8_8_;
          unaff_d11._0_4_ = 0x42700000;
          do {
            pPVar36 = (Player *)&pUStack_228;
            unaff_r10 = (Player *)0x0;
            uVar50 = func_0x00e919f4(*(undefined4 *)puVar2);
            __this_00 = (Player *)uVar50;
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,
                       (void *)((ulonglong)uVar50 >> 0x20));
            func_0x00e97d5c(pPVar36,0x14,pPVar19);
            pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228);
            UVar42.m_YMin = (float)extraout_var._0_4_;
            UVar42.m_Width = (float)extraout_var._4_4_;
            UVar42.m_Height = (float)extraout_var._8_4_;
            UVar42.m_XMin = extraout_s0_00;
            pPVar37 = unaff_r10;
            pPVar40 = pPVar19;
            pPVar29 = pPVar30;
            unaff_r6 = __this_00;
            pPVar41 = pPVar34;
            if ((int)pPVar30 < (int)pPVar20) {
              pPVar31 = (Player *)pPVar34->playerTransform;
              func_0x00e97d5c(pPVar36,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              UVar42.m_YMin = (float)extraout_var_00._0_4_;
              UVar42.m_Width = (float)extraout_var_00._4_4_;
              UVar42.m_Height = (float)extraout_var_00._8_4_;
              UVar42.m_XMin = extraout_s0_01;
              pPVar37 = pPVar30;
              pPVar40 = unaff_r10;
              if (pPVar31 != pPVar20) goto LAB_0025a840;
              if (__this_00 != (Player *)0x0) {
                pPVar20 = __this_00->defentScript;
              }
              if (__this_00 == (Player *)0x0 || pPVar20 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar20,(UnitUI *)pPVar38,10,0x25,(void *)0x0);
              bVar4 = true;
            }
            else {
LAB_0025a840:
              if (__this_00 != (Player *)0x0) {
                pPVar20 = __this_00->defentScript;
              }
              unaff_r10 = pPVar40;
              if (__this_00 == (Player *)0x0 || pPVar20 == (Player *)0x0) break;
              bVar4 = false;
              UIImage::AddObject((UIImage *)pPVar20,(UnitUI *)pPVar38,10,0x24,(void *)0x0);
            }
            if (__this_00 == (Player *)0x0) break;
            pPVar36 = __this_00->defentScript;
            __this_02.m_XMin = UnityEngine.Rect::get_x(UVar42,(Player *)&pvStack_238);
            __this_02.m_YMin = (float)extraout_var_01._0_4_;
            __this_02.m_Width = (float)extraout_var_01._4_4_;
            __this_02.m_Height = (float)extraout_var_01._8_4_;
            __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,(Player *)&pvStack_238);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d10,2,0x20);
            __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,(Player *)&pvStack_238);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,(Player *)&pvStack_238);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            pAStack_318 = pAVar44;
            pWStack_314 = pWVar45;
            pUStack_310 = pUVar25;
            pWStack_30c = pWVar48;
            UnityEngine.Rect::_ctor(__this_05,left,top,width,height,&pAStack_318);
            pPVar29 = (Player *)&pvStack_238;
            pPVar37 = extraout_r0_02;
            unaff_r10 = extraout_r0_00;
            pPVar41 = (Player *)0x0;
            if (pPVar36 == (Player *)0x0) break;
            UIImage::set_Rect((UIImage *)pPVar36,__this_05,pAStack_318);
            pPVar37 = extraout_r0_02;
            unaff_r10 = extraout_r0_00;
            if ((UIImage *)__this_00->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)__this_00->mHead,(UnitUI *)pPVar38,10,
                               (int)&pPVar30->seatID,(void *)0x0);
            pUVar33 = (UIImage *)__this_00->mHead;
            __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&lStack_248);
            __this_06.m_YMin = (float)extraout_var_05._0_4_;
            __this_06.m_Width = (float)extraout_var_05._4_4_;
            __this_06.m_Height = (float)extraout_var_05._8_4_;
            __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,(Player *)&pvStack_238);
            __this_07.m_YMin = (float)extraout_var_06._0_4_;
            __this_07.m_Width = (float)extraout_var_06._4_4_;
            __this_07.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
            __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&lStack_248);
            __this_08.m_YMin = (float)extraout_var_07._0_4_;
            __this_08.m_Width = (float)extraout_var_07._4_4_;
            __this_08.m_Height = (float)extraout_var_07._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,(Player *)&pvStack_238);
            __this_09.m_YMin = (float)extraout_var_08._0_4_;
            __this_09.m_Width = (float)extraout_var_08._4_4_;
            __this_09.m_Height = (float)extraout_var_08._8_4_;
            pAStack_328 = pAVar44;
            pWStack_324 = pWVar45;
            pUStack_320 = pUVar25;
            pWStack_31c = pWVar48;
            UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&pAStack_328);
            pPVar29 = (Player *)0x0;
            pPVar36 = (Player *)0x0;
            unaff_r6 = extraout_r0_05;
            pPVar37 = __this_00;
            unaff_r10 = extraout_r0_03;
            pPVar41 = pPVar30;
            if (pUVar33 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar33,__this_09,pAStack_328);
            func_0x00e97d5c(&pUStack_228,0x14,pPVar19);
            iVar10 = (*(code *)*puStack_224)(pUStack_228);
            fVar43 = extraout_s0_02;
            if ((int)pPVar30 < iVar10) {
              pPVar29 = __this_00->defentOnebyOneScript;
              func_0x00e97d5c(&pUStack_228,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              __this_10.m_YMin = (float)extraout_var_09._0_4_;
              __this_10.m_Width = (float)extraout_var_09._4_4_;
              __this_10.m_Height = (float)extraout_var_09._8_4_;
              __this_10.m_XMin = extraout_s0_03;
              pPVar36 = pPVar30;
              unaff_r6 = __this_00;
              unaff_r10 = pPVar19;
              pPVar41 = pPVar34;
              if (pPVar20 == (Player *)0x0) break;
              bVar5 = Player::GetSeatID(pPVar20,(void *)0x0);
              unaff_r10 = (Player *)0x0;
              if (pPVar29 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar29,pUVar18,1,(uint)bVar5,(void *)0x0);
              pPVar36 = __this_00->defentOnebyOneScript;
              __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&lStack_248);
              __this_11.m_YMin = (float)extraout_var_10._0_4_;
              __this_11.m_Width = (float)extraout_var_10._4_4_;
              __this_11.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d11,2);
              __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&pvStack_238);
              __this_12.m_YMin = (float)extraout_var_11._0_4_;
              __this_12.m_Width = (float)extraout_var_11._4_4_;
              __this_12.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
              __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,&pvStack_238);
              __this_13.m_YMin = (float)extraout_var_12._0_4_;
              __this_13.m_Width = (float)extraout_var_12._4_4_;
              __this_13.m_Height = (float)extraout_var_12._8_4_;
              pAStack_338 = pAVar44;
              pWStack_334 = pWVar45;
              pUStack_330 = pUVar25;
              pWStack_32c = pWVar48;
              UnityEngine.Rect::_ctor(__this_13,left_01,top_01,width_01,height_01,&pAStack_338);
              pPVar41 = (Player *)0x0;
              pPVar29 = extraout_r0_08;
              pPVar37 = pPVar34;
              if (pPVar36 == (Player *)0x0) break;
              UIImage::set_Rect((UIImage *)pPVar36,__this_13,pAStack_338);
              unaff_r10 = __this_00->defentOnebyOneScript;
              iVar10 = *(int *)puVar23;
              if (bVar4) {
                if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  __this_13.m_XMin = (float)func_0x00e97f1c();
                  __this_13.m_YMin = (float)extraout_var_13._0_4_;
                  __this_13.m_Width = (float)extraout_var_13._4_4_;
                  __this_13.m_Height = (float)extraout_var_13._8_4_;
                  iVar10 = *(int *)puVar23;
                }
                pPVar29 = *(Player **)(*(int *)(iVar10 + 0x50) + 600);
                if (pPVar29 == (Player *)0x0) break;
                if ((Player *)pPVar29->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_14._0_4_;
                  __this_13.m_Width = (float)extraout_var_14._4_4_;
                  __this_13.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (Player *)0x0) break;
                method_02 = (AlphaAnimationScript *)((UnityEngine_Rect *)&pPVar29->cc)->m_XMin;
              }
              else {
                fVar43 = extraout_s4;
                g = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  __this_13.m_XMin = (float)func_0x00e97f1c();
                  __this_13.m_YMin = (float)extraout_var_15._0_4_;
                  __this_13.m_Width = (float)extraout_var_15._4_4_;
                  __this_13.m_Height = (float)extraout_var_15._8_4_;
                  iVar10 = *(int *)puVar23;
                  fVar43 = extraout_s4_00;
                  g = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pPVar36 = *(Player **)(*(int *)(iVar10 + 0x50) + 600);
                pPVar29 = extraout_r0_08;
                if (pPVar36 == (Player *)0x0) break;
                pPVar29 = pPVar36;
                if ((Player *)pPVar36->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_16._0_4_;
                  __this_13.m_Width = (float)extraout_var_16._4_4_;
                  __this_13.m_Height = (float)extraout_var_16._8_4_;
                  pPVar29 = *(Player **)(*(int *)(*(int *)puVar23 + 0x50) + 600);
                  fVar43 = extraout_s4_01;
                  g = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pPVar29 == (Player *)0x0) break;
                }
                unaff_d14._0_4_ = (PlayerSkill *)((UnityEngine_Rect *)&pPVar36->cc)->m_XMin;
                pPVar20 = pPVar29;
                if ((Player *)pPVar29->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_17._0_4_;
                  __this_13.m_Width = (float)extraout_var_17._4_4_;
                  __this_13.m_Height = (float)extraout_var_17._8_4_;
                  pPVar20 = *(Player **)(*(int *)(*(int *)puVar23 + 0x50) + 600);
                  fVar43 = extraout_s4_02;
                  g = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pPVar36 = (Player *)0x0;
                if (pPVar20 == (Player *)0x0) break;
                unaff_d13._0_4_ = (NavigationBarUI *)pPVar29->userID;
                if ((Player *)pPVar20->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_18._0_4_;
                  __this_13.m_Width = (float)extraout_var_18._4_4_;
                  __this_13.m_Height = (float)extraout_var_18._8_4_;
                  fVar43 = extraout_s4_03;
                  g = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pPVar36 = (Player *)0x3ecccccd;
                pAStack_348 = pAVar44;
                pWStack_344 = pWVar45;
                pUStack_340 = pUVar25;
                pWStack_33c = pWVar48;
                UnityEngine.Color::_ctor((UnityEngine_Color)__this_13,fVar43,g,b,a,&pAStack_348);
                if (unaff_r10 == (Player *)0x0) break;
                method_02 = pAStack_348;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_13,method_02);
              pPVar29 = pPVar19;
              if ((UINumeric *)__this_00->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->showDefentTimer,1,(void *)0x0);
              pPVar36 = (Player *)__this_00->showDefentTimer;
              func_0x00e97d5c(&pUStack_228,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              if ((pPVar20 == (Player *)0x0) ||
                 (pPVar14 = Player::get_VSStatistics(pPVar20,(void *)0x0),
                 pPVar14 == (PlayerVSStatistics *)0x0)) break;
              pPVar29 = (Player *)PlayerVSStatistics::get_Kills(pPVar14,(void *)0x0);
              pvVar21 = *(void **)puVar23;
              pvVar26 = extraout_r2_03;
              if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar21 + 0x60) == 0)) {
                pvVar21 = (void *)func_0x00e97f1c();
                pvVar26 = extraout_r2_04;
              }
              pSVar13 = UIConstant::FormatNum(pvVar21,(int)pPVar29,pvVar26);
              if (pPVar36 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar36,(UnitUI *)pPVar38,4,pSVar13,(void *)0x0);
              pPVar36 = pPVar34;
              if ((UIImage *)pPVar34->showDefentTimer == (UIImage *)0x0) break;
              pPVar41 = (Player *)__this_00->showDefentTimer;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_368 + 0x10),
                                         (UIImage *)pPVar34->showDefentTimer);
              pTStack_258 = (Timer *)auStack_368._16_4_;
              pWStack_254 = pWStack_354;
              pUStack_250 = pUStack_350;
              pWStack_24c = pWStack_34c;
              __this_14.m_XMin = UnityEngine.Rect::get_x(UVar42,&pTStack_258);
              __this_14.m_YMin = (float)extraout_var_19._0_4_;
              __this_14.m_Width = (float)extraout_var_19._4_4_;
              __this_14.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_14,(Player *)&pvStack_238);
              pPVar29 = extraout_r0_09;
              pPVar37 = __this_00;
              unaff_r10 = (Player *)&pvStack_238;
              if ((UIImage *)pPVar34->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_10;
              unaff_d14._0_4_ = extraout_r0_10;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_368,(UIImage *)pPVar34->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_268 = (UnityEngine_GameObject *)auStack_368._0_4_;
              pWStack_264 = (Weapon *)auStack_368._4_4_;
              pUStack_260 = (UserState *)auStack_368._8_4_;
              pWStack_25c = (Weapon *)auStack_368._12_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_width(UVar42,&pUStack_268);
              __this_15.m_YMin = (float)extraout_var_20._0_4_;
              __this_15.m_Width = (float)extraout_var_20._4_4_;
              __this_15.m_Height = (float)extraout_var_20._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_height(__this_15,(Player *)&pvStack_238);
              __this_16.m_YMin = (float)extraout_var_21._0_4_;
              __this_16.m_Width = (float)extraout_var_21._4_4_;
              __this_16.m_Height = (float)extraout_var_21._8_4_;
              pAStack_378 = pAVar44;
              pWStack_374 = pWVar45;
              pUStack_370 = pUVar25;
              pWStack_36c = pWVar48;
              UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&pAStack_378);
              pPVar29 = extraout_r0_09;
              pPVar36 = (Player *)0x0;
              unaff_r6 = extraout_r0_11;
              if (pPVar41 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar41,__this_16,pAStack_378);
              pPVar29 = pPVar30;
              unaff_r6 = extraout_r0_11;
              if ((UINumeric *)__this_00->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->playerSkill,1,(void *)0x0);
              pPVar36 = (Player *)__this_00->playerSkill;
              func_0x00e97d5c(&pUStack_228,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              unaff_r6 = extraout_r0_11;
              if (pPVar20 == (Player *)0x0) break;
              pPVar14 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              pPVar29 = (Player *)0x0;
              unaff_r6 = extraout_r0_11;
              if (pPVar14 == (PlayerVSStatistics *)0x0) break;
              pvVar26 = (void *)PlayerVSStatistics::get_Death(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar26,(int)pvVar26,method_09);
              unaff_r6 = extraout_r0_11;
              if (pPVar36 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar36,(UnitUI *)pPVar38,3,pSVar13,(void *)0x0);
              pPVar36 = pPVar34;
              unaff_r6 = extraout_r0_11;
              if ((UIImage *)pPVar34->playerSkill == (UIImage *)0x0) break;
              pPVar41 = (Player *)__this_00->playerSkill;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_398 + 0x10),
                                         (UIImage *)pPVar34->playerSkill);
              pvStack_278 = (void *)auStack_398._16_4_;
              pWStack_274 = pWStack_384;
              pUStack_270 = pUStack_380;
              pWStack_26c = pWStack_37c;
              __this_17.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_278);
              __this_17.m_YMin = (float)extraout_var_22._0_4_;
              __this_17.m_Width = (float)extraout_var_22._4_4_;
              __this_17.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_17,(Player *)&pvStack_238);
              pPVar29 = extraout_r0_12;
              unaff_r6 = (Player *)&pvStack_238;
              if ((UIImage *)pPVar34->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_398,(UIImage *)pPVar34->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pTStack_288 = (Timer *)auStack_398._0_4_;
              pWStack_284 = (Weapon *)auStack_398._4_4_;
              pUStack_280 = (UserState *)auStack_398._8_4_;
              pWStack_27c = (Weapon *)auStack_398._12_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_width(UVar42,&pTStack_288);
              __this_18.m_YMin = (float)extraout_var_23._0_4_;
              __this_18.m_Width = (float)extraout_var_23._4_4_;
              __this_18.m_Height = (float)extraout_var_23._8_4_;
              __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,(Player *)&pvStack_238);
              __this_19.m_YMin = (float)extraout_var_24._0_4_;
              __this_19.m_Width = (float)extraout_var_24._4_4_;
              __this_19.m_Height = (float)extraout_var_24._8_4_;
              pAStack_3a8 = pAVar44;
              pWStack_3a4 = pWVar45;
              pUStack_3a0 = pUVar25;
              pWStack_39c = pWVar48;
              UnityEngine.Rect::_ctor(__this_19,left_03,top_03,width_03,height_03,&pAStack_3a8);
              pPVar29 = extraout_r0_12;
              pPVar36 = (Player *)0x0;
              unaff_r10 = extraout_r0_14;
              if (pPVar41 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar41,__this_19,pAStack_3a8);
              pPVar29 = extraout_r0_12;
              pPVar36 = pPVar19;
              if ((UINumeric *)__this_00->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->speedBooth,1,(void *)0x0);
              unaff_r10 = (Player *)__this_00->speedBooth;
              func_0x00e97d5c((Player *)&pUStack_228,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              pPVar29 = (Player *)&pUStack_228;
              if (pPVar20 == (Player *)0x0) break;
              pPVar14 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              pPVar29 = (Player *)0x0;
              if (pPVar14 == (PlayerVSStatistics *)0x0) break;
              pvVar26 = (void *)PlayerVSStatistics::get_Assist(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar26,(int)pvVar26,method_10);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar38,4,pSVar13,(void *)0x0);
              pPVar36 = pPVar34;
              if ((UIImage *)pPVar34->speedBooth == (UIImage *)0x0) break;
              pPVar41 = (Player *)__this_00->speedBooth;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_3c8 + 0x10),
                                         (UIImage *)pPVar34->speedBooth);
              pUStack_298 = (UnityEngine_GameObject *)auStack_3c8._16_4_;
              pWStack_294 = pWStack_3b4;
              pUStack_290 = pUStack_3b0;
              pWStack_28c = pWStack_3ac;
              __this_20.m_XMin = UnityEngine.Rect::get_x(UVar42,&pUStack_298);
              __this_20.m_YMin = (float)extraout_var_25._0_4_;
              __this_20.m_Width = (float)extraout_var_25._4_4_;
              __this_20.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_20,(Player *)&pvStack_238);
              pPVar29 = extraout_r0_15;
              if ((UIImage *)pPVar34->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_3c8,(UIImage *)pPVar34->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pIStack_2a8 = (IK1JointAnalytic *)auStack_3c8._0_4_;
              pWStack_2a4 = (Weapon *)auStack_3c8._4_4_;
              pUStack_2a0 = (UserState *)auStack_3c8._8_4_;
              pWStack_29c = (Weapon *)auStack_3c8._12_4_;
              __this_21.m_XMin = UnityEngine.Rect::get_width(UVar42,&pIStack_2a8);
              __this_21.m_YMin = (float)extraout_var_26._0_4_;
              __this_21.m_Width = (float)extraout_var_26._4_4_;
              __this_21.m_Height = (float)extraout_var_26._8_4_;
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,(Player *)&pvStack_238);
              __this_22.m_YMin = (float)extraout_var_27._0_4_;
              __this_22.m_Width = (float)extraout_var_27._4_4_;
              __this_22.m_Height = (float)extraout_var_27._8_4_;
              pAStack_3d8 = pAVar44;
              pWStack_3d4 = pWVar45;
              pUStack_3d0 = pUVar25;
              pWStack_3cc = pWVar48;
              UnityEngine.Rect::_ctor(__this_22,left_04,top_04,width_04,height_04,&pAStack_3d8);
              pPVar29 = extraout_r0_15;
              pPVar36 = (Player *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pPVar41 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar41,__this_22,pAStack_3d8);
              pPVar29 = __this_00;
              pPVar37 = pPVar19;
              if ((UINumeric *)__this_00->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->mSpine,1,(void *)0x0);
              unaff_r10 = (Player *)__this_00->mSpine;
              func_0x00e97d5c((Player *)&pUStack_228,0x1f,pPVar19);
              pNVar17 = (NetStatisticsUIForTDM *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              pvVar26 = (void *)GetTotalScore(pNVar17,(Player *)pNVar17,method_11);
              pSVar13 = UIConstant::FormatNum(pvVar26,(int)pvVar26,method_12);
              pPVar36 = (Player *)&pUStack_228;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar38,3,pSVar13,(void *)0x0);
              pPVar36 = pPVar34;
              if ((UIImage *)pPVar34->mSpine == (UIImage *)0x0) break;
              pPVar41 = (Player *)__this_00->mSpine;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_3f8 + 0x10),(UIImage *)pPVar34->mSpine)
              ;
              pvStack_2b8 = (void *)auStack_3f8._16_4_;
              pWStack_2b4 = pWStack_3e4;
              pUStack_2b0 = pUStack_3e0;
              pWStack_2ac = pWStack_3dc;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_2b8);
              __this_23.m_YMin = (float)extraout_var_28._0_4_;
              __this_23.m_Width = (float)extraout_var_28._4_4_;
              __this_23.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_23,(Player *)&pvStack_238);
              pPVar29 = extraout_r0_18;
              pPVar37 = __this_00;
              if ((UIImage *)pPVar34->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_3f8,(UIImage *)pPVar34->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_2c8 = (void *)auStack_3f8._0_4_;
              pWStack_2c4 = (Weapon *)auStack_3f8._4_4_;
              pUStack_2c0 = (UserState *)auStack_3f8._8_4_;
              pWStack_2bc = (Weapon *)auStack_3f8._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_2c8);
              __this_24.m_YMin = (float)extraout_var_29._0_4_;
              __this_24.m_Width = (float)extraout_var_29._4_4_;
              __this_24.m_Height = (float)extraout_var_29._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_height(__this_24,(Player *)&pvStack_238);
              __this_25.m_YMin = (float)extraout_var_30._0_4_;
              __this_25.m_Width = (float)extraout_var_30._4_4_;
              __this_25.m_Height = (float)extraout_var_30._8_4_;
              pAStack_408 = pAVar44;
              pWStack_404 = pWVar45;
              pUStack_400 = pUVar25;
              pWStack_3fc = pWVar48;
              UnityEngine.Rect::_ctor(__this_25,left_05,top_05,width_05,height_05,&pAStack_408);
              pPVar29 = extraout_r0_18;
              pPVar36 = (Player *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pPVar41 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar41,__this_25,pAStack_408);
              pPVar29 = pPVar19;
              if ((UINumeric *)__this_00->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->mWeapon,1,(void *)0x0);
              pPVar36 = (Player *)__this_00->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_228,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              pPVar37 = (Player *)&pUStack_228;
              if (pPVar20 == (Player *)0x0) break;
              pPVar14 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              pPVar29 = (Player *)0x0;
              if (pPVar14 == (PlayerVSStatistics *)0x0) break;
              pvVar26 = (void *)PlayerVSStatistics::get_CashReward(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar26,(int)pvVar26,method_13);
              if (pPVar36 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar36,(UnitUI *)pPVar38,3,pSVar13,(void *)0x0);
              pPVar36 = pPVar34;
              if ((UIImage *)pPVar34->mWeapon == (UIImage *)0x0) break;
              pPVar37 = (Player *)__this_00->mWeapon;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_428 + 0x10),(UIImage *)pPVar34->mWeapon
                                        );
              pUStack_2d8 = (UnityEngine_CharacterController *)auStack_428._16_4_;
              pWStack_2d4 = pWStack_414;
              pUStack_2d0 = pUStack_410;
              pWStack_2cc = pWStack_40c;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar42,&pUStack_2d8);
              __this_26.m_YMin = (float)extraout_var_31._0_4_;
              __this_26.m_Width = (float)extraout_var_31._4_4_;
              __this_26.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_26,(Player *)&pvStack_238);
              pPVar29 = extraout_r0_21;
              pPVar41 = pPVar34;
              if ((UIImage *)pPVar34->mWeapon == (UIImage *)0x0) break;
              pPVar36 = (Player *)auStack_428;
              unaff_d14._4_4_ = (float)extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar42 = UIImage::get_Rect((UIImage *)pPVar36,(UIImage *)pPVar34->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_2e8 = auStack_428._0_8_;
              _pUStack_2e0 = auStack_428._8_8_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar42,&lStack_2e8);
              __this_27.m_YMin = (float)extraout_var_32._0_4_;
              __this_27.m_Width = (float)extraout_var_32._4_4_;
              __this_27.m_Height = (float)extraout_var_32._8_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_height(__this_27,(Player *)&pvStack_238);
              __this_28.m_YMin = (float)extraout_var_33._0_4_;
              __this_28.m_Width = (float)extraout_var_33._4_4_;
              __this_28.m_Height = (float)extraout_var_33._8_4_;
              pAStack_438 = pAVar44;
              pWStack_434 = pWVar45;
              pUStack_430 = pUVar25;
              pWStack_42c = pWVar48;
              UnityEngine.Rect::_ctor(__this_28,left_06,top_06,width_06,height_06,&pAStack_438);
              pPVar29 = extraout_r0_21;
              unaff_r6 = (Player *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pPVar37 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar37,__this_28,pAStack_438);
              fVar43 = __this_28.m_XMin;
            }
            if (!bVar4) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,fVar43,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_228,0xe,__this_00);
            (*(code *)*puStack_224)(pUStack_228);
            Add((NetStatisticsUIForTDM *)pPVar34,
                (NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,method_14);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar30 = (Player *)((int)&pPVar30->klass + 1);
            if (3 < (int)pPVar30) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pPVar34 = (Player *)func_0x00e899f0();
  iStack_4e4 = 0x25b09f;
  pvVar26 = (void *)0x141ebe0;
  pAStack_540 = pAVar44;
  pWStack_53c = pWVar45;
  pUStack_538 = pUVar25;
  pWStack_534 = pWVar48;
  uStack_530 = unaff_d10;
  uStack_528 = unaff_d11;
  uStack_520 = unaff_d12;
  uStack_518 = unaff_d13;
  uStack_510 = unaff_d14;
  pPStack_500 = pPVar37;
  pPStack_4fc = unaff_r10;
  pPStack_4f8 = pPVar41;
  pPStack_4f4 = pPVar29;
  pPStack_4f0 = pPVar36;
  pPStack_4ec = unaff_r6;
  pUStack_4e8 = &UStack_1c8;
  if (cRam0141ebe0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ebe0 = '\x01';
  }
  pvVar21 = (void *)0x0;
  pvVar46 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar47 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar49 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_568 = ZEXT48(pvVar46) << 0x20;
  uStack_560 = CONCAT44(pUVar49,pUVar47);
  pvStack_578 = (void *)0x0;
  pvStack_588 = (void *)0x0;
  pvStack_598 = (void *)0x0;
  pvStack_5a8 = (void *)0x0;
  pvStack_5b8 = (void *)0x0;
  pvStack_5c8 = (void *)0x0;
  pvStack_5d8 = (void *)0x0;
  pvStack_5e8 = (void *)0x0;
  pvStack_5f8 = (void *)0x0;
  lStack_608 = ZEXT48(pvVar46) << 0x20;
  uStack_600 = CONCAT44(pUVar49,pUVar47);
  pvStack_558 = (void *)0x0;
  pvStack_5f4 = pvVar46;
  pUStack_5f0 = pUVar47;
  pUStack_5ec = pUVar49;
  pvStack_5e4 = pvVar46;
  pUStack_5e0 = pUVar47;
  pUStack_5dc = pUVar49;
  pvStack_5d4 = pvVar46;
  pUStack_5d0 = pUVar47;
  pUStack_5cc = pUVar49;
  pvStack_5c4 = pvVar46;
  pUStack_5c0 = pUVar47;
  pUStack_5bc = pUVar49;
  pvStack_5b4 = pvVar46;
  pUStack_5b0 = pUVar47;
  pUStack_5ac = pUVar49;
  pvStack_5a4 = pvVar46;
  pUStack_5a0 = pUVar47;
  pUStack_59c = pUVar49;
  pvStack_594 = pvVar46;
  pUStack_590 = pUVar47;
  pUStack_58c = pUVar49;
  pvStack_584 = pvVar46;
  pUStack_580 = pUVar47;
  pUStack_57c = pUVar49;
  pvStack_574 = pvVar46;
  pUStack_570 = pUVar47;
  pUStack_56c = pUVar49;
  pvStack_554 = pvVar46;
  pUStack_550 = pUVar47;
  pUStack_54c = pUVar49;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar26 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && pvVar26 != (void *)0x0) {
    if (*(uint *)((int)pvVar26 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar29 = *(Player **)((int)pvVar26 + 0x4c);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pvVar26 = pRVar7->vUI;
    }
    pPVar37 = pPVar29;
    if (pRVar7 != (Res2DManager *)0x0 && pvVar26 != (void *)0x0) {
      pvVar22 = extraout_r2_05;
      if (*(uint *)((int)pvVar26 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar22 = extraout_r2_06;
      }
      pUVar18 = *(UnitUI **)((int)pvVar26 + 0x7c);
      pvVar26 = GetPlayers((NetStatisticsUIForTDM *)pPVar34,false,pvVar22);
      if (pvVar26 != (void *)0x0) {
        func_0x00e97d5c(&pUStack_548,0x14);
        (*(code *)*puStack_544)(pUStack_548);
        if (pPVar29 != (Player *)0x0) {
          UVar42 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_628 + 0x10),(int)pPVar29,0,10,(void *)0x26);
          pvStack_558 = (void *)auStack_628._16_4_;
          pvStack_554 = pvStack_614;
          pUStack_550 = pUStack_610;
          pUStack_54c = pUStack_60c;
          UnityEngine.Rect::get_height(UVar42,&pvStack_558);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_628,(int)pPVar29,0,10,(void *)0x18);
          puVar2 = PTR_DAT_0127f5a8;
          puVar23 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_24,extraout_r0_24),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UserState *)0x0;
          unaff_d10._4_4_ = 0.0;
          pPVar36 = (Player *)0x0;
          lStack_568 = auStack_628._0_8_;
          uStack_560 = auStack_628._8_8_;
          unaff_d11._0_4_ = 0x42700000;
          do {
            uVar50 = func_0x00e919f4(*(undefined4 *)puVar2);
            __this_01 = (NetStatisticsUIForTDM_UIPlayerScoreIcon *)uVar50;
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor
                      (__this_01,(void *)((ulonglong)uVar50 >> 0x20));
            func_0x00e97d5c(&pUStack_548,0x14,pvVar26);
            pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548);
            __this_29.m_YMin = (float)extraout_var_34._0_4_;
            __this_29.m_Width = (float)extraout_var_34._4_4_;
            __this_29.m_Height = (float)extraout_var_34._8_4_;
            __this_29.m_XMin = extraout_s0_04;
            pPVar37 = pPVar36;
            if ((int)pPVar36 < (int)pPVar41) {
              pPVar38 = (Player *)pPVar34->playerTransform;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              __this_29.m_YMin = (float)extraout_var_35._0_4_;
              __this_29.m_Width = (float)extraout_var_35._4_4_;
              __this_29.m_Height = (float)extraout_var_35._8_4_;
              __this_29.m_XMin = extraout_s0_05;
              if (pPVar38 != pPVar41) goto LAB_0025b290;
              if ((__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) ||
                 (__this_01->m_background == (UIImage *)0x0)) break;
              UIImage::AddObject(__this_01->m_background,(UnitUI *)pPVar29,10,0x27,(void *)0x0);
              bVar4 = true;
            }
            else {
LAB_0025b290:
              if (__this_01 != (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) {
                pPVar41 = (Player *)__this_01->m_background;
              }
              if (__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0 ||
                  pPVar41 == (Player *)0x0) break;
              bVar4 = false;
              UIImage::AddObject((UIImage *)pPVar41,(UnitUI *)pPVar29,10,0x26,(void *)0x0);
            }
            if (__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) break;
            pUVar33 = __this_01->m_background;
            __this_30.m_XMin = UnityEngine.Rect::get_x(__this_29,&pvStack_558);
            __this_30.m_YMin = (float)extraout_var_36._0_4_;
            __this_30.m_Width = (float)extraout_var_36._4_4_;
            __this_30.m_Height = (float)extraout_var_36._8_4_;
            __this_31.m_XMin = UnityEngine.Rect::get_y(__this_30,&pvStack_558);
            __this_31.m_YMin = (float)extraout_var_37._0_4_;
            __this_31.m_Width = (float)extraout_var_37._4_4_;
            __this_31.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_25,extraout_r0_25),unaff_d10,2,0x20);
            __this_32.m_XMin = UnityEngine.Rect::get_width(__this_31,&pvStack_558);
            __this_32.m_YMin = (float)extraout_var_38._0_4_;
            __this_32.m_Width = (float)extraout_var_38._4_4_;
            __this_32.m_Height = (float)extraout_var_38._8_4_;
            __this_33.m_XMin = UnityEngine.Rect::get_height(__this_32,&pvStack_558);
            __this_33.m_YMin = (float)extraout_var_39._0_4_;
            __this_33.m_Width = (float)extraout_var_39._4_4_;
            __this_33.m_Height = (float)extraout_var_39._8_4_;
            pvStack_638 = pvVar21;
            pvStack_634 = pvVar46;
            pUStack_630 = pUVar47;
            pUStack_62c = pUVar49;
            UnityEngine.Rect::_ctor(__this_33,left_07,top_07,width_07,height_07,&pvStack_638);
            pPVar37 = (Player *)0x0;
            if (pUVar33 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar33,__this_33,pvStack_638);
            if (__this_01->m_ranking == (UIImage *)0x0) break;
            UIImage::AddObject(__this_01->m_ranking,(UnitUI *)pPVar29,10,(int)&pPVar36->seatID,
                               (void *)0x0);
            pUVar33 = __this_01->m_ranking;
            __this_34.m_XMin = UnityEngine.Rect::get_x(__this_33,&lStack_568);
            __this_34.m_YMin = (float)extraout_var_40._0_4_;
            __this_34.m_Width = (float)extraout_var_40._4_4_;
            __this_34.m_Height = (float)extraout_var_40._8_4_;
            __this_35.m_XMin = UnityEngine.Rect::get_y(__this_34,&pvStack_558);
            __this_35.m_YMin = (float)extraout_var_41._0_4_;
            __this_35.m_Width = (float)extraout_var_41._4_4_;
            __this_35.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_27,extraout_r0_27),unaff_d10,2,0x20);
            __this_36.m_XMin = UnityEngine.Rect::get_width(__this_35,&lStack_568);
            __this_36.m_YMin = (float)extraout_var_42._0_4_;
            __this_36.m_Width = (float)extraout_var_42._4_4_;
            __this_36.m_Height = (float)extraout_var_42._8_4_;
            __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,&pvStack_558);
            __this_37.m_YMin = (float)extraout_var_43._0_4_;
            __this_37.m_Width = (float)extraout_var_43._4_4_;
            __this_37.m_Height = (float)extraout_var_43._8_4_;
            pvStack_648 = pvVar21;
            pvStack_644 = pvVar46;
            pUStack_640 = pUVar47;
            pUStack_63c = pUVar49;
            UnityEngine.Rect::_ctor(__this_37,left_08,top_08,width_08,height_08,&pvStack_648);
            pPVar37 = extraout_r0_26;
            if (pUVar33 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar33,__this_37,pvStack_648);
            func_0x00e97d5c(&pUStack_548,0x14,pvVar26);
            iVar10 = (*(code *)*puStack_544)(pUStack_548);
            fVar43 = extraout_s0_06;
            if ((int)pPVar36 < iVar10) {
              pUVar33 = __this_01->m_flagIcon;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              __this_38.m_YMin = (float)extraout_var_44._0_4_;
              __this_38.m_Width = (float)extraout_var_44._4_4_;
              __this_38.m_Height = (float)extraout_var_44._8_4_;
              __this_38.m_XMin = extraout_s0_07;
              pPVar37 = pPVar36;
              if (pPVar41 == (Player *)0x0) break;
              bVar5 = Player::GetSeatID(pPVar41,(void *)0x0);
              if (pUVar33 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar33,pUVar18,1,(uint)bVar5,(void *)0x0);
              pUVar33 = __this_01->m_flagIcon;
              __this_39.m_XMin = UnityEngine.Rect::get_x(__this_38,&lStack_568);
              __this_39.m_YMin = (float)extraout_var_45._0_4_;
              __this_39.m_Width = (float)extraout_var_45._4_4_;
              __this_39.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_28,extraout_r0_28),unaff_d11,2);
              __this_40.m_XMin = UnityEngine.Rect::get_y(__this_39,&pvStack_558);
              __this_40.m_YMin = (float)extraout_var_46._0_4_;
              __this_40.m_Width = (float)extraout_var_46._4_4_;
              __this_40.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_29,extraout_r0_29),unaff_d10,2,0x20);
              __this_41.m_XMin = UnityEngine.Rect::get_height(__this_40,&pvStack_558);
              __this_41.m_YMin = (float)extraout_var_47._0_4_;
              __this_41.m_Width = (float)extraout_var_47._4_4_;
              __this_41.m_Height = (float)extraout_var_47._8_4_;
              pvStack_658 = pvVar21;
              pvStack_654 = pvVar46;
              pUStack_650 = pUVar47;
              pUStack_64c = pUVar49;
              UnityEngine.Rect::_ctor(__this_41,left_09,top_09,width_09,height_09,&pvStack_658);
              if (pUVar33 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar33,__this_41,pvStack_658);
              pUVar33 = __this_01->m_flagIcon;
              iVar10 = *(int *)puVar23;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                __this_41.m_XMin = (float)func_0x00e97f1c();
                __this_41.m_YMin = (float)extraout_var_48._0_4_;
                __this_41.m_Width = (float)extraout_var_48._4_4_;
                __this_41.m_Height = (float)extraout_var_48._8_4_;
                iVar10 = *(int *)puVar23;
              }
              iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 600);
              if (iVar10 == 0) break;
              if (*(uint *)(iVar10 + 0xc) < 2) {
                func_0x00e89b48();
                __this_41.m_XMin = (float)func_0x00e89944();
                __this_41.m_YMin = (float)extraout_var_49._0_4_;
                __this_41.m_Width = (float)extraout_var_49._4_4_;
                __this_41.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar33 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar33,(UnityEngine_Color)__this_41,*(void **)(iVar10 + 0x20));
              if (__this_01->m_killsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_killsNum,1,(void *)0x0);
              pUVar32 = __this_01->m_killsNum;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              if ((pPVar41 == (Player *)0x0) ||
                 (pPVar14 = Player::get_VSStatistics(pPVar41,(void *)0x0),
                 pPVar14 == (PlayerVSStatistics *)0x0)) break;
              pvVar22 = (void *)PlayerVSStatistics::get_Kills(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_15);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar32,(UnitUI *)pPVar29,4,pSVar13,(void *)0x0);
              if ((UIImage *)pPVar34->showDefentTimer == (UIImage *)0x0) break;
              pUVar32 = __this_01->m_killsNum;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_678 + 0x10),
                                         (UIImage *)pPVar34->showDefentTimer);
              pvStack_578 = (void *)auStack_678._16_4_;
              pvStack_574 = pvStack_664;
              pUStack_570 = pUStack_660;
              pUStack_56c = pUStack_65c;
              __this_42.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_578);
              __this_42.m_YMin = (float)extraout_var_50._0_4_;
              __this_42.m_Width = (float)extraout_var_50._4_4_;
              __this_42.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_42,(Player *)&pvStack_558);
              pPVar37 = (Player *)&pvStack_558;
              if ((UIImage *)pPVar34->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_30;
              unaff_d14._0_4_ = extraout_r0_30;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_678,(UIImage *)pPVar34->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_588 = (void *)auStack_678._0_4_;
              pvStack_584 = (void *)auStack_678._4_4_;
              pUStack_580 = (UnityEngine_GameObject *)auStack_678._8_4_;
              pUStack_57c = (UnityEngine_Transform *)auStack_678._12_4_;
              __this_43.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_588);
              __this_43.m_YMin = (float)extraout_var_51._0_4_;
              __this_43.m_Width = (float)extraout_var_51._4_4_;
              __this_43.m_Height = (float)extraout_var_51._8_4_;
              __this_44.m_XMin = UnityEngine.Rect::get_height(__this_43,(Player *)&pvStack_558);
              __this_44.m_YMin = (float)extraout_var_52._0_4_;
              __this_44.m_Width = (float)extraout_var_52._4_4_;
              __this_44.m_Height = (float)extraout_var_52._8_4_;
              pvStack_688 = pvVar21;
              pvStack_684 = pvVar46;
              pUStack_680 = pUVar47;
              pUStack_67c = pUVar49;
              UnityEngine.Rect::_ctor(__this_44,left_10,top_10,width_10,height_10,&pvStack_688);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar32,__this_44,pvStack_688);
              if (__this_01->m_deathNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_deathNum,1,(void *)0x0);
              pUVar32 = __this_01->m_deathNum;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              if ((pPVar41 == (Player *)0x0) ||
                 (pPVar14 = Player::get_VSStatistics(pPVar41,(void *)0x0),
                 pPVar14 == (PlayerVSStatistics *)0x0)) break;
              pvVar22 = (void *)PlayerVSStatistics::get_Death(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_16);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar32,(UnitUI *)pPVar29,3,pSVar13,(void *)0x0);
              if ((UIImage *)pPVar34->playerSkill == (UIImage *)0x0) break;
              pUVar32 = __this_01->m_deathNum;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_6a8 + 0x10),
                                         (UIImage *)pPVar34->playerSkill);
              pvStack_598 = (void *)auStack_6a8._16_4_;
              pvStack_594 = pvStack_694;
              pUStack_590 = pUStack_690;
              pUStack_58c = pUStack_68c;
              __this_45.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_598);
              __this_45.m_YMin = (float)extraout_var_53._0_4_;
              __this_45.m_Width = (float)extraout_var_53._4_4_;
              __this_45.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_45,(Player *)&pvStack_558);
              if ((UIImage *)pPVar34->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_31;
              unaff_d14._0_4_ = extraout_r0_31;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_6a8,(UIImage *)pPVar34->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5a8 = (void *)auStack_6a8._0_4_;
              pvStack_5a4 = (void *)auStack_6a8._4_4_;
              pUStack_5a0 = (UnityEngine_GameObject *)auStack_6a8._8_4_;
              pUStack_59c = (UnityEngine_Transform *)auStack_6a8._12_4_;
              __this_46.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_5a8);
              __this_46.m_YMin = (float)extraout_var_54._0_4_;
              __this_46.m_Width = (float)extraout_var_54._4_4_;
              __this_46.m_Height = (float)extraout_var_54._8_4_;
              __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,(Player *)&pvStack_558);
              __this_47.m_YMin = (float)extraout_var_55._0_4_;
              __this_47.m_Width = (float)extraout_var_55._4_4_;
              __this_47.m_Height = (float)extraout_var_55._8_4_;
              pvStack_6b8 = pvVar21;
              pvStack_6b4 = pvVar46;
              pUStack_6b0 = pUVar47;
              pUStack_6ac = pUVar49;
              UnityEngine.Rect::_ctor(__this_47,left_11,top_11,width_11,height_11,&pvStack_6b8);
              pPVar37 = extraout_r0_32;
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar32,__this_47,pvStack_6b8);
              pPVar37 = pPVar34;
              if (__this_01->m_assistsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_assistsNum,1,(void *)0x0);
              pUVar32 = __this_01->m_assistsNum;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              if ((pPVar41 == (Player *)0x0) ||
                 (pPVar14 = Player::get_VSStatistics(pPVar41,(void *)0x0),
                 pPVar14 == (PlayerVSStatistics *)0x0)) break;
              pvVar22 = (void *)PlayerVSStatistics::get_Assist(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_17);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar32,(UnitUI *)pPVar29,4,pSVar13,(void *)0x0);
              if ((UIImage *)pPVar34->speedBooth == (UIImage *)0x0) break;
              pUVar32 = __this_01->m_assistsNum;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_6d8 + 0x10),
                                         (UIImage *)pPVar34->speedBooth);
              pvStack_5b8 = (void *)auStack_6d8._16_4_;
              pvStack_5b4 = pvStack_6c4;
              pUStack_5b0 = pUStack_6c0;
              pUStack_5ac = pUStack_6bc;
              __this_48.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_5b8);
              __this_48.m_YMin = (float)extraout_var_56._0_4_;
              __this_48.m_Width = (float)extraout_var_56._4_4_;
              __this_48.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_48,(Player *)&pvStack_558);
              if ((UIImage *)pPVar34->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_33;
              unaff_d14._0_4_ = extraout_r0_33;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_6d8,(UIImage *)pPVar34->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5c8 = (void *)auStack_6d8._0_4_;
              pvStack_5c4 = (void *)auStack_6d8._4_4_;
              pUStack_5c0 = (UnityEngine_GameObject *)auStack_6d8._8_4_;
              pUStack_5bc = (UnityEngine_Transform *)auStack_6d8._12_4_;
              __this_49.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_5c8);
              __this_49.m_YMin = (float)extraout_var_57._0_4_;
              __this_49.m_Width = (float)extraout_var_57._4_4_;
              __this_49.m_Height = (float)extraout_var_57._8_4_;
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,(Player *)&pvStack_558);
              __this_50.m_YMin = (float)extraout_var_58._0_4_;
              __this_50.m_Width = (float)extraout_var_58._4_4_;
              __this_50.m_Height = (float)extraout_var_58._8_4_;
              pvStack_6e8 = pvVar21;
              pvStack_6e4 = pvVar46;
              pUStack_6e0 = pUVar47;
              pUStack_6dc = pUVar49;
              UnityEngine.Rect::_ctor(__this_50,left_12,top_12,width_12,height_12,&pvStack_6e8);
              pPVar37 = extraout_r0_34;
              if (pUVar32 == (UINumeric *)0x0) break;
              pPVar37 = (Player *)0x0;
              UINumeric::set_Rect(pUVar32,__this_50,pvStack_6e8);
              if (__this_01->m_scoreNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_scoreNum,1,(void *)0x0);
              pUVar32 = __this_01->m_scoreNum;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pNVar17 = (NetStatisticsUIForTDM *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              pvVar22 = (void *)GetTotalScore(pNVar17,(Player *)pNVar17,method_18);
              pSVar13 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_19);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar32,(UnitUI *)pPVar29,3,pSVar13,(void *)0x0);
              if ((UIImage *)pPVar34->mSpine == (UIImage *)0x0) break;
              pUVar32 = __this_01->m_scoreNum;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_708 + 0x10),(UIImage *)pPVar34->mSpine)
              ;
              pvStack_5d8 = (void *)auStack_708._16_4_;
              pvStack_5d4 = pvStack_6f4;
              pUStack_5d0 = pUStack_6f0;
              pUStack_5cc = pUStack_6ec;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_5d8);
              __this_51.m_YMin = (float)extraout_var_59._0_4_;
              __this_51.m_Width = (float)extraout_var_59._4_4_;
              __this_51.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_51,(Player *)&pvStack_558);
              if ((UIImage *)pPVar34->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_708,(UIImage *)pPVar34->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5e8 = (void *)auStack_708._0_4_;
              pvStack_5e4 = (void *)auStack_708._4_4_;
              pUStack_5e0 = (UnityEngine_GameObject *)auStack_708._8_4_;
              pUStack_5dc = (UnityEngine_Transform *)auStack_708._12_4_;
              __this_52.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_5e8);
              __this_52.m_YMin = (float)extraout_var_60._0_4_;
              __this_52.m_Width = (float)extraout_var_60._4_4_;
              __this_52.m_Height = (float)extraout_var_60._8_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_height(__this_52,(Player *)&pvStack_558);
              __this_53.m_YMin = (float)extraout_var_61._0_4_;
              __this_53.m_Width = (float)extraout_var_61._4_4_;
              __this_53.m_Height = (float)extraout_var_61._8_4_;
              pvStack_718 = pvVar21;
              pvStack_714 = pvVar46;
              pUStack_710 = pUVar47;
              pUStack_70c = pUVar49;
              UnityEngine.Rect::_ctor(__this_53,left_13,top_13,width_13,height_13,&pvStack_718);
              pPVar37 = extraout_r0_36;
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar32,__this_53,pvStack_718);
              pPVar37 = pPVar34;
              if (__this_01->m_cashNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_cashNum,1,(void *)0x0);
              pUVar32 = __this_01->m_cashNum;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              if ((pPVar41 == (Player *)0x0) ||
                 (pPVar14 = Player::get_VSStatistics(pPVar41,(void *)0x0),
                 pPVar14 == (PlayerVSStatistics *)0x0)) break;
              pvVar22 = (void *)PlayerVSStatistics::get_CashReward(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_20);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar32,(UnitUI *)pPVar29,3,pSVar13,(void *)0x0);
              if ((UIImage *)pPVar34->mWeapon == (UIImage *)0x0) break;
              pUVar32 = __this_01->m_cashNum;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_738 + 0x10),(UIImage *)pPVar34->mWeapon
                                        );
              pvStack_5f8 = (void *)auStack_738._16_4_;
              pvStack_5f4 = pvStack_724;
              pUStack_5f0 = pUStack_720;
              pUStack_5ec = pUStack_71c;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_5f8);
              __this_54.m_YMin = (float)extraout_var_62._0_4_;
              __this_54.m_Width = (float)extraout_var_62._4_4_;
              __this_54.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_54,(Player *)&pvStack_558);
              if ((UIImage *)pPVar34->mWeapon == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_738,(UIImage *)pPVar34->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_608 = auStack_738._0_8_;
              uStack_600 = auStack_738._8_8_;
              __this_55.m_XMin = UnityEngine.Rect::get_width(UVar42,&lStack_608);
              __this_55.m_YMin = (float)extraout_var_63._0_4_;
              __this_55.m_Width = (float)extraout_var_63._4_4_;
              __this_55.m_Height = (float)extraout_var_63._8_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_height(__this_55,(Player *)&pvStack_558);
              __this_56.m_YMin = (float)extraout_var_64._0_4_;
              __this_56.m_Width = (float)extraout_var_64._4_4_;
              __this_56.m_Height = (float)extraout_var_64._8_4_;
              pvStack_748 = pvVar21;
              pvStack_744 = pvVar46;
              pUStack_740 = pUVar47;
              pUStack_73c = pUVar49;
              UnityEngine.Rect::_ctor(__this_56,left_14,top_14,width_14,height_14,&pvStack_748);
              pPVar37 = extraout_r0_38;
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar32,__this_56,pvStack_748);
              fVar43 = __this_56.m_XMin;
            }
            if (!bVar4) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(__this_01,fVar43,(void *)0x3ecccccd)
              ;
            }
            UIControl::set_Enable((UIControl *)__this_01,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_548,0xe,__this_01);
            (*(code *)*puStack_544)(pUStack_548);
            Add((NetStatisticsUIForTDM *)pPVar34,__this_01,method_21);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar36 = (Player *)((int)&pPVar36->klass + 1);
            if (3 < (int)pPVar36) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar50 = func_0x00e899f0();
  cVar3 = cRam0141ebe4;
  iStackY_8dc = (int)((ulonglong)uVar50 >> 0x20);
  uStackY_7f4 = 0x25ba3f;
  pppUStackY_864 = &ppUStackY_7f8;
  puStackY_85c = (undefined1 *)&pPStackY_8e0;
  puStackY_86c = PTR____gxx_personality_sj0_0127c070;
  puStackY_868 = &UNK_0125b9fc;
  puStackY_860 = &UNK_0025bcad;
  pvStackY_850 = pvVar21;
  pvStackY_84c = pvVar46;
  pUStackY_848 = pUVar47;
  pUStackY_844 = pUVar49;
  uStackY_840 = unaff_d10;
  uStackY_838 = unaff_d11;
  uStackY_830 = unaff_d12;
  uStackY_828 = unaff_d13;
  uStackY_820 = unaff_d14;
  ppUStackY_7f8 = &pUStack_4e8;
  __Unwind_SjLj_Register(auStackY_884);
  if (cVar3 == '\0') {
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar6;
    cRam0141ebe4 = '\x01';
  }
  uStackY_8ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_8a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_8a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar39 = &uStackY_8b0;
  uStackY_8b0 = 0;
  puStackY_880 = (undefined4 *)0xffffffff;
  pvStackY_888 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStackY_880 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStackY_888,*(void **)PTR_DAT_0127df04);
  pvVar26 = *(void **)((int)uVar50 + 0x34);
  if (pvVar26 == (void *)0x0) {
    puStackY_880 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStackY_880 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_8c0,pvVar26);
    uStackY_8b0 = uStackY_8c0;
    uStackY_8ac = uStackY_8bc;
    uStackY_8a8 = uStackY_8b8;
    uStackY_8a4 = uStackY_8b4;
    puStackY_8d4 = (undefined4 *)PTR_DAT_0127d13c;
    puStackY_8d8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStackY_880 = (undefined4 *)0xb;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_8b0,(void *)*puStackY_8d4);
      if (!bVar4) break;
      puStackY_880 = (undefined4 *)0xc;
      pPVar37 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_8b0,(void *)*puStackY_8d8);
      if (iStackY_8dc == 0) {
        if (pPVar37 == (Player *)0x0) {
          puStackY_880 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar37 = extraout_r2_08;
        }
        puStackY_880 = (undefined4 *)0x7;
        pPStackY_8e0 = pPVar37;
        bVar5 = Player::GetSeatID(pPVar37,(void *)0x0);
        if (3 < bVar5) {
          if (pvStackY_888 == (void *)0x0) {
            puStackY_880 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStackY_880 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStackY_898,0x16,pvStackY_888);
          puStackY_880 = (undefined4 *)0xa;
          (*(code *)*puStackY_894)(uStackY_898,pPStackY_8e0);
        }
      }
      else {
        if (pPVar37 == (Player *)0x0) {
          puStackY_880 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar37 = extraout_r2_07;
        }
        puStackY_880 = (undefined4 *)0x2;
        pPStackY_8e0 = pPVar37;
        bVar5 = Player::GetSeatID(pPVar37,(void *)0x0);
        if (bVar5 < 4) {
          if (pvStackY_888 == (void *)0x0) {
            puStackY_880 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStackY_880 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStackY_8a0,0x16,pvStackY_888);
          puStackY_880 = (undefined4 *)0x5;
          (*(code *)*puStackY_89c)(uStackY_8a0,pPStackY_8e0);
        }
      }
    }
    pPVar37 = (Player *)0x0;
    puVar39 = (undefined4 *)0xffffffff;
    uStackY_8d0 = uStackY_8b0;
    uStackY_8cc = uStackY_8ac;
    uStackY_8c8 = uStackY_8a8;
    uStackY_8c4 = uStackY_8a4;
    puStackY_880 = (undefined4 *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar10 != 0) {
      puStackY_880 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStackY_890,0,*(undefined4 *)PTR_DAT_0127c314);
      puStackY_880 = (undefined4 *)0xffffffff;
      (*(code *)*puStackY_88c)(uStackY_890);
      __Unwind_SjLj_Unregister(auStackY_884);
      return;
    }
  }
  puStackY_880 = puVar39;
  func_0x00e899f0();
  puStackY_880 = (undefined4 *)0xffffffff;
  func_0x00237844(pPVar37);
  puStackY_880 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NetStatisticsUIForTDM__Sort (NetStatisticsUIForTDM_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x2564b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForTDM::Sort(NetStatisticsUIForTDM *__this,Player *pl,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  byte bVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  bool bVar5;
  NetStatisticsUIForTDM *pNVar6;
  int iVar7;
  undefined4 uVar8;
  Res2DManager *pRVar9;
  UnitUI *pUVar10;
  Player *pPVar11;
  undefined4 extraout_r0_01;
  Player *__this_00;
  Player *pPVar12;
  Player *extraout_r0_02;
  undefined4 extraout_r0_03;
  Player *extraout_r0_04;
  Player *extraout_r0_05;
  undefined4 extraout_r0_06;
  Player *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  Player *extraout_r0_10;
  PlayerVSStatistics *pPVar13;
  void *pvVar14;
  System_String *pSVar15;
  Player *extraout_r0_11;
  PlayerSkill *extraout_r0_12;
  Player *extraout_r0_13;
  void *pvVar16;
  Player *extraout_r0_14;
  PlayerSkill *extraout_r0_15;
  Player *extraout_r0_16;
  Player *extraout_r0_17;
  PlayerSkill *extraout_r0_18;
  Player *extraout_r0_19;
  Player *extraout_r0_20;
  PlayerSkill *extraout_r0_21;
  Player *extraout_r0_22;
  Player *extraout_r0_23;
  PlayerSkill *extraout_r0_24;
  Player *extraout_r0_25;
  undefined4 extraout_r0_26;
  NetStatisticsUIForTDM_UIPlayerScoreIcon *__this_01;
  undefined4 extraout_r0_27;
  Player *extraout_r0_28;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  void *pvVar17;
  PlayerSkill *extraout_r0_32;
  PlayerSkill *extraout_r0_33;
  Player *extraout_r0_34;
  PlayerSkill *extraout_r0_35;
  Player *extraout_r0_36;
  PlayerSkill *extraout_r0_37;
  Player *extraout_r0_38;
  PlayerSkill *extraout_r0_39;
  Player *extraout_r0_40;
  AlphaAnimationScript *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  Player *extraout_r2_05;
  Player *extraout_r2_06;
  Player *pPVar18;
  Player *pPVar19;
  Player *pPVar20;
  Player *pPVar21;
  code *pcVar22;
  Player *pPVar23;
  UIImage *pUVar24;
  UINumeric *pUVar25;
  Player *unaff_r6;
  Player *pPVar26;
  undefined4 *puVar27;
  Player *unaff_r10;
  Player *pPVar28;
  Player *pPVar29;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined8 uVar30;
  UnityEngine_Rect UVar31;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_64 [12];
  UnityEngine_Rect __this_56;
  float left;
  float left_00;
  float left_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar32;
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
  float g;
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
  AlphaAnimationScript *pAVar33;
  Weapon *pWVar34;
  void *pvVar35;
  UserState *pUVar36;
  UnityEngine_GameObject *pUVar37;
  undefined1 in_q4 [16];
  Weapon *pWVar38;
  UnityEngine_Transform *pUVar39;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  Player *pPStackY_750;
  int iStackY_74c;
  undefined4 *puStackY_748;
  undefined4 *puStackY_744;
  undefined4 uStackY_740;
  undefined4 uStackY_73c;
  undefined4 uStackY_738;
  undefined4 uStackY_734;
  undefined4 uStackY_730;
  undefined4 uStackY_72c;
  undefined4 uStackY_728;
  undefined4 uStackY_724;
  undefined4 uStackY_720;
  undefined4 uStackY_71c;
  undefined4 uStackY_718;
  undefined4 uStackY_714;
  undefined4 uStackY_710;
  undefined4 *puStackY_70c;
  undefined4 uStackY_708;
  undefined4 *puStackY_704;
  undefined4 uStackY_700;
  undefined4 *puStackY_6fc;
  void *pvStackY_6f8;
  undefined1 auStackY_6f4 [4];
  undefined4 *puStackY_6f0;
  undefined *puStackY_6dc;
  undefined *puStackY_6d8;
  UnityEngine_GameObject ***pppUStackY_6d4;
  undefined *puStackY_6d0;
  undefined1 *puStackY_6cc;
  void *pvStackY_6c0;
  void *pvStackY_6bc;
  UnityEngine_GameObject *pUStackY_6b8;
  UnityEngine_Transform *pUStackY_6b4;
  undefined8 uStackY_6b0;
  undefined8 uStackY_6a8;
  undefined8 uStackY_6a0;
  undefined8 uStackY_698;
  undefined8 uStackY_690;
  UnityEngine_GameObject **ppUStackY_668;
  undefined4 uStackY_664;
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
  int iStack_354;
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
    pNVar6 = (NetStatisticsUIForTDM *)
             (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                       (UStack_38.m_UnityRuntimeReferenceData.instanceID);
    if (pNVar6 == (NetStatisticsUIForTDM *)0x0) {
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x16);
        (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_38.m_UnityRuntimeReferenceData.instanceID,pl);
        return true;
      }
    }
    else {
      iVar7 = GetTotalScore(pNVar6,pl,method_01);
      in_q4._4_4_ = iVar7;
      in_q4._0_4_ = iVar7;
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x14);
        unaff_r6 = (Player *)
                   (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_38.m_UnityRuntimeReferenceData.instanceID);
        if (__this->players != (void *)0x0) {
          func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
          pNVar6 = (NetStatisticsUIForTDM *)
                   (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_38.m_UnityRuntimeReferenceData.instanceID,0);
          iVar7 = GetTotalScore(pNVar6,(Player *)pNVar6,method_02);
          if (__this->players != (void *)0x0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar30 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            if ((float)uVar30 <= (float)in_q4._0_8_) {
              func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
              (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_38.m_UnityRuntimeReferenceData.instanceID,0,pl);
              return true;
            }
            pPVar18 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
            pNVar6 = (NetStatisticsUIForTDM *)
                     (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                               (UStack_38.m_UnityRuntimeReferenceData.instanceID,pPVar18);
            iVar7 = GetTotalScore(pNVar6,(Player *)pNVar6,method_03);
            uVar30 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            unaff_r10 = pPVar18;
            if (in_q4._0_4_ <= (float)uVar30) {
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
                pcVar22 = *(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
                goto LAB_0025a634;
              }
            }
            else {
              if ((int)pPVar18 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar21 = (Player *)0x0;
                do {
                  if (__this->players == (void *)0x0) goto LAB_0025a646;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
                  pNVar6 = (NetStatisticsUIForTDM *)
                           (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                                     (UStack_38.m_UnityRuntimeReferenceData.instanceID,unaff_r6);
                  iVar7 = GetTotalScore(pNVar6,(Player *)pNVar6,method_04);
                  uVar30 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                  if (in_q4._0_4_ == (float)uVar30) break;
                  if ((float)uVar30 <= in_q4._0_4_) {
                    pPVar18 = unaff_r6;
                  }
                  else {
                    pPVar21 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar18->klass + (int)&pPVar21->klass);
                  unaff_r6 = pPVar21;
                } while (1 < (int)pPVar18 - (int)pPVar21);
              }
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar22 = *(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
LAB_0025a634:
                (*pcVar22)(UStack_38.m_UnityRuntimeReferenceData.instanceID,unaff_r6,pl);
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_0025a646:
  pPVar21 = (Player *)func_0x00e899f0();
  UStack_38.monitor = (void *)0x25a64b;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  pPVar18 = (Player *)0x141ebdc;
  UStack_38.klass = (UnityEngine_GameObject *)((int)register0x00000054 + -8);
  if (cRam0141ebdc == '\0') {
    uVar8 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141ebdc = '\x01';
  }
  pAVar33 = (AlphaAnimationScript *)0x0;
  pWVar34 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar36 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar38 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_b8 = ZEXT48(pWVar34) << 0x20;
  uStack_b0 = CONCAT44(pWVar38,pUVar36);
  pTStack_c8 = (Timer *)0x0;
  pUStack_d8 = (UnityEngine_GameObject *)0x0;
  pvStack_e8 = (void *)0x0;
  pTStack_f8 = (Timer *)0x0;
  pUStack_108 = (UnityEngine_GameObject *)0x0;
  pIStack_118 = (IK1JointAnalytic *)0x0;
  pvStack_128 = (void *)0x0;
  pvStack_138 = (void *)0x0;
  pUStack_148 = (UnityEngine_CharacterController *)0x0;
  lStack_158 = ZEXT48(pWVar34) << 0x20;
  pWStack_14c = pWVar38;
  pUStack_150 = pUVar36;
  pvStack_a8 = (void *)0x0;
  pWStack_144 = pWVar34;
  pUStack_140 = pUVar36;
  pWStack_13c = pWVar38;
  pWStack_134 = pWVar34;
  pUStack_130 = pUVar36;
  pWStack_12c = pWVar38;
  pWStack_124 = pWVar34;
  pUStack_120 = pUVar36;
  pWStack_11c = pWVar38;
  pWStack_114 = pWVar34;
  pUStack_110 = pUVar36;
  pWStack_10c = pWVar38;
  pWStack_104 = pWVar34;
  pUStack_100 = pUVar36;
  pWStack_fc = pWVar38;
  pWStack_f4 = pWVar34;
  pUStack_f0 = pUVar36;
  pWStack_ec = pWVar38;
  pWStack_e4 = pWVar34;
  pUStack_e0 = pUVar36;
  pWStack_dc = pWVar38;
  pWStack_d4 = pWVar34;
  pUStack_d0 = pUVar36;
  pWStack_cc = pWVar38;
  pWStack_c4 = pWVar34;
  pUStack_c0 = pUVar36;
  pWStack_bc = pWVar38;
  pWStack_a4 = pWVar34;
  pUStack_a0 = pUVar36;
  pWStack_9c = pWVar38;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pPVar18 = pRVar9->vUI;
  }
  pPVar23 = pPVar21;
  pPVar29 = (Player *)&pvStack_a8;
  if (pRVar9 != (Res2DManager *)0x0 && pPVar18 != (Player *)0x0) {
    if ((Player *)pPVar18->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar26 = (Player *)pPVar18->speedBooth;
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pPVar18 = pRVar9->vUI;
    }
    unaff_r6 = pPVar26;
    if (pRVar9 != (Res2DManager *)0x0 && pPVar18 != (Player *)0x0) {
      pvVar16 = extraout_r2;
      if ((Player *)pPVar18->playerTransform < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar16 = extraout_r2_00;
      }
      pUVar10 = (UnitUI *)pPVar18->pickupCash;
      pPVar11 = GetPlayers((NetStatisticsUIForTDM *)pPVar21,true,pvVar16);
      unaff_r10 = pPVar11;
      if (pPVar11 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_98,0x14,pPVar11);
        (*(code *)*puStack_94)(pUStack_98);
        if (pPVar26 != (Player *)0x0) {
          UVar31 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_178 + 0x10),(int)pPVar26,0,10,(void *)0x24);
          pvStack_a8 = (void *)auStack_178._16_4_;
          pWStack_a4 = pWStack_164;
          pUStack_a0 = pUStack_160;
          pWStack_9c = pWStack_15c;
          UnityEngine.Rect::get_height(UVar31,(Player *)&pvStack_a8);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_178,(int)pPVar26,0,10,(void *)0x18);
          puVar2 = PTR_DAT_0127f5a8;
          puVar1 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UserState *)0x0;
          unaff_d10._4_4_ = 0.0;
          pPVar19 = (Player *)0x0;
          lStack_b8 = auStack_178._0_8_;
          uStack_b0 = auStack_178._8_8_;
          unaff_d11._0_4_ = 0x42700000;
          do {
            pPVar23 = (Player *)&pUStack_98;
            unaff_r10 = (Player *)0x0;
            uVar30 = func_0x00e919f4(*(undefined4 *)puVar2);
            __this_00 = (Player *)uVar30;
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,
                       (void *)((ulonglong)uVar30 >> 0x20));
            func_0x00e97d5c(pPVar23,0x14,pPVar11);
            pPVar12 = (Player *)(*(code *)*puStack_94)(pUStack_98);
            UVar31.m_YMin = (float)extraout_var._0_4_;
            UVar31.m_Width = (float)extraout_var._4_4_;
            UVar31.m_Height = (float)extraout_var._8_4_;
            UVar31.m_XMin = extraout_s0;
            pl = unaff_r10;
            pPVar28 = pPVar11;
            pPVar18 = pPVar19;
            unaff_r6 = __this_00;
            pPVar29 = pPVar21;
            if ((int)pPVar19 < (int)pPVar12) {
              pPVar20 = (Player *)pPVar21->playerTransform;
              func_0x00e97d5c(pPVar23,0x1f,pPVar11);
              pPVar12 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar19);
              UVar31.m_YMin = (float)extraout_var_00._0_4_;
              UVar31.m_Width = (float)extraout_var_00._4_4_;
              UVar31.m_Height = (float)extraout_var_00._8_4_;
              UVar31.m_XMin = extraout_s0_00;
              pl = pPVar19;
              pPVar28 = unaff_r10;
              if (pPVar20 != pPVar12) goto LAB_0025a840;
              if (__this_00 != (Player *)0x0) {
                pPVar12 = __this_00->defentScript;
              }
              if (__this_00 == (Player *)0x0 || pPVar12 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar12,(UnitUI *)pPVar26,10,0x25,(void *)0x0);
              bVar5 = true;
            }
            else {
LAB_0025a840:
              if (__this_00 != (Player *)0x0) {
                pPVar12 = __this_00->defentScript;
              }
              unaff_r10 = pPVar28;
              if (__this_00 == (Player *)0x0 || pPVar12 == (Player *)0x0) break;
              bVar5 = false;
              UIImage::AddObject((UIImage *)pPVar12,(UnitUI *)pPVar26,10,0x24,(void *)0x0);
            }
            if (__this_00 == (Player *)0x0) break;
            pPVar23 = __this_00->defentScript;
            __this_02.m_XMin = UnityEngine.Rect::get_x(UVar31,(Player *)&pvStack_a8);
            __this_02.m_YMin = (float)extraout_var_01._0_4_;
            __this_02.m_Width = (float)extraout_var_01._4_4_;
            __this_02.m_Height = (float)extraout_var_01._8_4_;
            __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,(Player *)&pvStack_a8);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),unaff_d10,2,0x20);
            __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,(Player *)&pvStack_a8);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,(Player *)&pvStack_a8);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            pAStack_188 = pAVar33;
            pWStack_184 = pWVar34;
            pUStack_180 = pUVar36;
            pWStack_17c = pWVar38;
            UnityEngine.Rect::_ctor(__this_05,left,top,width,height,&pAStack_188);
            pPVar18 = (Player *)&pvStack_a8;
            pl = extraout_r0_04;
            unaff_r10 = extraout_r0_02;
            pPVar29 = (Player *)0x0;
            if (pPVar23 == (Player *)0x0) break;
            UIImage::set_Rect((UIImage *)pPVar23,__this_05,pAStack_188);
            pl = extraout_r0_04;
            unaff_r10 = extraout_r0_02;
            if ((UIImage *)__this_00->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)__this_00->mHead,(UnitUI *)pPVar26,10,
                               (int)&pPVar19->seatID,(void *)0x0);
            pUVar24 = (UIImage *)__this_00->mHead;
            __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&lStack_b8);
            __this_06.m_YMin = (float)extraout_var_05._0_4_;
            __this_06.m_Width = (float)extraout_var_05._4_4_;
            __this_06.m_Height = (float)extraout_var_05._8_4_;
            __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,(Player *)&pvStack_a8);
            __this_07.m_YMin = (float)extraout_var_06._0_4_;
            __this_07.m_Width = (float)extraout_var_06._4_4_;
            __this_07.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d10,2,0x20);
            __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&lStack_b8);
            __this_08.m_YMin = (float)extraout_var_07._0_4_;
            __this_08.m_Width = (float)extraout_var_07._4_4_;
            __this_08.m_Height = (float)extraout_var_07._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,(Player *)&pvStack_a8);
            __this_09.m_YMin = (float)extraout_var_08._0_4_;
            __this_09.m_Width = (float)extraout_var_08._4_4_;
            __this_09.m_Height = (float)extraout_var_08._8_4_;
            pAStack_198 = pAVar33;
            pWStack_194 = pWVar34;
            pUStack_190 = pUVar36;
            pWStack_18c = pWVar38;
            UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&pAStack_198);
            pPVar18 = (Player *)0x0;
            pPVar23 = (Player *)0x0;
            unaff_r6 = extraout_r0_07;
            pl = __this_00;
            unaff_r10 = extraout_r0_05;
            pPVar29 = pPVar19;
            if (pUVar24 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar24,__this_09,pAStack_198);
            func_0x00e97d5c(&pUStack_98,0x14,pPVar11);
            iVar7 = (*(code *)*puStack_94)(pUStack_98);
            fVar32 = extraout_s0_01;
            if ((int)pPVar19 < iVar7) {
              pPVar18 = __this_00->defentOnebyOneScript;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar11);
              pPVar12 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar19);
              __this_10.m_YMin = (float)extraout_var_09._0_4_;
              __this_10.m_Width = (float)extraout_var_09._4_4_;
              __this_10.m_Height = (float)extraout_var_09._8_4_;
              __this_10.m_XMin = extraout_s0_02;
              pPVar23 = pPVar19;
              unaff_r6 = __this_00;
              unaff_r10 = pPVar11;
              pPVar29 = pPVar21;
              if (pPVar12 == (Player *)0x0) break;
              bVar4 = Player::GetSeatID(pPVar12,(void *)0x0);
              unaff_r10 = (Player *)0x0;
              if (pPVar18 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar18,pUVar10,1,(uint)bVar4,(void *)0x0);
              pPVar23 = __this_00->defentOnebyOneScript;
              __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&lStack_b8);
              __this_11.m_YMin = (float)extraout_var_10._0_4_;
              __this_11.m_Width = (float)extraout_var_10._4_4_;
              __this_11.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),unaff_d11,2);
              __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&pvStack_a8);
              __this_12.m_YMin = (float)extraout_var_11._0_4_;
              __this_12.m_Width = (float)extraout_var_11._4_4_;
              __this_12.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d10,2,0x20);
              __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,&pvStack_a8);
              __this_13.m_YMin = (float)extraout_var_12._0_4_;
              __this_13.m_Width = (float)extraout_var_12._4_4_;
              __this_13.m_Height = (float)extraout_var_12._8_4_;
              pAStack_1a8 = pAVar33;
              pWStack_1a4 = pWVar34;
              pUStack_1a0 = pUVar36;
              pWStack_19c = pWVar38;
              UnityEngine.Rect::_ctor(__this_13,left_01,top_01,width_01,height_01,&pAStack_1a8);
              pPVar29 = (Player *)0x0;
              pPVar18 = extraout_r0_10;
              pl = pPVar21;
              if (pPVar23 == (Player *)0x0) break;
              UIImage::set_Rect((UIImage *)pPVar23,__this_13,pAStack_1a8);
              unaff_r10 = __this_00->defentOnebyOneScript;
              iVar7 = *(int *)puVar1;
              if (bVar5) {
                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  __this_13.m_XMin = (float)func_0x00e97f1c();
                  __this_13.m_YMin = (float)extraout_var_13._0_4_;
                  __this_13.m_Width = (float)extraout_var_13._4_4_;
                  __this_13.m_Height = (float)extraout_var_13._8_4_;
                  iVar7 = *(int *)puVar1;
                }
                pPVar18 = *(Player **)(*(int *)(iVar7 + 0x50) + 600);
                if (pPVar18 == (Player *)0x0) break;
                if ((Player *)pPVar18->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_14._0_4_;
                  __this_13.m_Width = (float)extraout_var_14._4_4_;
                  __this_13.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (Player *)0x0) break;
                method_00 = (AlphaAnimationScript *)((UnityEngine_Rect *)&pPVar18->cc)->m_XMin;
              }
              else {
                fVar32 = extraout_s4;
                g = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  __this_13.m_XMin = (float)func_0x00e97f1c();
                  __this_13.m_YMin = (float)extraout_var_15._0_4_;
                  __this_13.m_Width = (float)extraout_var_15._4_4_;
                  __this_13.m_Height = (float)extraout_var_15._8_4_;
                  iVar7 = *(int *)puVar1;
                  fVar32 = extraout_s4_00;
                  g = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pPVar23 = *(Player **)(*(int *)(iVar7 + 0x50) + 600);
                pPVar18 = extraout_r0_10;
                if (pPVar23 == (Player *)0x0) break;
                pPVar18 = pPVar23;
                if ((Player *)pPVar23->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_16._0_4_;
                  __this_13.m_Width = (float)extraout_var_16._4_4_;
                  __this_13.m_Height = (float)extraout_var_16._8_4_;
                  pPVar18 = *(Player **)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                  fVar32 = extraout_s4_01;
                  g = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pPVar18 == (Player *)0x0) break;
                }
                unaff_d14._0_4_ = (PlayerSkill *)((UnityEngine_Rect *)&pPVar23->cc)->m_XMin;
                pPVar12 = pPVar18;
                if ((Player *)pPVar18->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_17._0_4_;
                  __this_13.m_Width = (float)extraout_var_17._4_4_;
                  __this_13.m_Height = (float)extraout_var_17._8_4_;
                  pPVar12 = *(Player **)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                  fVar32 = extraout_s4_02;
                  g = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pPVar23 = (Player *)0x0;
                if (pPVar12 == (Player *)0x0) break;
                unaff_d13._0_4_ = (NavigationBarUI *)pPVar18->userID;
                if ((Player *)pPVar12->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_18._0_4_;
                  __this_13.m_Width = (float)extraout_var_18._4_4_;
                  __this_13.m_Height = (float)extraout_var_18._8_4_;
                  fVar32 = extraout_s4_03;
                  g = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pPVar23 = (Player *)0x3ecccccd;
                pAStack_1b8 = pAVar33;
                pWStack_1b4 = pWVar34;
                pUStack_1b0 = pUVar36;
                pWStack_1ac = pWVar38;
                UnityEngine.Color::_ctor((UnityEngine_Color)__this_13,fVar32,g,b,a,&pAStack_1b8);
                if (unaff_r10 == (Player *)0x0) break;
                method_00 = pAStack_1b8;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_13,method_00);
              pPVar18 = pPVar11;
              if ((UINumeric *)__this_00->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->showDefentTimer,1,(void *)0x0);
              pPVar23 = (Player *)__this_00->showDefentTimer;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar11);
              pPVar12 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar19);
              if ((pPVar12 == (Player *)0x0) ||
                 (pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0),
                 pPVar13 == (PlayerVSStatistics *)0x0)) break;
              pPVar18 = (Player *)PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0);
              pvVar14 = *(void **)puVar1;
              pvVar16 = extraout_r2_01;
              if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar14 + 0x60) == 0)) {
                pvVar14 = (void *)func_0x00e97f1c();
                pvVar16 = extraout_r2_02;
              }
              pSVar15 = UIConstant::FormatNum(pvVar14,(int)pPVar18,pvVar16);
              if (pPVar23 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar23,(UnitUI *)pPVar26,4,pSVar15,(void *)0x0);
              pPVar23 = pPVar21;
              if ((UIImage *)pPVar21->showDefentTimer == (UIImage *)0x0) break;
              pPVar29 = (Player *)__this_00->showDefentTimer;
              UVar31 = UIImage::get_Rect((UIImage *)(auStack_1d8 + 0x10),
                                         (UIImage *)pPVar21->showDefentTimer);
              pTStack_c8 = (Timer *)auStack_1d8._16_4_;
              pWStack_c4 = pWStack_1c4;
              pUStack_c0 = pUStack_1c0;
              pWStack_bc = pWStack_1bc;
              __this_14.m_XMin = UnityEngine.Rect::get_x(UVar31,&pTStack_c8);
              __this_14.m_YMin = (float)extraout_var_19._0_4_;
              __this_14.m_Width = (float)extraout_var_19._4_4_;
              __this_14.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_14,(Player *)&pvStack_a8);
              pPVar18 = extraout_r0_11;
              pl = __this_00;
              unaff_r10 = (Player *)&pvStack_a8;
              if ((UIImage *)pPVar21->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_12;
              unaff_d14._0_4_ = extraout_r0_12;
              UVar31 = UIImage::get_Rect((UIImage *)auStack_1d8,(UIImage *)pPVar21->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_d8 = (UnityEngine_GameObject *)auStack_1d8._0_4_;
              pWStack_d4 = (Weapon *)auStack_1d8._4_4_;
              pUStack_d0 = (UserState *)auStack_1d8._8_4_;
              pWStack_cc = (Weapon *)auStack_1d8._12_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_width(UVar31,&pUStack_d8);
              __this_15.m_YMin = (float)extraout_var_20._0_4_;
              __this_15.m_Width = (float)extraout_var_20._4_4_;
              __this_15.m_Height = (float)extraout_var_20._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_height(__this_15,(Player *)&pvStack_a8);
              __this_16.m_YMin = (float)extraout_var_21._0_4_;
              __this_16.m_Width = (float)extraout_var_21._4_4_;
              __this_16.m_Height = (float)extraout_var_21._8_4_;
              pAStack_1e8 = pAVar33;
              pWStack_1e4 = pWVar34;
              pUStack_1e0 = pUVar36;
              pWStack_1dc = pWVar38;
              UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&pAStack_1e8);
              pPVar18 = extraout_r0_11;
              pPVar23 = (Player *)0x0;
              unaff_r6 = extraout_r0_13;
              if (pPVar29 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar29,__this_16,pAStack_1e8);
              pPVar18 = pPVar19;
              unaff_r6 = extraout_r0_13;
              if ((UINumeric *)__this_00->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->playerSkill,1,(void *)0x0);
              pPVar23 = (Player *)__this_00->playerSkill;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar11);
              pPVar12 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar19);
              unaff_r6 = extraout_r0_13;
              if (pPVar12 == (Player *)0x0) break;
              pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
              pPVar18 = (Player *)0x0;
              unaff_r6 = extraout_r0_13;
              if (pPVar13 == (PlayerVSStatistics *)0x0) break;
              pvVar16 = (void *)PlayerVSStatistics::get_Death(pPVar13,(void *)0x0);
              pSVar15 = UIConstant::FormatNum(pvVar16,(int)pvVar16,method_05);
              unaff_r6 = extraout_r0_13;
              if (pPVar23 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar23,(UnitUI *)pPVar26,3,pSVar15,(void *)0x0);
              pPVar23 = pPVar21;
              unaff_r6 = extraout_r0_13;
              if ((UIImage *)pPVar21->playerSkill == (UIImage *)0x0) break;
              pPVar29 = (Player *)__this_00->playerSkill;
              UVar31 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),
                                         (UIImage *)pPVar21->playerSkill);
              pvStack_e8 = (void *)auStack_208._16_4_;
              pWStack_e4 = pWStack_1f4;
              pUStack_e0 = pUStack_1f0;
              pWStack_dc = pWStack_1ec;
              __this_17.m_XMin = UnityEngine.Rect::get_x(UVar31,&pvStack_e8);
              __this_17.m_YMin = (float)extraout_var_22._0_4_;
              __this_17.m_Width = (float)extraout_var_22._4_4_;
              __this_17.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_17,(Player *)&pvStack_a8);
              pPVar18 = extraout_r0_14;
              unaff_r6 = (Player *)&pvStack_a8;
              if ((UIImage *)pPVar21->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_15;
              unaff_d14._0_4_ = extraout_r0_15;
              UVar31 = UIImage::get_Rect((UIImage *)auStack_208,(UIImage *)pPVar21->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pTStack_f8 = (Timer *)auStack_208._0_4_;
              pWStack_f4 = (Weapon *)auStack_208._4_4_;
              pUStack_f0 = (UserState *)auStack_208._8_4_;
              pWStack_ec = (Weapon *)auStack_208._12_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_width(UVar31,&pTStack_f8);
              __this_18.m_YMin = (float)extraout_var_23._0_4_;
              __this_18.m_Width = (float)extraout_var_23._4_4_;
              __this_18.m_Height = (float)extraout_var_23._8_4_;
              __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,(Player *)&pvStack_a8);
              __this_19.m_YMin = (float)extraout_var_24._0_4_;
              __this_19.m_Width = (float)extraout_var_24._4_4_;
              __this_19.m_Height = (float)extraout_var_24._8_4_;
              pAStack_218 = pAVar33;
              pWStack_214 = pWVar34;
              pUStack_210 = pUVar36;
              pWStack_20c = pWVar38;
              UnityEngine.Rect::_ctor(__this_19,left_03,top_03,width_03,height_03,&pAStack_218);
              pPVar18 = extraout_r0_14;
              pPVar23 = (Player *)0x0;
              unaff_r10 = extraout_r0_16;
              if (pPVar29 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar29,__this_19,pAStack_218);
              pPVar18 = extraout_r0_14;
              pPVar23 = pPVar11;
              if ((UINumeric *)__this_00->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->speedBooth,1,(void *)0x0);
              unaff_r10 = (Player *)__this_00->speedBooth;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar11);
              pPVar12 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar19);
              pPVar18 = (Player *)&pUStack_98;
              if (pPVar12 == (Player *)0x0) break;
              pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
              pPVar18 = (Player *)0x0;
              if (pPVar13 == (PlayerVSStatistics *)0x0) break;
              pvVar16 = (void *)PlayerVSStatistics::get_Assist(pPVar13,(void *)0x0);
              pSVar15 = UIConstant::FormatNum(pvVar16,(int)pvVar16,method_06);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar26,4,pSVar15,(void *)0x0);
              pPVar23 = pPVar21;
              if ((UIImage *)pPVar21->speedBooth == (UIImage *)0x0) break;
              pPVar29 = (Player *)__this_00->speedBooth;
              UVar31 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),
                                         (UIImage *)pPVar21->speedBooth);
              pUStack_108 = (UnityEngine_GameObject *)auStack_238._16_4_;
              pWStack_104 = pWStack_224;
              pUStack_100 = pUStack_220;
              pWStack_fc = pWStack_21c;
              __this_20.m_XMin = UnityEngine.Rect::get_x(UVar31,&pUStack_108);
              __this_20.m_YMin = (float)extraout_var_25._0_4_;
              __this_20.m_Width = (float)extraout_var_25._4_4_;
              __this_20.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_20,(Player *)&pvStack_a8);
              pPVar18 = extraout_r0_17;
              if ((UIImage *)pPVar21->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_18;
              unaff_d14._0_4_ = extraout_r0_18;
              UVar31 = UIImage::get_Rect((UIImage *)auStack_238,(UIImage *)pPVar21->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pIStack_118 = (IK1JointAnalytic *)auStack_238._0_4_;
              pWStack_114 = (Weapon *)auStack_238._4_4_;
              pUStack_110 = (UserState *)auStack_238._8_4_;
              pWStack_10c = (Weapon *)auStack_238._12_4_;
              __this_21.m_XMin = UnityEngine.Rect::get_width(UVar31,&pIStack_118);
              __this_21.m_YMin = (float)extraout_var_26._0_4_;
              __this_21.m_Width = (float)extraout_var_26._4_4_;
              __this_21.m_Height = (float)extraout_var_26._8_4_;
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,(Player *)&pvStack_a8);
              __this_22.m_YMin = (float)extraout_var_27._0_4_;
              __this_22.m_Width = (float)extraout_var_27._4_4_;
              __this_22.m_Height = (float)extraout_var_27._8_4_;
              pAStack_248 = pAVar33;
              pWStack_244 = pWVar34;
              pUStack_240 = pUVar36;
              pWStack_23c = pWVar38;
              UnityEngine.Rect::_ctor(__this_22,left_04,top_04,width_04,height_04,&pAStack_248);
              pPVar18 = extraout_r0_17;
              pPVar23 = (Player *)0x0;
              unaff_r10 = extraout_r0_19;
              if (pPVar29 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar29,__this_22,pAStack_248);
              pPVar18 = __this_00;
              pl = pPVar11;
              if ((UINumeric *)__this_00->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->mSpine,1,(void *)0x0);
              unaff_r10 = (Player *)__this_00->mSpine;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar11);
              pNVar6 = (NetStatisticsUIForTDM *)(*(code *)*puStack_94)(pUStack_98,pPVar19);
              pvVar16 = (void *)GetTotalScore(pNVar6,(Player *)pNVar6,method_07);
              pSVar15 = UIConstant::FormatNum(pvVar16,(int)pvVar16,method_08);
              pPVar23 = (Player *)&pUStack_98;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar26,3,pSVar15,(void *)0x0);
              pPVar23 = pPVar21;
              if ((UIImage *)pPVar21->mSpine == (UIImage *)0x0) break;
              pPVar29 = (Player *)__this_00->mSpine;
              UVar31 = UIImage::get_Rect((UIImage *)(auStack_268 + 0x10),(UIImage *)pPVar21->mSpine)
              ;
              pvStack_128 = (void *)auStack_268._16_4_;
              pWStack_124 = pWStack_254;
              pUStack_120 = pUStack_250;
              pWStack_11c = pWStack_24c;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar31,&pvStack_128);
              __this_23.m_YMin = (float)extraout_var_28._0_4_;
              __this_23.m_Width = (float)extraout_var_28._4_4_;
              __this_23.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_23,(Player *)&pvStack_a8);
              pPVar18 = extraout_r0_20;
              pl = __this_00;
              if ((UIImage *)pPVar21->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_21;
              unaff_d14._0_4_ = extraout_r0_21;
              UVar31 = UIImage::get_Rect((UIImage *)auStack_268,(UIImage *)pPVar21->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_138 = (void *)auStack_268._0_4_;
              pWStack_134 = (Weapon *)auStack_268._4_4_;
              pUStack_130 = (UserState *)auStack_268._8_4_;
              pWStack_12c = (Weapon *)auStack_268._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar31,&pvStack_138);
              __this_24.m_YMin = (float)extraout_var_29._0_4_;
              __this_24.m_Width = (float)extraout_var_29._4_4_;
              __this_24.m_Height = (float)extraout_var_29._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_height(__this_24,(Player *)&pvStack_a8);
              __this_25.m_YMin = (float)extraout_var_30._0_4_;
              __this_25.m_Width = (float)extraout_var_30._4_4_;
              __this_25.m_Height = (float)extraout_var_30._8_4_;
              pAStack_278 = pAVar33;
              pWStack_274 = pWVar34;
              pUStack_270 = pUVar36;
              pWStack_26c = pWVar38;
              UnityEngine.Rect::_ctor(__this_25,left_05,top_05,width_05,height_05,&pAStack_278);
              pPVar18 = extraout_r0_20;
              pPVar23 = (Player *)0x0;
              unaff_r10 = extraout_r0_22;
              if (pPVar29 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar29,__this_25,pAStack_278);
              pPVar18 = pPVar11;
              if ((UINumeric *)__this_00->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->mWeapon,1,(void *)0x0);
              pPVar23 = (Player *)__this_00->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar11);
              pPVar12 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar19);
              pl = (Player *)&pUStack_98;
              if (pPVar12 == (Player *)0x0) break;
              pPVar13 = Player::get_VSStatistics(pPVar12,(void *)0x0);
              pPVar18 = (Player *)0x0;
              if (pPVar13 == (PlayerVSStatistics *)0x0) break;
              pvVar16 = (void *)PlayerVSStatistics::get_CashReward(pPVar13,(void *)0x0);
              pSVar15 = UIConstant::FormatNum(pvVar16,(int)pvVar16,method_09);
              if (pPVar23 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar23,(UnitUI *)pPVar26,3,pSVar15,(void *)0x0);
              pPVar23 = pPVar21;
              if ((UIImage *)pPVar21->mWeapon == (UIImage *)0x0) break;
              pl = (Player *)__this_00->mWeapon;
              UVar31 = UIImage::get_Rect((UIImage *)(auStack_298 + 0x10),(UIImage *)pPVar21->mWeapon
                                        );
              pUStack_148 = (UnityEngine_CharacterController *)auStack_298._16_4_;
              pWStack_144 = pWStack_284;
              pUStack_140 = pUStack_280;
              pWStack_13c = pWStack_27c;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar31,&pUStack_148);
              __this_26.m_YMin = (float)extraout_var_31._0_4_;
              __this_26.m_Width = (float)extraout_var_31._4_4_;
              __this_26.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_26,(Player *)&pvStack_a8);
              pPVar18 = extraout_r0_23;
              pPVar29 = pPVar21;
              if ((UIImage *)pPVar21->mWeapon == (UIImage *)0x0) break;
              pPVar23 = (Player *)auStack_298;
              unaff_d14._4_4_ = (float)extraout_r0_24;
              unaff_d14._0_4_ = extraout_r0_24;
              UVar31 = UIImage::get_Rect((UIImage *)pPVar23,(UIImage *)pPVar21->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_158 = auStack_298._0_8_;
              _pUStack_150 = auStack_298._8_8_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar31,&lStack_158);
              __this_27.m_YMin = (float)extraout_var_32._0_4_;
              __this_27.m_Width = (float)extraout_var_32._4_4_;
              __this_27.m_Height = (float)extraout_var_32._8_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_height(__this_27,(Player *)&pvStack_a8);
              __this_28.m_YMin = (float)extraout_var_33._0_4_;
              __this_28.m_Width = (float)extraout_var_33._4_4_;
              __this_28.m_Height = (float)extraout_var_33._8_4_;
              pAStack_2a8 = pAVar33;
              pWStack_2a4 = pWVar34;
              pUStack_2a0 = pUVar36;
              pWStack_29c = pWVar38;
              UnityEngine.Rect::_ctor(__this_28,left_06,top_06,width_06,height_06,&pAStack_2a8);
              pPVar18 = extraout_r0_23;
              unaff_r6 = (Player *)0x0;
              unaff_r10 = extraout_r0_25;
              if (pl == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pl,__this_28,pAStack_2a8);
              fVar32 = __this_28.m_XMin;
            }
            if (!bVar5) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,fVar32,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_98,0xe,__this_00);
            (*(code *)*puStack_94)(pUStack_98);
            Add((NetStatisticsUIForTDM *)pPVar21,
                (NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,method_10);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar19 = (Player *)((int)&pPVar19->klass + 1);
            if (3 < (int)pPVar19) {
              return (bool)extraout_r0;
            }
          } while( true );
        }
      }
    }
  }
  pPVar21 = (Player *)func_0x00e899f0();
  iStack_354 = 0x25b09f;
  pvVar16 = (void *)0x141ebe0;
  pAStack_3b0 = pAVar33;
  pWStack_3ac = pWVar34;
  pUStack_3a8 = pUVar36;
  pWStack_3a4 = pWVar38;
  uStack_3a0 = unaff_d10;
  uStack_398 = unaff_d11;
  uStack_390 = unaff_d12;
  uStack_388 = unaff_d13;
  uStack_380 = unaff_d14;
  pPStack_370 = pl;
  pPStack_36c = unaff_r10;
  pPStack_368 = pPVar29;
  pPStack_364 = pPVar18;
  pPStack_360 = pPVar23;
  pPStack_35c = unaff_r6;
  pUStack_358 = &UStack_38;
  if (cRam0141ebe0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141ebe0 = '\x01';
  }
  pvVar14 = (void *)0x0;
  pvVar35 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar37 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar39 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3d8 = ZEXT48(pvVar35) << 0x20;
  uStack_3d0 = CONCAT44(pUVar39,pUVar37);
  pvStack_3e8 = (void *)0x0;
  pvStack_3f8 = (void *)0x0;
  pvStack_408 = (void *)0x0;
  pvStack_418 = (void *)0x0;
  pvStack_428 = (void *)0x0;
  pvStack_438 = (void *)0x0;
  pvStack_448 = (void *)0x0;
  pvStack_458 = (void *)0x0;
  pvStack_468 = (void *)0x0;
  lStack_478 = ZEXT48(pvVar35) << 0x20;
  uStack_470 = CONCAT44(pUVar39,pUVar37);
  pvStack_3c8 = (void *)0x0;
  pvStack_464 = pvVar35;
  pUStack_460 = pUVar37;
  pUStack_45c = pUVar39;
  pvStack_454 = pvVar35;
  pUStack_450 = pUVar37;
  pUStack_44c = pUVar39;
  pvStack_444 = pvVar35;
  pUStack_440 = pUVar37;
  pUStack_43c = pUVar39;
  pvStack_434 = pvVar35;
  pUStack_430 = pUVar37;
  pUStack_42c = pUVar39;
  pvStack_424 = pvVar35;
  pUStack_420 = pUVar37;
  pUStack_41c = pUVar39;
  pvStack_414 = pvVar35;
  pUStack_410 = pUVar37;
  pUStack_40c = pUVar39;
  pvStack_404 = pvVar35;
  pUStack_400 = pUVar37;
  pUStack_3fc = pUVar39;
  pvStack_3f4 = pvVar35;
  pUStack_3f0 = pUVar37;
  pUStack_3ec = pUVar39;
  pvStack_3e4 = pvVar35;
  pUStack_3e0 = pUVar37;
  pUStack_3dc = pUVar39;
  pvStack_3c4 = pvVar35;
  pUStack_3c0 = pUVar37;
  pUStack_3bc = pUVar39;
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar16 = pRVar9->vUI;
  }
  if (pRVar9 != (Res2DManager *)0x0 && pvVar16 != (void *)0x0) {
    if (*(uint *)((int)pvVar16 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar18 = *(Player **)((int)pvVar16 + 0x4c);
    pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar9 != (Res2DManager *)0x0) {
      pvVar16 = pRVar9->vUI;
    }
    pl = pPVar18;
    if (pRVar9 != (Res2DManager *)0x0 && pvVar16 != (void *)0x0) {
      pvVar17 = extraout_r2_03;
      if (*(uint *)((int)pvVar16 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar17 = extraout_r2_04;
      }
      pUVar10 = *(UnitUI **)((int)pvVar16 + 0x7c);
      pvVar16 = GetPlayers((NetStatisticsUIForTDM *)pPVar21,false,pvVar17);
      if (pvVar16 != (void *)0x0) {
        func_0x00e97d5c(&pUStack_3b8,0x14);
        (*(code *)*puStack_3b4)(pUStack_3b8);
        if (pPVar18 != (Player *)0x0) {
          UVar31 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_498 + 0x10),(int)pPVar18,0,10,(void *)0x26);
          pvStack_3c8 = (void *)auStack_498._16_4_;
          pvStack_3c4 = pvStack_484;
          pUStack_3c0 = pUStack_480;
          pUStack_3bc = pUStack_47c;
          UnityEngine.Rect::get_height(UVar31,&pvStack_3c8);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_498,(int)pPVar18,0,10,(void *)0x18);
          puVar2 = PTR_DAT_0127f5a8;
          puVar1 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_26,extraout_r0_26),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UserState *)0x0;
          unaff_d10._4_4_ = 0.0;
          pPVar23 = (Player *)0x0;
          lStack_3d8 = auStack_498._0_8_;
          uStack_3d0 = auStack_498._8_8_;
          unaff_d11._0_4_ = 0x42700000;
          do {
            uVar30 = func_0x00e919f4(*(undefined4 *)puVar2);
            __this_01 = (NetStatisticsUIForTDM_UIPlayerScoreIcon *)uVar30;
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor
                      (__this_01,(void *)((ulonglong)uVar30 >> 0x20));
            func_0x00e97d5c(&pUStack_3b8,0x14,pvVar16);
            pPVar29 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8);
            __this_29.m_YMin = (float)extraout_var_34._0_4_;
            __this_29.m_Width = (float)extraout_var_34._4_4_;
            __this_29.m_Height = (float)extraout_var_34._8_4_;
            __this_29.m_XMin = extraout_s0_03;
            pl = pPVar23;
            if ((int)pPVar23 < (int)pPVar29) {
              pPVar26 = (Player *)pPVar21->playerTransform;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pvVar16);
              pPVar29 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar23);
              __this_29.m_YMin = (float)extraout_var_35._0_4_;
              __this_29.m_Width = (float)extraout_var_35._4_4_;
              __this_29.m_Height = (float)extraout_var_35._8_4_;
              __this_29.m_XMin = extraout_s0_04;
              if (pPVar26 != pPVar29) goto LAB_0025b290;
              if ((__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) ||
                 (__this_01->m_background == (UIImage *)0x0)) break;
              UIImage::AddObject(__this_01->m_background,(UnitUI *)pPVar18,10,0x27,(void *)0x0);
              bVar5 = true;
            }
            else {
LAB_0025b290:
              if (__this_01 != (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) {
                pPVar29 = (Player *)__this_01->m_background;
              }
              if (__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0 ||
                  pPVar29 == (Player *)0x0) break;
              bVar5 = false;
              UIImage::AddObject((UIImage *)pPVar29,(UnitUI *)pPVar18,10,0x26,(void *)0x0);
            }
            if (__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) break;
            pUVar24 = __this_01->m_background;
            __this_30.m_XMin = UnityEngine.Rect::get_x(__this_29,&pvStack_3c8);
            __this_30.m_YMin = (float)extraout_var_36._0_4_;
            __this_30.m_Width = (float)extraout_var_36._4_4_;
            __this_30.m_Height = (float)extraout_var_36._8_4_;
            __this_31.m_XMin = UnityEngine.Rect::get_y(__this_30,&pvStack_3c8);
            __this_31.m_YMin = (float)extraout_var_37._0_4_;
            __this_31.m_Width = (float)extraout_var_37._4_4_;
            __this_31.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_27,extraout_r0_27),unaff_d10,2,0x20);
            __this_32.m_XMin = UnityEngine.Rect::get_width(__this_31,&pvStack_3c8);
            __this_32.m_YMin = (float)extraout_var_38._0_4_;
            __this_32.m_Width = (float)extraout_var_38._4_4_;
            __this_32.m_Height = (float)extraout_var_38._8_4_;
            __this_33.m_XMin = UnityEngine.Rect::get_height(__this_32,&pvStack_3c8);
            __this_33.m_YMin = (float)extraout_var_39._0_4_;
            __this_33.m_Width = (float)extraout_var_39._4_4_;
            __this_33.m_Height = (float)extraout_var_39._8_4_;
            pvStack_4a8 = pvVar14;
            pvStack_4a4 = pvVar35;
            pUStack_4a0 = pUVar37;
            pUStack_49c = pUVar39;
            UnityEngine.Rect::_ctor(__this_33,left_07,top_07,width_07,height_07,&pvStack_4a8);
            pl = (Player *)0x0;
            if (pUVar24 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar24,__this_33,pvStack_4a8);
            if (__this_01->m_ranking == (UIImage *)0x0) break;
            UIImage::AddObject(__this_01->m_ranking,(UnitUI *)pPVar18,10,(int)&pPVar23->seatID,
                               (void *)0x0);
            pUVar24 = __this_01->m_ranking;
            __this_34.m_XMin = UnityEngine.Rect::get_x(__this_33,&lStack_3d8);
            __this_34.m_YMin = (float)extraout_var_40._0_4_;
            __this_34.m_Width = (float)extraout_var_40._4_4_;
            __this_34.m_Height = (float)extraout_var_40._8_4_;
            __this_35.m_XMin = UnityEngine.Rect::get_y(__this_34,&pvStack_3c8);
            __this_35.m_YMin = (float)extraout_var_41._0_4_;
            __this_35.m_Width = (float)extraout_var_41._4_4_;
            __this_35.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_29,extraout_r0_29),unaff_d10,2,0x20);
            __this_36.m_XMin = UnityEngine.Rect::get_width(__this_35,&lStack_3d8);
            __this_36.m_YMin = (float)extraout_var_42._0_4_;
            __this_36.m_Width = (float)extraout_var_42._4_4_;
            __this_36.m_Height = (float)extraout_var_42._8_4_;
            __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,&pvStack_3c8);
            __this_37.m_YMin = (float)extraout_var_43._0_4_;
            __this_37.m_Width = (float)extraout_var_43._4_4_;
            __this_37.m_Height = (float)extraout_var_43._8_4_;
            pvStack_4b8 = pvVar14;
            pvStack_4b4 = pvVar35;
            pUStack_4b0 = pUVar37;
            pUStack_4ac = pUVar39;
            UnityEngine.Rect::_ctor(__this_37,left_08,top_08,width_08,height_08,&pvStack_4b8);
            pl = extraout_r0_28;
            if (pUVar24 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar24,__this_37,pvStack_4b8);
            func_0x00e97d5c(&pUStack_3b8,0x14,pvVar16);
            iVar7 = (*(code *)*puStack_3b4)(pUStack_3b8);
            fVar32 = extraout_s0_05;
            if ((int)pPVar23 < iVar7) {
              pUVar24 = __this_01->m_flagIcon;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pvVar16);
              pPVar29 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar23);
              __this_38.m_YMin = (float)extraout_var_44._0_4_;
              __this_38.m_Width = (float)extraout_var_44._4_4_;
              __this_38.m_Height = (float)extraout_var_44._8_4_;
              __this_38.m_XMin = extraout_s0_06;
              pl = pPVar23;
              if (pPVar29 == (Player *)0x0) break;
              bVar4 = Player::GetSeatID(pPVar29,(void *)0x0);
              if (pUVar24 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar24,pUVar10,1,(uint)bVar4,(void *)0x0);
              pUVar24 = __this_01->m_flagIcon;
              __this_39.m_XMin = UnityEngine.Rect::get_x(__this_38,&lStack_3d8);
              __this_39.m_YMin = (float)extraout_var_45._0_4_;
              __this_39.m_Width = (float)extraout_var_45._4_4_;
              __this_39.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_30,extraout_r0_30),unaff_d11,2);
              __this_40.m_XMin = UnityEngine.Rect::get_y(__this_39,&pvStack_3c8);
              __this_40.m_YMin = (float)extraout_var_46._0_4_;
              __this_40.m_Width = (float)extraout_var_46._4_4_;
              __this_40.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_31,extraout_r0_31),unaff_d10,2,0x20);
              __this_41.m_XMin = UnityEngine.Rect::get_height(__this_40,&pvStack_3c8);
              __this_41.m_YMin = (float)extraout_var_47._0_4_;
              __this_41.m_Width = (float)extraout_var_47._4_4_;
              __this_41.m_Height = (float)extraout_var_47._8_4_;
              pvStack_4c8 = pvVar14;
              pvStack_4c4 = pvVar35;
              pUStack_4c0 = pUVar37;
              pUStack_4bc = pUVar39;
              UnityEngine.Rect::_ctor(__this_41,left_09,top_09,width_09,height_09,&pvStack_4c8);
              if (pUVar24 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar24,__this_41,pvStack_4c8);
              pUVar24 = __this_01->m_flagIcon;
              iVar7 = *(int *)puVar1;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                __this_41.m_XMin = (float)func_0x00e97f1c();
                __this_41.m_YMin = (float)extraout_var_48._0_4_;
                __this_41.m_Width = (float)extraout_var_48._4_4_;
                __this_41.m_Height = (float)extraout_var_48._8_4_;
                iVar7 = *(int *)puVar1;
              }
              iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 600);
              if (iVar7 == 0) break;
              if (*(uint *)(iVar7 + 0xc) < 2) {
                func_0x00e89b48();
                __this_41.m_XMin = (float)func_0x00e89944();
                __this_41.m_YMin = (float)extraout_var_49._0_4_;
                __this_41.m_Width = (float)extraout_var_49._4_4_;
                __this_41.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar24 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar24,(UnityEngine_Color)__this_41,*(void **)(iVar7 + 0x20));
              if (__this_01->m_killsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_killsNum,1,(void *)0x0);
              pUVar25 = __this_01->m_killsNum;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pvVar16);
              pPVar29 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar23);
              if ((pPVar29 == (Player *)0x0) ||
                 (pPVar13 = Player::get_VSStatistics(pPVar29,(void *)0x0),
                 pPVar13 == (PlayerVSStatistics *)0x0)) break;
              pvVar17 = (void *)PlayerVSStatistics::get_Kills(pPVar13,(void *)0x0);
              pSVar15 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_11);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar25,(UnitUI *)pPVar18,4,pSVar15,(void *)0x0);
              if ((UIImage *)pPVar21->showDefentTimer == (UIImage *)0x0) break;
              pUVar25 = __this_01->m_killsNum;
              UVar31 = UIImage::get_Rect((UIImage *)(auStack_4e8 + 0x10),
                                         (UIImage *)pPVar21->showDefentTimer);
              pvStack_3e8 = (void *)auStack_4e8._16_4_;
              pvStack_3e4 = pvStack_4d4;
              pUStack_3e0 = pUStack_4d0;
              pUStack_3dc = pUStack_4cc;
              __this_42.m_XMin = UnityEngine.Rect::get_x(UVar31,&pvStack_3e8);
              __this_42.m_YMin = (float)extraout_var_50._0_4_;
              __this_42.m_Width = (float)extraout_var_50._4_4_;
              __this_42.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_42,(Player *)&pvStack_3c8);
              pl = (Player *)&pvStack_3c8;
              if ((UIImage *)pPVar21->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_32;
              unaff_d14._0_4_ = extraout_r0_32;
              UVar31 = UIImage::get_Rect((UIImage *)auStack_4e8,(UIImage *)pPVar21->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3f8 = (void *)auStack_4e8._0_4_;
              pvStack_3f4 = (void *)auStack_4e8._4_4_;
              pUStack_3f0 = (UnityEngine_GameObject *)auStack_4e8._8_4_;
              pUStack_3ec = (UnityEngine_Transform *)auStack_4e8._12_4_;
              __this_43.m_XMin = UnityEngine.Rect::get_width(UVar31,&pvStack_3f8);
              __this_43.m_YMin = (float)extraout_var_51._0_4_;
              __this_43.m_Width = (float)extraout_var_51._4_4_;
              __this_43.m_Height = (float)extraout_var_51._8_4_;
              __this_44.m_XMin = UnityEngine.Rect::get_height(__this_43,(Player *)&pvStack_3c8);
              __this_44.m_YMin = (float)extraout_var_52._0_4_;
              __this_44.m_Width = (float)extraout_var_52._4_4_;
              __this_44.m_Height = (float)extraout_var_52._8_4_;
              pvStack_4f8 = pvVar14;
              pvStack_4f4 = pvVar35;
              pUStack_4f0 = pUVar37;
              pUStack_4ec = pUVar39;
              UnityEngine.Rect::_ctor(__this_44,left_10,top_10,width_10,height_10,&pvStack_4f8);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar25,__this_44,pvStack_4f8);
              if (__this_01->m_deathNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_deathNum,1,(void *)0x0);
              pUVar25 = __this_01->m_deathNum;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pvVar16);
              pPVar29 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar23);
              if ((pPVar29 == (Player *)0x0) ||
                 (pPVar13 = Player::get_VSStatistics(pPVar29,(void *)0x0),
                 pPVar13 == (PlayerVSStatistics *)0x0)) break;
              pvVar17 = (void *)PlayerVSStatistics::get_Death(pPVar13,(void *)0x0);
              pSVar15 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_12);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar25,(UnitUI *)pPVar18,3,pSVar15,(void *)0x0);
              if ((UIImage *)pPVar21->playerSkill == (UIImage *)0x0) break;
              pUVar25 = __this_01->m_deathNum;
              UVar31 = UIImage::get_Rect((UIImage *)(auStack_518 + 0x10),
                                         (UIImage *)pPVar21->playerSkill);
              pvStack_408 = (void *)auStack_518._16_4_;
              pvStack_404 = pvStack_504;
              pUStack_400 = pUStack_500;
              pUStack_3fc = pUStack_4fc;
              __this_45.m_XMin = UnityEngine.Rect::get_x(UVar31,&pvStack_408);
              __this_45.m_YMin = (float)extraout_var_53._0_4_;
              __this_45.m_Width = (float)extraout_var_53._4_4_;
              __this_45.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_45,(Player *)&pvStack_3c8);
              if ((UIImage *)pPVar21->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_33;
              unaff_d14._0_4_ = extraout_r0_33;
              UVar31 = UIImage::get_Rect((UIImage *)auStack_518,(UIImage *)pPVar21->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_418 = (void *)auStack_518._0_4_;
              pvStack_414 = (void *)auStack_518._4_4_;
              pUStack_410 = (UnityEngine_GameObject *)auStack_518._8_4_;
              pUStack_40c = (UnityEngine_Transform *)auStack_518._12_4_;
              __this_46.m_XMin = UnityEngine.Rect::get_width(UVar31,&pvStack_418);
              __this_46.m_YMin = (float)extraout_var_54._0_4_;
              __this_46.m_Width = (float)extraout_var_54._4_4_;
              __this_46.m_Height = (float)extraout_var_54._8_4_;
              __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,(Player *)&pvStack_3c8);
              __this_47.m_YMin = (float)extraout_var_55._0_4_;
              __this_47.m_Width = (float)extraout_var_55._4_4_;
              __this_47.m_Height = (float)extraout_var_55._8_4_;
              pvStack_528 = pvVar14;
              pvStack_524 = pvVar35;
              pUStack_520 = pUVar37;
              pUStack_51c = pUVar39;
              UnityEngine.Rect::_ctor(__this_47,left_11,top_11,width_11,height_11,&pvStack_528);
              pl = extraout_r0_34;
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar25,__this_47,pvStack_528);
              pl = pPVar21;
              if (__this_01->m_assistsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_assistsNum,1,(void *)0x0);
              pUVar25 = __this_01->m_assistsNum;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pvVar16);
              pPVar29 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar23);
              if ((pPVar29 == (Player *)0x0) ||
                 (pPVar13 = Player::get_VSStatistics(pPVar29,(void *)0x0),
                 pPVar13 == (PlayerVSStatistics *)0x0)) break;
              pvVar17 = (void *)PlayerVSStatistics::get_Assist(pPVar13,(void *)0x0);
              pSVar15 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_13);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar25,(UnitUI *)pPVar18,4,pSVar15,(void *)0x0);
              if ((UIImage *)pPVar21->speedBooth == (UIImage *)0x0) break;
              pUVar25 = __this_01->m_assistsNum;
              UVar31 = UIImage::get_Rect((UIImage *)(auStack_548 + 0x10),
                                         (UIImage *)pPVar21->speedBooth);
              pvStack_428 = (void *)auStack_548._16_4_;
              pvStack_424 = pvStack_534;
              pUStack_420 = pUStack_530;
              pUStack_41c = pUStack_52c;
              __this_48.m_XMin = UnityEngine.Rect::get_x(UVar31,&pvStack_428);
              __this_48.m_YMin = (float)extraout_var_56._0_4_;
              __this_48.m_Width = (float)extraout_var_56._4_4_;
              __this_48.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_48,(Player *)&pvStack_3c8);
              if ((UIImage *)pPVar21->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar31 = UIImage::get_Rect((UIImage *)auStack_548,(UIImage *)pPVar21->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_438 = (void *)auStack_548._0_4_;
              pvStack_434 = (void *)auStack_548._4_4_;
              pUStack_430 = (UnityEngine_GameObject *)auStack_548._8_4_;
              pUStack_42c = (UnityEngine_Transform *)auStack_548._12_4_;
              __this_49.m_XMin = UnityEngine.Rect::get_width(UVar31,&pvStack_438);
              __this_49.m_YMin = (float)extraout_var_57._0_4_;
              __this_49.m_Width = (float)extraout_var_57._4_4_;
              __this_49.m_Height = (float)extraout_var_57._8_4_;
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,(Player *)&pvStack_3c8);
              __this_50.m_YMin = (float)extraout_var_58._0_4_;
              __this_50.m_Width = (float)extraout_var_58._4_4_;
              __this_50.m_Height = (float)extraout_var_58._8_4_;
              pvStack_558 = pvVar14;
              pvStack_554 = pvVar35;
              pUStack_550 = pUVar37;
              pUStack_54c = pUVar39;
              UnityEngine.Rect::_ctor(__this_50,left_12,top_12,width_12,height_12,&pvStack_558);
              pl = extraout_r0_36;
              if (pUVar25 == (UINumeric *)0x0) break;
              pl = (Player *)0x0;
              UINumeric::set_Rect(pUVar25,__this_50,pvStack_558);
              if (__this_01->m_scoreNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_scoreNum,1,(void *)0x0);
              pUVar25 = __this_01->m_scoreNum;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pvVar16);
              pNVar6 = (NetStatisticsUIForTDM *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar23);
              pvVar17 = (void *)GetTotalScore(pNVar6,(Player *)pNVar6,method_14);
              pSVar15 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_15);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar25,(UnitUI *)pPVar18,3,pSVar15,(void *)0x0);
              if ((UIImage *)pPVar21->mSpine == (UIImage *)0x0) break;
              pUVar25 = __this_01->m_scoreNum;
              UVar31 = UIImage::get_Rect((UIImage *)(auStack_578 + 0x10),(UIImage *)pPVar21->mSpine)
              ;
              pvStack_448 = (void *)auStack_578._16_4_;
              pvStack_444 = pvStack_564;
              pUStack_440 = pUStack_560;
              pUStack_43c = pUStack_55c;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar31,&pvStack_448);
              __this_51.m_YMin = (float)extraout_var_59._0_4_;
              __this_51.m_Width = (float)extraout_var_59._4_4_;
              __this_51.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_51,(Player *)&pvStack_3c8);
              if ((UIImage *)pPVar21->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar31 = UIImage::get_Rect((UIImage *)auStack_578,(UIImage *)pPVar21->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_458 = (void *)auStack_578._0_4_;
              pvStack_454 = (void *)auStack_578._4_4_;
              pUStack_450 = (UnityEngine_GameObject *)auStack_578._8_4_;
              pUStack_44c = (UnityEngine_Transform *)auStack_578._12_4_;
              __this_52.m_XMin = UnityEngine.Rect::get_width(UVar31,&pvStack_458);
              __this_52.m_YMin = (float)extraout_var_60._0_4_;
              __this_52.m_Width = (float)extraout_var_60._4_4_;
              __this_52.m_Height = (float)extraout_var_60._8_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_height(__this_52,(Player *)&pvStack_3c8);
              __this_53.m_YMin = (float)extraout_var_61._0_4_;
              __this_53.m_Width = (float)extraout_var_61._4_4_;
              __this_53.m_Height = (float)extraout_var_61._8_4_;
              pvStack_588 = pvVar14;
              pvStack_584 = pvVar35;
              pUStack_580 = pUVar37;
              pUStack_57c = pUVar39;
              UnityEngine.Rect::_ctor(__this_53,left_13,top_13,width_13,height_13,&pvStack_588);
              pl = extraout_r0_38;
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar25,__this_53,pvStack_588);
              pl = pPVar21;
              if (__this_01->m_cashNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_cashNum,1,(void *)0x0);
              pUVar25 = __this_01->m_cashNum;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pvVar16);
              pPVar29 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar23);
              if ((pPVar29 == (Player *)0x0) ||
                 (pPVar13 = Player::get_VSStatistics(pPVar29,(void *)0x0),
                 pPVar13 == (PlayerVSStatistics *)0x0)) break;
              pvVar17 = (void *)PlayerVSStatistics::get_CashReward(pPVar13,(void *)0x0);
              pSVar15 = UIConstant::FormatNum(pvVar17,(int)pvVar17,method_16);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar25,(UnitUI *)pPVar18,3,pSVar15,(void *)0x0);
              if ((UIImage *)pPVar21->mWeapon == (UIImage *)0x0) break;
              pUVar25 = __this_01->m_cashNum;
              UVar31 = UIImage::get_Rect((UIImage *)(auStack_5a8 + 0x10),(UIImage *)pPVar21->mWeapon
                                        );
              pvStack_468 = (void *)auStack_5a8._16_4_;
              pvStack_464 = pvStack_594;
              pUStack_460 = pUStack_590;
              pUStack_45c = pUStack_58c;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar31,&pvStack_468);
              __this_54.m_YMin = (float)extraout_var_62._0_4_;
              __this_54.m_Width = (float)extraout_var_62._4_4_;
              __this_54.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_54,(Player *)&pvStack_3c8);
              if ((UIImage *)pPVar21->mWeapon == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_39;
              unaff_d14._0_4_ = extraout_r0_39;
              UVar31 = UIImage::get_Rect((UIImage *)auStack_5a8,(UIImage *)pPVar21->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_478 = auStack_5a8._0_8_;
              uStack_470 = auStack_5a8._8_8_;
              __this_55.m_XMin = UnityEngine.Rect::get_width(UVar31,&lStack_478);
              __this_55.m_YMin = (float)extraout_var_63._0_4_;
              __this_55.m_Width = (float)extraout_var_63._4_4_;
              __this_55.m_Height = (float)extraout_var_63._8_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_height(__this_55,(Player *)&pvStack_3c8);
              __this_56.m_YMin = (float)extraout_var_64._0_4_;
              __this_56.m_Width = (float)extraout_var_64._4_4_;
              __this_56.m_Height = (float)extraout_var_64._8_4_;
              pvStack_5b8 = pvVar14;
              pvStack_5b4 = pvVar35;
              pUStack_5b0 = pUVar37;
              pUStack_5ac = pUVar39;
              UnityEngine.Rect::_ctor(__this_56,left_14,top_14,width_14,height_14,&pvStack_5b8);
              pl = extraout_r0_40;
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar25,__this_56,pvStack_5b8);
              fVar32 = __this_56.m_XMin;
            }
            if (!bVar5) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(__this_01,fVar32,(void *)0x3ecccccd)
              ;
            }
            UIControl::set_Enable((UIControl *)__this_01,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_3b8,0xe,__this_01);
            (*(code *)*puStack_3b4)(pUStack_3b8);
            Add((NetStatisticsUIForTDM *)pPVar21,__this_01,method_17);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar23 = (Player *)((int)&pPVar23->klass + 1);
            if (3 < (int)pPVar23) {
              return (bool)extraout_r0_00;
            }
          } while( true );
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  cVar3 = cRam0141ebe4;
  iStackY_74c = (int)((ulonglong)uVar30 >> 0x20);
  uStackY_664 = 0x25ba3f;
  pppUStackY_6d4 = &ppUStackY_668;
  puStackY_6cc = (undefined1 *)&pPStackY_750;
  puStackY_6dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6d8 = &UNK_0125b9fc;
  puStackY_6d0 = &UNK_0025bcad;
  pvStackY_6c0 = pvVar14;
  pvStackY_6bc = pvVar35;
  pUStackY_6b8 = pUVar37;
  pUStackY_6b4 = pUVar39;
  uStackY_6b0 = unaff_d10;
  uStackY_6a8 = unaff_d11;
  uStackY_6a0 = unaff_d12;
  uStackY_698 = unaff_d13;
  uStackY_690 = unaff_d14;
  ppUStackY_668 = &pUStack_358;
  __Unwind_SjLj_Register(auStackY_6f4);
  if (cVar3 == '\0') {
    puStackY_6f0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar8;
    puStackY_6f0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar8;
    puStackY_6f0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStackY_6f0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar8;
    puStackY_6f0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar8;
    puStackY_6f0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar8;
    puStackY_6f0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar8;
    cRam0141ebe4 = '\x01';
  }
  uStackY_71c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_718 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_714 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar27 = &uStackY_720;
  uStackY_720 = 0;
  puStackY_6f0 = (undefined4 *)0xffffffff;
  pvStackY_6f8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStackY_6f0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStackY_6f8,*(void **)PTR_DAT_0127df04);
  pvVar16 = *(void **)((int)uVar30 + 0x34);
  if (pvVar16 == (void *)0x0) {
    puStackY_6f0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStackY_6f0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_730,pvVar16);
    uStackY_720 = uStackY_730;
    uStackY_71c = uStackY_72c;
    uStackY_718 = uStackY_728;
    uStackY_714 = uStackY_724;
    puStackY_744 = (undefined4 *)PTR_DAT_0127d13c;
    puStackY_748 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStackY_6f0 = (undefined4 *)0xb;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_720,(void *)*puStackY_744);
      if (!bVar5) break;
      puStackY_6f0 = (undefined4 *)0xc;
      pPVar18 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_720,(void *)*puStackY_748);
      if (iStackY_74c == 0) {
        if (pPVar18 == (Player *)0x0) {
          puStackY_6f0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar18 = extraout_r2_06;
        }
        puStackY_6f0 = (undefined4 *)0x7;
        pPStackY_750 = pPVar18;
        bVar4 = Player::GetSeatID(pPVar18,(void *)0x0);
        if (3 < bVar4) {
          if (pvStackY_6f8 == (void *)0x0) {
            puStackY_6f0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStackY_6f0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStackY_708,0x16,pvStackY_6f8);
          puStackY_6f0 = (undefined4 *)0xa;
          (*(code *)*puStackY_704)(uStackY_708,pPStackY_750);
        }
      }
      else {
        if (pPVar18 == (Player *)0x0) {
          puStackY_6f0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar18 = extraout_r2_05;
        }
        puStackY_6f0 = (undefined4 *)0x2;
        pPStackY_750 = pPVar18;
        bVar4 = Player::GetSeatID(pPVar18,(void *)0x0);
        if (bVar4 < 4) {
          if (pvStackY_6f8 == (void *)0x0) {
            puStackY_6f0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStackY_6f0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStackY_710,0x16,pvStackY_6f8);
          puStackY_6f0 = (undefined4 *)0x5;
          (*(code *)*puStackY_70c)(uStackY_710,pPStackY_750);
        }
      }
    }
    pl = (Player *)0x0;
    puVar27 = (undefined4 *)0xffffffff;
    uStackY_740 = uStackY_720;
    uStackY_73c = uStackY_71c;
    uStackY_738 = uStackY_718;
    uStackY_734 = uStackY_714;
    puStackY_6f0 = (undefined4 *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar7 != 0) {
      puStackY_6f0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStackY_700,0,*(undefined4 *)PTR_DAT_0127c314);
      puStackY_6f0 = (undefined4 *)0xffffffff;
      (*(code *)*puStackY_6fc)(uStackY_700);
      pvVar16 = pvStackY_6f8;
      __Unwind_SjLj_Unregister(auStackY_6f4);
      return SUB41(pvVar16,0);
    }
  }
  puStackY_6f0 = puVar27;
  func_0x00e899f0();
  puStackY_6f0 = (undefined4 *)0xffffffff;
  func_0x00237844(pl);
  puStackY_6f0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__InitBluePlayers (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x25664c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::InitBluePlayers(NetStatisticsUIForTDM *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  UnitUI *pUVar8;
  NetStatisticsUIForTDM *pNVar9;
  undefined4 extraout_r0;
  NetStatisticsUIForTDM *__this_00;
  Player *pPVar10;
  NetStatisticsUIForTDM *extraout_r0_00;
  undefined4 extraout_r0_01;
  NetStatisticsUIForTDM *extraout_r0_02;
  NetStatisticsUIForTDM *extraout_r0_03;
  undefined4 extraout_r0_04;
  NetStatisticsUIForTDM *extraout_r0_05;
  int iVar11;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  NetStatisticsUIForTDM *extraout_r0_08;
  PlayerVSStatistics *pPVar12;
  void *pvVar13;
  System_String *pSVar14;
  NetStatisticsUIForTDM *extraout_r0_09;
  UIImage *extraout_r0_10;
  NetStatisticsUIForTDM *extraout_r0_11;
  void *pvVar15;
  NetStatisticsUIForTDM *extraout_r0_12;
  UIImage *extraout_r0_13;
  NetStatisticsUIForTDM *extraout_r0_14;
  NetStatisticsUIForTDM *extraout_r0_15;
  UIImage *extraout_r0_16;
  NetStatisticsUIForTDM *extraout_r0_17;
  NetStatisticsUIForTDM *extraout_r0_18;
  UIImage *extraout_r0_19;
  NetStatisticsUIForTDM *extraout_r0_20;
  NetStatisticsUIForTDM *extraout_r0_21;
  UIImage *extraout_r0_22;
  NetStatisticsUIForTDM *extraout_r0_23;
  undefined4 extraout_r0_24;
  NetStatisticsUIForTDM_UIPlayerScoreIcon *__this_01;
  undefined4 extraout_r0_25;
  NetStatisticsUIForTDM *extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  void *pvVar16;
  UIImage *extraout_r0_30;
  UIImage *extraout_r0_31;
  NetStatisticsUIForTDM *extraout_r0_32;
  UIImage *extraout_r0_33;
  NetStatisticsUIForTDM *extraout_r0_34;
  UIImage *extraout_r0_35;
  NetStatisticsUIForTDM *extraout_r0_36;
  UIImage *extraout_r0_37;
  NetStatisticsUIForTDM *extraout_r0_38;
  Player *pPVar17;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  Player *extraout_r2_05;
  Player *extraout_r2_06;
  NetStatisticsUIForTDM *pNVar18;
  NetStatisticsUIForTDM *pNVar19;
  Player *pPVar20;
  NetStatisticsUIForTDM *pNVar21;
  UIImage *pUVar22;
  NetStatisticsUIForTDM *pNVar23;
  UIImage *pUVar24;
  UINumeric *pUVar25;
  NetStatisticsUIForTDM *unaff_r6;
  NetStatisticsUIForTDM *pNVar26;
  undefined4 *puVar27;
  NetStatisticsUIForTDM *unaff_r8;
  NetStatisticsUIForTDM *unaff_r10;
  NetStatisticsUIForTDM *pNVar28;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  UnityEngine_Rect UVar29;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_64 [12];
  UnityEngine_Rect __this_56;
  float left;
  float left_00;
  float left_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar30;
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
  float g;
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
  NavigationBarUI *pNVar31;
  void *pvVar32;
  UIClickButton *pUVar33;
  UIStateManager *pUVar34;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar35;
  Player *pPStackY_720;
  int iStackY_71c;
  undefined4 *puStackY_718;
  undefined4 *puStackY_714;
  undefined4 uStackY_710;
  undefined4 uStackY_70c;
  undefined4 uStackY_708;
  undefined4 uStackY_704;
  undefined4 uStackY_700;
  undefined4 uStackY_6fc;
  undefined4 uStackY_6f8;
  undefined4 uStackY_6f4;
  undefined4 uStackY_6f0;
  undefined4 uStackY_6ec;
  undefined4 uStackY_6e8;
  undefined4 uStackY_6e4;
  undefined4 uStackY_6e0;
  undefined4 *puStackY_6dc;
  undefined4 uStackY_6d8;
  undefined4 *puStackY_6d4;
  undefined4 uStackY_6d0;
  undefined4 *puStackY_6cc;
  void *pvStackY_6c8;
  undefined1 auStackY_6c4 [4];
  undefined4 *puStackY_6c0;
  undefined *puStackY_6ac;
  undefined *puStackY_6a8;
  undefined1 ***pppuStackY_6a4;
  undefined *puStackY_6a0;
  undefined1 *puStackY_69c;
  void *pvStackY_690;
  void *pvStackY_68c;
  UIStateManager *pUStackY_688;
  Player *pPStackY_684;
  undefined8 uStackY_680;
  undefined8 uStackY_678;
  undefined8 uStackY_670;
  undefined8 uStackY_668;
  undefined8 uStackY_660;
  undefined1 **ppuStackY_638;
  undefined4 uStackY_634;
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
  NavigationBarUI *pNStack_37c;
  UIClickButton *pUStack_378;
  Player *pPStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  NetStatisticsUIForTDM *pNStack_340;
  NetStatisticsUIForTDM *pNStack_33c;
  NetStatisticsUIForTDM *pNStack_338;
  NetStatisticsUIForTDM *pNStack_334;
  NetStatisticsUIForTDM *pNStack_330;
  NetStatisticsUIForTDM *pNStack_32c;
  undefined1 *puStack_328;
  int iStack_324;
  UIImage *pUStack_278;
  NavigationBarUI *pNStack_274;
  UIClickButton *pUStack_270;
  Player *pPStack_26c;
  undefined1 auStack_268 [20];
  NavigationBarUI *pNStack_254;
  UIClickButton *pUStack_250;
  Player *pPStack_24c;
  UIImage *pUStack_248;
  NavigationBarUI *pNStack_244;
  UIClickButton *pUStack_240;
  Player *pPStack_23c;
  undefined1 auStack_238 [20];
  NavigationBarUI *pNStack_224;
  UIClickButton *pUStack_220;
  Player *pPStack_21c;
  UIImage *pUStack_218;
  NavigationBarUI *pNStack_214;
  UIClickButton *pUStack_210;
  Player *pPStack_20c;
  undefined1 auStack_208 [20];
  NavigationBarUI *pNStack_1f4;
  UIClickButton *pUStack_1f0;
  Player *pPStack_1ec;
  UIImage *pUStack_1e8;
  NavigationBarUI *pNStack_1e4;
  UIClickButton *pUStack_1e0;
  Player *pPStack_1dc;
  undefined1 auStack_1d8 [20];
  NavigationBarUI *pNStack_1c4;
  UIClickButton *pUStack_1c0;
  Player *pPStack_1bc;
  UIImage *pUStack_1b8;
  NavigationBarUI *pNStack_1b4;
  UIClickButton *pUStack_1b0;
  Player *pPStack_1ac;
  undefined1 auStack_1a8 [20];
  NavigationBarUI *pNStack_194;
  UIClickButton *pUStack_190;
  Player *pPStack_18c;
  UIImage *pUStack_188;
  NavigationBarUI *pNStack_184;
  UIClickButton *pUStack_180;
  Player *pPStack_17c;
  UIImage *pUStack_178;
  NavigationBarUI *pNStack_174;
  UIClickButton *pUStack_170;
  Player *pPStack_16c;
  UIImage *pUStack_168;
  NavigationBarUI *pNStack_164;
  UIClickButton *pUStack_160;
  Player *pPStack_15c;
  UIImage *pUStack_158;
  NavigationBarUI *pNStack_154;
  UIClickButton *pUStack_150;
  Player *pPStack_14c;
  undefined1 auStack_148 [20];
  NavigationBarUI *pNStack_134;
  UIClickButton *pUStack_130;
  Player *pPStack_12c;
  longlong lStack_128;
  undefined8 uStack_120;
  UserState *pUStack_118;
  NavigationBarUI *pNStack_114;
  UIClickButton *pUStack_110;
  Player *pPStack_10c;
  MessageBoxUI *pMStack_108;
  NavigationBarUI *pNStack_104;
  UIClickButton *pUStack_100;
  Player *pPStack_fc;
  UIImage *pUStack_f8;
  NavigationBarUI *pNStack_f4;
  UIClickButton *pUStack_f0;
  Player *pPStack_ec;
  UIImage *pUStack_e8;
  NavigationBarUI *pNStack_e4;
  UIClickButton *pUStack_e0;
  Player *pPStack_dc;
  void *pvStack_d8;
  NavigationBarUI *pNStack_d4;
  UIClickButton *pUStack_d0;
  Player *pPStack_cc;
  void *pvStack_c8;
  NavigationBarUI *pNStack_c4;
  UIClickButton *pUStack_c0;
  Player *pPStack_bc;
  void *pvStack_b8;
  NavigationBarUI *pNStack_b4;
  UIClickButton *pUStack_b0;
  Player *pPStack_ac;
  void *pvStack_a8;
  NavigationBarUI *pNStack_a4;
  UIClickButton *pUStack_a0;
  Player *pPStack_9c;
  void *pvStack_98;
  NavigationBarUI *pNStack_94;
  UIClickButton *pUStack_90;
  Player *pPStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  NavigationBarUI *pNStack_74;
  UIClickButton *pUStack_70;
  Player *pPStack_6c;
  UserState *pUStack_68;
  NavigationBarUI *pNStack_64;
  undefined1 auStack_60 [16];
  
  pNVar18 = (NetStatisticsUIForTDM *)0x141ebdc;
  if (cRam0141ebdc == '\0') {
    uVar6 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ebdc = '\x01';
  }
  pUVar24 = (UIImage *)0x0;
  pNVar31 = *(NavigationBarUI **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar33 = *(UIClickButton **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar17 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pNVar31) << 0x20;
  uStack_80 = CONCAT44(pPVar17,pUVar33);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pUStack_e8 = (UIImage *)0x0;
  pUStack_f8 = (UIImage *)0x0;
  pMStack_108 = (MessageBoxUI *)0x0;
  pUStack_118 = (UserState *)0x0;
  lStack_128 = ZEXT48(pNVar31) << 0x20;
  uStack_120 = CONCAT44(pPVar17,pUVar33);
  pvStack_78 = (void *)0x0;
  pNStack_114 = pNVar31;
  pUStack_110 = pUVar33;
  pPStack_10c = pPVar17;
  pNStack_104 = pNVar31;
  pUStack_100 = pUVar33;
  pPStack_fc = pPVar17;
  pNStack_f4 = pNVar31;
  pUStack_f0 = pUVar33;
  pPStack_ec = pPVar17;
  pNStack_e4 = pNVar31;
  pUStack_e0 = pUVar33;
  pPStack_dc = pPVar17;
  pNStack_d4 = pNVar31;
  pUStack_d0 = pUVar33;
  pPStack_cc = pPVar17;
  pNStack_c4 = pNVar31;
  pUStack_c0 = pUVar33;
  pPStack_bc = pPVar17;
  pNStack_b4 = pNVar31;
  pUStack_b0 = pUVar33;
  pPStack_ac = pPVar17;
  pNStack_a4 = pNVar31;
  pUStack_a0 = pUVar33;
  pPStack_9c = pPVar17;
  pNStack_94 = pNVar31;
  pUStack_90 = pUVar33;
  pPStack_8c = pPVar17;
  pNStack_74 = pNVar31;
  pUStack_70 = pUVar33;
  pPStack_6c = pPVar17;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pNVar18 = pRVar7->vUI;
  }
  pNVar21 = __this;
  pNVar28 = (NetStatisticsUIForTDM *)&pvStack_78;
  if (pRVar7 != (Res2DManager *)0x0 && pNVar18 != (NetStatisticsUIForTDM *)0x0) {
    if (pNVar18->player < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar26 = (NetStatisticsUIForTDM *)pNVar18->assistsTitleImg;
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pNVar18 = pRVar7->vUI;
    }
    unaff_r6 = pNVar26;
    if (pRVar7 != (Res2DManager *)0x0 && pNVar18 != (NetStatisticsUIForTDM *)0x0) {
      pvVar15 = extraout_r2;
      if (pNVar18->player < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar15 = extraout_r2_00;
      }
      pUVar8 = *(void **)((int)&pNVar18[1].klass + 3);
      pNVar9 = GetPlayers(__this,true,pvVar15);
      unaff_r10 = pNVar9;
      if (pNVar9 != (NetStatisticsUIForTDM *)0x0) {
        func_0x00e97d5c(&pUStack_68,0x14,pNVar9);
        (*pNStack_64->klass)(pUStack_68);
        if (pNVar26 != (NetStatisticsUIForTDM *)0x0) {
          UVar29 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_148 + 0x10),(int)pNVar26,0,10,(void *)0x24);
          pvStack_78 = (void *)auStack_148._16_4_;
          pNStack_74 = pNStack_134;
          pUStack_70 = pUStack_130;
          pPStack_6c = pPStack_12c;
          UnityEngine.Rect::get_height(UVar29,(NetStatisticsUIForTDM *)&pvStack_78);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)pNVar26,0,10,(void *)0x18);
          puVar2 = PTR_DAT_0127f5a8;
          puVar1 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UIClickButton *)0x0;
          unaff_d10._4_1_ = 0;
          unaff_d10._5_3_ = 0;
          pNVar19 = (NetStatisticsUIForTDM *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11._0_4_ = (MessageBoxUI *)0x42700000;
          do {
            pNVar21 = (NetStatisticsUIForTDM *)&pUStack_68;
            unaff_r10 = (NetStatisticsUIForTDM *)0x0;
            uVar35 = func_0x00e919f4(*(undefined4 *)puVar2);
            __this_00 = (NetStatisticsUIForTDM *)uVar35;
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,
                       (void *)((ulonglong)uVar35 >> 0x20));
            func_0x00e97d5c(pNVar21,0x14,pNVar9);
            pPVar10 = (Player *)(*pNStack_64->klass)(pUStack_68);
            UVar29.m_YMin = (float)extraout_var._0_4_;
            UVar29.m_Width = (float)extraout_var._4_4_;
            UVar29.m_Height = (float)extraout_var._8_4_;
            UVar29.m_XMin = extraout_s0;
            unaff_r8 = unaff_r10;
            pNVar23 = pNVar9;
            pNVar18 = pNVar19;
            unaff_r6 = __this_00;
            pNVar28 = __this;
            if ((int)pNVar19 < (int)pPVar10) {
              pPVar20 = __this->player;
              func_0x00e97d5c(pNVar21,0x1f,pNVar9);
              pPVar10 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              UVar29.m_YMin = (float)extraout_var_00._0_4_;
              UVar29.m_Width = (float)extraout_var_00._4_4_;
              UVar29.m_Height = (float)extraout_var_00._8_4_;
              UVar29.m_XMin = extraout_s0_00;
              unaff_r8 = pNVar19;
              pNVar23 = unaff_r10;
              if (pPVar20 != pPVar10) goto LAB_0025a840;
              if (__this_00 != (NetStatisticsUIForTDM *)0x0) {
                pPVar10 = (Player *)__this_00->facebookImg;
              }
              if (__this_00 == (NetStatisticsUIForTDM *)0x0 || pPVar10 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar10,(UnitUI *)pNVar26,10,0x25,(void *)0x0);
              bVar5 = true;
            }
            else {
LAB_0025a840:
              if (__this_00 != (NetStatisticsUIForTDM *)0x0) {
                pPVar10 = (Player *)__this_00->facebookImg;
              }
              unaff_r10 = pNVar23;
              if (__this_00 == (NetStatisticsUIForTDM *)0x0 || pPVar10 == (Player *)0x0) break;
              bVar5 = false;
              UIImage::AddObject((UIImage *)pPVar10,(UnitUI *)pNVar26,10,0x24,(void *)0x0);
            }
            if (__this_00 == (NetStatisticsUIForTDM *)0x0) break;
            pNVar21 = (NetStatisticsUIForTDM *)__this_00->facebookImg;
            __this_02.m_XMin = UnityEngine.Rect::get_x(UVar29,(NetStatisticsUIForTDM *)&pvStack_78);
            __this_02.m_YMin = (float)extraout_var_01._0_4_;
            __this_02.m_Width = (float)extraout_var_01._4_4_;
            __this_02.m_Height = (float)extraout_var_01._8_4_;
            __this_03.m_XMin =
                 UnityEngine.Rect::get_y(__this_02,(NetStatisticsUIForTDM *)&pvStack_78);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d10,2,0x20);
            __this_04.m_XMin =
                 UnityEngine.Rect::get_width(__this_03,(NetStatisticsUIForTDM *)&pvStack_78);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_05.m_XMin =
                 UnityEngine.Rect::get_height(__this_04,(NetStatisticsUIForTDM *)&pvStack_78);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            pUStack_158 = pUVar24;
            pNStack_154 = pNVar31;
            pUStack_150 = pUVar33;
            pPStack_14c = pPVar17;
            UnityEngine.Rect::_ctor(__this_05,left,top,width,height,&pUStack_158);
            pNVar18 = (NetStatisticsUIForTDM *)&pvStack_78;
            unaff_r8 = extraout_r0_02;
            unaff_r10 = extraout_r0_00;
            pNVar28 = (NetStatisticsUIForTDM *)0x0;
            if (pNVar21 == (NetStatisticsUIForTDM *)0x0) break;
            UIImage::set_Rect((UIImage *)pNVar21,__this_05,pUStack_158);
            unaff_r8 = extraout_r0_02;
            unaff_r10 = extraout_r0_00;
            if (__this_00->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(__this_00->rankingTitleImg,(UnitUI *)pNVar26,10,
                               (int)&pNVar19->statisticsImg,(void *)0x0);
            pUVar22 = __this_00->rankingTitleImg;
            __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&lStack_88);
            __this_06.m_YMin = (float)extraout_var_05._0_4_;
            __this_06.m_Width = (float)extraout_var_05._4_4_;
            __this_06.m_Height = (float)extraout_var_05._8_4_;
            __this_07.m_XMin =
                 UnityEngine.Rect::get_y(__this_06,(NetStatisticsUIForTDM *)&pvStack_78);
            __this_07.m_YMin = (float)extraout_var_06._0_4_;
            __this_07.m_Width = (float)extraout_var_06._4_4_;
            __this_07.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
            __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&lStack_88);
            __this_08.m_YMin = (float)extraout_var_07._0_4_;
            __this_08.m_Width = (float)extraout_var_07._4_4_;
            __this_08.m_Height = (float)extraout_var_07._8_4_;
            __this_09.m_XMin =
                 UnityEngine.Rect::get_height(__this_08,(NetStatisticsUIForTDM *)&pvStack_78);
            __this_09.m_YMin = (float)extraout_var_08._0_4_;
            __this_09.m_Width = (float)extraout_var_08._4_4_;
            __this_09.m_Height = (float)extraout_var_08._8_4_;
            pUStack_168 = pUVar24;
            pNStack_164 = pNVar31;
            pUStack_160 = pUVar33;
            pPStack_15c = pPVar17;
            UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&pUStack_168);
            pNVar18 = (NetStatisticsUIForTDM *)0x0;
            pNVar21 = (NetStatisticsUIForTDM *)0x0;
            unaff_r6 = extraout_r0_05;
            unaff_r8 = __this_00;
            unaff_r10 = extraout_r0_03;
            pNVar28 = pNVar19;
            if (pUVar22 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar22,__this_09,pUStack_168);
            func_0x00e97d5c(&pUStack_68,0x14,pNVar9);
            iVar11 = (*pNStack_64->klass)(pUStack_68);
            fVar30 = extraout_s0_01;
            if ((int)pNVar19 < iVar11) {
              pNVar18 = (NetStatisticsUIForTDM *)__this_00->ipadImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar9);
              pPVar10 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              __this_10.m_YMin = (float)extraout_var_09._0_4_;
              __this_10.m_Width = (float)extraout_var_09._4_4_;
              __this_10.m_Height = (float)extraout_var_09._8_4_;
              __this_10.m_XMin = extraout_s0_02;
              pNVar21 = pNVar19;
              unaff_r6 = __this_00;
              unaff_r10 = pNVar9;
              pNVar28 = __this;
              if (pPVar10 == (Player *)0x0) break;
              bVar4 = Player::GetSeatID(pPVar10,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForTDM *)0x0;
              if (pNVar18 == (NetStatisticsUIForTDM *)0x0) break;
              UIImage::AddObject((UIImage *)pNVar18,pUVar8,1,(uint)bVar4,(void *)0x0);
              pNVar21 = (NetStatisticsUIForTDM *)__this_00->ipadImg;
              __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&lStack_88);
              __this_11.m_YMin = (float)extraout_var_10._0_4_;
              __this_11.m_Width = (float)extraout_var_10._4_4_;
              __this_11.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d11,2);
              __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&pvStack_78);
              __this_12.m_YMin = (float)extraout_var_11._0_4_;
              __this_12.m_Width = (float)extraout_var_11._4_4_;
              __this_12.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
              __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,&pvStack_78);
              __this_13.m_YMin = (float)extraout_var_12._0_4_;
              __this_13.m_Width = (float)extraout_var_12._4_4_;
              __this_13.m_Height = (float)extraout_var_12._8_4_;
              pUStack_178 = pUVar24;
              pNStack_174 = pNVar31;
              pUStack_170 = pUVar33;
              pPStack_16c = pPVar17;
              UnityEngine.Rect::_ctor(__this_13,left_01,top_01,width_01,height_01,&pUStack_178);
              pNVar28 = (NetStatisticsUIForTDM *)0x0;
              pNVar18 = extraout_r0_08;
              unaff_r8 = __this;
              if (pNVar21 == (NetStatisticsUIForTDM *)0x0) break;
              UIImage::set_Rect((UIImage *)pNVar21,__this_13,pUStack_178);
              unaff_r10 = (NetStatisticsUIForTDM *)__this_00->ipadImg;
              iVar11 = *(int *)puVar1;
              if (bVar5) {
                if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  __this_13.m_XMin = (float)func_0x00e97f1c();
                  __this_13.m_YMin = (float)extraout_var_13._0_4_;
                  __this_13.m_Width = (float)extraout_var_13._4_4_;
                  __this_13.m_Height = (float)extraout_var_13._8_4_;
                  iVar11 = *(int *)puVar1;
                }
                pNVar18 = *(NetStatisticsUIForTDM **)(*(int *)(iVar11 + 0x50) + 600);
                if (pNVar18 == (NetStatisticsUIForTDM *)0x0) break;
                if (pNVar18->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_14._0_4_;
                  __this_13.m_Width = (float)extraout_var_14._4_4_;
                  __this_13.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (NetStatisticsUIForTDM *)0x0) break;
                pUVar22 = (UIImage *)((UnityEngine_Rect *)&pNVar18->userState)->m_XMin;
              }
              else {
                fVar30 = extraout_s4;
                g = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  __this_13.m_XMin = (float)func_0x00e97f1c();
                  __this_13.m_YMin = (float)extraout_var_15._0_4_;
                  __this_13.m_Width = (float)extraout_var_15._4_4_;
                  __this_13.m_Height = (float)extraout_var_15._8_4_;
                  iVar11 = *(int *)puVar1;
                  fVar30 = extraout_s4_00;
                  g = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pNVar21 = *(NetStatisticsUIForTDM **)(*(int *)(iVar11 + 0x50) + 600);
                pNVar18 = extraout_r0_08;
                if (pNVar21 == (NetStatisticsUIForTDM *)0x0) break;
                pNVar18 = pNVar21;
                if (pNVar21->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_16._0_4_;
                  __this_13.m_Width = (float)extraout_var_16._4_4_;
                  __this_13.m_Height = (float)extraout_var_16._8_4_;
                  pNVar18 = *(NetStatisticsUIForTDM **)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                  fVar30 = extraout_s4_01;
                  g = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pNVar18 == (NetStatisticsUIForTDM *)0x0) break;
                }
                unaff_d14._0_4_ = (UIImage *)((UnityEngine_Rect *)&pNVar21->userState)->m_XMin;
                pNVar23 = pNVar18;
                if (pNVar18->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_17._0_4_;
                  __this_13.m_Width = (float)extraout_var_17._4_4_;
                  __this_13.m_Height = (float)extraout_var_17._8_4_;
                  pNVar23 = *(NetStatisticsUIForTDM **)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                  fVar30 = extraout_s4_02;
                  g = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pNVar21 = (NetStatisticsUIForTDM *)0x0;
                if (pNVar23 == (NetStatisticsUIForTDM *)0x0) break;
                unaff_d13._0_4_ = pNVar18->navigationBar;
                if (pNVar23->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_18._0_4_;
                  __this_13.m_Width = (float)extraout_var_18._4_4_;
                  __this_13.m_Height = (float)extraout_var_18._8_4_;
                  fVar30 = extraout_s4_03;
                  g = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pNVar21 = (NetStatisticsUIForTDM *)0x3ecccccd;
                pUStack_188 = pUVar24;
                pNStack_184 = pNVar31;
                pUStack_180 = pUVar33;
                pPStack_17c = pPVar17;
                UnityEngine.Color::_ctor((UnityEngine_Color)__this_13,fVar30,g,b,a,&pUStack_188);
                if (unaff_r10 == (NetStatisticsUIForTDM *)0x0) break;
                pUVar22 = pUStack_188;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_13,pUVar22);
              pNVar18 = pNVar9;
              if ((UINumeric *)__this_00->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->killsTitleImg,1,(void *)0x0);
              pNVar21 = (NetStatisticsUIForTDM *)__this_00->killsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar9);
              pPVar10 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              if ((pPVar10 == (Player *)0x0) ||
                 (pPVar12 = Player::get_VSStatistics(pPVar10,(void *)0x0),
                 pPVar12 == (PlayerVSStatistics *)0x0)) break;
              pNVar18 = (NetStatisticsUIForTDM *)PlayerVSStatistics::get_Kills(pPVar12,(void *)0x0);
              pvVar13 = *(void **)puVar1;
              pvVar15 = extraout_r2_01;
              if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar13 + 0x60) == 0)) {
                pvVar13 = (void *)func_0x00e97f1c();
                pvVar15 = extraout_r2_02;
              }
              pSVar14 = UIConstant::FormatNum(pvVar13,(int)pNVar18,pvVar15);
              if (pNVar21 == (NetStatisticsUIForTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar21,(UnitUI *)pNVar26,4,pSVar14,(void *)0x0);
              pNVar21 = __this;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              pNVar28 = (NetStatisticsUIForTDM *)__this_00->killsTitleImg;
              UVar29 = UIImage::get_Rect((UIImage *)(auStack_1a8 + 0x10),__this->killsTitleImg);
              pvStack_98 = (void *)auStack_1a8._16_4_;
              pNStack_94 = pNStack_194;
              pUStack_90 = pUStack_190;
              pPStack_8c = pPStack_18c;
              __this_14.m_XMin = UnityEngine.Rect::get_x(UVar29,&pvStack_98);
              __this_14.m_YMin = (float)extraout_var_19._0_4_;
              __this_14.m_Width = (float)extraout_var_19._4_4_;
              __this_14.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_14,(NetStatisticsUIForTDM *)&pvStack_78);
              pNVar18 = extraout_r0_09;
              unaff_r8 = __this_00;
              unaff_r10 = (NetStatisticsUIForTDM *)&pvStack_78;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_10;
              unaff_d14._0_4_ = extraout_r0_10;
              UVar29 = UIImage::get_Rect((UIImage *)auStack_1a8,__this->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_a8 = (void *)auStack_1a8._0_4_;
              pNStack_a4 = (NavigationBarUI *)auStack_1a8._4_4_;
              pUStack_a0 = (UIClickButton *)auStack_1a8._8_4_;
              pPStack_9c = (Player *)auStack_1a8._12_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_width(UVar29,&pvStack_a8);
              __this_15.m_YMin = (float)extraout_var_20._0_4_;
              __this_15.m_Width = (float)extraout_var_20._4_4_;
              __this_15.m_Height = (float)extraout_var_20._8_4_;
              __this_16.m_XMin =
                   UnityEngine.Rect::get_height(__this_15,(NetStatisticsUIForTDM *)&pvStack_78);
              __this_16.m_YMin = (float)extraout_var_21._0_4_;
              __this_16.m_Width = (float)extraout_var_21._4_4_;
              __this_16.m_Height = (float)extraout_var_21._8_4_;
              pUStack_1b8 = pUVar24;
              pNStack_1b4 = pNVar31;
              pUStack_1b0 = pUVar33;
              pPStack_1ac = pPVar17;
              UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&pUStack_1b8);
              pNVar18 = extraout_r0_09;
              pNVar21 = (NetStatisticsUIForTDM *)0x0;
              unaff_r6 = extraout_r0_11;
              if (pNVar28 == (NetStatisticsUIForTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar28,__this_16,pUStack_1b8);
              pNVar18 = pNVar19;
              unaff_r6 = extraout_r0_11;
              if ((UINumeric *)__this_00->deathsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->deathsTitleImg,1,(void *)0x0);
              pNVar21 = (NetStatisticsUIForTDM *)__this_00->deathsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar9);
              pPVar10 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              unaff_r6 = extraout_r0_11;
              if (pPVar10 == (Player *)0x0) break;
              pPVar12 = Player::get_VSStatistics(pPVar10,(void *)0x0);
              pNVar18 = (NetStatisticsUIForTDM *)0x0;
              unaff_r6 = extraout_r0_11;
              if (pPVar12 == (PlayerVSStatistics *)0x0) break;
              pvVar15 = (void *)PlayerVSStatistics::get_Death(pPVar12,(void *)0x0);
              pSVar14 = UIConstant::FormatNum(pvVar15,(int)pvVar15,method_00);
              unaff_r6 = extraout_r0_11;
              if (pNVar21 == (NetStatisticsUIForTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar21,(UnitUI *)pNVar26,3,pSVar14,(void *)0x0);
              pNVar21 = __this;
              unaff_r6 = extraout_r0_11;
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              pNVar28 = (NetStatisticsUIForTDM *)__this_00->deathsTitleImg;
              UVar29 = UIImage::get_Rect((UIImage *)(auStack_1d8 + 0x10),__this->deathsTitleImg);
              pvStack_b8 = (void *)auStack_1d8._16_4_;
              pNStack_b4 = pNStack_1c4;
              pUStack_b0 = pUStack_1c0;
              pPStack_ac = pPStack_1bc;
              __this_17.m_XMin = UnityEngine.Rect::get_x(UVar29,&pvStack_b8);
              __this_17.m_YMin = (float)extraout_var_22._0_4_;
              __this_17.m_Width = (float)extraout_var_22._4_4_;
              __this_17.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_17,(NetStatisticsUIForTDM *)&pvStack_78);
              pNVar18 = extraout_r0_12;
              unaff_r6 = (NetStatisticsUIForTDM *)&pvStack_78;
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar29 = UIImage::get_Rect((UIImage *)auStack_1d8,__this->deathsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_c8 = (void *)auStack_1d8._0_4_;
              pNStack_c4 = (NavigationBarUI *)auStack_1d8._4_4_;
              pUStack_c0 = (UIClickButton *)auStack_1d8._8_4_;
              pPStack_bc = (Player *)auStack_1d8._12_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_width(UVar29,&pvStack_c8);
              __this_18.m_YMin = (float)extraout_var_23._0_4_;
              __this_18.m_Width = (float)extraout_var_23._4_4_;
              __this_18.m_Height = (float)extraout_var_23._8_4_;
              __this_19.m_XMin =
                   UnityEngine.Rect::get_height(__this_18,(NetStatisticsUIForTDM *)&pvStack_78);
              __this_19.m_YMin = (float)extraout_var_24._0_4_;
              __this_19.m_Width = (float)extraout_var_24._4_4_;
              __this_19.m_Height = (float)extraout_var_24._8_4_;
              pUStack_1e8 = pUVar24;
              pNStack_1e4 = pNVar31;
              pUStack_1e0 = pUVar33;
              pPStack_1dc = pPVar17;
              UnityEngine.Rect::_ctor(__this_19,left_03,top_03,width_03,height_03,&pUStack_1e8);
              pNVar18 = extraout_r0_12;
              pNVar21 = (NetStatisticsUIForTDM *)0x0;
              unaff_r10 = extraout_r0_14;
              if (pNVar28 == (NetStatisticsUIForTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar28,__this_19,pUStack_1e8);
              pNVar18 = extraout_r0_12;
              pNVar21 = pNVar9;
              if ((UINumeric *)__this_00->assistsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->assistsTitleImg,1,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForTDM *)__this_00->assistsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForTDM *)&pUStack_68,0x1f,pNVar9);
              pPVar10 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              pNVar18 = (NetStatisticsUIForTDM *)&pUStack_68;
              if (pPVar10 == (Player *)0x0) break;
              pPVar12 = Player::get_VSStatistics(pPVar10,(void *)0x0);
              pNVar18 = (NetStatisticsUIForTDM *)0x0;
              if (pPVar12 == (PlayerVSStatistics *)0x0) break;
              pvVar15 = (void *)PlayerVSStatistics::get_Assist(pPVar12,(void *)0x0);
              pSVar14 = UIConstant::FormatNum(pvVar15,(int)pvVar15,method_01);
              if (unaff_r10 == (NetStatisticsUIForTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pNVar26,4,pSVar14,(void *)0x0);
              pNVar21 = __this;
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              pNVar28 = (NetStatisticsUIForTDM *)__this_00->assistsTitleImg;
              UVar29 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),__this->assistsTitleImg);
              pvStack_d8 = (void *)auStack_208._16_4_;
              pNStack_d4 = pNStack_1f4;
              pUStack_d0 = pUStack_1f0;
              pPStack_cc = pPStack_1ec;
              __this_20.m_XMin = UnityEngine.Rect::get_x(UVar29,&pvStack_d8);
              __this_20.m_YMin = (float)extraout_var_25._0_4_;
              __this_20.m_Width = (float)extraout_var_25._4_4_;
              __this_20.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_20,(NetStatisticsUIForTDM *)&pvStack_78);
              pNVar18 = extraout_r0_15;
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar29 = UIImage::get_Rect((UIImage *)auStack_208,__this->assistsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_e8 = (UIImage *)auStack_208._0_4_;
              pNStack_e4 = (NavigationBarUI *)auStack_208._4_4_;
              pUStack_e0 = (UIClickButton *)auStack_208._8_4_;
              pPStack_dc = (Player *)auStack_208._12_4_;
              __this_21.m_XMin = UnityEngine.Rect::get_width(UVar29,&pUStack_e8);
              __this_21.m_YMin = (float)extraout_var_26._0_4_;
              __this_21.m_Width = (float)extraout_var_26._4_4_;
              __this_21.m_Height = (float)extraout_var_26._8_4_;
              __this_22.m_XMin =
                   UnityEngine.Rect::get_height(__this_21,(NetStatisticsUIForTDM *)&pvStack_78);
              __this_22.m_YMin = (float)extraout_var_27._0_4_;
              __this_22.m_Width = (float)extraout_var_27._4_4_;
              __this_22.m_Height = (float)extraout_var_27._8_4_;
              pUStack_218 = pUVar24;
              pNStack_214 = pNVar31;
              pUStack_210 = pUVar33;
              pPStack_20c = pPVar17;
              UnityEngine.Rect::_ctor(__this_22,left_04,top_04,width_04,height_04,&pUStack_218);
              pNVar18 = extraout_r0_15;
              pNVar21 = (NetStatisticsUIForTDM *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pNVar28 == (NetStatisticsUIForTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar28,__this_22,pUStack_218);
              pNVar18 = __this_00;
              unaff_r8 = pNVar9;
              if ((UINumeric *)__this_00->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->scoreTitleImg,1,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForTDM *)__this_00->scoreTitleImg;
              func_0x00e97d5c((NetStatisticsUIForTDM *)&pUStack_68,0x1f,pNVar9);
              pNVar21 = (NetStatisticsUIForTDM *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              pvVar15 = (void *)GetTotalScore(pNVar21,(Player *)pNVar21,method_02);
              pSVar14 = UIConstant::FormatNum(pvVar15,(int)pvVar15,method_03);
              pNVar21 = (NetStatisticsUIForTDM *)&pUStack_68;
              if (unaff_r10 == (NetStatisticsUIForTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pNVar26,3,pSVar14,(void *)0x0);
              pNVar21 = __this;
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              pNVar28 = (NetStatisticsUIForTDM *)__this_00->scoreTitleImg;
              UVar29 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),__this->scoreTitleImg);
              pUStack_f8 = (UIImage *)auStack_238._16_4_;
              pNStack_f4 = pNStack_224;
              pUStack_f0 = pUStack_220;
              pPStack_ec = pPStack_21c;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar29,&pUStack_f8);
              __this_23.m_YMin = (float)extraout_var_28._0_4_;
              __this_23.m_Width = (float)extraout_var_28._4_4_;
              __this_23.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_23,(NetStatisticsUIForTDM *)&pvStack_78);
              pNVar18 = extraout_r0_18;
              unaff_r8 = __this_00;
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar29 = UIImage::get_Rect((UIImage *)auStack_238,__this->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pMStack_108 = (MessageBoxUI *)auStack_238._0_4_;
              pNStack_104 = (NavigationBarUI *)auStack_238._4_4_;
              pUStack_100 = (UIClickButton *)auStack_238._8_4_;
              pPStack_fc = (Player *)auStack_238._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar29,&pMStack_108);
              __this_24.m_YMin = (float)extraout_var_29._0_4_;
              __this_24.m_Width = (float)extraout_var_29._4_4_;
              __this_24.m_Height = (float)extraout_var_29._8_4_;
              __this_25.m_XMin =
                   UnityEngine.Rect::get_height(__this_24,(NetStatisticsUIForTDM *)&pvStack_78);
              __this_25.m_YMin = (float)extraout_var_30._0_4_;
              __this_25.m_Width = (float)extraout_var_30._4_4_;
              __this_25.m_Height = (float)extraout_var_30._8_4_;
              pUStack_248 = pUVar24;
              pNStack_244 = pNVar31;
              pUStack_240 = pUVar33;
              pPStack_23c = pPVar17;
              UnityEngine.Rect::_ctor(__this_25,left_05,top_05,width_05,height_05,&pUStack_248);
              pNVar18 = extraout_r0_18;
              pNVar21 = (NetStatisticsUIForTDM *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pNVar28 == (NetStatisticsUIForTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar28,__this_25,pUStack_248);
              pNVar18 = pNVar9;
              if ((UINumeric *)__this_00->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->cashTitleImg,1,(void *)0x0);
              pNVar21 = (NetStatisticsUIForTDM *)__this_00->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForTDM *)&pUStack_68,0x1f,pNVar9);
              pPVar10 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              unaff_r8 = (NetStatisticsUIForTDM *)&pUStack_68;
              if (pPVar10 == (Player *)0x0) break;
              pPVar12 = Player::get_VSStatistics(pPVar10,(void *)0x0);
              pNVar18 = (NetStatisticsUIForTDM *)0x0;
              if (pPVar12 == (PlayerVSStatistics *)0x0) break;
              pvVar15 = (void *)PlayerVSStatistics::get_CashReward(pPVar12,(void *)0x0);
              pSVar14 = UIConstant::FormatNum(pvVar15,(int)pvVar15,method_04);
              if (pNVar21 == (NetStatisticsUIForTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar21,(UnitUI *)pNVar26,3,pSVar14,(void *)0x0);
              pNVar21 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_r8 = (NetStatisticsUIForTDM *)__this_00->cashTitleImg;
              UVar29 = UIImage::get_Rect((UIImage *)(auStack_268 + 0x10),__this->cashTitleImg);
              pUStack_118 = (UserState *)auStack_268._16_4_;
              pNStack_114 = pNStack_254;
              pUStack_110 = pUStack_250;
              pPStack_10c = pPStack_24c;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar29,&pUStack_118);
              __this_26.m_YMin = (float)extraout_var_31._0_4_;
              __this_26.m_Width = (float)extraout_var_31._4_4_;
              __this_26.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_26,(NetStatisticsUIForTDM *)&pvStack_78);
              pNVar18 = extraout_r0_21;
              pNVar28 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              pNVar21 = (NetStatisticsUIForTDM *)auStack_268;
              unaff_d14._4_4_ = extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar29 = UIImage::get_Rect((UIImage *)pNVar21,__this->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_268._0_8_;
              uStack_120 = auStack_268._8_8_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar29,&lStack_128);
              __this_27.m_YMin = (float)extraout_var_32._0_4_;
              __this_27.m_Width = (float)extraout_var_32._4_4_;
              __this_27.m_Height = (float)extraout_var_32._8_4_;
              __this_28.m_XMin =
                   UnityEngine.Rect::get_height(__this_27,(NetStatisticsUIForTDM *)&pvStack_78);
              __this_28.m_YMin = (float)extraout_var_33._0_4_;
              __this_28.m_Width = (float)extraout_var_33._4_4_;
              __this_28.m_Height = (float)extraout_var_33._8_4_;
              pUStack_278 = pUVar24;
              pNStack_274 = pNVar31;
              pUStack_270 = pUVar33;
              pPStack_26c = pPVar17;
              UnityEngine.Rect::_ctor(__this_28,left_06,top_06,width_06,height_06,&pUStack_278);
              pNVar18 = extraout_r0_21;
              unaff_r6 = (NetStatisticsUIForTDM *)0x0;
              unaff_r10 = extraout_r0_23;
              if (unaff_r8 == (NetStatisticsUIForTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r8,__this_28,pUStack_278);
              fVar30 = __this_28.m_XMin;
            }
            if (!bVar5) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,fVar30,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_68,0xe,__this_00);
            (*pNStack_64->klass)(pUStack_68);
            Add(__this,(NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,method_05);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar19 = (NetStatisticsUIForTDM *)((int)&pNVar19->klass + 1);
            if (3 < (int)pNVar19) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pNVar26 = (NetStatisticsUIForTDM *)func_0x00e899f0();
  iStack_324 = 0x25b09f;
  pvVar15 = (void *)0x141ebe0;
  pUStack_380 = pUVar24;
  pNStack_37c = pNVar31;
  pUStack_378 = pUVar33;
  pPStack_374 = pPVar17;
  uStack_370 = unaff_d10;
  uStack_368 = unaff_d11;
  uStack_360 = unaff_d12;
  uStack_358 = unaff_d13;
  uStack_350 = unaff_d14;
  pNStack_340 = unaff_r8;
  pNStack_33c = unaff_r10;
  pNStack_338 = pNVar28;
  pNStack_334 = pNVar18;
  pNStack_330 = pNVar21;
  pNStack_32c = unaff_r6;
  puStack_328 = auStack_60 + 0x58;
  if (cRam0141ebe0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ebe0 = '\x01';
  }
  pvVar13 = (void *)0x0;
  pvVar32 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar34 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar17 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3a8 = ZEXT48(pvVar32) << 0x20;
  uStack_3a0 = CONCAT44(pPVar17,pUVar34);
  pvStack_3b8 = (void *)0x0;
  pvStack_3c8 = (void *)0x0;
  pvStack_3d8 = (void *)0x0;
  pvStack_3e8 = (void *)0x0;
  pvStack_3f8 = (void *)0x0;
  pvStack_408 = (void *)0x0;
  pvStack_418 = (void *)0x0;
  pvStack_428 = (void *)0x0;
  pvStack_438 = (void *)0x0;
  lStack_448 = ZEXT48(pvVar32) << 0x20;
  uStack_440 = CONCAT44(pPVar17,pUVar34);
  pvStack_398 = (void *)0x0;
  pvStack_434 = pvVar32;
  pUStack_430 = pUVar34;
  pPStack_42c = pPVar17;
  pvStack_424 = pvVar32;
  pUStack_420 = pUVar34;
  pPStack_41c = pPVar17;
  pvStack_414 = pvVar32;
  pUStack_410 = pUVar34;
  pPStack_40c = pPVar17;
  pvStack_404 = pvVar32;
  pUStack_400 = pUVar34;
  pPStack_3fc = pPVar17;
  pvStack_3f4 = pvVar32;
  pUStack_3f0 = pUVar34;
  pPStack_3ec = pPVar17;
  pvStack_3e4 = pvVar32;
  pUStack_3e0 = pUVar34;
  pPStack_3dc = pPVar17;
  pvStack_3d4 = pvVar32;
  pUStack_3d0 = pUVar34;
  pPStack_3cc = pPVar17;
  pvStack_3c4 = pvVar32;
  pUStack_3c0 = pUVar34;
  pPStack_3bc = pPVar17;
  pvStack_3b4 = pvVar32;
  pUStack_3b0 = pUVar34;
  pPStack_3ac = pPVar17;
  pvStack_394 = pvVar32;
  pUStack_390 = pUVar34;
  pPStack_38c = pPVar17;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar15 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
    if (*(uint *)((int)pvVar15 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar18 = *(NetStatisticsUIForTDM **)((int)pvVar15 + 0x4c);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pvVar15 = pRVar7->vUI;
    }
    unaff_r8 = pNVar18;
    if (pRVar7 != (Res2DManager *)0x0 && pvVar15 != (void *)0x0) {
      pvVar16 = extraout_r2_03;
      if (*(uint *)((int)pvVar15 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar16 = extraout_r2_04;
      }
      pUVar8 = *(UnitUI **)((int)pvVar15 + 0x7c);
      pvVar15 = GetPlayers(pNVar26,false,pvVar16);
      if (pvVar15 != (void *)0x0) {
        func_0x00e97d5c(&pUStack_388,0x14);
        (*pNStack_384->klass)(pUStack_388);
        if (pNVar18 != (NetStatisticsUIForTDM *)0x0) {
          UVar29 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_468 + 0x10),(int)pNVar18,0,10,(void *)0x26);
          pvStack_398 = (void *)auStack_468._16_4_;
          pvStack_394 = pvStack_454;
          pUStack_390 = pUStack_450;
          pPStack_38c = pPStack_44c;
          UnityEngine.Rect::get_height(UVar29,&pvStack_398);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_468,(int)pNVar18,0,10,(void *)0x18);
          puVar2 = PTR_DAT_0127f5a8;
          puVar1 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_24,extraout_r0_24),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UIClickButton *)0x0;
          unaff_d10._4_1_ = 0;
          unaff_d10._5_3_ = 0;
          pNVar21 = (NetStatisticsUIForTDM *)0x0;
          lStack_3a8 = auStack_468._0_8_;
          uStack_3a0 = auStack_468._8_8_;
          unaff_d11._0_4_ = (MessageBoxUI *)0x42700000;
          do {
            uVar35 = func_0x00e919f4(*(undefined4 *)puVar2);
            __this_01 = (NetStatisticsUIForTDM_UIPlayerScoreIcon *)uVar35;
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor
                      (__this_01,(void *)((ulonglong)uVar35 >> 0x20));
            func_0x00e97d5c(&pUStack_388,0x14,pvVar15);
            pPVar10 = (Player *)(*pNStack_384->klass)(pUStack_388);
            __this_29.m_YMin = (float)extraout_var_34._0_4_;
            __this_29.m_Width = (float)extraout_var_34._4_4_;
            __this_29.m_Height = (float)extraout_var_34._8_4_;
            __this_29.m_XMin = extraout_s0_03;
            unaff_r8 = pNVar21;
            if ((int)pNVar21 < (int)pPVar10) {
              pPVar20 = pNVar26->player;
              func_0x00e97d5c(&pUStack_388,0x1f,pvVar15);
              pPVar10 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar21);
              __this_29.m_YMin = (float)extraout_var_35._0_4_;
              __this_29.m_Width = (float)extraout_var_35._4_4_;
              __this_29.m_Height = (float)extraout_var_35._8_4_;
              __this_29.m_XMin = extraout_s0_04;
              if (pPVar20 != pPVar10) goto LAB_0025b290;
              if ((__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) ||
                 (__this_01->m_background == (UIImage *)0x0)) break;
              UIImage::AddObject(__this_01->m_background,(UnitUI *)pNVar18,10,0x27,(void *)0x0);
              bVar5 = true;
            }
            else {
LAB_0025b290:
              if (__this_01 != (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) {
                pPVar10 = (Player *)__this_01->m_background;
              }
              if (__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0 ||
                  pPVar10 == (Player *)0x0) break;
              bVar5 = false;
              UIImage::AddObject((UIImage *)pPVar10,(UnitUI *)pNVar18,10,0x26,(void *)0x0);
            }
            if (__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) break;
            pUVar24 = __this_01->m_background;
            __this_30.m_XMin = UnityEngine.Rect::get_x(__this_29,&pvStack_398);
            __this_30.m_YMin = (float)extraout_var_36._0_4_;
            __this_30.m_Width = (float)extraout_var_36._4_4_;
            __this_30.m_Height = (float)extraout_var_36._8_4_;
            __this_31.m_XMin = UnityEngine.Rect::get_y(__this_30,&pvStack_398);
            __this_31.m_YMin = (float)extraout_var_37._0_4_;
            __this_31.m_Width = (float)extraout_var_37._4_4_;
            __this_31.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_25,extraout_r0_25),unaff_d10,2,0x20);
            __this_32.m_XMin = UnityEngine.Rect::get_width(__this_31,&pvStack_398);
            __this_32.m_YMin = (float)extraout_var_38._0_4_;
            __this_32.m_Width = (float)extraout_var_38._4_4_;
            __this_32.m_Height = (float)extraout_var_38._8_4_;
            __this_33.m_XMin = UnityEngine.Rect::get_height(__this_32,&pvStack_398);
            __this_33.m_YMin = (float)extraout_var_39._0_4_;
            __this_33.m_Width = (float)extraout_var_39._4_4_;
            __this_33.m_Height = (float)extraout_var_39._8_4_;
            pvStack_478 = pvVar13;
            pvStack_474 = pvVar32;
            pUStack_470 = pUVar34;
            pPStack_46c = pPVar17;
            UnityEngine.Rect::_ctor(__this_33,left_07,top_07,width_07,height_07,&pvStack_478);
            unaff_r8 = (NetStatisticsUIForTDM *)0x0;
            if (pUVar24 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar24,__this_33,pvStack_478);
            if (__this_01->m_ranking == (UIImage *)0x0) break;
            UIImage::AddObject(__this_01->m_ranking,(UnitUI *)pNVar18,10,
                               (int)&pNVar21->statisticsImg,(void *)0x0);
            pUVar24 = __this_01->m_ranking;
            __this_34.m_XMin = UnityEngine.Rect::get_x(__this_33,&lStack_3a8);
            __this_34.m_YMin = (float)extraout_var_40._0_4_;
            __this_34.m_Width = (float)extraout_var_40._4_4_;
            __this_34.m_Height = (float)extraout_var_40._8_4_;
            __this_35.m_XMin = UnityEngine.Rect::get_y(__this_34,&pvStack_398);
            __this_35.m_YMin = (float)extraout_var_41._0_4_;
            __this_35.m_Width = (float)extraout_var_41._4_4_;
            __this_35.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_27,extraout_r0_27),unaff_d10,2,0x20);
            __this_36.m_XMin = UnityEngine.Rect::get_width(__this_35,&lStack_3a8);
            __this_36.m_YMin = (float)extraout_var_42._0_4_;
            __this_36.m_Width = (float)extraout_var_42._4_4_;
            __this_36.m_Height = (float)extraout_var_42._8_4_;
            __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,&pvStack_398);
            __this_37.m_YMin = (float)extraout_var_43._0_4_;
            __this_37.m_Width = (float)extraout_var_43._4_4_;
            __this_37.m_Height = (float)extraout_var_43._8_4_;
            pvStack_488 = pvVar13;
            pvStack_484 = pvVar32;
            pUStack_480 = pUVar34;
            pPStack_47c = pPVar17;
            UnityEngine.Rect::_ctor(__this_37,left_08,top_08,width_08,height_08,&pvStack_488);
            unaff_r8 = extraout_r0_26;
            if (pUVar24 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar24,__this_37,pvStack_488);
            func_0x00e97d5c(&pUStack_388,0x14,pvVar15);
            iVar11 = (*pNStack_384->klass)(pUStack_388);
            fVar30 = extraout_s0_05;
            if ((int)pNVar21 < iVar11) {
              pUVar24 = __this_01->m_flagIcon;
              func_0x00e97d5c(&pUStack_388,0x1f,pvVar15);
              pPVar10 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar21);
              __this_38.m_YMin = (float)extraout_var_44._0_4_;
              __this_38.m_Width = (float)extraout_var_44._4_4_;
              __this_38.m_Height = (float)extraout_var_44._8_4_;
              __this_38.m_XMin = extraout_s0_06;
              unaff_r8 = pNVar21;
              if (pPVar10 == (Player *)0x0) break;
              bVar4 = Player::GetSeatID(pPVar10,(void *)0x0);
              if (pUVar24 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar24,pUVar8,1,(uint)bVar4,(void *)0x0);
              pUVar24 = __this_01->m_flagIcon;
              __this_39.m_XMin = UnityEngine.Rect::get_x(__this_38,&lStack_3a8);
              __this_39.m_YMin = (float)extraout_var_45._0_4_;
              __this_39.m_Width = (float)extraout_var_45._4_4_;
              __this_39.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_28,extraout_r0_28),unaff_d11,2);
              __this_40.m_XMin = UnityEngine.Rect::get_y(__this_39,&pvStack_398);
              __this_40.m_YMin = (float)extraout_var_46._0_4_;
              __this_40.m_Width = (float)extraout_var_46._4_4_;
              __this_40.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_29,extraout_r0_29),unaff_d10,2,0x20);
              __this_41.m_XMin = UnityEngine.Rect::get_height(__this_40,&pvStack_398);
              __this_41.m_YMin = (float)extraout_var_47._0_4_;
              __this_41.m_Width = (float)extraout_var_47._4_4_;
              __this_41.m_Height = (float)extraout_var_47._8_4_;
              pvStack_498 = pvVar13;
              pvStack_494 = pvVar32;
              pUStack_490 = pUVar34;
              pPStack_48c = pPVar17;
              UnityEngine.Rect::_ctor(__this_41,left_09,top_09,width_09,height_09,&pvStack_498);
              if (pUVar24 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar24,__this_41,pvStack_498);
              pUVar24 = __this_01->m_flagIcon;
              iVar11 = *(int *)puVar1;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                __this_41.m_XMin = (float)func_0x00e97f1c();
                __this_41.m_YMin = (float)extraout_var_48._0_4_;
                __this_41.m_Width = (float)extraout_var_48._4_4_;
                __this_41.m_Height = (float)extraout_var_48._8_4_;
                iVar11 = *(int *)puVar1;
              }
              iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 600);
              if (iVar11 == 0) break;
              if (*(uint *)(iVar11 + 0xc) < 2) {
                func_0x00e89b48();
                __this_41.m_XMin = (float)func_0x00e89944();
                __this_41.m_YMin = (float)extraout_var_49._0_4_;
                __this_41.m_Width = (float)extraout_var_49._4_4_;
                __this_41.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar24 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar24,(UnityEngine_Color)__this_41,*(void **)(iVar11 + 0x20));
              if (__this_01->m_killsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_killsNum,1,(void *)0x0);
              pUVar25 = __this_01->m_killsNum;
              func_0x00e97d5c(&pUStack_388,0x1f,pvVar15);
              pPVar10 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar21);
              if ((pPVar10 == (Player *)0x0) ||
                 (pPVar12 = Player::get_VSStatistics(pPVar10,(void *)0x0),
                 pPVar12 == (PlayerVSStatistics *)0x0)) break;
              pvVar16 = (void *)PlayerVSStatistics::get_Kills(pPVar12,(void *)0x0);
              pSVar14 = UIConstant::FormatNum(pvVar16,(int)pvVar16,method_06);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar25,(UnitUI *)pNVar18,4,pSVar14,(void *)0x0);
              if (pNVar26->killsTitleImg == (UIImage *)0x0) break;
              pUVar25 = __this_01->m_killsNum;
              UVar29 = UIImage::get_Rect((UIImage *)(auStack_4b8 + 0x10),pNVar26->killsTitleImg);
              pvStack_3b8 = (void *)auStack_4b8._16_4_;
              pvStack_3b4 = pvStack_4a4;
              pUStack_3b0 = pUStack_4a0;
              pPStack_3ac = pPStack_49c;
              __this_42.m_XMin = UnityEngine.Rect::get_x(UVar29,&pvStack_3b8);
              __this_42.m_YMin = (float)extraout_var_50._0_4_;
              __this_42.m_Width = (float)extraout_var_50._4_4_;
              __this_42.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_42,(NetStatisticsUIForTDM *)&pvStack_398);
              unaff_r8 = (NetStatisticsUIForTDM *)&pvStack_398;
              if (pNVar26->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_30;
              unaff_d14._0_4_ = extraout_r0_30;
              UVar29 = UIImage::get_Rect((UIImage *)auStack_4b8,pNVar26->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3c8 = (void *)auStack_4b8._0_4_;
              pvStack_3c4 = (void *)auStack_4b8._4_4_;
              pUStack_3c0 = (UIStateManager *)auStack_4b8._8_4_;
              pPStack_3bc = (Player *)auStack_4b8._12_4_;
              __this_43.m_XMin = UnityEngine.Rect::get_width(UVar29,&pvStack_3c8);
              __this_43.m_YMin = (float)extraout_var_51._0_4_;
              __this_43.m_Width = (float)extraout_var_51._4_4_;
              __this_43.m_Height = (float)extraout_var_51._8_4_;
              __this_44.m_XMin =
                   UnityEngine.Rect::get_height(__this_43,(NetStatisticsUIForTDM *)&pvStack_398);
              __this_44.m_YMin = (float)extraout_var_52._0_4_;
              __this_44.m_Width = (float)extraout_var_52._4_4_;
              __this_44.m_Height = (float)extraout_var_52._8_4_;
              pvStack_4c8 = pvVar13;
              pvStack_4c4 = pvVar32;
              pUStack_4c0 = pUVar34;
              pPStack_4bc = pPVar17;
              UnityEngine.Rect::_ctor(__this_44,left_10,top_10,width_10,height_10,&pvStack_4c8);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar25,__this_44,pvStack_4c8);
              if (__this_01->m_deathNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_deathNum,1,(void *)0x0);
              pUVar25 = __this_01->m_deathNum;
              func_0x00e97d5c(&pUStack_388,0x1f,pvVar15);
              pPVar10 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar21);
              if ((pPVar10 == (Player *)0x0) ||
                 (pPVar12 = Player::get_VSStatistics(pPVar10,(void *)0x0),
                 pPVar12 == (PlayerVSStatistics *)0x0)) break;
              pvVar16 = (void *)PlayerVSStatistics::get_Death(pPVar12,(void *)0x0);
              pSVar14 = UIConstant::FormatNum(pvVar16,(int)pvVar16,method_07);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar25,(UnitUI *)pNVar18,3,pSVar14,(void *)0x0);
              if (pNVar26->deathsTitleImg == (UIImage *)0x0) break;
              pUVar25 = __this_01->m_deathNum;
              UVar29 = UIImage::get_Rect((UIImage *)(auStack_4e8 + 0x10),pNVar26->deathsTitleImg);
              pvStack_3d8 = (void *)auStack_4e8._16_4_;
              pvStack_3d4 = pvStack_4d4;
              pUStack_3d0 = pUStack_4d0;
              pPStack_3cc = pPStack_4cc;
              __this_45.m_XMin = UnityEngine.Rect::get_x(UVar29,&pvStack_3d8);
              __this_45.m_YMin = (float)extraout_var_53._0_4_;
              __this_45.m_Width = (float)extraout_var_53._4_4_;
              __this_45.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_45,(NetStatisticsUIForTDM *)&pvStack_398);
              if (pNVar26->deathsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_31;
              unaff_d14._0_4_ = extraout_r0_31;
              UVar29 = UIImage::get_Rect((UIImage *)auStack_4e8,pNVar26->deathsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3e8 = (void *)auStack_4e8._0_4_;
              pvStack_3e4 = (void *)auStack_4e8._4_4_;
              pUStack_3e0 = (UIStateManager *)auStack_4e8._8_4_;
              pPStack_3dc = (Player *)auStack_4e8._12_4_;
              __this_46.m_XMin = UnityEngine.Rect::get_width(UVar29,&pvStack_3e8);
              __this_46.m_YMin = (float)extraout_var_54._0_4_;
              __this_46.m_Width = (float)extraout_var_54._4_4_;
              __this_46.m_Height = (float)extraout_var_54._8_4_;
              __this_47.m_XMin =
                   UnityEngine.Rect::get_height(__this_46,(NetStatisticsUIForTDM *)&pvStack_398);
              __this_47.m_YMin = (float)extraout_var_55._0_4_;
              __this_47.m_Width = (float)extraout_var_55._4_4_;
              __this_47.m_Height = (float)extraout_var_55._8_4_;
              pvStack_4f8 = pvVar13;
              pvStack_4f4 = pvVar32;
              pUStack_4f0 = pUVar34;
              pPStack_4ec = pPVar17;
              UnityEngine.Rect::_ctor(__this_47,left_11,top_11,width_11,height_11,&pvStack_4f8);
              unaff_r8 = extraout_r0_32;
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar25,__this_47,pvStack_4f8);
              unaff_r8 = pNVar26;
              if (__this_01->m_assistsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_assistsNum,1,(void *)0x0);
              pUVar25 = __this_01->m_assistsNum;
              func_0x00e97d5c(&pUStack_388,0x1f,pvVar15);
              pPVar10 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar21);
              if ((pPVar10 == (Player *)0x0) ||
                 (pPVar12 = Player::get_VSStatistics(pPVar10,(void *)0x0),
                 pPVar12 == (PlayerVSStatistics *)0x0)) break;
              pvVar16 = (void *)PlayerVSStatistics::get_Assist(pPVar12,(void *)0x0);
              pSVar14 = UIConstant::FormatNum(pvVar16,(int)pvVar16,method_08);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar25,(UnitUI *)pNVar18,4,pSVar14,(void *)0x0);
              if (pNVar26->assistsTitleImg == (UIImage *)0x0) break;
              pUVar25 = __this_01->m_assistsNum;
              UVar29 = UIImage::get_Rect((UIImage *)(auStack_518 + 0x10),pNVar26->assistsTitleImg);
              pvStack_3f8 = (void *)auStack_518._16_4_;
              pvStack_3f4 = pvStack_504;
              pUStack_3f0 = pUStack_500;
              pPStack_3ec = pPStack_4fc;
              __this_48.m_XMin = UnityEngine.Rect::get_x(UVar29,&pvStack_3f8);
              __this_48.m_YMin = (float)extraout_var_56._0_4_;
              __this_48.m_Width = (float)extraout_var_56._4_4_;
              __this_48.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_48,(NetStatisticsUIForTDM *)&pvStack_398);
              if (pNVar26->assistsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_33;
              unaff_d14._0_4_ = extraout_r0_33;
              UVar29 = UIImage::get_Rect((UIImage *)auStack_518,pNVar26->assistsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_408 = (void *)auStack_518._0_4_;
              pvStack_404 = (void *)auStack_518._4_4_;
              pUStack_400 = (UIStateManager *)auStack_518._8_4_;
              pPStack_3fc = (Player *)auStack_518._12_4_;
              __this_49.m_XMin = UnityEngine.Rect::get_width(UVar29,&pvStack_408);
              __this_49.m_YMin = (float)extraout_var_57._0_4_;
              __this_49.m_Width = (float)extraout_var_57._4_4_;
              __this_49.m_Height = (float)extraout_var_57._8_4_;
              __this_50.m_XMin =
                   UnityEngine.Rect::get_height(__this_49,(NetStatisticsUIForTDM *)&pvStack_398);
              __this_50.m_YMin = (float)extraout_var_58._0_4_;
              __this_50.m_Width = (float)extraout_var_58._4_4_;
              __this_50.m_Height = (float)extraout_var_58._8_4_;
              pvStack_528 = pvVar13;
              pvStack_524 = pvVar32;
              pUStack_520 = pUVar34;
              pPStack_51c = pPVar17;
              UnityEngine.Rect::_ctor(__this_50,left_12,top_12,width_12,height_12,&pvStack_528);
              unaff_r8 = extraout_r0_34;
              if (pUVar25 == (UINumeric *)0x0) break;
              unaff_r8 = (NetStatisticsUIForTDM *)0x0;
              UINumeric::set_Rect(pUVar25,__this_50,pvStack_528);
              if (__this_01->m_scoreNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_scoreNum,1,(void *)0x0);
              pUVar25 = __this_01->m_scoreNum;
              func_0x00e97d5c(&pUStack_388,0x1f,pvVar15);
              pNVar28 = (NetStatisticsUIForTDM *)(*pNStack_384->klass)(pUStack_388,pNVar21);
              pvVar16 = (void *)GetTotalScore(pNVar28,(Player *)pNVar28,method_09);
              pSVar14 = UIConstant::FormatNum(pvVar16,(int)pvVar16,method_10);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar25,(UnitUI *)pNVar18,3,pSVar14,(void *)0x0);
              if (pNVar26->scoreTitleImg == (UIImage *)0x0) break;
              pUVar25 = __this_01->m_scoreNum;
              UVar29 = UIImage::get_Rect((UIImage *)(auStack_548 + 0x10),pNVar26->scoreTitleImg);
              pvStack_418 = (void *)auStack_548._16_4_;
              pvStack_414 = pvStack_534;
              pUStack_410 = pUStack_530;
              pPStack_40c = pPStack_52c;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar29,&pvStack_418);
              __this_51.m_YMin = (float)extraout_var_59._0_4_;
              __this_51.m_Width = (float)extraout_var_59._4_4_;
              __this_51.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_51,(NetStatisticsUIForTDM *)&pvStack_398);
              if (pNVar26->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar29 = UIImage::get_Rect((UIImage *)auStack_548,pNVar26->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_428 = (void *)auStack_548._0_4_;
              pvStack_424 = (void *)auStack_548._4_4_;
              pUStack_420 = (UIStateManager *)auStack_548._8_4_;
              pPStack_41c = (Player *)auStack_548._12_4_;
              __this_52.m_XMin = UnityEngine.Rect::get_width(UVar29,&pvStack_428);
              __this_52.m_YMin = (float)extraout_var_60._0_4_;
              __this_52.m_Width = (float)extraout_var_60._4_4_;
              __this_52.m_Height = (float)extraout_var_60._8_4_;
              __this_53.m_XMin =
                   UnityEngine.Rect::get_height(__this_52,(NetStatisticsUIForTDM *)&pvStack_398);
              __this_53.m_YMin = (float)extraout_var_61._0_4_;
              __this_53.m_Width = (float)extraout_var_61._4_4_;
              __this_53.m_Height = (float)extraout_var_61._8_4_;
              pvStack_558 = pvVar13;
              pvStack_554 = pvVar32;
              pUStack_550 = pUVar34;
              pPStack_54c = pPVar17;
              UnityEngine.Rect::_ctor(__this_53,left_13,top_13,width_13,height_13,&pvStack_558);
              unaff_r8 = extraout_r0_36;
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar25,__this_53,pvStack_558);
              unaff_r8 = pNVar26;
              if (__this_01->m_cashNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_cashNum,1,(void *)0x0);
              pUVar25 = __this_01->m_cashNum;
              func_0x00e97d5c(&pUStack_388,0x1f,pvVar15);
              pPVar10 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar21);
              if ((pPVar10 == (Player *)0x0) ||
                 (pPVar12 = Player::get_VSStatistics(pPVar10,(void *)0x0),
                 pPVar12 == (PlayerVSStatistics *)0x0)) break;
              pvVar16 = (void *)PlayerVSStatistics::get_CashReward(pPVar12,(void *)0x0);
              pSVar14 = UIConstant::FormatNum(pvVar16,(int)pvVar16,method_11);
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar25,(UnitUI *)pNVar18,3,pSVar14,(void *)0x0);
              if (pNVar26->cashTitleImg == (UIImage *)0x0) break;
              pUVar25 = __this_01->m_cashNum;
              UVar29 = UIImage::get_Rect((UIImage *)(auStack_578 + 0x10),pNVar26->cashTitleImg);
              pvStack_438 = (void *)auStack_578._16_4_;
              pvStack_434 = pvStack_564;
              pUStack_430 = pUStack_560;
              pPStack_42c = pPStack_55c;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar29,&pvStack_438);
              __this_54.m_YMin = (float)extraout_var_62._0_4_;
              __this_54.m_Width = (float)extraout_var_62._4_4_;
              __this_54.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_54,(NetStatisticsUIForTDM *)&pvStack_398);
              if (pNVar26->cashTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar29 = UIImage::get_Rect((UIImage *)auStack_578,pNVar26->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_448 = auStack_578._0_8_;
              uStack_440 = auStack_578._8_8_;
              __this_55.m_XMin = UnityEngine.Rect::get_width(UVar29,&lStack_448);
              __this_55.m_YMin = (float)extraout_var_63._0_4_;
              __this_55.m_Width = (float)extraout_var_63._4_4_;
              __this_55.m_Height = (float)extraout_var_63._8_4_;
              __this_56.m_XMin =
                   UnityEngine.Rect::get_height(__this_55,(NetStatisticsUIForTDM *)&pvStack_398);
              __this_56.m_YMin = (float)extraout_var_64._0_4_;
              __this_56.m_Width = (float)extraout_var_64._4_4_;
              __this_56.m_Height = (float)extraout_var_64._8_4_;
              pvStack_588 = pvVar13;
              pvStack_584 = pvVar32;
              pUStack_580 = pUVar34;
              pPStack_57c = pPVar17;
              UnityEngine.Rect::_ctor(__this_56,left_14,top_14,width_14,height_14,&pvStack_588);
              unaff_r8 = extraout_r0_38;
              if (pUVar25 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar25,__this_56,pvStack_588);
              fVar30 = __this_56.m_XMin;
            }
            if (!bVar5) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(__this_01,fVar30,(void *)0x3ecccccd)
              ;
            }
            UIControl::set_Enable((UIControl *)__this_01,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_388,0xe,__this_01);
            (*pNStack_384->klass)(pUStack_388);
            Add(pNVar26,__this_01,method_12);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar21 = (NetStatisticsUIForTDM *)((int)&pNVar21->klass + 1);
            if (3 < (int)pNVar21) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  cVar3 = cRam0141ebe4;
  iStackY_71c = (int)((ulonglong)uVar35 >> 0x20);
  uStackY_634 = 0x25ba3f;
  pppuStackY_6a4 = &ppuStackY_638;
  puStackY_69c = (undefined1 *)&pPStackY_720;
  puStackY_6ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_6a8 = &UNK_0125b9fc;
  puStackY_6a0 = &UNK_0025bcad;
  pvStackY_690 = pvVar13;
  pvStackY_68c = pvVar32;
  pUStackY_688 = pUVar34;
  pPStackY_684 = pPVar17;
  uStackY_680 = unaff_d10;
  uStackY_678 = unaff_d11;
  uStackY_670 = unaff_d12;
  uStackY_668 = unaff_d13;
  uStackY_660 = unaff_d14;
  ppuStackY_638 = &puStack_328;
  __Unwind_SjLj_Register(auStackY_6c4);
  if (cVar3 == '\0') {
    puStackY_6c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar6;
    puStackY_6c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar6;
    puStackY_6c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStackY_6c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar6;
    puStackY_6c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar6;
    puStackY_6c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar6;
    puStackY_6c0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar6;
    cRam0141ebe4 = '\x01';
  }
  uStackY_6ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_6e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_6e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar27 = &uStackY_6f0;
  uStackY_6f0 = 0;
  puStackY_6c0 = (undefined4 *)0xffffffff;
  pvStackY_6c8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStackY_6c0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStackY_6c8,*(void **)PTR_DAT_0127df04);
  pvVar15 = *(void **)((int)uVar35 + 0x34);
  if (pvVar15 == (void *)0x0) {
    puStackY_6c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStackY_6c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_700,pvVar15);
    uStackY_6f0 = uStackY_700;
    uStackY_6ec = uStackY_6fc;
    uStackY_6e8 = uStackY_6f8;
    uStackY_6e4 = uStackY_6f4;
    puStackY_714 = (undefined4 *)PTR_DAT_0127d13c;
    puStackY_718 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStackY_6c0 = (undefined4 *)0xb;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_6f0,(void *)*puStackY_714);
      if (!bVar5) break;
      puStackY_6c0 = (undefined4 *)0xc;
      pPVar17 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_6f0,(void *)*puStackY_718);
      if (iStackY_71c == 0) {
        if (pPVar17 == (Player *)0x0) {
          puStackY_6c0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar17 = extraout_r2_06;
        }
        puStackY_6c0 = (undefined4 *)0x7;
        pPStackY_720 = pPVar17;
        bVar4 = Player::GetSeatID(pPVar17,(void *)0x0);
        if (3 < bVar4) {
          if (pvStackY_6c8 == (void *)0x0) {
            puStackY_6c0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStackY_6c0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStackY_6d8,0x16,pvStackY_6c8);
          puStackY_6c0 = (undefined4 *)0xa;
          (*(code *)*puStackY_6d4)(uStackY_6d8,pPStackY_720);
        }
      }
      else {
        if (pPVar17 == (Player *)0x0) {
          puStackY_6c0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar17 = extraout_r2_05;
        }
        puStackY_6c0 = (undefined4 *)0x2;
        pPStackY_720 = pPVar17;
        bVar4 = Player::GetSeatID(pPVar17,(void *)0x0);
        if (bVar4 < 4) {
          if (pvStackY_6c8 == (void *)0x0) {
            puStackY_6c0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStackY_6c0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStackY_6e0,0x16,pvStackY_6c8);
          puStackY_6c0 = (undefined4 *)0x5;
          (*(code *)*puStackY_6dc)(uStackY_6e0,pPStackY_720);
        }
      }
    }
    unaff_r8 = (NetStatisticsUIForTDM *)0x0;
    puVar27 = (undefined4 *)0xffffffff;
    uStackY_710 = uStackY_6f0;
    uStackY_70c = uStackY_6ec;
    uStackY_708 = uStackY_6e8;
    uStackY_704 = uStackY_6e4;
    puStackY_6c0 = (undefined4 *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar11 != 0) {
      puStackY_6c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStackY_6d0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStackY_6c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStackY_6cc)(uStackY_6d0);
      __Unwind_SjLj_Unregister(auStackY_6c4);
      return;
    }
  }
  puStackY_6c0 = puVar27;
  func_0x00e899f0();
  puStackY_6c0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStackY_6c0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForTDM__InitRedPlayers (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x2570a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::InitRedPlayers(NetStatisticsUIForTDM *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  UnitUI *ui;
  undefined4 extraout_r0;
  NetStatisticsUIForTDM_UIPlayerScoreIcon *__this_00;
  Player *pPVar8;
  undefined4 extraout_r0_00;
  NetStatisticsUIForTDM *extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar9;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  PlayerVSStatistics *pPVar10;
  void *pvVar11;
  System_String *pSVar12;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  NetStatisticsUIForTDM *extraout_r0_07;
  undefined4 extraout_r0_08;
  NetStatisticsUIForTDM *extraout_r0_09;
  NetStatisticsUIForTDM *pl;
  undefined4 extraout_r0_10;
  NetStatisticsUIForTDM *extraout_r0_11;
  undefined4 extraout_r0_12;
  NetStatisticsUIForTDM *extraout_r0_13;
  Player *pPVar13;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  Player *extraout_r2_01;
  Player *extraout_r2_02;
  void *pvVar14;
  UIImage *pUVar15;
  UINumeric *pUVar16;
  Player *pPVar17;
  undefined4 *puVar18;
  NetStatisticsUIForTDM *unaff_r8;
  NetStatisticsUIForTDM *ui_00;
  NetStatisticsUIForTDM *pNVar19;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float alpha;
  UnityEngine_Rect UVar20;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_27;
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
  void *pvVar21;
  void *pvVar22;
  UIStateManager *pUVar23;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar24;
  Player *pPStackY_400;
  int iStackY_3fc;
  undefined4 *puStackY_3f8;
  undefined4 *puStackY_3f4;
  undefined4 uStackY_3f0;
  undefined4 uStackY_3ec;
  undefined4 uStackY_3e8;
  undefined4 uStackY_3e4;
  undefined4 uStackY_3e0;
  undefined4 uStackY_3dc;
  undefined4 uStackY_3d8;
  undefined4 uStackY_3d4;
  undefined4 uStackY_3d0;
  undefined4 uStackY_3cc;
  undefined4 uStackY_3c8;
  undefined4 uStackY_3c4;
  undefined4 uStackY_3c0;
  undefined4 *puStackY_3bc;
  undefined4 uStackY_3b8;
  undefined4 *puStackY_3b4;
  undefined4 uStackY_3b0;
  undefined4 *puStackY_3ac;
  void *pvStackY_3a8;
  undefined1 auStackY_3a4 [4];
  undefined4 *puStackY_3a0;
  undefined *puStackY_38c;
  undefined *puStackY_388;
  undefined1 **ppuStackY_384;
  undefined *puStackY_380;
  undefined1 *puStackY_37c;
  void *pvStackY_370;
  void *pvStackY_36c;
  UIStateManager *pUStackY_368;
  Player *pPStackY_364;
  undefined8 uStackY_360;
  undefined8 uStackY_358;
  undefined8 uStackY_350;
  undefined8 uStackY_348;
  undefined8 uStackY_340;
  undefined1 *puStackY_318;
  undefined4 uStackY_314;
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
  
  pvVar14 = (void *)0x141ebe0;
  if (cRam0141ebe0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ebe0 = '\x01';
  }
  pvVar21 = (void *)0x0;
  pvVar22 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar23 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar13 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pvVar22) << 0x20;
  uStack_80 = CONCAT44(pPVar13,pUVar23);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  lStack_128 = ZEXT48(pvVar22) << 0x20;
  uStack_120 = CONCAT44(pPVar13,pUVar23);
  pvStack_78 = (void *)0x0;
  pvStack_114 = pvVar22;
  pUStack_110 = pUVar23;
  pPStack_10c = pPVar13;
  pvStack_104 = pvVar22;
  pUStack_100 = pUVar23;
  pPStack_fc = pPVar13;
  pvStack_f4 = pvVar22;
  pUStack_f0 = pUVar23;
  pPStack_ec = pPVar13;
  pvStack_e4 = pvVar22;
  pUStack_e0 = pUVar23;
  pPStack_dc = pPVar13;
  pvStack_d4 = pvVar22;
  pUStack_d0 = pUVar23;
  pPStack_cc = pPVar13;
  pvStack_c4 = pvVar22;
  pUStack_c0 = pUVar23;
  pPStack_bc = pPVar13;
  pvStack_b4 = pvVar22;
  pUStack_b0 = pUVar23;
  pPStack_ac = pPVar13;
  pvStack_a4 = pvVar22;
  pUStack_a0 = pUVar23;
  pPStack_9c = pPVar13;
  pvStack_94 = pvVar22;
  pUStack_90 = pUVar23;
  pPStack_8c = pPVar13;
  pvStack_74 = pvVar22;
  pUStack_70 = pUVar23;
  pPStack_6c = pPVar13;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar14 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
    if (*(uint *)((int)pvVar14 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui_00 = *(NetStatisticsUIForTDM **)((int)pvVar14 + 0x4c);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pvVar14 = pRVar7->vUI;
    }
    unaff_r8 = ui_00;
    if (pRVar7 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
      pvVar11 = extraout_r2;
      if (*(uint *)((int)pvVar14 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar11 = extraout_r2_00;
      }
      ui = *(UnitUI **)((int)pvVar14 + 0x7c);
      pvVar14 = GetPlayers(__this,false,pvVar11);
      if (pvVar14 != (void *)0x0) {
        func_0x00e97d5c(&pUStack_68,0x14);
        (*pNStack_64->klass)(pUStack_68);
        if (ui_00 != (NetStatisticsUIForTDM *)0x0) {
          UVar20 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_148 + 0x10),(int)ui_00,0,10,(void *)0x26);
          pvStack_78 = (void *)auStack_148._16_4_;
          pvStack_74 = pvStack_134;
          pUStack_70 = pUStack_130;
          pPStack_6c = pPStack_12c;
          UnityEngine.Rect::get_height(UVar20,&pvStack_78);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)ui_00,0,10,(void *)0x18);
          puVar2 = PTR_DAT_0127f5a8;
          puVar1 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc0000000c0000000,2);
          unaff_d10 = 0;
          pNVar19 = (NetStatisticsUIForTDM *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42700000);
          do {
            uVar24 = func_0x00e919f4(*(undefined4 *)puVar2);
            __this_00 = (NetStatisticsUIForTDM_UIPlayerScoreIcon *)uVar24;
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor
                      (__this_00,(void *)((ulonglong)uVar24 >> 0x20));
            func_0x00e97d5c(&pUStack_68,0x14,pvVar14);
            pPVar8 = (Player *)(*pNStack_64->klass)(pUStack_68);
            UVar20.m_YMin = (float)extraout_var._0_4_;
            UVar20.m_Width = (float)extraout_var._4_4_;
            UVar20.m_Height = (float)extraout_var._8_4_;
            UVar20.m_XMin = extraout_s0;
            unaff_r8 = pNVar19;
            if ((int)pNVar19 < (int)pPVar8) {
              pPVar17 = __this->player;
              func_0x00e97d5c(&pUStack_68,0x1f,pvVar14);
              pPVar8 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              UVar20.m_YMin = (float)extraout_var_00._0_4_;
              UVar20.m_Width = (float)extraout_var_00._4_4_;
              UVar20.m_Height = (float)extraout_var_00._8_4_;
              UVar20.m_XMin = extraout_s0_00;
              if (pPVar17 != pPVar8) goto LAB_0025b290;
              if ((__this_00 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) ||
                 (__this_00->m_background == (UIImage *)0x0)) break;
              UIImage::AddObject(__this_00->m_background,(UnitUI *)ui_00,10,0x27,(void *)0x0);
              bVar5 = true;
            }
            else {
LAB_0025b290:
              if (__this_00 != (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) {
                pPVar8 = (Player *)__this_00->m_background;
              }
              if (__this_00 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0 ||
                  pPVar8 == (Player *)0x0) break;
              bVar5 = false;
              UIImage::AddObject((UIImage *)pPVar8,(UnitUI *)ui_00,10,0x26,(void *)0x0);
            }
            if (__this_00 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) break;
            pUVar15 = __this_00->m_background;
            __this_01.m_XMin = UnityEngine.Rect::get_x(UVar20,&pvStack_78);
            __this_01.m_YMin = (float)extraout_var_01._0_4_;
            __this_01.m_Width = (float)extraout_var_01._4_4_;
            __this_01.m_Height = (float)extraout_var_01._8_4_;
            __this_02.m_XMin = UnityEngine.Rect::get_y(__this_01,&pvStack_78);
            __this_02.m_YMin = (float)extraout_var_02._0_4_;
            __this_02.m_Width = (float)extraout_var_02._4_4_;
            __this_02.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d10,2,0x20);
            __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,&pvStack_78);
            __this_03.m_YMin = (float)extraout_var_03._0_4_;
            __this_03.m_Width = (float)extraout_var_03._4_4_;
            __this_03.m_Height = (float)extraout_var_03._8_4_;
            __this_04.m_XMin = UnityEngine.Rect::get_height(__this_03,&pvStack_78);
            __this_04.m_YMin = (float)extraout_var_04._0_4_;
            __this_04.m_Width = (float)extraout_var_04._4_4_;
            __this_04.m_Height = (float)extraout_var_04._8_4_;
            pvStack_158 = pvVar21;
            pvStack_154 = pvVar22;
            pUStack_150 = pUVar23;
            pPStack_14c = pPVar13;
            UnityEngine.Rect::_ctor(__this_04,left,top,width,height,&pvStack_158);
            unaff_r8 = (NetStatisticsUIForTDM *)0x0;
            if (pUVar15 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar15,__this_04,pvStack_158);
            if (__this_00->m_ranking == (UIImage *)0x0) break;
            UIImage::AddObject(__this_00->m_ranking,(UnitUI *)ui_00,10,(int)&pNVar19->statisticsImg,
                               (void *)0x0);
            pUVar15 = __this_00->m_ranking;
            __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,&lStack_88);
            __this_05.m_YMin = (float)extraout_var_05._0_4_;
            __this_05.m_Width = (float)extraout_var_05._4_4_;
            __this_05.m_Height = (float)extraout_var_05._8_4_;
            __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,&pvStack_78);
            __this_06.m_YMin = (float)extraout_var_06._0_4_;
            __this_06.m_Width = (float)extraout_var_06._4_4_;
            __this_06.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),unaff_d10,2,0x20);
            __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,&lStack_88);
            __this_07.m_YMin = (float)extraout_var_07._0_4_;
            __this_07.m_Width = (float)extraout_var_07._4_4_;
            __this_07.m_Height = (float)extraout_var_07._8_4_;
            __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,&pvStack_78);
            __this_08.m_YMin = (float)extraout_var_08._0_4_;
            __this_08.m_Width = (float)extraout_var_08._4_4_;
            __this_08.m_Height = (float)extraout_var_08._8_4_;
            pvStack_168 = pvVar21;
            pvStack_164 = pvVar22;
            pUStack_160 = pUVar23;
            pPStack_15c = pPVar13;
            UnityEngine.Rect::_ctor(__this_08,left_00,top_00,width_00,height_00,&pvStack_168);
            unaff_r8 = extraout_r0_01;
            if (pUVar15 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar15,__this_08,pvStack_168);
            func_0x00e97d5c(&pUStack_68,0x14,pvVar14);
            iVar9 = (*pNStack_64->klass)(pUStack_68);
            alpha = extraout_s0_01;
            if ((int)pNVar19 < iVar9) {
              pUVar15 = __this_00->m_flagIcon;
              func_0x00e97d5c(&pUStack_68,0x1f,pvVar14);
              pPVar8 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              __this_09.m_YMin = (float)extraout_var_09._0_4_;
              __this_09.m_Width = (float)extraout_var_09._4_4_;
              __this_09.m_Height = (float)extraout_var_09._8_4_;
              __this_09.m_XMin = extraout_s0_02;
              unaff_r8 = pNVar19;
              if (pPVar8 == (Player *)0x0) break;
              bVar4 = Player::GetSeatID(pPVar8,(void *)0x0);
              if (pUVar15 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar15,ui,1,(uint)bVar4,(void *)0x0);
              pUVar15 = __this_00->m_flagIcon;
              __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,&lStack_88);
              __this_10.m_YMin = (float)extraout_var_10._0_4_;
              __this_10.m_Width = (float)extraout_var_10._4_4_;
              __this_10.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),unaff_d11,2);
              __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,&pvStack_78);
              __this_11.m_YMin = (float)extraout_var_11._0_4_;
              __this_11.m_Width = (float)extraout_var_11._4_4_;
              __this_11.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
              __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,&pvStack_78);
              __this_12.m_YMin = (float)extraout_var_12._0_4_;
              __this_12.m_Width = (float)extraout_var_12._4_4_;
              __this_12.m_Height = (float)extraout_var_12._8_4_;
              pvStack_178 = pvVar21;
              pvStack_174 = pvVar22;
              pUStack_170 = pUVar23;
              pPStack_16c = pPVar13;
              UnityEngine.Rect::_ctor(__this_12,left_01,top_01,width_01,height_01,&pvStack_178);
              if (pUVar15 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar15,__this_12,pvStack_178);
              pUVar15 = __this_00->m_flagIcon;
              iVar9 = *(int *)puVar1;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                __this_12.m_XMin = (float)func_0x00e97f1c();
                __this_12.m_YMin = (float)extraout_var_13._0_4_;
                __this_12.m_Width = (float)extraout_var_13._4_4_;
                __this_12.m_Height = (float)extraout_var_13._8_4_;
                iVar9 = *(int *)puVar1;
              }
              iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 600);
              if (iVar9 == 0) break;
              if (*(uint *)(iVar9 + 0xc) < 2) {
                func_0x00e89b48();
                __this_12.m_XMin = (float)func_0x00e89944();
                __this_12.m_YMin = (float)extraout_var_14._0_4_;
                __this_12.m_Width = (float)extraout_var_14._4_4_;
                __this_12.m_Height = (float)extraout_var_14._8_4_;
              }
              if (pUVar15 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar15,(UnityEngine_Color)__this_12,*(void **)(iVar9 + 0x20));
              if (__this_00->m_killsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_00->m_killsNum,1,(void *)0x0);
              pUVar16 = __this_00->m_killsNum;
              func_0x00e97d5c(&pUStack_68,0x1f,pvVar14);
              pPVar8 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              if ((pPVar8 == (Player *)0x0) ||
                 (pPVar10 = Player::get_VSStatistics(pPVar8,(void *)0x0),
                 pPVar10 == (PlayerVSStatistics *)0x0)) break;
              pvVar11 = (void *)PlayerVSStatistics::get_Kills(pPVar10,(void *)0x0);
              pSVar12 = UIConstant::FormatNum(pvVar11,(int)pvVar11,method_00);
              if (pUVar16 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar16,(UnitUI *)ui_00,4,pSVar12,(void *)0x0);
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              pUVar16 = __this_00->m_killsNum;
              UVar20 = UIImage::get_Rect((UIImage *)(auStack_198 + 0x10),__this->killsTitleImg);
              pvStack_98 = (void *)auStack_198._16_4_;
              pvStack_94 = pvStack_184;
              pUStack_90 = pUStack_180;
              pPStack_8c = pPStack_17c;
              __this_13.m_XMin = UnityEngine.Rect::get_x(UVar20,&pvStack_98);
              __this_13.m_YMin = (float)extraout_var_15._0_4_;
              __this_13.m_Width = (float)extraout_var_15._4_4_;
              __this_13.m_Height = (float)extraout_var_15._8_4_;
              UnityEngine.Rect::get_y(__this_13,(NetStatisticsUIForTDM *)&pvStack_78);
              unaff_r8 = (NetStatisticsUIForTDM *)&pvStack_78;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_05,extraout_r0_05);
              UVar20 = UIImage::get_Rect((UIImage *)auStack_198,__this->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_a8 = (void *)auStack_198._0_4_;
              pvStack_a4 = (void *)auStack_198._4_4_;
              pUStack_a0 = (UIStateManager *)auStack_198._8_4_;
              pPStack_9c = (Player *)auStack_198._12_4_;
              __this_14.m_XMin = UnityEngine.Rect::get_width(UVar20,&pvStack_a8);
              __this_14.m_YMin = (float)extraout_var_16._0_4_;
              __this_14.m_Width = (float)extraout_var_16._4_4_;
              __this_14.m_Height = (float)extraout_var_16._8_4_;
              __this_15.m_XMin =
                   UnityEngine.Rect::get_height(__this_14,(NetStatisticsUIForTDM *)&pvStack_78);
              __this_15.m_YMin = (float)extraout_var_17._0_4_;
              __this_15.m_Width = (float)extraout_var_17._4_4_;
              __this_15.m_Height = (float)extraout_var_17._8_4_;
              pvStack_1a8 = pvVar21;
              pvStack_1a4 = pvVar22;
              pUStack_1a0 = pUVar23;
              pPStack_19c = pPVar13;
              UnityEngine.Rect::_ctor(__this_15,left_02,top_02,width_02,height_02,&pvStack_1a8);
              if (pUVar16 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar16,__this_15,pvStack_1a8);
              if (__this_00->m_deathNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_00->m_deathNum,1,(void *)0x0);
              pUVar16 = __this_00->m_deathNum;
              func_0x00e97d5c(&pUStack_68,0x1f,pvVar14);
              pPVar8 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              if ((pPVar8 == (Player *)0x0) ||
                 (pPVar10 = Player::get_VSStatistics(pPVar8,(void *)0x0),
                 pPVar10 == (PlayerVSStatistics *)0x0)) break;
              pvVar11 = (void *)PlayerVSStatistics::get_Death(pPVar10,(void *)0x0);
              pSVar12 = UIConstant::FormatNum(pvVar11,(int)pvVar11,method_01);
              if (pUVar16 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar16,(UnitUI *)ui_00,3,pSVar12,(void *)0x0);
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              pUVar16 = __this_00->m_deathNum;
              UVar20 = UIImage::get_Rect((UIImage *)(auStack_1c8 + 0x10),__this->deathsTitleImg);
              pvStack_b8 = (void *)auStack_1c8._16_4_;
              pvStack_b4 = pvStack_1b4;
              pUStack_b0 = pUStack_1b0;
              pPStack_ac = pPStack_1ac;
              __this_16.m_XMin = UnityEngine.Rect::get_x(UVar20,&pvStack_b8);
              __this_16.m_YMin = (float)extraout_var_18._0_4_;
              __this_16.m_Width = (float)extraout_var_18._4_4_;
              __this_16.m_Height = (float)extraout_var_18._8_4_;
              UnityEngine.Rect::get_y(__this_16,(NetStatisticsUIForTDM *)&pvStack_78);
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_06,extraout_r0_06);
              UVar20 = UIImage::get_Rect((UIImage *)auStack_1c8,__this->deathsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_c8 = (void *)auStack_1c8._0_4_;
              pvStack_c4 = (void *)auStack_1c8._4_4_;
              pUStack_c0 = (UIStateManager *)auStack_1c8._8_4_;
              pPStack_bc = (Player *)auStack_1c8._12_4_;
              __this_17.m_XMin = UnityEngine.Rect::get_width(UVar20,&pvStack_c8);
              __this_17.m_YMin = (float)extraout_var_19._0_4_;
              __this_17.m_Width = (float)extraout_var_19._4_4_;
              __this_17.m_Height = (float)extraout_var_19._8_4_;
              __this_18.m_XMin =
                   UnityEngine.Rect::get_height(__this_17,(NetStatisticsUIForTDM *)&pvStack_78);
              __this_18.m_YMin = (float)extraout_var_20._0_4_;
              __this_18.m_Width = (float)extraout_var_20._4_4_;
              __this_18.m_Height = (float)extraout_var_20._8_4_;
              pvStack_1d8 = pvVar21;
              pvStack_1d4 = pvVar22;
              pUStack_1d0 = pUVar23;
              pPStack_1cc = pPVar13;
              UnityEngine.Rect::_ctor(__this_18,left_03,top_03,width_03,height_03,&pvStack_1d8);
              unaff_r8 = extraout_r0_07;
              if (pUVar16 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar16,__this_18,pvStack_1d8);
              unaff_r8 = __this;
              if (__this_00->m_assistsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_00->m_assistsNum,1,(void *)0x0);
              pUVar16 = __this_00->m_assistsNum;
              func_0x00e97d5c(&pUStack_68,0x1f,pvVar14);
              pPVar8 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              if ((pPVar8 == (Player *)0x0) ||
                 (pPVar10 = Player::get_VSStatistics(pPVar8,(void *)0x0),
                 pPVar10 == (PlayerVSStatistics *)0x0)) break;
              pvVar11 = (void *)PlayerVSStatistics::get_Assist(pPVar10,(void *)0x0);
              pSVar12 = UIConstant::FormatNum(pvVar11,(int)pvVar11,method_02);
              if (pUVar16 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar16,(UnitUI *)ui_00,4,pSVar12,(void *)0x0);
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              pUVar16 = __this_00->m_assistsNum;
              UVar20 = UIImage::get_Rect((UIImage *)(auStack_1f8 + 0x10),__this->assistsTitleImg);
              pvStack_d8 = (void *)auStack_1f8._16_4_;
              pvStack_d4 = pvStack_1e4;
              pUStack_d0 = pUStack_1e0;
              pPStack_cc = pPStack_1dc;
              __this_19.m_XMin = UnityEngine.Rect::get_x(UVar20,&pvStack_d8);
              __this_19.m_YMin = (float)extraout_var_21._0_4_;
              __this_19.m_Width = (float)extraout_var_21._4_4_;
              __this_19.m_Height = (float)extraout_var_21._8_4_;
              UnityEngine.Rect::get_y(__this_19,(NetStatisticsUIForTDM *)&pvStack_78);
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_08,extraout_r0_08);
              UVar20 = UIImage::get_Rect((UIImage *)auStack_1f8,__this->assistsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_e8 = (void *)auStack_1f8._0_4_;
              pvStack_e4 = (void *)auStack_1f8._4_4_;
              pUStack_e0 = (UIStateManager *)auStack_1f8._8_4_;
              pPStack_dc = (Player *)auStack_1f8._12_4_;
              __this_20.m_XMin = UnityEngine.Rect::get_width(UVar20,&pvStack_e8);
              __this_20.m_YMin = (float)extraout_var_22._0_4_;
              __this_20.m_Width = (float)extraout_var_22._4_4_;
              __this_20.m_Height = (float)extraout_var_22._8_4_;
              __this_21.m_XMin =
                   UnityEngine.Rect::get_height(__this_20,(NetStatisticsUIForTDM *)&pvStack_78);
              __this_21.m_YMin = (float)extraout_var_23._0_4_;
              __this_21.m_Width = (float)extraout_var_23._4_4_;
              __this_21.m_Height = (float)extraout_var_23._8_4_;
              pvStack_208 = pvVar21;
              pvStack_204 = pvVar22;
              pUStack_200 = pUVar23;
              pPStack_1fc = pPVar13;
              UnityEngine.Rect::_ctor(__this_21,left_04,top_04,width_04,height_04,&pvStack_208);
              unaff_r8 = extraout_r0_09;
              if (pUVar16 == (UINumeric *)0x0) break;
              unaff_r8 = (NetStatisticsUIForTDM *)0x0;
              UINumeric::set_Rect(pUVar16,__this_21,pvStack_208);
              if (__this_00->m_scoreNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_00->m_scoreNum,1,(void *)0x0);
              pUVar16 = __this_00->m_scoreNum;
              func_0x00e97d5c(&pUStack_68,0x1f,pvVar14);
              pl = (NetStatisticsUIForTDM *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              pvVar11 = (void *)GetTotalScore(pl,(Player *)pl,method_03);
              pSVar12 = UIConstant::FormatNum(pvVar11,(int)pvVar11,method_04);
              if (pUVar16 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar16,(UnitUI *)ui_00,3,pSVar12,(void *)0x0);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              pUVar16 = __this_00->m_scoreNum;
              UVar20 = UIImage::get_Rect((UIImage *)(auStack_228 + 0x10),__this->scoreTitleImg);
              pvStack_f8 = (void *)auStack_228._16_4_;
              pvStack_f4 = pvStack_214;
              pUStack_f0 = pUStack_210;
              pPStack_ec = pPStack_20c;
              __this_22.m_XMin = UnityEngine.Rect::get_x(UVar20,&pvStack_f8);
              __this_22.m_YMin = (float)extraout_var_24._0_4_;
              __this_22.m_Width = (float)extraout_var_24._4_4_;
              __this_22.m_Height = (float)extraout_var_24._8_4_;
              UnityEngine.Rect::get_y(__this_22,(NetStatisticsUIForTDM *)&pvStack_78);
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_10,extraout_r0_10);
              UVar20 = UIImage::get_Rect((UIImage *)auStack_228,__this->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_108 = (void *)auStack_228._0_4_;
              pvStack_104 = (void *)auStack_228._4_4_;
              pUStack_100 = (UIStateManager *)auStack_228._8_4_;
              pPStack_fc = (Player *)auStack_228._12_4_;
              __this_23.m_XMin = UnityEngine.Rect::get_width(UVar20,&pvStack_108);
              __this_23.m_YMin = (float)extraout_var_25._0_4_;
              __this_23.m_Width = (float)extraout_var_25._4_4_;
              __this_23.m_Height = (float)extraout_var_25._8_4_;
              __this_24.m_XMin =
                   UnityEngine.Rect::get_height(__this_23,(NetStatisticsUIForTDM *)&pvStack_78);
              __this_24.m_YMin = (float)extraout_var_26._0_4_;
              __this_24.m_Width = (float)extraout_var_26._4_4_;
              __this_24.m_Height = (float)extraout_var_26._8_4_;
              pvStack_238 = pvVar21;
              pvStack_234 = pvVar22;
              pUStack_230 = pUVar23;
              pPStack_22c = pPVar13;
              UnityEngine.Rect::_ctor(__this_24,left_05,top_05,width_05,height_05,&pvStack_238);
              unaff_r8 = extraout_r0_11;
              if (pUVar16 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar16,__this_24,pvStack_238);
              unaff_r8 = __this;
              if (__this_00->m_cashNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_00->m_cashNum,1,(void *)0x0);
              pUVar16 = __this_00->m_cashNum;
              func_0x00e97d5c(&pUStack_68,0x1f,pvVar14);
              pPVar8 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar19);
              if ((pPVar8 == (Player *)0x0) ||
                 (pPVar10 = Player::get_VSStatistics(pPVar8,(void *)0x0),
                 pPVar10 == (PlayerVSStatistics *)0x0)) break;
              pvVar11 = (void *)PlayerVSStatistics::get_CashReward(pPVar10,(void *)0x0);
              pSVar12 = UIConstant::FormatNum(pvVar11,(int)pvVar11,method_05);
              if (pUVar16 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar16,(UnitUI *)ui_00,3,pSVar12,(void *)0x0);
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              pUVar16 = __this_00->m_cashNum;
              UVar20 = UIImage::get_Rect((UIImage *)(auStack_258 + 0x10),__this->cashTitleImg);
              pvStack_118 = (void *)auStack_258._16_4_;
              pvStack_114 = pvStack_244;
              pUStack_110 = pUStack_240;
              pPStack_10c = pPStack_23c;
              __this_25.m_XMin = UnityEngine.Rect::get_x(UVar20,&pvStack_118);
              __this_25.m_YMin = (float)extraout_var_27._0_4_;
              __this_25.m_Width = (float)extraout_var_27._4_4_;
              __this_25.m_Height = (float)extraout_var_27._8_4_;
              UnityEngine.Rect::get_y(__this_25,(NetStatisticsUIForTDM *)&pvStack_78);
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_d14 = CONCAT44(extraout_r0_12,extraout_r0_12);
              UVar20 = UIImage::get_Rect((UIImage *)auStack_258,__this->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_258._0_8_;
              uStack_120 = auStack_258._8_8_;
              __this_26.m_XMin = UnityEngine.Rect::get_width(UVar20,&lStack_128);
              __this_26.m_YMin = (float)extraout_var_28._0_4_;
              __this_26.m_Width = (float)extraout_var_28._4_4_;
              __this_26.m_Height = (float)extraout_var_28._8_4_;
              __this_27.m_XMin =
                   UnityEngine.Rect::get_height(__this_26,(NetStatisticsUIForTDM *)&pvStack_78);
              __this_27.m_YMin = (float)extraout_var_29._0_4_;
              __this_27.m_Width = (float)extraout_var_29._4_4_;
              __this_27.m_Height = (float)extraout_var_29._8_4_;
              pvStack_268 = pvVar21;
              pvStack_264 = pvVar22;
              pUStack_260 = pUVar23;
              pPStack_25c = pPVar13;
              UnityEngine.Rect::_ctor(__this_27,left_06,top_06,width_06,height_06,&pvStack_268);
              unaff_r8 = extraout_r0_13;
              if (pUVar16 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar16,__this_27,pvStack_268);
              alpha = __this_27.m_XMin;
            }
            if (!bVar5) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(__this_00,alpha,(void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_68,0xe,__this_00);
            (*pNStack_64->klass)(pUStack_68);
            Add(__this,__this_00,method_06);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar19 = (NetStatisticsUIForTDM *)((int)&pNVar19->klass + 1);
            if (3 < (int)pNVar19) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar24 = func_0x00e899f0();
  cVar3 = cRam0141ebe4;
  iStackY_3fc = (int)((ulonglong)uVar24 >> 0x20);
  uStackY_314 = 0x25ba3f;
  ppuStackY_384 = &puStackY_318;
  puStackY_37c = (undefined1 *)&pPStackY_400;
  puStackY_38c = PTR____gxx_personality_sj0_0127c070;
  puStackY_388 = &UNK_0125b9fc;
  puStackY_380 = &UNK_0025bcad;
  pvStackY_370 = pvVar21;
  pvStackY_36c = pvVar22;
  pUStackY_368 = pUVar23;
  pPStackY_364 = pPVar13;
  uStackY_360 = unaff_d10;
  uStackY_358 = unaff_d11;
  uStackY_350 = unaff_d12;
  uStackY_348 = unaff_d13;
  uStackY_340 = unaff_d14;
  puStackY_318 = auStack_60 + 0x58;
  __Unwind_SjLj_Register(auStackY_3a4);
  if (cVar3 == '\0') {
    puStackY_3a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar6;
    puStackY_3a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar6;
    puStackY_3a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStackY_3a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar6;
    puStackY_3a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar6;
    puStackY_3a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar6;
    puStackY_3a0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar6;
    cRam0141ebe4 = '\x01';
  }
  uStackY_3cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_3c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_3c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar18 = &uStackY_3d0;
  uStackY_3d0 = 0;
  puStackY_3a0 = (undefined4 *)0xffffffff;
  pvStackY_3a8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStackY_3a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStackY_3a8,*(void **)PTR_DAT_0127df04);
  pvVar14 = *(void **)((int)uVar24 + 0x34);
  if (pvVar14 == (void *)0x0) {
    puStackY_3a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStackY_3a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_3e0,pvVar14);
    uStackY_3d0 = uStackY_3e0;
    uStackY_3cc = uStackY_3dc;
    uStackY_3c8 = uStackY_3d8;
    uStackY_3c4 = uStackY_3d4;
    puStackY_3f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStackY_3f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStackY_3a0 = (undefined4 *)0xb;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_3d0,(void *)*puStackY_3f4);
      if (!bVar5) break;
      puStackY_3a0 = (undefined4 *)0xc;
      pPVar13 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_3d0,(void *)*puStackY_3f8);
      if (iStackY_3fc == 0) {
        if (pPVar13 == (Player *)0x0) {
          puStackY_3a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar13 = extraout_r2_02;
        }
        puStackY_3a0 = (undefined4 *)0x7;
        pPStackY_400 = pPVar13;
        bVar4 = Player::GetSeatID(pPVar13,(void *)0x0);
        if (3 < bVar4) {
          if (pvStackY_3a8 == (void *)0x0) {
            puStackY_3a0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStackY_3a0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStackY_3b8,0x16,pvStackY_3a8);
          puStackY_3a0 = (undefined4 *)0xa;
          (*(code *)*puStackY_3b4)(uStackY_3b8,pPStackY_400);
        }
      }
      else {
        if (pPVar13 == (Player *)0x0) {
          puStackY_3a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar13 = extraout_r2_01;
        }
        puStackY_3a0 = (undefined4 *)0x2;
        pPStackY_400 = pPVar13;
        bVar4 = Player::GetSeatID(pPVar13,(void *)0x0);
        if (bVar4 < 4) {
          if (pvStackY_3a8 == (void *)0x0) {
            puStackY_3a0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStackY_3a0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStackY_3c0,0x16,pvStackY_3a8);
          puStackY_3a0 = (undefined4 *)0x5;
          (*(code *)*puStackY_3bc)(uStackY_3c0,pPStackY_400);
        }
      }
    }
    unaff_r8 = (NetStatisticsUIForTDM *)0x0;
    puVar18 = (undefined4 *)0xffffffff;
    uStackY_3f0 = uStackY_3d0;
    uStackY_3ec = uStackY_3cc;
    uStackY_3e8 = uStackY_3c8;
    uStackY_3e4 = uStackY_3c4;
    puStackY_3a0 = (undefined4 *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar9 != 0) {
      puStackY_3a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStackY_3b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStackY_3a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStackY_3ac)(uStackY_3b0);
      __Unwind_SjLj_Unregister(auStackY_3a4);
      return;
    }
  }
  puStackY_3a0 = puVar18;
  func_0x00e899f0();
  puStackY_3a0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStackY_3a0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Player__o* NetStatisticsUIForTDM__GetPlayers (NetStatisticsUIForTDM_o* __this, bool blue, const MethodInfo* method);
// RVA 0x257a40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NetStatisticsUIForTDM::GetPlayers(NetStatisticsUIForTDM *__this,bool blue,void *method)

{
  char cVar1;
  void *pvVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  Player *__this_00;
  int iVar6;
  Player *extraout_r2;
  Player *extraout_r2_00;
  undefined4 *puVar7;
  undefined4 unaff_r8;
  Player *pPStack_f0;
  uint uStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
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
  
  cVar1 = cRam0141ebe4;
  uStack_ec = (uint)blue;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pPStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b9fc;
  puStack_70 = &UNK_0025bcad;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar5;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar5;
    cRam0141ebe4 = '\x01';
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar7 = &uStack_c0;
  uStack_c0 = 0;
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
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,(void *)*puStack_e4);
      if (!bVar4) break;
      puStack_90 = (undefined4 *)0xc;
      __this_00 = (Player *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_c0,(void *)*puStack_e8);
      if (uStack_ec == 0) {
        if (__this_00 == (Player *)0x0) {
          puStack_90 = (undefined4 *)0x6;
          func_0x00e899f0();
          __this_00 = extraout_r2_00;
        }
        puStack_90 = (undefined4 *)0x7;
        pPStack_f0 = __this_00;
        bVar3 = Player::GetSeatID(__this_00,(void *)0x0);
        if (3 < bVar3) {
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
        if (__this_00 == (Player *)0x0) {
          puStack_90 = (undefined4 *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r2;
        }
        puStack_90 = (undefined4 *)0x2;
        pPStack_f0 = __this_00;
        bVar3 = Player::GetSeatID(__this_00,(void *)0x0);
        if (bVar3 < 4) {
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
    unaff_r8 = 0;
    puVar7 = (undefined4 *)0xffffffff;
    uStack_e0 = uStack_c0;
    uStack_dc = uStack_bc;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar6 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      pvVar2 = pvStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return pvVar2;
    }
  }
  puStack_90 = puVar7;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t NetStatisticsUIForTDM__GetTotalScore (NetStatisticsUIForTDM_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x257d90

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForTDM::GetTotalScore(NetStatisticsUIForTDM *__this,Player *pl,void *method)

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
  NetStatisticsUIForTDM_UIPlayerScoreIcon *__this_07;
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
  
  pcVar27 = &cRam0141ebfc;
  if (cRam0141ebfc == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141ebfc = '\x01';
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
  __this_07 = (NetStatisticsUIForTDM_UIPlayerScoreIcon *)((ulonglong)uVar34 >> 0x20);
  score = (char *)uVar34;
  iStack_18 = 0x25be2d;
  pPStack_24 = pl;
  pcStack_20 = pcVar27;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if ((__this_07 != (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForTDM.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_2c,0x16);
    iVar10 = (*(code *)*puStack_28)(uStack_2c,__this_07);
    return iVar10;
  }
  pcVar14 = (char *)func_0x00e899f0();
  uStack_30 = 0x25be5d;
  pcVar27 = &cRam0141ebe8;
  ppiStack_34 = &piStack_1c;
  if (cRam0141ebe8 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar15;
    uVar15 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar15;
    uVar15 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141ebe8 = '\x01';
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
      if (pRVar17 == (Res2DManager *)0x0 || pcVar27 == (char *)0x0) goto LAB_0025c2a8;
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
        puVar24 = PTR_DAT_0127ee88;
        iVar10 = *(int *)PTR_DAT_0127ee88;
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
        if (pUVar23 == (UINumeric *)0x0) goto LAB_0025c2a8;
        UINumeric::SetNumeric(pUVar23,(UnitUI *)unaff_r8,0,pSVar6,(void *)0x0);
        pvVar25 = extraout_r2_06;
      }
      __this_12._ticks._4_4_ = 0;
      __this_12._ticks._0_4_ = &uStack_5c;
      System.TimeSpan::get_TotalSeconds(__this_12,pvVar25);
      pcVar27 = PTR_DAT_0127ee88;
      iVar10 = *(int *)PTR_DAT_0127ee88;
      pvVar25 = (void *)(uint)*(byte *)(iVar10 + 0xad);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
         (pvVar25 = *(void **)(iVar10 + 0x60), pvVar25 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)pcVar27;
        pvVar25 = extraout_r1_01;
      }
      dVar33 = (double)VectorSignedToFloat((*(NetStatisticsUIForTDM **)(iVar10 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_12._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar33 <= (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForTDM **)(iVar10 + 0x50),pvVar25);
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
LAB_0025c28c:
                      TDMState::AddTotalScore(unaff_r8,(int)score,(void *)0x0);
                      pcVar14[0x5c] = '\0';
                      cVar5 = '\x02';
LAB_0025c29a:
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
                        goto LAB_0025c28c;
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
          goto LAB_0025c29a;
        }
      }
    }
  }
LAB_0025c2a8:
  func_0x00e899f0();
  uStack_a4 = 0x25c2ad;
  ppcVar31 = &pcStack_ac;
  pRVar26 = (ReStartGameRequest *)&cRam0141ebf0;
  pcStack_ac = pcVar27;
  pppiStack_a8 = &ppiStack_34;
  if (cRam0141ebf0 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141ebf0 = '\x01';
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
  if (cRam0141ebec == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141ebec = '\x01';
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
    pcVar27 = &cRam0141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar21 = &PTR_DAT_0127e700;
LAB_0025c5ac:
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
          if (pcVar27 != (char *)0x1) goto LAB_0025c5a2;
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
                  goto LAB_0025c5ac;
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
    if (cRam0141ebf8 == '\0') {
      uVar15 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar15;
      cRam0141ebf8 = '\x01';
      pvVar25 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,wparam,lparam,pvVar25);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_0025c64c:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        __this_06 = (UIPanelX *)func_0x00e899f0();
        ppcVar31[-0x10] = (char *)(NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor + 1);
        ppcVar31[-0x11] = (char *)(ppcVar31 + -9);
        ppcVar31[-0x12] = (char *)piVar29;
        ppcVar31[-0x13] = (char *)0x0;
        ppcVar31[-0x14] = &cRam0141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar15 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
          uVar15 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar15;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// void NetStatisticsUIForTDM__Add (NetStatisticsUIForTDM_o* __this, NetStatisticsUIForTDM_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x257e2c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Add
               (NetStatisticsUIForTDM *__this,NetStatisticsUIForTDM_UIPlayerScoreIcon *playerIcon,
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
  NetStatisticsUIForTDM *pNVar11;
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
  NetStatisticsUIForTDM *pNVar27;
  NetStatisticsUIForTDM *pNVar28;
  NetStatisticsUIForTDM *pNVar29;
  int iVar30;
  int *piVar31;
  NetStatisticsUIForTDM *pNVar32;
  UserState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  NetStatisticsUIForTDM **ppNVar33;
  NetStatisticsUIForTDM *pNVar34;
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
  NetStatisticsUIForTDM *pNStack_a8;
  NetStatisticsUIForTDM *pNStack_a4;
  NetStatisticsUIForTDM *pNStack_a0;
  NetStatisticsUIForTDM *pNStack_9c;
  NetStatisticsUIForTDM *pNStack_98;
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
  
  if ((playerIcon != (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForTDM.UIPlayerScoreIcon::SetParentEx(playerIcon,playerIcon),
     __this->playerScore != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*puStack_14)(iStack_18,playerIcon);
    return;
  }
  pNVar11 = (NetStatisticsUIForTDM *)func_0x00e899f0();
  uStack_1c = 0x25be5d;
  pNVar27 = (NetStatisticsUIForTDM *)&cRam0141ebe8;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebe8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141ebe8 = '\x01';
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
      pNVar27 = (NetStatisticsUIForTDM *)(pNVar11->m_time).kind;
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
      __this = (NetStatisticsUIForTDM *)SStack_54.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pNVar27 == (NetStatisticsUIForTDM *)0x0)
      goto LAB_0025c2a8;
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
        puVar25 = PTR_DAT_0127ee88;
        iVar7 = *(int *)PTR_DAT_0127ee88;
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
        __this = (NetStatisticsUIForTDM *)0x0;
        pSVar8 = System.Convert::ToString((void *)0x0,iVar7 - unaff_r10,(void *)0x0);
        pNVar27 = (NetStatisticsUIForTDM *)0x0;
        if (pUVar24 == (UINumeric *)0x0) goto LAB_0025c2a8;
        UINumeric::SetNumeric(pUVar24,(UnitUI *)unaff_r8,0,pSVar8,(void *)0x0);
        pvVar26 = extraout_r2_06;
      }
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = &pUStack_48;
      System.TimeSpan::get_TotalSeconds(__this_09,pvVar26);
      pNVar27 = (NetStatisticsUIForTDM *)PTR_DAT_0127ee88;
      iVar7 = *(int *)PTR_DAT_0127ee88;
      pvVar26 = (void *)(uint)*(byte *)(iVar7 + 0xad);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (pvVar26 = *(void **)(iVar7 + 0x60), pvVar26 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)pNVar27;
        pvVar26 = extraout_r1_01;
      }
      dVar36 = (double)VectorSignedToFloat((*(NetStatisticsUIForTDM **)(iVar7 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      __this = __this_09._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar36 <= (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForTDM **)(iVar7 + 0x50),pvVar26);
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
        pNVar27 = (NetStatisticsUIForTDM *)unaff_r11[-3];
        __this = (NetStatisticsUIForTDM *)unaff_r11[-2];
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
       pNVar27 != (NetStatisticsUIForTDM *)0x0)) {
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
        pNVar27 = (NetStatisticsUIForTDM *)(uint)bVar5;
        if ((pNVar11->player != (Player *)0x0) &&
           (pPVar16 = Player::get_VSStatistics(pNVar11->player,(void *)0x0),
           pPVar16 != (PlayerVSStatistics *)0x0)) {
          __this = (NetStatisticsUIForTDM *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
          if (pNVar27 == (NetStatisticsUIForTDM *)0x1) {
            if (unaff_r8 != (UserState *)0x0) goto LAB_0025c28c;
          }
          else if (((pNVar11->player != (Player *)0x0) &&
                   (pPVar16 = Player::get_VSStatistics(pNVar11->player,(void *)0x0),
                   pPVar16 != (PlayerVSStatistics *)0x0)) &&
                  (iVar7 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0),
                  unaff_r8 != (UserState *)0x0)) {
            __this = (NetStatisticsUIForTDM *)((int)&__this->klass + iVar7);
LAB_0025c28c:
            TDMState::AddTotalScore((TDMState *)unaff_r8,(int)__this,(void *)0x0);
            pNVar11->subState = 0;
            bVar6 = 2;
LAB_0025c29a:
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
        goto LAB_0025c29a;
      }
    }
  }
LAB_0025c2a8:
  func_0x00e899f0();
  pcStack_90 = RestartGame + 1;
  ppNVar33 = &pNStack_98;
  pNVar28 = (NetStatisticsUIForTDM *)&cRam0141ebf0;
  pNStack_98 = pNVar27;
  ppiStack_94 = &piStack_20;
  if (cRam0141ebf0 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141ebf0 = '\x01';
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
    pNVar28 = (NetStatisticsUIForTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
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
      pNStack_a8 = (NetStatisticsUIForTDM *)unaff_r10;
      pNStack_a4 = (NetStatisticsUIForTDM *)unaff_r11;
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
  pNVar27 = (NetStatisticsUIForTDM *)func_0x00e899f0();
  pNStack_9c = (NetStatisticsUIForTDM *)(Exit + 1);
  pNStack_a0 = (NetStatisticsUIForTDM *)&ppiStack_94;
  pNStack_a8 = pNVar28;
  pNStack_a4 = __this;
  if (cRam0141ebec == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141ebec = '\x01';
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
    pNVar11 = (NetStatisticsUIForTDM *)&cRam0141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar22 = &PTR_DAT_0127e700;
LAB_0025c5ac:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar22,(void *)0x0);
          return;
        }
      }
      else {
        bVar5 = NetworkManager::IsConnected(pNVar21,(void *)0x0);
        pNVar11 = (NetStatisticsUIForTDM *)(uint)bVar5;
        if (pNVar27->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar33 + -7,7);
          (*ppNVar33[-6]->klass)(ppNVar33[-7]);
          if (pNVar11 != (NetStatisticsUIForTDM *)0x1) goto LAB_0025c5a2;
          pNVar28 = (NetStatisticsUIForTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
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
                  goto LAB_0025c5ac;
                }
              }
            }
          }
        }
      }
    }
    pNVar27 = (NetStatisticsUIForTDM *)func_0x00e899f0();
    ppNVar33[-8] = (NetStatisticsUIForTDM *)(HandleEvent + 1);
    ppNVar33[-9] = (NetStatisticsUIForTDM *)(ppNVar33 + -2);
    ppNVar33[-10] = (NetStatisticsUIForTDM *)puVar25;
    ppNVar33[-0xb] = pNVar11;
    ppNVar33[-0xc] = pNVar28;
    ppNVar33[-0xd] = (NetStatisticsUIForTDM *)unaff_r8;
    pvVar26 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ebf8 == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141ebf8 = '\x01';
      pvVar26 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pNVar27,(UIControl *)control,command,wparam,lparam,pvVar26);
    if (control == (NavigationBarUI *)pNVar27->continueBtn) {
LAB_0025c64c:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar31 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        __this_04 = (UIPanelX *)func_0x00e899f0();
        ppNVar33[-0x10] =
             (NetStatisticsUIForTDM *)(NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor + 1);
        ppNVar33[-0x11] = (NetStatisticsUIForTDM *)(ppNVar33 + -9);
        ppNVar33[-0x12] = (NetStatisticsUIForTDM *)piVar31;
        ppNVar33[-0x13] = (NetStatisticsUIForTDM *)0x0;
        ppNVar33[-0x14] = (NetStatisticsUIForTDM *)&cRam0141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// bool NetStatisticsUIForTDM__Update (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x257e5c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForTDM::Update(NetStatisticsUIForTDM *__this,void *method)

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
  NetStatisticsUIForTDM *pNVar22;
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
  NetStatisticsUIForTDM *pNVar28;
  NetStatisticsUIForTDM *pNVar29;
  NetStatisticsUIForTDM *unaff_r5;
  int iVar30;
  int *piVar31;
  NetStatisticsUIForTDM *pNVar32;
  UserState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  NetStatisticsUIForTDM **ppNVar33;
  NetStatisticsUIForTDM *pNVar34;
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
  NetStatisticsUIForTDM *pNStack_90;
  NetStatisticsUIForTDM *pNStack_8c;
  NetStatisticsUIForTDM *pNStack_88;
  NetStatisticsUIForTDM *pNStack_84;
  NetStatisticsUIForTDM *pNStack_80;
  int *piStack_7c;
  code *pcStack_78;
  UIClickButton *pUStack_44;
  UIClickButton *pUStack_40;
  System_DateTime SStack_3c;
  UIClickButton *pUStack_30;
  UIClickButton *pUStack_2c;
  UIImage *pUStack_28;
  UIImage *pUStack_24;
  
  pNVar28 = (NetStatisticsUIForTDM *)&cRam0141ebe8;
  if (cRam0141ebe8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141ebe8 = '\x01';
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
      pNVar28 = (NetStatisticsUIForTDM *)(__this->m_time).kind;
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
      unaff_r5 = (NetStatisticsUIForTDM *)SStack_3c.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pNVar28 == (NetStatisticsUIForTDM *)0x0)
      goto LAB_0025c2a8;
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
        puVar26 = PTR_DAT_0127ee88;
        iVar8 = *(int *)PTR_DAT_0127ee88;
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
        unaff_r5 = (NetStatisticsUIForTDM *)0x0;
        pSVar9 = System.Convert::ToString((void *)0x0,iVar8 - unaff_r10,(void *)0x0);
        pNVar28 = (NetStatisticsUIForTDM *)0x0;
        if (pUVar25 == (UINumeric *)0x0) goto LAB_0025c2a8;
        UINumeric::SetNumeric(pUVar25,(UnitUI *)unaff_r8,0,pSVar9,(void *)0x0);
        pvVar27 = extraout_r2_06;
      }
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = &pUStack_30;
      System.TimeSpan::get_TotalSeconds(__this_09,pvVar27);
      pNVar28 = (NetStatisticsUIForTDM *)PTR_DAT_0127ee88;
      iVar8 = *(int *)PTR_DAT_0127ee88;
      pvVar27 = (void *)(uint)*(byte *)(iVar8 + 0xad);
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
         (pvVar27 = *(void **)(iVar8 + 0x60), pvVar27 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pNVar28;
        pvVar27 = extraout_r1_01;
      }
      dVar36 = (double)VectorSignedToFloat((*(NetStatisticsUIForTDM **)(iVar8 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      unaff_r5 = __this_09._ticks._4_4_;
      unaff_r8 = extraout_r0_05;
      if (dVar36 <= (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_05)) {
        RestartGame(*(NetStatisticsUIForTDM **)(iVar8 + 0x50),pvVar27);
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
        pNVar28 = (NetStatisticsUIForTDM *)unaff_r11[-3];
        unaff_r5 = (NetStatisticsUIForTDM *)unaff_r11[-2];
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
       pNVar28 != (NetStatisticsUIForTDM *)0x0)) {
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
        pNVar28 = (NetStatisticsUIForTDM *)(uint)bVar6;
        if ((__this->player != (Player *)0x0) &&
           (pPVar16 = Player::get_VSStatistics(__this->player,(void *)0x0),
           pPVar16 != (PlayerVSStatistics *)0x0)) {
          unaff_r5 = (NetStatisticsUIForTDM *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
          if (pNVar28 == (NetStatisticsUIForTDM *)0x1) {
            if (unaff_r8 != (UserState *)0x0) goto LAB_0025c28c;
          }
          else if (((__this->player != (Player *)0x0) &&
                   (pPVar16 = Player::get_VSStatistics(__this->player,(void *)0x0),
                   pPVar16 != (PlayerVSStatistics *)0x0)) &&
                  (iVar8 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0),
                  unaff_r8 != (UserState *)0x0)) {
            unaff_r5 = (NetStatisticsUIForTDM *)((int)&unaff_r5->klass + iVar8);
LAB_0025c28c:
            TDMState::AddTotalScore((TDMState *)unaff_r8,(int)unaff_r5,(void *)0x0);
            __this->subState = 0;
            bVar7 = 2;
LAB_0025c29a:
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
        goto LAB_0025c29a;
      }
    }
  }
LAB_0025c2a8:
  func_0x00e899f0();
  pcStack_78 = RestartGame + 1;
  ppNVar33 = &pNStack_80;
  pNVar29 = (NetStatisticsUIForTDM *)&cRam0141ebf0;
  pNStack_80 = pNVar28;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebf0 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141ebf0 = '\x01';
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
    pNVar29 = (NetStatisticsUIForTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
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
      pNStack_90 = (NetStatisticsUIForTDM *)unaff_r10;
      pNStack_8c = (NetStatisticsUIForTDM *)unaff_r11;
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
  pNVar28 = (NetStatisticsUIForTDM *)func_0x00e899f0();
  pNStack_84 = (NetStatisticsUIForTDM *)(Exit + 1);
  pNStack_88 = (NetStatisticsUIForTDM *)&piStack_7c;
  pNStack_90 = pNVar29;
  pNStack_8c = unaff_r5;
  if (cRam0141ebec == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141ebec = '\x01';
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
    pNVar29 = (NetStatisticsUIForTDM *)&cRam0141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar23 = &PTR_DAT_0127e700;
LAB_0025c5ac:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar23,(void *)0x0);
          return (bool)extraout_r0;
        }
      }
      else {
        bVar6 = NetworkManager::IsConnected(pNVar21,(void *)0x0);
        pNVar29 = (NetStatisticsUIForTDM *)(uint)bVar6;
        if (pNVar28->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar33 + -7,7);
          (*ppNVar33[-6]->klass)(ppNVar33[-7]);
          if (pNVar29 != (NetStatisticsUIForTDM *)0x1) goto LAB_0025c5a2;
          pNVar22 = (NetStatisticsUIForTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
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
                  goto LAB_0025c5ac;
                }
              }
            }
          }
        }
      }
    }
    pNVar28 = (NetStatisticsUIForTDM *)func_0x00e899f0();
    ppNVar33[-8] = (NetStatisticsUIForTDM *)(HandleEvent + 1);
    ppNVar33[-9] = (NetStatisticsUIForTDM *)(ppNVar33 + -2);
    ppNVar33[-10] = (NetStatisticsUIForTDM *)puVar26;
    ppNVar33[-0xb] = pNVar29;
    ppNVar33[-0xc] = pNVar22;
    ppNVar33[-0xd] = (NetStatisticsUIForTDM *)unaff_r8;
    pvVar27 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ebf8 == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141ebf8 = '\x01';
      pvVar27 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pNVar28,(UIControl *)control,command,wparam,lparam,pvVar27);
    if (control == (NavigationBarUI *)pNVar28->continueBtn) {
LAB_0025c64c:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar31 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        __this_04 = (UIPanelX *)func_0x00e899f0();
        ppNVar33[-0x10] =
             (NetStatisticsUIForTDM *)(NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor + 1);
        ppNVar33[-0x11] = (NetStatisticsUIForTDM *)(ppNVar33 + -9);
        ppNVar33[-0x12] = (NetStatisticsUIForTDM *)piVar31;
        ppNVar33[-0x13] = (NetStatisticsUIForTDM *)0x0;
        ppNVar33[-0x14] = (NetStatisticsUIForTDM *)&cRam0141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// void NetStatisticsUIForTDM__RestartGame (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x2582ac

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::RestartGame(NetStatisticsUIForTDM *__this,void *method)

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
  __this_06 = (ReStartGameRequest *)&cRam0141ebf0;
  if (cRam0141ebf0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141ebf0 = '\x01';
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
  uVar7 = 0x25c399;
  if (cRam0141ebec == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141ebec = '\x01';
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
    pcVar16 = &cRam0141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar11 = &PTR_DAT_0127e700;
LAB_0025c5ac:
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
          if (pcVar16 != (char *)0x1) goto LAB_0025c5a2;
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
                goto LAB_0025c5ac;
              }
            }
          }
        }
      }
    }
    __this_02 = (NetStatisticsUIBase *)func_0x00e899f0();
    *(undefined4 *)(puVar19 + -0x20) = 0x25c5c1;
    *(int *)(puVar19 + -0x24) = (int)puVar19 + -8;
    *(undefined **)(puVar19 + -0x28) = puVar14;
    *(char **)(puVar19 + -0x2c) = pcVar16;
    *(NetStatisticsUIBase **)(puVar19 + -0x30) = __this_03;
    *(undefined4 *)(puVar19 + -0x34) = unaff_r8;
    pvVar15 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ebf8 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141ebf8 = '\x01';
      pvVar15 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_02,(UIControl *)control,command,wparam,lparam,pvVar15);
    if (control == (NavigationBarUI *)__this_02->continueBtn) {
LAB_0025c64c:
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar18 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_04 == (AudioManager *)0x0) {
        __this_05 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)(puVar19 + -0x40) = 0x25c69d;
        *(int *)(puVar19 + -0x44) = (int)puVar19 + -0x24;
        *(int **)(puVar19 + -0x48) = piVar18;
        *(undefined4 *)(puVar19 + -0x4c) = 0;
        *(char **)(puVar19 + -0x50) = &cRam0141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// void NetStatisticsUIForTDM__Exit (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x258398

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Exit(NetStatisticsUIForTDM *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  GameApp *pGVar4;
  undefined4 uVar5;
  NetworkManager *pNVar6;
  NetStatisticsUIForTDM *__this_00;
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
  
  if (cRam0141ebec == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141ebec = '\x01';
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
    uVar11 = 0x141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar8 = &PTR_DAT_0127e700;
LAB_0025c5ac:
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
          if (uVar11 != 1) goto LAB_0025c5a2;
          __this_00 = (NetStatisticsUIForTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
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
                goto LAB_0025c5ac;
              }
            }
          }
        }
      }
    }
    __this = (NetStatisticsUIForTDM *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x25c5c1;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(uint *)((int)register0x00000054 + -0x2c) = uVar11;
    *(NetStatisticsUIForTDM **)((int)register0x00000054 + -0x30) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    method_00 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ebf8 == '\0') {
      uVar5 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
      cRam0141ebf8 = '\x01';
      method_00 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,(UIControl *)control,command,wparam,lparam,method_00);
    if (control == (NavigationBarUI *)__this->continueBtn) {
LAB_0025c64c:
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        __this_02 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x25c69d;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar12;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar5 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
          uVar5 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// void NetStatisticsUIForTDM__GotoNextLevel (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x25840c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::GotoNextLevel(NetStatisticsUIForTDM *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  NetworkManager *pNVar5;
  NetStatisticsUIForTDM *__this_00;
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
    uVar11 = 0x141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar8 = &PTR_DAT_0127e700;
LAB_0025c5ac:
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
          if (uVar11 != 1) goto LAB_0025c5a2;
          __this_00 = (NetStatisticsUIForTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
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
                goto LAB_0025c5ac;
              }
            }
          }
        }
      }
    }
    __this = (NetStatisticsUIForTDM *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x25c5c1;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(uint *)((int)register0x00000054 + -0x2c) = uVar11;
    *(NetStatisticsUIForTDM **)((int)register0x00000054 + -0x30) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    method_00 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ebf8 == '\0') {
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      cRam0141ebf8 = '\x01';
      method_00 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,(UIControl *)control,command,wparam,lparam,method_00);
    if (control == (NavigationBarUI *)__this->continueBtn) {
LAB_0025c64c:
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar12 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        __this_02 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x25c69d;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar12;
        *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar3 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
          uVar3 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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



// void NetStatisticsUIForTDM__HandleEvent (NetStatisticsUIForTDM_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2585c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::HandleEvent
               (NetStatisticsUIForTDM *__this,UIControl *control,int command,float wparam,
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
  NetStatisticsUIForTDM *unaff_r4;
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
    *(NetStatisticsUIForTDM **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141ebf8 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141ebf8 = '\x01';
      method = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,control,command,wparam,lparam,method);
    if ((NavigationBarUI *)control == (NavigationBarUI *)__this->continueBtn) {
LAB_0025c64c:
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar10 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_00 == (AudioManager *)0x0) {
        __this_01 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x24) = 0x25c69d;
        *(undefined1 **)((int)register0x00000054 + -0x28) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(int **)((int)register0x00000054 + -0x2c) = piVar10;
        *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x34) = 0x141ebf8;
        if (cRam0141ec00 == '\0') {
          uVar7 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
          uVar7 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar7;
          cRam0141ec00 = '\x01';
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
        goto LAB_0025c64c;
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
    unaff_r5 = 0x141ebf4;
    if (cRam0141ebf4 == '\0') {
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
      cRam0141ebf4 = '\x01';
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
LAB_0025c5a2:
          ppuVar6 = &PTR_DAT_0127e700;
          goto LAB_0025c5ac;
        }
      }
      else {
        bVar2 = NetworkManager::IsConnected(pNVar4,(void *)0x0);
        unaff_r5 = (uint)bVar2;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (unaff_r5 != 1) goto LAB_0025c5a2;
          unaff_r4 = (NetStatisticsUIForTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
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
LAB_0025c5ac:
                UnityEngine.Application::LoadLevel
                          ((void *)0x0,*(System_String **)*ppuVar6,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x25c5c1;
    __this = (NetStatisticsUIForTDM *)func_0x00e899f0();
    control = (UIControl *)extraout_r1;
    command = extraout_r2;
    method = extraout_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    wparam = extraout_s0;
    lparam = extraout_s1;
  } while( true );
}



