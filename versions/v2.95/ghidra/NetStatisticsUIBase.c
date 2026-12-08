// NetStatisticsUIBase - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIBase___ctor (NetStatisticsUIBase_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x23e078

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::_ctor(NetStatisticsUIBase *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141ea9c == '\0') {
    uVar1 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar1;
    uVar1 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar1;
    cRam0141ea9c = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df04);
  __this->players = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void NetStatisticsUIBase___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23e100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  UIManager *pUVar10;
  int iVar11;
  Res2DManager *pRVar12;
  void *pvVar13;
  UIImage *pUVar14;
  NavigationBarUI *__this_00;
  UIClickButton *pUVar15;
  MessageBoxUI *__this_01;
  int iVar16;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar17;
  undefined *unaff_r5;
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
  undefined1 auStack_168 [32];
  void *pvStack_148;
  float fStack_144;
  void *apvStack_140 [4];
  void *pvStack_130;
  float fStack_12c;
  Anim *pAStack_128;
  Frame *pFStack_124;
  void *pvStack_120;
  undefined4 uStack_11c;
  void *apvStack_118 [4];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [40];
  UnitUI UStack_c0;
  void *apvStack_a8 [4];
  longlong lStack_98;
  Anim *pAStack_90;
  Frame *pFStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  void *pvStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141eaa0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x436);
    method = PTR_DAT_0127f4d0;
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar6;
    cRam0141eaa0 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar6,method);
  iVar7 = func_0x00e860a0(uVar6,2);
  if (iVar7 != 0) {
    uVar8 = *(uint *)(iVar7 + 0xc);
    if (uVar8 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar8 = *(uint *)(iVar7 + 0xc);
    }
    *(undefined1 *)(iVar7 + 0x10) = 0x22;
    if (uVar8 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = PTR_DAT_0127f4d0;
    *(undefined1 *)(iVar7 + 0x11) = 0x25;
    **(int **)(*(int *)unaff_r5 + 0x50) = iVar7;
    uVar6 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar6);
    iVar7 = func_0x00e860a0(uVar6,2);
    if (iVar7 != 0) {
      uVar8 = *(uint *)(iVar7 + 0xc);
      if (uVar8 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = *(uint *)(iVar7 + 0xc);
      }
      *(undefined1 *)(iVar7 + 0x10) = 0x23;
      if (uVar8 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar7 + 0x11) = 0x24;
      *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 4) = iVar7;
      uVar6 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar6);
      iVar7 = func_0x00e860a0(uVar6,2);
      if (iVar7 != 0) {
        uVar8 = *(uint *)(iVar7 + 0xc);
        if (uVar8 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(uint *)(iVar7 + 0xc);
        }
        *(undefined1 *)(iVar7 + 0x10) = 0x28;
        if (uVar8 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar7 + 0x11) = 0x2a;
        *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 8) = iVar7;
        uVar6 = *(undefined4 *)puVar1;
        func_0x00e87108(uVar6);
        iVar7 = func_0x00e860a0(uVar6,2);
        if (iVar7 != 0) {
          uVar8 = *(uint *)(iVar7 + 0xc);
          if (uVar8 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar8 = *(uint *)(iVar7 + 0xc);
          }
          *(undefined1 *)(iVar7 + 0x10) = 0x26;
          if (uVar8 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar7 + 0x11) = 0x29;
          *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0xc) = iVar7;
          uVar6 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar6);
          iVar7 = func_0x00e860a0(uVar6,2);
          if (iVar7 != 0) {
            uVar8 = *(uint *)(iVar7 + 0xc);
            if (uVar8 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = *(uint *)(iVar7 + 0xc);
            }
            *(undefined1 *)(iVar7 + 0x10) = 0x27;
            if (uVar8 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar7 + 0x11) = 0x29;
            *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x10) = iVar7;
            *(undefined2 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x14) = 0x1203;
            return;
          }
        }
      }
    }
  }
  pvVar9 = (void *)func_0x00e899f0();
  iStack_18 = 0x2422a3;
  *(undefined1 *)((int)pvVar9 + 0x2c) = 0;
  iVar7 = *(int *)((int)pvVar9 + 8);
  pUVar10 = (UIManager *)0x0;
  if (iVar7 != 0) {
    pUVar10 = *(UIManager **)(iVar7 + 0x24);
  }
  uStack_20 = 0;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar7 != 0 && pUVar10 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar10,true,(void *)0x0);
    iVar7 = *(int *)((int)pvVar9 + 8);
    pUVar10 = (UIManager *)0x0;
    if (iVar7 != 0) {
      pUVar10 = *(UIManager **)(iVar7 + 0x24);
    }
    if (iVar7 != 0 && pUVar10 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar10,pvVar9,(void *)0x0);
      iVar11 = *(int *)((int)pvVar9 + 8);
      iVar7 = 0;
      if (iVar11 != 0) {
        iVar7 = *(int *)(iVar11 + 0x28);
      }
      if (iVar11 != 0 && iVar7 != 0) {
        *(void **)(iVar7 + 0x24) = pvVar9;
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_24 = 0x2422f5;
  iVar11 = *(int *)(iVar7 + 8);
  pUVar10 = (UIManager *)0x0;
  if (iVar11 != 0) {
    pUVar10 = *(UIManager **)(iVar11 + 0x24);
  }
  pvStack_2c = pvVar9;
  ppiStack_28 = &piStack_1c;
  if (iVar11 != 0 && pUVar10 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar10,(void *)0x0);
    iVar11 = *(int *)(iVar7 + 8);
    pUVar10 = (UIManager *)0x0;
    if (iVar11 != 0) {
      pUVar10 = *(UIManager **)(iVar11 + 0x28);
    }
    if ((iVar11 != 0 && pUVar10 != (UIManager *)0x0) &&
       (UIManager::RemoveAll(pUVar10,(void *)0x0), *(int *)(iVar7 + 0x34) != 0)) {
      func_0x00e97d5c(&uStack_34,0x17);
      (*(code *)*puStack_30)(uStack_34);
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar6;
    uVar6 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar6;
    cRam0141eaa4 = '\x01';
  }
  pvVar9 = (void *)0x0;
  fVar30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar31 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar32 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_98 = (ulonglong)(uint)fVar30 << 0x20;
  pFStack_8c = pFVar32;
  pAStack_90 = pAVar31;
  iVar11 = *(int *)(iVar7 + 8);
  pUVar10 = (UIManager *)0x0;
  if (iVar11 != 0) {
    pUVar10 = *(UIManager **)(iVar11 + 0x24);
  }
  if (iVar11 != 0 && pUVar10 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar10,(void *)0x0);
    iVar11 = *(int *)(iVar7 + 8);
    pUVar10 = (UIManager *)0x0;
    if (iVar11 != 0) {
      pUVar10 = *(UIManager **)(iVar11 + 0x28);
    }
    if (iVar11 != 0 && pUVar10 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar10,(void *)0x0);
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar12->vUI;
      }
      if (pRVar12 != (Res2DManager *)0x0 && unaff_r5 != (undefined *)0x0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar19 = *(UnitUI **)(unaff_r5 + 0x4c);
        pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pvVar13 = (void *)0x0;
        if (pRVar12 != (Res2DManager *)0x0) {
          pvVar13 = pRVar12->vUI;
        }
        if (pRVar12 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
          if (*(uint *)((int)pvVar13 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127d3a0;
          pUVar14 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar14,(void *)0x0);
          *(UIImage **)(iVar7 + 0x20) = pUVar14;
          if (pUVar14 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar14,pUVar19,7,0,(void *)0x0);
            pUVar14 = *(UIImage **)(iVar7 + 0x20);
            if (pUVar14 != (UIImage *)0x0) {
              UVar20 = UIImage::GetObjectRect((UIImage *)apvStack_a8,pUVar14);
              UIImage::set_Rect(pUVar14,UVar20,apvStack_a8[0]);
              puVar2 = PTR_DAT_0127ccd8;
              pUVar14 = *(UIImage **)(iVar7 + 0x20);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                UVar20.m_XMin = (float)func_0x00e97f1c();
                UVar20.m_YMin = (float)extraout_var._0_4_;
                UVar20.m_Width = (float)extraout_var._4_4_;
                UVar20.m_Height = (float)extraout_var._8_4_;
              }
              UStack_c0.sDibInfo = (void *)0x0;
              UStack_c0.vModule = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (UVar20._0_8_,UVar20.m_Width,UVar20.m_Height,&UStack_c0.vModule);
              if (pUVar14 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar14,UVar20._0_8_,UStack_c0.vModule);
                pUVar18 = *(UIStateManager **)(iVar7 + 8);
                __this_00 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(__this_00,pUVar18,(void *)0x0);
                *(NavigationBarUI **)(iVar7 + 0x14) = __this_00;
                if (__this_00 != (NavigationBarUI *)0x0) {
                  NavigationBarUI::Create(__this_00,(void *)0x0);
                  if ((*(NavigationBarUI **)(iVar7 + 0x14) != (NavigationBarUI *)0x0) &&
                     (NavigationBarUI::SetTitle
                                (*(NavigationBarUI **)(iVar7 + 0x14),
                                 *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                     *(int *)(iVar7 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_88,0xe);
                    (*(code *)*puStack_84)(uStack_88);
                    if (pUVar19 != (UnitUI *)0x0) {
                      UnitUI::GetModulePositionRect(&UStack_c0,(int)pUVar19,0,7,(void *)0x2);
                      lStack_98._0_4_ = UStack_c0.klass;
                      lStack_98._4_4_ = UStack_c0.monitor;
                      pAStack_90 = UStack_c0.vAnim;
                      pFStack_8c = UStack_c0.vFrame;
                      pUVar14 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                      UIImage::_ctor(pUVar14,(void *)0x0);
                      *(UIImage **)(iVar7 + 0x1c) = pUVar14;
                      if (pUVar14 != (UIImage *)0x0) {
                        UIImage::AddObject(pUVar14,pUVar19,7,1,(void *)0x0);
                        pUVar14 = *(UIImage **)(iVar7 + 0x1c);
                        if (pUVar14 != (UIImage *)0x0) {
                          UVar20 = UIImage::GetObjectRect((UIImage *)(auStack_e8 + 0x18),pUVar14);
                          UIImage::set_Rect(pUVar14,UVar20,(void *)auStack_e8._24_4_);
                          pUVar14 = *(UIImage **)(iVar7 + 0x1c);
                          __this_02.m_XMin = UnityEngine.Rect::get_width(UVar20,&lStack_98);
                          __this_02.m_YMin = (float)extraout_var_00._0_4_;
                          __this_02.m_Width = (float)extraout_var_00._4_4_;
                          __this_02.m_Height = (float)extraout_var_00._8_4_;
                          auVar21._0_4_ = UnityEngine.Rect::get_height(__this_02,&lStack_98);
                          auVar21._4_12_ = extraout_var_01;
                          auStack_e8._20_4_ = (void *)0x0;
                          auStack_e8._16_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar21._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                     auStack_e8 + 0x10);
                          if (pUVar14 != (UIImage *)0x0) {
                            UIImage::SetSize(pUVar14,auVar21._0_8_,(void *)auStack_e8._16_4_);
                            pUVar14 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                            UIImage::_ctor(pUVar14,(void *)0x0);
                            *(UIImage **)(iVar7 + 0x18) = pUVar14;
                            puVar4 = PTR_DAT_0127f4d0;
                            iVar11 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar11 = *(int *)puVar4;
                            }
                            if (pUVar14 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar14,pUVar19,7,
                                                 *(byte *)(*(int *)(iVar11 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar11 + 0x50) + 0x15),
                                                 (void *)0x0);
                              pUVar14 = *(UIImage **)(iVar7 + 0x18);
                              if (pUVar14 != (UIImage *)0x0) {
                                UVar20 = UIImage::GetObjectRect((UIImage *)auStack_e8,pUVar14);
                                UIImage::set_Rect(pUVar14,UVar20,(void *)auStack_e8._0_4_);
                                puVar3 = PTR_DAT_0127d890;
                                pUVar15 = (UIClickButton *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(pUVar15,(void *)0x0);
                                *(UIClickButton **)(iVar7 + 0x24) = pUVar15;
                                if (pUVar15 != (UIClickButton *)0x0) {
                                  UIButtonBase::AddObject
                                            ((UIButtonBase *)pUVar15,0,pUVar19,7,
                                             (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                             (void *)0x0);
                                  if (*(UIButtonBase **)(iVar7 + 0x24) != (UIButtonBase *)0x0) {
                                    UIButtonBase::AddObject
                                              (*(UIButtonBase **)(iVar7 + 0x24),1,pUVar19,7,
                                               *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                               (void *)0x0);
                                    pUVar15 = *(UIClickButton **)(iVar7 + 0x24);
                                    if (pUVar15 != (UIClickButton *)0x0) {
                                      UVar20 = UIButtonBase::GetObjectRect
                                                         ((UIButtonBase *)(auStack_108 + 0x10),
                                                          (int)pUVar15,(void *)0x0);
                                      UIClickButton::set_Rect
                                                (pUVar15,UVar20,(void *)auStack_108._16_4_);
                                      pUVar15 = (UIClickButton *)
                                                func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIClickButton::_ctor(pUVar15,(void *)0x0);
                                      *(UIClickButton **)(iVar7 + 0x28) = pUVar15;
                                      if (pUVar15 != (UIClickButton *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)pUVar15,0,pUVar19,7,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                   (void *)0x0);
                                        if (*(UIButtonBase **)(iVar7 + 0x28) != (UIButtonBase *)0x0)
                                        {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar7 + 0x28),1,pUVar19,7,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                               0xc),(void *)0x0);
                                          if (*(UIButtonBase **)(iVar7 + 0x28) !=
                                              (UIButtonBase *)0x0) {
                                            UIButtonBase::AddObject
                                                      (*(UIButtonBase **)(iVar7 + 0x28),2,pUVar19,7,
                                                       *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                                 0x10),(void *)0x0);
                                            pUVar15 = *(UIClickButton **)(iVar7 + 0x28);
                                            if (pUVar15 != (UIClickButton *)0x0) {
                                              UVar20 = UIButtonBase::GetObjectRect
                                                                 ((UIButtonBase *)auStack_108,
                                                                  (int)pUVar15,(void *)0x0);
                                              UIClickButton::set_Rect
                                                        (pUVar15,UVar20,(void *)auStack_108._0_4_);
                                              if (*(UIControl **)(iVar7 + 0x28) != (UIControl *)0x0)
                                              {
                                                UIControl::set_Enable
                                                          (*(UIControl **)(iVar7 + 0x28),false,
                                                           (void *)0x0);
                                                pUVar18 = *(UIStateManager **)(iVar7 + 8);
                                                __this_01 = (MessageBoxUI *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(__this_01,pUVar18,(void *)0x0);
                                                *(MessageBoxUI **)(iVar7 + 0x30) = __this_01;
                                                if ((__this_01 != (MessageBoxUI *)0x0) &&
                                                   (MessageBoxUI::Create(__this_01,(void *)0x0),
                                                   *(int *)(iVar7 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_88,0xd);
                                                  uVar34 = (*(code *)*puStack_84)(uStack_88);
                                                  bVar5 = UIConstant::Is16By9((void *)uVar34,
                                                                              (void *)((ulonglong)
                                                                                       uVar34 >>
                                                                                      0x20));
                                                  pRVar12 = Res2DManager::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pRVar12 != (Res2DManager *)0x0) {
                                                    pUVar18 = pRVar12->vUI;
                                                  }
                                                  if (pRVar12 != (Res2DManager *)0x0 &&
                                                      pUVar18 != (UIStateManager *)0x0) {
                                                    pvVar13 = (pUVar18->m_UnityRuntimeReferenceData)
                                                              .cachedPtr;
                                                    if (bVar5) {
                                                      if (pvVar13 < (void *)0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pUVar19 = (UnitUI *)
                                                                pUVar18[2].
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID;
                                                      iVar11 = UnityEngine.Screen::get_height
                                                                         ((void *)0x0,(void *)0x0);
                                                      iVar16 = *(int *)puVar2;
                                                      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar16 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar16 = *(int *)puVar2;
                                                      }
                                                      uVar6 = *(undefined4 *)
                                                               (*(int *)(iVar16 + 0x50) + 8);
                                                      fVar33 = *(float *)(*(int *)(iVar16 + 0x50) +
                                                                         0xc);
                                                      iVar16 = UnityEngine.Screen::get_width
                                                                         ((void *)0x0,(void *)0x0);
                                                      pUVar14 = (UIImage *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar1);
                                                      auVar22._12_4_ = 0;
                                                      auVar22._0_12_ = extraout_var_02;
                                                      auVar22 = auVar22 << 0x20;
                                                      UIImage::_ctor(pUVar14,(void *)0x0);
                                                      *(UIImage **)(iVar7 + 0x40) = pUVar14;
                                                      uVar34 = FixedToFP(CONCAT44(iVar11,iVar11),0,0
                                                                         ,0,0x20);
                                                      auVar23._8_8_ = auVar22._8_8_;
                                                      auVar23._0_8_ =
                                                           FloatVectorMult(uVar34,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar6),2,0x20);
                                                  uVar34 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,
                                                                     0x20);
                                                  auVar24._4_12_ = auVar23._4_12_;
                                                  auVar24._0_4_ = (float)auVar23._0_8_ / fVar33;
                                                  uVar34 = FloatVectorSub(auVar24._0_8_,uVar34,2,
                                                                          0x20);
                                                  uVar34 = FloatVectorAbsolute(uVar34,4);
                                                  uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                                                  iVar11 = (int)uVar34 / 2;
                                                  uVar34 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,
                                                                     0x20);
                                                  if (pUVar14 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar14,pUVar19,0,(void *)0x0
                                                                      );
                                                    pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                    UVar25 = UnityEngine.Color::get_black
                                                                       (apvStack_118,(void *)0x0);
                                                    if (pUVar14 != (UIImage *)0x0) {
                                                      uVar34 = FloatVectorMult(uVar34,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar14,UVar25,apvStack_118[0]);
                                                  pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                  uStack_11c = 0;
                                                  pvStack_120 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar25._0_8_,UVar25.b,UVar25.a,
                                                             &pvStack_120);
                                                  if (pUVar14 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar14,UVar25._0_8_,
                                                                     pvStack_120);
                                                    pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                    auVar26._0_8_ = UVar25._0_8_;
                                                    auVar26._8_8_ =
                                                         FloatVectorMult(uVar34,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar27._4_12_ = auVar26._4_12_;
                                                    auVar27._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                    __this_03._0_8_ =
                                                         FloatVectorMult(auVar27._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_03.m_Width = (float)(int)auVar26._8_8_;
                                                    __this_03.m_Height =
                                                         (float)(int)((ulonglong)auVar26._8_8_ >>
                                                                     0x20);
                                                    pvStack_130 = pvVar9;
                                                    fStack_12c = fVar30;
                                                    pAStack_128 = pAVar31;
                                                    pFStack_124 = pFVar32;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_03,left,top,width,height,
                                                               &pvStack_130);
                                                    if (pUVar14 != (UIImage *)0x0) {
                                                      uVar6 = 0;
                                                      pFVar35 = pFStack_124;
                                                      UIImage::set_Rect(pUVar14,__this_03,
                                                                        pvStack_130);
                                                      iVar16 = *(int *)(iVar7 + 8);
                                                      iVar11 = extraout_r2;
                                                      if (iVar16 != 0) {
                                                        iVar11 = *(int *)(iVar16 + 0x28);
                                                      }
                                                      if (iVar16 != 0 && iVar11 != 0) {
                                                        uVar17 = *(undefined4 *)(iVar7 + 0x40);
                                                        func_0x00e97d5c(&uStack_88,6);
                                                        (*(code *)*puStack_84)
                                                                  (uStack_88,uVar17,puStack_84,
                                                                   (code *)*puStack_84,pFVar35,uVar6
                                                                  );
                                                        pUVar14 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar1);
                                                        UIImage::_ctor(pUVar14,(void *)0x0);
                                                        *(UIImage **)(iVar7 + 0x40) = pUVar14;
                                                        if (pUVar14 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar14,pUVar19,0,
                                                                             (void *)0x0);
                                                          pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                          UVar25 = UnityEngine.Color::get_black
                                                                             (apvStack_140,
                                                                              (void *)0x0);
                                                          if (pUVar14 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar14,UVar25,
                                                                              apvStack_140[0]);
                                                            pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                            fStack_144 = 0.0;
                                                            pvStack_148 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar25._0_8_,UVar25.b,
                                                                       UVar25.a,&pvStack_148);
                                                            if (pUVar14 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar14,UVar25._0_8_,
                                                                               pvStack_148);
                                                              pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                              uVar34 = FloatVectorMult(uVar34,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar28._4_12_ = UVar25._4_12_;
                                                  auVar28._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  auVar29._12_4_ = UVar25.a;
                                                  auVar29._0_8_ = auVar28._0_8_;
                                                  auVar29._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                  __this_04._0_8_ =
                                                       FloatVectorAdd(uVar34,auVar29._0_8_,2);
                                                  __this_04._8_8_ =
                                                       FloatVectorMult(auVar29._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_168._16_4_ = pvVar9;
                                                  auStack_168._20_4_ = fVar30;
                                                  auStack_168._24_4_ = pAVar31;
                                                  auStack_168._28_4_ = pFVar32;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,auStack_168 + 0x10);
                                                  if (pUVar14 != (UIImage *)0x0) {
                                                    uVar6 = 0;
                                                    pFVar32 = (Frame *)auStack_168._28_4_;
                                                    UIImage::set_Rect(pUVar14,__this_04,
                                                                      (void *)auStack_168._16_4_);
                                                    iVar16 = *(int *)(iVar7 + 8);
                                                    iVar11 = extraout_r2_00;
                                                    if (iVar16 != 0) {
                                                      iVar11 = *(int *)(iVar16 + 0x28);
                                                    }
                                                    if (iVar16 != 0 && iVar11 != 0) {
                                                      uVar17 = *(undefined4 *)(iVar7 + 0x40);
                                                      func_0x00e97d5c(&uStack_88,6);
                                                      (*(code *)*puStack_84)
                                                                (uStack_88,uVar17,puStack_84,
                                                                 (code *)*puStack_84,pFVar32,uVar6);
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
                                                    if (pvVar13 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar19 = (UnitUI *)pUVar18[2].nPhaseNext;
                                                    if (pUVar19 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar14 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar1)
                                                    ;
                                                    UIImage::_ctor(pUVar14,(void *)0x0);
                                                    *(UIImage **)(iVar7 + 0x40) = pUVar14;
                                                    if (pUVar14 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar14,pUVar19,0,
                                                                         (void *)0x0);
                                                      pUVar14 = *(UIImage **)(iVar7 + 0x40);
                                                      if (pUVar14 != (UIImage *)0x0) {
                                                        UVar20 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_168,
                                                                            pUVar14);
                                                        UIImage::set_Rect(pUVar14,UVar20,
                                                                          (void *)auStack_168._0_4_)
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
  iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if ((iVar7 != 0x470) &&
     (iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0), iVar7 != 0x536)) {
    UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  }
  return;
}



// void NetStatisticsUIBase__Init (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x23e2a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::Init(NetStatisticsUIBase *__this,void *method)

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



// void NetStatisticsUIBase__Close (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x23e2f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::Close(NetStatisticsUIBase *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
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
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pUVar6 = __this->stateMgr;
  pUVar7 = (UIManager *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    pUVar7 = pUVar6->m_UIManager;
  }
  if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    pUVar6 = __this->stateMgr;
    pUVar7 = (UIManager *)0x0;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIPopupManager;
    }
    if ((pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) &&
       (UIManager::RemoveAll(pUVar7,(void *)0x0), __this->players != (void *)0x0)) {
      func_0x00e97d5c(&uStack_14,0x17);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar9;
    uVar9 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar9;
    cRam0141eaa4 = '\x01';
  }
  pvVar28 = (void *)0x0;
  fVar29 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar31 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)(uint)fVar29 << 0x20;
  pFStack_6c = pFVar31;
  pAStack_70 = pAVar30;
  iVar10 = *(int *)(iVar8 + 8);
  pUVar7 = (UIManager *)0x0;
  if (iVar10 != 0) {
    pUVar7 = *(UIManager **)(iVar10 + 0x24);
  }
  if (iVar10 != 0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    iVar10 = *(int *)(iVar8 + 8);
    pUVar7 = (UIManager *)0x0;
    if (iVar10 != 0) {
      pUVar7 = *(UIManager **)(iVar10 + 0x28);
    }
    if (iVar10 != 0 && pUVar7 != (UIManager *)0x0) {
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
                            iVar10 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar10 = *(int *)puVar4;
                            }
                            if (pUVar13 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar13,pUVar17,7,
                                                 *(byte *)(*(int *)(iVar10 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar10 + 0x50) + 0x15),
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
                                                      iVar10 = UnityEngine.Screen::get_height
                                                                         ((void *)0x0,(void *)0x0);
                                                      iVar15 = *(int *)puVar1;
                                                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar15 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar15 = *(int *)puVar1;
                                                      }
                                                      uVar9 = *(undefined4 *)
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
                                                      uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0
                                                                         ,0,0x20);
                                                      auVar21._8_8_ = auVar20._8_8_;
                                                      auVar21._0_8_ =
                                                           FloatVectorMult(uVar33,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar9),2,0x20);
                                                  uVar33 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,
                                                                     0x20);
                                                  auVar22._4_12_ = auVar21._4_12_;
                                                  auVar22._0_4_ = (float)auVar21._0_8_ / fVar32;
                                                  uVar33 = FloatVectorSub(auVar22._0_8_,uVar33,2,
                                                                          0x20);
                                                  uVar33 = FloatVectorAbsolute(uVar33,4);
                                                  uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                                                  iVar10 = (int)uVar33 / 2;
                                                  uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,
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
                                                      uVar9 = 0;
                                                      pFVar34 = pFStack_104;
                                                      UIImage::set_Rect(pUVar13,__this_03,
                                                                        pvStack_110);
                                                      iVar15 = *(int *)(iVar8 + 8);
                                                      iVar10 = extraout_r2;
                                                      if (iVar15 != 0) {
                                                        iVar10 = *(int *)(iVar15 + 0x28);
                                                      }
                                                      if (iVar15 != 0 && iVar10 != 0) {
                                                        uVar16 = *(undefined4 *)(iVar8 + 0x40);
                                                        func_0x00e97d5c(&uStack_68,6);
                                                        (*(code *)*puStack_64)
                                                                  (uStack_68,uVar16,puStack_64,
                                                                   (code *)*puStack_64,pFVar34,uVar9
                                                                  );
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
                                                    uVar9 = 0;
                                                    pFVar31 = (Frame *)auStack_148._28_4_;
                                                    UIImage::set_Rect(pUVar13,__this_04,
                                                                      (void *)auStack_148._16_4_);
                                                    iVar15 = *(int *)(iVar8 + 8);
                                                    iVar10 = extraout_r2_00;
                                                    if (iVar15 != 0) {
                                                      iVar10 = *(int *)(iVar15 + 0x28);
                                                    }
                                                    if (iVar15 != 0 && iVar10 != 0) {
                                                      uVar16 = *(undefined4 *)(iVar8 + 0x40);
                                                      func_0x00e97d5c(&uStack_68,6);
                                                      (*(code *)*puStack_64)
                                                                (uStack_68,uVar16,puStack_64,
                                                                 (code *)*puStack_64,pFVar31,uVar9);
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



// void NetStatisticsUIBase__Create (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x23e33c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::Create(NetStatisticsUIBase *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  UIStateManager *pUVar7;
  UIManager *pUVar8;
  Res2DManager *pRVar9;
  void *pvVar10;
  UIImage *pUVar11;
  NavigationBarUI *__this_00;
  int iVar12;
  UIClickButton *pUVar13;
  MessageBoxUI *__this_01;
  int iVar14;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  void *unaff_r5;
  UnitUI *pUVar15;
  UnityEngine_Rect UVar16;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  UnityEngine_Color UVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  UnityEngine_Rect __this_03;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_04;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar26;
  float fVar27;
  Anim *pAVar28;
  Frame *pFVar29;
  undefined8 unaff_d10;
  float fVar30;
  undefined8 uVar31;
  Frame *pFVar32;
  undefined1 auStack_128 [32];
  void *pvStack_108;
  float fStack_104;
  void *apvStack_100 [4];
  void *pvStack_f0;
  float fStack_ec;
  Anim *pAStack_e8;
  Frame *pFStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  void *apvStack_d8 [4];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [40];
  UnitUI UStack_80;
  void *apvStack_68 [4];
  longlong lStack_58;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141eaa4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar6;
    uVar6 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar6;
    cRam0141eaa4 = '\x01';
  }
  pvVar26 = (void *)0x0;
  fVar27 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar28 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar29 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_58 = (ulonglong)(uint)fVar27 << 0x20;
  pFStack_4c = pFVar29;
  pAStack_50 = pAVar28;
  pUVar7 = __this->stateMgr;
  pUVar8 = (UIManager *)0x0;
  if (pUVar7 != (UIStateManager *)0x0) {
    pUVar8 = pUVar7->m_UIManager;
  }
  if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar8,(void *)0x0);
    pUVar7 = __this->stateMgr;
    pUVar8 = (UIManager *)0x0;
    if (pUVar7 != (UIStateManager *)0x0) {
      pUVar8 = pUVar7->m_UIPopupManager;
    }
    if (pUVar7 != (UIStateManager *)0x0 && pUVar8 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar8,(void *)0x0);
      pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar9 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar9->vUI;
      }
      if (pRVar9 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
        if (*(uint *)((int)unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar15 = *(UnitUI **)((int)unaff_r5 + 0x4c);
        pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pvVar10 = (void *)0x0;
        if (pRVar9 != (Res2DManager *)0x0) {
          pvVar10 = pRVar9->vUI;
        }
        if (pRVar9 != (Res2DManager *)0x0 && pvVar10 != (void *)0x0) {
          if (*(uint *)((int)pvVar10 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127d3a0;
          pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar11,(void *)0x0);
          __this->shadowImg = pUVar11;
          if (pUVar11 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar11,pUVar15,7,0,(void *)0x0);
            pUVar11 = __this->shadowImg;
            if (pUVar11 != (UIImage *)0x0) {
              UVar16 = UIImage::GetObjectRect((UIImage *)apvStack_68,pUVar11);
              UIImage::set_Rect(pUVar11,UVar16,apvStack_68[0]);
              puVar1 = PTR_DAT_0127ccd8;
              pUVar11 = __this->shadowImg;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                UVar16.m_XMin = (float)func_0x00e97f1c();
                UVar16.m_YMin = (float)extraout_var._0_4_;
                UVar16.m_Width = (float)extraout_var._4_4_;
                UVar16.m_Height = (float)extraout_var._8_4_;
              }
              UStack_80.sDibInfo = (void *)0x0;
              UStack_80.vModule = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (UVar16._0_8_,UVar16.m_Width,UVar16.m_Height,&UStack_80.vModule);
              if (pUVar11 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar11,UVar16._0_8_,UStack_80.vModule);
                pUVar7 = __this->stateMgr;
                __this_00 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(__this_00,pUVar7,(void *)0x0);
                __this->navigationBar = __this_00;
                if (__this_00 != (NavigationBarUI *)0x0) {
                  NavigationBarUI::Create(__this_00,(void *)0x0);
                  if ((__this->navigationBar != (NavigationBarUI *)0x0) &&
                     (NavigationBarUI::SetTitle
                                (__this->navigationBar,*(System_String **)PTR_DAT_0127f660,
                                 (void *)0x0), __this->navigationBar != (NavigationBarUI *)0x0)) {
                    func_0x00e97d5c(&uStack_48,0xe);
                    (*(code *)*puStack_44)(uStack_48);
                    if (pUVar15 != (UnitUI *)0x0) {
                      UnitUI::GetModulePositionRect(&UStack_80,(int)pUVar15,0,7,(void *)0x2);
                      lStack_58._0_4_ = UStack_80.klass;
                      lStack_58._4_4_ = UStack_80.monitor;
                      pAStack_50 = UStack_80.vAnim;
                      pFStack_4c = UStack_80.vFrame;
                      pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                      UIImage::_ctor(pUVar11,(void *)0x0);
                      __this->statisticsBGImg = pUVar11;
                      if (pUVar11 != (UIImage *)0x0) {
                        UIImage::AddObject(pUVar11,pUVar15,7,1,(void *)0x0);
                        pUVar11 = __this->statisticsBGImg;
                        if (pUVar11 != (UIImage *)0x0) {
                          UVar16 = UIImage::GetObjectRect((UIImage *)(auStack_a8 + 0x18),pUVar11);
                          UIImage::set_Rect(pUVar11,UVar16,(void *)auStack_a8._24_4_);
                          pUVar11 = __this->statisticsBGImg;
                          __this_02.m_XMin = UnityEngine.Rect::get_width(UVar16,&lStack_58);
                          __this_02.m_YMin = (float)extraout_var_00._0_4_;
                          __this_02.m_Width = (float)extraout_var_00._4_4_;
                          __this_02.m_Height = (float)extraout_var_00._8_4_;
                          auVar17._0_4_ = UnityEngine.Rect::get_height(__this_02,&lStack_58);
                          auVar17._4_12_ = extraout_var_01;
                          auStack_a8._20_4_ = (void *)0x0;
                          auStack_a8._16_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar17._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                     auStack_a8 + 0x10);
                          if (pUVar11 != (UIImage *)0x0) {
                            UIImage::SetSize(pUVar11,auVar17._0_8_,(void *)auStack_a8._16_4_);
                            pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                            UIImage::_ctor(pUVar11,(void *)0x0);
                            __this->statisticsImg = pUVar11;
                            puVar4 = PTR_DAT_0127f4d0;
                            iVar12 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar12 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar12 = *(int *)puVar4;
                            }
                            if (pUVar11 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar11,pUVar15,7,
                                                 *(byte *)(*(int *)(iVar12 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar12 + 0x50) + 0x15),
                                                 (void *)0x0);
                              pUVar11 = __this->statisticsImg;
                              if (pUVar11 != (UIImage *)0x0) {
                                UVar16 = UIImage::GetObjectRect((UIImage *)auStack_a8,pUVar11);
                                UIImage::set_Rect(pUVar11,UVar16,(void *)auStack_a8._0_4_);
                                puVar3 = PTR_DAT_0127d890;
                                pUVar13 = (UIClickButton *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(pUVar13,(void *)0x0);
                                __this->skipBtn = pUVar13;
                                if (pUVar13 != (UIClickButton *)0x0) {
                                  UIButtonBase::AddObject
                                            ((UIButtonBase *)pUVar13,0,pUVar15,7,
                                             (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                             (void *)0x0);
                                  if (__this->skipBtn != (UIClickButton *)0x0) {
                                    UIButtonBase::AddObject
                                              ((UIButtonBase *)__this->skipBtn,1,pUVar15,7,
                                               *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                               (void *)0x0);
                                    pUVar13 = __this->skipBtn;
                                    if (pUVar13 != (UIClickButton *)0x0) {
                                      UVar16 = UIButtonBase::GetObjectRect
                                                         ((UIButtonBase *)(auStack_c8 + 0x10),
                                                          (int)pUVar13,(void *)0x0);
                                      UIClickButton::set_Rect
                                                (pUVar13,UVar16,(void *)auStack_c8._16_4_);
                                      pUVar13 = (UIClickButton *)
                                                func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIClickButton::_ctor(pUVar13,(void *)0x0);
                                      __this->continueBtn = pUVar13;
                                      if (pUVar13 != (UIClickButton *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)pUVar13,0,pUVar15,7,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                   (void *)0x0);
                                        if (__this->continueBtn != (UIClickButton *)0x0) {
                                          UIButtonBase::AddObject
                                                    ((UIButtonBase *)__this->continueBtn,1,pUVar15,7
                                                     ,*(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                                0xc),(void *)0x0);
                                          if (__this->continueBtn != (UIClickButton *)0x0) {
                                            UIButtonBase::AddObject
                                                      ((UIButtonBase *)__this->continueBtn,2,pUVar15
                                                       ,7,*(void **)(*(int *)(*(int *)puVar4 + 0x50)
                                                                    + 0x10),(void *)0x0);
                                            pUVar13 = __this->continueBtn;
                                            if (pUVar13 != (UIClickButton *)0x0) {
                                              UVar16 = UIButtonBase::GetObjectRect
                                                                 ((UIButtonBase *)auStack_c8,
                                                                  (int)pUVar13,(void *)0x0);
                                              UIClickButton::set_Rect
                                                        (pUVar13,UVar16,(void *)auStack_c8._0_4_);
                                              if (__this->continueBtn != (UIClickButton *)0x0) {
                                                UIControl::set_Enable
                                                          ((UIControl *)__this->continueBtn,false,
                                                           (void *)0x0);
                                                pUVar7 = __this->stateMgr;
                                                __this_01 = (MessageBoxUI *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(__this_01,pUVar7,(void *)0x0);
                                                __this->msgUI = __this_01;
                                                if ((__this_01 != (MessageBoxUI *)0x0) &&
                                                   (MessageBoxUI::Create(__this_01,(void *)0x0),
                                                   __this->msgUI != (MessageBoxUI *)0x0)) {
                                                  func_0x00e97d5c(&uStack_48,0xd);
                                                  uVar31 = (*(code *)*puStack_44)(uStack_48);
                                                  bVar5 = UIConstant::Is16By9((void *)uVar31,
                                                                              (void *)((ulonglong)
                                                                                       uVar31 >>
                                                                                      0x20));
                                                  pRVar9 = Res2DManager::GetInstance
                                                                     ((void *)0x0,(void *)0x0);
                                                  if (pRVar9 != (Res2DManager *)0x0) {
                                                    pUVar7 = pRVar9->vUI;
                                                  }
                                                  if (pRVar9 != (Res2DManager *)0x0 &&
                                                      pUVar7 != (UIStateManager *)0x0) {
                                                    pvVar10 = (pUVar7->m_UnityRuntimeReferenceData).
                                                              cachedPtr;
                                                    if (bVar5) {
                                                      if (pvVar10 < (void *)0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pUVar15 = (UnitUI *)
                                                                pUVar7[2].
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID;
                                                      iVar12 = UnityEngine.Screen::get_height
                                                                         ((void *)0x0,(void *)0x0);
                                                      iVar14 = *(int *)puVar1;
                                                      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar14 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar14 = *(int *)puVar1;
                                                      }
                                                      uVar6 = *(undefined4 *)
                                                               (*(int *)(iVar14 + 0x50) + 8);
                                                      fVar30 = *(float *)(*(int *)(iVar14 + 0x50) +
                                                                         0xc);
                                                      iVar14 = UnityEngine.Screen::get_width
                                                                         ((void *)0x0,(void *)0x0);
                                                      pUVar11 = (UIImage *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar2);
                                                      auVar18._12_4_ = 0;
                                                      auVar18._0_12_ = extraout_var_02;
                                                      auVar18 = auVar18 << 0x20;
                                                      UIImage::_ctor(pUVar11,(void *)0x0);
                                                      __this->ipadImg = pUVar11;
                                                      uVar31 = FixedToFP(CONCAT44(iVar12,iVar12),0,0
                                                                         ,0,0x20);
                                                      auVar19._8_8_ = auVar18._8_8_;
                                                      auVar19._0_8_ =
                                                           FloatVectorMult(uVar31,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar6),2,0x20);
                                                  uVar31 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,
                                                                     0x20);
                                                  auVar20._4_12_ = auVar19._4_12_;
                                                  auVar20._0_4_ = (float)auVar19._0_8_ / fVar30;
                                                  uVar31 = FloatVectorSub(auVar20._0_8_,uVar31,2,
                                                                          0x20);
                                                  uVar31 = FloatVectorAbsolute(uVar31,4);
                                                  uVar31 = FPToFixed(uVar31,0,0,3,0x20);
                                                  iVar12 = (int)uVar31 / 2;
                                                  uVar31 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,
                                                                     0x20);
                                                  if (pUVar11 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar11,pUVar15,0,(void *)0x0
                                                                      );
                                                    pUVar11 = __this->ipadImg;
                                                    UVar21 = UnityEngine.Color::get_black
                                                                       (apvStack_d8,(void *)0x0);
                                                    if (pUVar11 != (UIImage *)0x0) {
                                                      uVar31 = FloatVectorMult(uVar31,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar11,UVar21,apvStack_d8[0]);
                                                  pUVar11 = __this->ipadImg;
                                                  uStack_dc = 0;
                                                  pvStack_e0 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar21._0_8_,UVar21.b,UVar21.a,
                                                             &pvStack_e0);
                                                  if (pUVar11 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar11,UVar21._0_8_,pvStack_e0
                                                                    );
                                                    pUVar11 = __this->ipadImg;
                                                    auVar22._0_8_ = UVar21._0_8_;
                                                    auVar22._8_8_ =
                                                         FloatVectorMult(uVar31,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar23._4_12_ = auVar22._4_12_;
                                                    auVar23._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                    __this_03._0_8_ =
                                                         FloatVectorMult(auVar23._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_03.m_Width = (float)(int)auVar22._8_8_;
                                                    __this_03.m_Height =
                                                         (float)(int)((ulonglong)auVar22._8_8_ >>
                                                                     0x20);
                                                    pvStack_f0 = pvVar26;
                                                    fStack_ec = fVar27;
                                                    pAStack_e8 = pAVar28;
                                                    pFStack_e4 = pFVar29;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_03,left,top,width,height,
                                                               &pvStack_f0);
                                                    if (pUVar11 != (UIImage *)0x0) {
                                                      uVar6 = 0;
                                                      pFVar32 = pFStack_e4;
                                                      UIImage::set_Rect(pUVar11,__this_03,pvStack_f0
                                                                       );
                                                      pUVar7 = __this->stateMgr;
                                                      pUVar8 = extraout_r2;
                                                      if (pUVar7 != (UIStateManager *)0x0) {
                                                        pUVar8 = pUVar7->m_UIPopupManager;
                                                      }
                                                      if (pUVar7 != (UIStateManager *)0x0 &&
                                                          pUVar8 != (UIManager *)0x0) {
                                                        pUVar11 = __this->ipadImg;
                                                        func_0x00e97d5c(&uStack_48,6);
                                                        (*(code *)*puStack_44)
                                                                  (uStack_48,pUVar11,puStack_44,
                                                                   (code *)*puStack_44,pFVar32,uVar6
                                                                  );
                                                        pUVar11 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar2);
                                                        UIImage::_ctor(pUVar11,(void *)0x0);
                                                        __this->ipadImg = pUVar11;
                                                        if (pUVar11 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar11,pUVar15,0,
                                                                             (void *)0x0);
                                                          pUVar11 = __this->ipadImg;
                                                          UVar21 = UnityEngine.Color::get_black
                                                                             (apvStack_100,
                                                                              (void *)0x0);
                                                          if (pUVar11 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar11,UVar21,
                                                                              apvStack_100[0]);
                                                            pUVar11 = __this->ipadImg;
                                                            fStack_104 = 0.0;
                                                            pvStack_108 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar21._0_8_,UVar21.b,
                                                                       UVar21.a,&pvStack_108);
                                                            if (pUVar11 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar11,UVar21._0_8_,
                                                                               pvStack_108);
                                                              pUVar11 = __this->ipadImg;
                                                              uVar31 = FloatVectorMult(uVar31,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar24._4_12_ = UVar21._4_12_;
                                                  auVar24._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 8);
                                                  auVar25._12_4_ = UVar21.a;
                                                  auVar25._0_8_ = auVar24._0_8_;
                                                  auVar25._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                  __this_04._0_8_ =
                                                       FloatVectorAdd(uVar31,auVar25._0_8_,2);
                                                  __this_04._8_8_ =
                                                       FloatVectorMult(auVar25._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_128._16_4_ = pvVar26;
                                                  auStack_128._20_4_ = fVar27;
                                                  auStack_128._24_4_ = pAVar28;
                                                  auStack_128._28_4_ = pFVar29;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,auStack_128 + 0x10);
                                                  if (pUVar11 != (UIImage *)0x0) {
                                                    uVar6 = 0;
                                                    pFVar29 = (Frame *)auStack_128._28_4_;
                                                    UIImage::set_Rect(pUVar11,__this_04,
                                                                      (void *)auStack_128._16_4_);
                                                    pUVar7 = __this->stateMgr;
                                                    pUVar8 = extraout_r2_00;
                                                    if (pUVar7 != (UIStateManager *)0x0) {
                                                      pUVar8 = pUVar7->m_UIPopupManager;
                                                    }
                                                    if (pUVar7 != (UIStateManager *)0x0 &&
                                                        pUVar8 != (UIManager *)0x0) {
                                                      pUVar11 = __this->ipadImg;
                                                      func_0x00e97d5c(&uStack_48,6);
                                                      (*(code *)*puStack_44)
                                                                (uStack_48,pUVar11,puStack_44,
                                                                 (code *)*puStack_44,pFVar29,uVar6);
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
                                                    if (pvVar10 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar15 = (UnitUI *)pUVar7[2].nPhaseNext;
                                                    if (pUVar15 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar11 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    UIImage::_ctor(pUVar11,(void *)0x0);
                                                    __this->ipadImg = pUVar11;
                                                    if (pUVar11 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar11,pUVar15,0,
                                                                         (void *)0x0);
                                                      pUVar11 = __this->ipadImg;
                                                      if (pUVar11 != (UIImage *)0x0) {
                                                        UVar16 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_128,
                                                                            pUVar11);
                                                        UIImage::set_Rect(pUVar11,UVar16,
                                                                          (void *)auStack_128._0_4_)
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



// bool NetStatisticsUIBase__Update (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x23eb98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIBase::Update(NetStatisticsUIBase *__this,void *method)

{
  return false;
}



// void NetStatisticsUIBase__ShowMsgTwitterPosted (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x23eb9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::ShowMsgTwitterPosted(NetStatisticsUIBase *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *pvVar3;
  System_String *pSVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  MessageBoxUI *pMVar8;
  AudioManager *pAVar9;
  uint extraout_r1;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int extraout_r2_04;
  undefined *puVar10;
  MessageBoxUI *unaff_r6;
  MessageBoxUI *pMVar11;
  System_String *unaff_r8;
  bool bVar12;
  undefined8 uVar13;
  undefined4 uStackY_7c;
  undefined4 *puStackY_78;
  System_String *pSStackY_74;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  System_String *pSStack_4c;
  uint uStack_48;
  int iStack_44;
  MessageBoxUI *pMStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  NetStatisticsUIBase *pNStack_34;
  undefined *puStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  puVar10 = (undefined *)0x141eaa8;
  if (cRam0141eaa8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141eaa8 = '\x01';
    in_r2 = extraout_r2;
  }
  if (__this->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  pvVar3 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
    pvVar3 = (void *)func_0x00e97f1c();
    in_r2 = extraout_r2_00;
  }
  pSVar4 = UIConstant::GetMessage(pvVar3,0x2a,in_r2);
  if (pSVar4 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar10 = PTR_DAT_0127e7f0;
    unaff_r6 = __this->msgUI;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar10;
    }
    if ((unaff_r6 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x17),(void *)0x0),
       __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x242cc1;
  pNStack_34 = __this;
  puStack_30 = puVar10;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141edc0 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar5;
    cRam0141edc0 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x2b0);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= extraout_r1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_38 = 0x242d43;
  pvVar3 = extraout_r2_01;
  pSStack_4c = unaff_r8;
  uStack_48 = extraout_r1;
  iStack_44 = iVar5;
  pMStack_40 = unaff_r6;
  ppiStack_3c = &piStack_2c;
  if (cRam0141eaac == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141eaac = '\x01';
    pvVar3 = extraout_r2_02;
  }
  if (*(int *)(iVar6 + 0x30) == 0) {
    return;
  }
  pvVar7 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
    pvVar7 = (void *)func_0x00e97f1c();
    pvVar3 = extraout_r2_03;
  }
  pSVar4 = UIConstant::GetMessage(pvVar7,0x27,pvVar3);
  if (pSVar4 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (pSVar4,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar10 = PTR_DAT_0127e7f0;
    pMVar11 = *(MessageBoxUI **)(iVar6 + 0x30);
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar10;
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,unaff_r8,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x1a),(void *)0x0),
       *(int *)(iVar6 + 0x30) != 0)) {
      func_0x00e97d5c(&uStack_54,0xe);
      (*(code *)*puStack_50)(uStack_54);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  pMVar11 = (MessageBoxUI *)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  pSStackY_74 = unaff_r8;
  if (cRam0141eab0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
    cRam0141eab0 = '\x01';
  }
  pMVar8 = *(MessageBoxUI **)(iVar5 + 0x38);
  bVar12 = pMVar11 == pMVar8;
  if (!bVar12) {
    pMVar8 = *(MessageBoxUI **)(iVar5 + 0x3c);
  }
  if (bVar12 || pMVar11 == pMVar8) {
    return;
  }
  pMVar8 = *(MessageBoxUI **)(iVar5 + 0x30);
  if (pMVar11 != pMVar8) {
    return;
  }
  if (pMVar8 != (MessageBoxUI *)0x0) {
    bVar1 = MessageBoxUI::GetEventID(pMVar8,(void *)0x0);
    pAVar9 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar6 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)pAVar9;
    }
    uVar13 = CONCAT44(*(int *)(iVar6 + 0x50),iVar6);
    if (bVar1 == *(byte *)(*(int *)(iVar6 + 0x50) + 0x17)) {
      pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar10 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar9 == (AudioManager *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound
                (pAVar9,(System_String *)**(undefined4 **)(*(int *)puVar10 + 0x50),(void *)0x0);
      if (extraout_r2_04 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x30) != 0) goto LAB_00242fb2;
      uVar13 = func_0x00e899f0();
    }
    iVar6 = (int)((ulonglong)uVar13 >> 0x20);
    if (((*(byte *)((int)uVar13 + 0xad) & 1) != 0) && (*(int *)((int)uVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)((int)pAVar9->klass + 0x50);
    }
    if (bVar1 != *(byte *)(iVar6 + 0x1a)) {
      return;
    }
    pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar10 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar9 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar9,(System_String *)**(undefined4 **)(*(int *)puVar10 + 0x50),(void *)0x0);
      if (extraout_r2_04 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x30) != 0) {
LAB_00242fb2:
        func_0x00e97d5c(&uStackY_7c,0xd);
        (*(code *)*puStackY_78)(uStackY_7c);
        return;
      }
    }
  }
LAB_00242fca:
  uVar13 = func_0x00e899f0();
  pvVar3 = (void *)uVar13;
  if (cRam0141eab4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar5;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar2;
    uVar2 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar2;
    cRam0141ea9c = '\x01';
  }
  pvVar7 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar7,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar3 + 0x34) = pvVar7;
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(int *)((int)pvVar3 + 8) = (int)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)((int)pvVar3 + 0x2c) = 0;
  return;
}



// void NetStatisticsUIBase__ShowMsgFacebookPosted (NetStatisticsUIBase_o* __this, const MethodInfo* method);
// RVA 0x23ed44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::ShowMsgFacebookPosted(NetStatisticsUIBase *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  void *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  System_String *__this_01;
  int iVar5;
  MessageBoxUI *pMVar6;
  int iVar7;
  AudioManager *pAVar8;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  int extraout_r2_01;
  MessageBoxUI *pMVar9;
  System_String *unaff_r8;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  System_String *pSStackY_40;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141eaac == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141eaac = '\x01';
    in_r2 = extraout_r2;
  }
  if (__this->msgUI == (MessageBoxUI *)0x0) {
    return;
  }
  pvVar4 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar4 + 0xad) & 1) != 0) && (*(int *)((int)pvVar4 + 0x60) == 0)) {
    pvVar4 = (void *)func_0x00e97f1c();
    in_r2 = extraout_r2_00;
  }
  __this_01 = UIConstant::GetMessage(pvVar4,0x27,in_r2);
  if (__this_01 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (__this_01,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    pMVar9 = __this->msgUI;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if ((pMVar9 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar9,unaff_r8,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar5 + 0x50) + 0x1a),(void *)0x0),
       __this->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  pMVar9 = (MessageBoxUI *)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  pSStackY_40 = unaff_r8;
  if (cRam0141eab0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    cRam0141eab0 = '\x01';
  }
  pMVar6 = *(MessageBoxUI **)(iVar5 + 0x38);
  bVar10 = pMVar9 == pMVar6;
  if (!bVar10) {
    pMVar6 = *(MessageBoxUI **)(iVar5 + 0x3c);
  }
  if (bVar10 || pMVar9 == pMVar6) {
    return;
  }
  pMVar6 = *(MessageBoxUI **)(iVar5 + 0x30);
  if (pMVar9 != pMVar6) {
    return;
  }
  if (pMVar6 != (MessageBoxUI *)0x0) {
    bVar2 = MessageBoxUI::GetEventID(pMVar6,(void *)0x0);
    pAVar8 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)pAVar8;
    }
    uVar11 = CONCAT44(*(int *)(iVar7 + 0x50),iVar7);
    if (bVar2 == *(byte *)(*(int *)(iVar7 + 0x50) + 0x17)) {
      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar8 == (AudioManager *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound
                (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (extraout_r2_01 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x30) != 0) goto LAB_00242fb2;
      uVar11 = func_0x00e899f0();
    }
    iVar7 = (int)((ulonglong)uVar11 >> 0x20);
    if (((*(byte *)((int)uVar11 + 0xad) & 1) != 0) && (*(int *)((int)uVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)((int)pAVar8->klass + 0x50);
    }
    if (bVar2 != *(byte *)(iVar7 + 0x1a)) {
      return;
    }
    pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar8 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (extraout_r2_01 != 9) {
        return;
      }
      if (*(int *)(iVar5 + 0x30) != 0) {
LAB_00242fb2:
        func_0x00e97d5c(&uStackY_48,0xd);
        (*(code *)*puStackY_44)(uStackY_48);
        return;
      }
    }
  }
LAB_00242fca:
  uVar11 = func_0x00e899f0();
  pvVar4 = (void *)uVar11;
  if (cRam0141eab4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar5;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar3;
    uVar3 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar3;
    cRam0141ea9c = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar4 + 0x34) = __this_00;
  System.Object::_ctor(pvVar4,(void *)0x0);
  *(int *)((int)pvVar4 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  *(undefined1 *)((int)pvVar4 + 0x2c) = 0;
  return;
}



// void NetStatisticsUIBase__HandleEvent (NetStatisticsUIBase_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x23ee68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIBase::HandleEvent
               (NetStatisticsUIBase *__this,UIControl *control,int command,float wparam,float lparam
               ,void *method)

{
  undefined *puVar1;
  byte bVar2;
  void *__this_00;
  undefined4 uVar3;
  UIClickButton *pUVar4;
  MessageBoxUI *__this_01;
  int iVar5;
  AudioManager *pAVar6;
  void *__this_02;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141eab0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    cRam0141eab0 = '\x01';
  }
  pUVar4 = __this->twitterImg;
  bVar7 = (UIClickButton *)control == pUVar4;
  if (!bVar7) {
    pUVar4 = __this->facebookImg;
  }
  if (bVar7 || (UIClickButton *)control == pUVar4) {
    return;
  }
  __this_01 = __this->msgUI;
  if ((MessageBoxUI *)control != __this_01) {
    return;
  }
  if (__this_01 != (MessageBoxUI *)0x0) {
    bVar2 = MessageBoxUI::GetEventID(__this_01,(void *)0x0);
    pAVar6 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)pAVar6;
    }
    uVar8 = CONCAT44(*(int *)(iVar5 + 0x50),iVar5);
    if (bVar2 == *(byte *)(*(int *)(iVar5 + 0x50) + 0x17)) {
      pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar6 == (AudioManager *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound
                (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (command != 9) {
        return;
      }
      if (__this->msgUI != (MessageBoxUI *)0x0) goto LAB_00242fb2;
      uVar8 = func_0x00e899f0();
    }
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    if (((*(byte *)((int)uVar8 + 0xad) & 1) != 0) && (*(int *)((int)uVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)((int)pAVar6->klass + 0x50);
    }
    if (bVar2 != *(byte *)(iVar5 + 0x1a)) {
      return;
    }
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar6 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (command != 9) {
        return;
      }
      if (__this->msgUI != (MessageBoxUI *)0x0) {
LAB_00242fb2:
        func_0x00e97d5c(&uStack_24,0xd);
        (*(code *)*puStack_20)(uStack_24);
        return;
      }
    }
  }
LAB_00242fca:
  uVar8 = func_0x00e899f0();
  __this_02 = (void *)uVar8;
  if (cRam0141eab4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar5;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar3;
    uVar3 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar3;
    cRam0141ea9c = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df04);
  *(void **)((int)__this_02 + 0x34) = __this_00;
  System.Object::_ctor(__this_02,(void *)0x0);
  *(int *)((int)__this_02 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined1 *)((int)__this_02 + 0x2c) = 0;
  return;
}



