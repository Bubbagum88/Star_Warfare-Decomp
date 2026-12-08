// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForSurvival___ctor (NetStatisticsUIForSurvival_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2507a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::_ctor
               (NetStatisticsUIForSurvival *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  int iVar2;
  
  if (cRam0141eb9c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar2;
    cRam0141eb9c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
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



// void NetStatisticsUIForSurvival___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x25080c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UIManager *pUVar6;
  int iVar7;
  Res2DManager *pRVar8;
  void *pvVar9;
  UIImage *pUVar10;
  NavigationBarUI *__this_00;
  UIClickButton *pUVar11;
  MessageBoxUI *__this_01;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  System_Array *array;
  uint uVar15;
  void *pvVar16;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar17;
  UIStateManager *pUVar18;
  undefined *unaff_r5;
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
  
  if (cRam0141eba0 == '\0') {
    uVar13 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar13;
    uVar13 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar13;
    uVar13 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar13;
    iVar14 = func_0x00e8e7f8(0xbd);
    method = PTR_DAT_0127f53c;
    *(int *)PTR_DAT_0127f53c = *(int *)(iVar14 + 0x30) + 0x230;
    cRam0141eba0 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar13,method);
  iVar14 = func_0x00e860a0(uVar13,2);
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = PTR_DAT_0127ee84;
    *(undefined1 *)(iVar14 + 0x11) = 1;
    **(int **)(*(int *)unaff_r5 + 0x50) = iVar14;
    uVar13 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar13);
    array = (System_Array *)func_0x00e860a0(uVar13,9);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f53c,(void *)0x0);
    *(System_Array **)(*(int *)(*(int *)unaff_r5 + 0x50) + 4) = array;
    puVar1 = PTR_DAT_0127cc94;
    *(undefined4 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 8) = 0x41200000;
    uVar13 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar13);
    iVar14 = func_0x00e860a0(uVar13,3);
    if (iVar14 != 0) {
      uVar15 = *(uint *)(iVar14 + 0xc);
      if (uVar15 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar15 = *(uint *)(iVar14 + 0xc);
      }
      *(undefined4 *)(iVar14 + 0x10) = 0x3e4ccccd;
      if (uVar15 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar15 = *(uint *)(iVar14 + 0xc);
      }
      *(undefined4 *)(iVar14 + 0x14) = 0x3e19999a;
      if (uVar15 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar14 + 0x18) = 0x3dcccccd;
      *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0xc) = iVar14;
      return;
    }
  }
  pvVar16 = (void *)func_0x00e899f0();
  iStack_18 = 0x254971;
  *(undefined1 *)((int)pvVar16 + 0x2c) = 0;
  iVar14 = *(int *)((int)pvVar16 + 8);
  pUVar6 = (UIManager *)0x0;
  if (iVar14 != 0) {
    pUVar6 = *(UIManager **)(iVar14 + 0x24);
  }
  uStack_20 = 0;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar14 != 0 && pUVar6 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar6,true,(void *)0x0);
    iVar14 = *(int *)((int)pvVar16 + 8);
    pUVar6 = (UIManager *)0x0;
    if (iVar14 != 0) {
      pUVar6 = *(UIManager **)(iVar14 + 0x24);
    }
    if (iVar14 != 0 && pUVar6 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar6,pvVar16,(void *)0x0);
      iVar7 = *(int *)((int)pvVar16 + 8);
      iVar14 = 0;
      if (iVar7 != 0) {
        iVar14 = *(int *)(iVar7 + 0x28);
      }
      if (iVar7 != 0 && iVar14 != 0) {
        *(void **)(iVar14 + 0x24) = pvVar16;
        return;
      }
    }
  }
  iVar14 = func_0x00e899f0();
  uStack_24 = 0x2422f5;
  iVar7 = *(int *)(iVar14 + 8);
  pUVar6 = (UIManager *)0x0;
  if (iVar7 != 0) {
    pUVar6 = *(UIManager **)(iVar7 + 0x24);
  }
  pvStack_2c = pvVar16;
  ppiStack_28 = &piStack_1c;
  if (iVar7 != 0 && pUVar6 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar6,(void *)0x0);
    iVar7 = *(int *)(iVar14 + 8);
    pUVar6 = (UIManager *)0x0;
    if (iVar7 != 0) {
      pUVar6 = *(UIManager **)(iVar7 + 0x28);
    }
    if ((iVar7 != 0 && pUVar6 != (UIManager *)0x0) &&
       (UIManager::RemoveAll(pUVar6,(void *)0x0), *(int *)(iVar14 + 0x34) != 0)) {
      func_0x00e97d5c(&uStack_34,0x17);
      (*(code *)*puStack_30)(uStack_34);
      return;
    }
  }
  iVar14 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar13 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    uVar13 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar13;
    uVar13 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar13;
    uVar13 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar13;
    uVar13 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar13;
    cRam0141eaa4 = '\x01';
  }
  pvVar16 = (void *)0x0;
  fVar30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar31 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar32 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_98 = (ulonglong)(uint)fVar30 << 0x20;
  pFStack_8c = pFVar32;
  pAStack_90 = pAVar31;
  iVar7 = *(int *)(iVar14 + 8);
  pUVar6 = (UIManager *)0x0;
  if (iVar7 != 0) {
    pUVar6 = *(UIManager **)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && pUVar6 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar6,(void *)0x0);
    iVar7 = *(int *)(iVar14 + 8);
    pUVar6 = (UIManager *)0x0;
    if (iVar7 != 0) {
      pUVar6 = *(UIManager **)(iVar7 + 0x28);
    }
    if (iVar7 != 0 && pUVar6 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar6,(void *)0x0);
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar8->vUI;
      }
      if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (undefined *)0x0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar19 = *(UnitUI **)(unaff_r5 + 0x4c);
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pvVar9 = (void *)0x0;
        if (pRVar8 != (Res2DManager *)0x0) {
          pvVar9 = pRVar8->vUI;
        }
        if (pRVar8 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
          if (*(uint *)((int)pvVar9 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127d3a0;
          pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar10,(void *)0x0);
          *(UIImage **)(iVar14 + 0x20) = pUVar10;
          if (pUVar10 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar10,pUVar19,7,0,(void *)0x0);
            pUVar10 = *(UIImage **)(iVar14 + 0x20);
            if (pUVar10 != (UIImage *)0x0) {
              UVar20 = UIImage::GetObjectRect((UIImage *)apvStack_a8,pUVar10);
              UIImage::set_Rect(pUVar10,UVar20,apvStack_a8[0]);
              puVar2 = PTR_DAT_0127ccd8;
              pUVar10 = *(UIImage **)(iVar14 + 0x20);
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
              if (pUVar10 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar10,UVar20._0_8_,UStack_c0.vModule);
                pUVar18 = *(UIStateManager **)(iVar14 + 8);
                __this_00 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(__this_00,pUVar18,(void *)0x0);
                *(NavigationBarUI **)(iVar14 + 0x14) = __this_00;
                if (__this_00 != (NavigationBarUI *)0x0) {
                  NavigationBarUI::Create(__this_00,(void *)0x0);
                  if ((*(NavigationBarUI **)(iVar14 + 0x14) != (NavigationBarUI *)0x0) &&
                     (NavigationBarUI::SetTitle
                                (*(NavigationBarUI **)(iVar14 + 0x14),
                                 *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                     *(int *)(iVar14 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_88,0xe);
                    (*(code *)*puStack_84)(uStack_88);
                    if (pUVar19 != (UnitUI *)0x0) {
                      UnitUI::GetModulePositionRect(&UStack_c0,(int)pUVar19,0,7,(void *)0x2);
                      lStack_98._0_4_ = UStack_c0.klass;
                      lStack_98._4_4_ = UStack_c0.monitor;
                      pAStack_90 = UStack_c0.vAnim;
                      pFStack_8c = UStack_c0.vFrame;
                      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                      UIImage::_ctor(pUVar10,(void *)0x0);
                      *(UIImage **)(iVar14 + 0x1c) = pUVar10;
                      if (pUVar10 != (UIImage *)0x0) {
                        UIImage::AddObject(pUVar10,pUVar19,7,1,(void *)0x0);
                        pUVar10 = *(UIImage **)(iVar14 + 0x1c);
                        if (pUVar10 != (UIImage *)0x0) {
                          UVar20 = UIImage::GetObjectRect((UIImage *)(auStack_e8 + 0x18),pUVar10);
                          UIImage::set_Rect(pUVar10,UVar20,(void *)auStack_e8._24_4_);
                          pUVar10 = *(UIImage **)(iVar14 + 0x1c);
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
                          if (pUVar10 != (UIImage *)0x0) {
                            UIImage::SetSize(pUVar10,auVar21._0_8_,(void *)auStack_e8._16_4_);
                            pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                            UIImage::_ctor(pUVar10,(void *)0x0);
                            *(UIImage **)(iVar14 + 0x18) = pUVar10;
                            puVar4 = PTR_DAT_0127f4d0;
                            iVar7 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar7 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar7 = *(int *)puVar4;
                            }
                            if (pUVar10 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar10,pUVar19,7,
                                                 *(byte *)(*(int *)(iVar7 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar7 + 0x50) + 0x15),
                                                 (void *)0x0);
                              pUVar10 = *(UIImage **)(iVar14 + 0x18);
                              if (pUVar10 != (UIImage *)0x0) {
                                UVar20 = UIImage::GetObjectRect((UIImage *)auStack_e8,pUVar10);
                                UIImage::set_Rect(pUVar10,UVar20,(void *)auStack_e8._0_4_);
                                puVar3 = PTR_DAT_0127d890;
                                pUVar11 = (UIClickButton *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(pUVar11,(void *)0x0);
                                *(UIClickButton **)(iVar14 + 0x24) = pUVar11;
                                if (pUVar11 != (UIClickButton *)0x0) {
                                  UIButtonBase::AddObject
                                            ((UIButtonBase *)pUVar11,0,pUVar19,7,
                                             (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                             (void *)0x0);
                                  if (*(UIButtonBase **)(iVar14 + 0x24) != (UIButtonBase *)0x0) {
                                    UIButtonBase::AddObject
                                              (*(UIButtonBase **)(iVar14 + 0x24),1,pUVar19,7,
                                               *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                               (void *)0x0);
                                    pUVar11 = *(UIClickButton **)(iVar14 + 0x24);
                                    if (pUVar11 != (UIClickButton *)0x0) {
                                      UVar20 = UIButtonBase::GetObjectRect
                                                         ((UIButtonBase *)(auStack_108 + 0x10),
                                                          (int)pUVar11,(void *)0x0);
                                      UIClickButton::set_Rect
                                                (pUVar11,UVar20,(void *)auStack_108._16_4_);
                                      pUVar11 = (UIClickButton *)
                                                func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIClickButton::_ctor(pUVar11,(void *)0x0);
                                      *(UIClickButton **)(iVar14 + 0x28) = pUVar11;
                                      if (pUVar11 != (UIClickButton *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)pUVar11,0,pUVar19,7,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                   (void *)0x0);
                                        if (*(UIButtonBase **)(iVar14 + 0x28) != (UIButtonBase *)0x0
                                           ) {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar14 + 0x28),1,pUVar19,7,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                               0xc),(void *)0x0);
                                          if (*(UIButtonBase **)(iVar14 + 0x28) !=
                                              (UIButtonBase *)0x0) {
                                            UIButtonBase::AddObject
                                                      (*(UIButtonBase **)(iVar14 + 0x28),2,pUVar19,7
                                                       ,*(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                                  0x10),(void *)0x0);
                                            pUVar11 = *(UIClickButton **)(iVar14 + 0x28);
                                            if (pUVar11 != (UIClickButton *)0x0) {
                                              UVar20 = UIButtonBase::GetObjectRect
                                                                 ((UIButtonBase *)auStack_108,
                                                                  (int)pUVar11,(void *)0x0);
                                              UIClickButton::set_Rect
                                                        (pUVar11,UVar20,(void *)auStack_108._0_4_);
                                              if (*(UIControl **)(iVar14 + 0x28) != (UIControl *)0x0
                                                 ) {
                                                UIControl::set_Enable
                                                          (*(UIControl **)(iVar14 + 0x28),false,
                                                           (void *)0x0);
                                                pUVar18 = *(UIStateManager **)(iVar14 + 8);
                                                __this_01 = (MessageBoxUI *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(__this_01,pUVar18,(void *)0x0);
                                                *(MessageBoxUI **)(iVar14 + 0x30) = __this_01;
                                                if ((__this_01 != (MessageBoxUI *)0x0) &&
                                                   (MessageBoxUI::Create(__this_01,(void *)0x0),
                                                   *(int *)(iVar14 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_88,0xd);
                                                  uVar34 = (*(code *)*puStack_84)(uStack_88);
                                                  bVar5 = UIConstant::Is16By9((void *)uVar34,
                                                                              (void *)((ulonglong)
                                                                                       uVar34 >>
                                                                                      0x20));
                                                  pRVar8 = Res2DManager::GetInstance
                                                                     ((void *)0x0,(void *)0x0);
                                                  if (pRVar8 != (Res2DManager *)0x0) {
                                                    pUVar18 = pRVar8->vUI;
                                                  }
                                                  if (pRVar8 != (Res2DManager *)0x0 &&
                                                      pUVar18 != (UIStateManager *)0x0) {
                                                    pvVar9 = (pUVar18->m_UnityRuntimeReferenceData).
                                                             cachedPtr;
                                                    if (bVar5) {
                                                      if (pvVar9 < (void *)0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pUVar19 = (UnitUI *)
                                                                pUVar18[2].
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID;
                                                      iVar7 = UnityEngine.Screen::get_height
                                                                        ((void *)0x0,(void *)0x0);
                                                      iVar12 = *(int *)puVar2;
                                                      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar12 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar12 = *(int *)puVar2;
                                                      }
                                                      uVar13 = *(undefined4 *)
                                                                (*(int *)(iVar12 + 0x50) + 8);
                                                      fVar33 = *(float *)(*(int *)(iVar12 + 0x50) +
                                                                         0xc);
                                                      iVar12 = UnityEngine.Screen::get_width
                                                                         ((void *)0x0,(void *)0x0);
                                                      pUVar10 = (UIImage *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar1);
                                                      auVar22._12_4_ = 0;
                                                      auVar22._0_12_ = extraout_var_02;
                                                      auVar22 = auVar22 << 0x20;
                                                      UIImage::_ctor(pUVar10,(void *)0x0);
                                                      *(UIImage **)(iVar14 + 0x40) = pUVar10;
                                                      uVar34 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0
                                                                         ,0x20);
                                                      auVar23._8_8_ = auVar22._8_8_;
                                                      auVar23._0_8_ =
                                                           FloatVectorMult(uVar34,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar13),2,0x20);
                                                  uVar34 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,
                                                                     0x20);
                                                  auVar24._4_12_ = auVar23._4_12_;
                                                  auVar24._0_4_ = (float)auVar23._0_8_ / fVar33;
                                                  uVar34 = FloatVectorSub(auVar24._0_8_,uVar34,2,
                                                                          0x20);
                                                  uVar34 = FloatVectorAbsolute(uVar34,4);
                                                  uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                                                  iVar7 = (int)uVar34 / 2;
                                                  uVar34 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,
                                                                     0x20);
                                                  if (pUVar10 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar10,pUVar19,0,(void *)0x0
                                                                      );
                                                    pUVar10 = *(UIImage **)(iVar14 + 0x40);
                                                    UVar25 = UnityEngine.Color::get_black
                                                                       (apvStack_118,(void *)0x0);
                                                    if (pUVar10 != (UIImage *)0x0) {
                                                      uVar34 = FloatVectorMult(uVar34,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar10,UVar25,apvStack_118[0]);
                                                  pUVar10 = *(UIImage **)(iVar14 + 0x40);
                                                  uStack_11c = 0;
                                                  pvStack_120 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar25._0_8_,UVar25.b,UVar25.a,
                                                             &pvStack_120);
                                                  if (pUVar10 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar10,UVar25._0_8_,
                                                                     pvStack_120);
                                                    pUVar10 = *(UIImage **)(iVar14 + 0x40);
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
                                                    pvStack_130 = pvVar16;
                                                    fStack_12c = fVar30;
                                                    pAStack_128 = pAVar31;
                                                    pFStack_124 = pFVar32;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_03,left,top,width,height,
                                                               &pvStack_130);
                                                    if (pUVar10 != (UIImage *)0x0) {
                                                      uVar13 = 0;
                                                      pFVar35 = pFStack_124;
                                                      UIImage::set_Rect(pUVar10,__this_03,
                                                                        pvStack_130);
                                                      iVar12 = *(int *)(iVar14 + 8);
                                                      iVar7 = extraout_r2;
                                                      if (iVar12 != 0) {
                                                        iVar7 = *(int *)(iVar12 + 0x28);
                                                      }
                                                      if (iVar12 != 0 && iVar7 != 0) {
                                                        uVar17 = *(undefined4 *)(iVar14 + 0x40);
                                                        func_0x00e97d5c(&uStack_88,6);
                                                        (*(code *)*puStack_84)
                                                                  (uStack_88,uVar17,puStack_84,
                                                                   (code *)*puStack_84,pFVar35,
                                                                   uVar13);
                                                        pUVar10 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar1);
                                                        UIImage::_ctor(pUVar10,(void *)0x0);
                                                        *(UIImage **)(iVar14 + 0x40) = pUVar10;
                                                        if (pUVar10 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar10,pUVar19,0,
                                                                             (void *)0x0);
                                                          pUVar10 = *(UIImage **)(iVar14 + 0x40);
                                                          UVar25 = UnityEngine.Color::get_black
                                                                             (apvStack_140,
                                                                              (void *)0x0);
                                                          if (pUVar10 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar10,UVar25,
                                                                              apvStack_140[0]);
                                                            pUVar10 = *(UIImage **)(iVar14 + 0x40);
                                                            fStack_144 = 0.0;
                                                            pvStack_148 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar25._0_8_,UVar25.b,
                                                                       UVar25.a,&pvStack_148);
                                                            if (pUVar10 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar10,UVar25._0_8_,
                                                                               pvStack_148);
                                                              pUVar10 = *(UIImage **)(iVar14 + 0x40)
                                                              ;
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
                                                  auStack_168._16_4_ = pvVar16;
                                                  auStack_168._20_4_ = fVar30;
                                                  auStack_168._24_4_ = pAVar31;
                                                  auStack_168._28_4_ = pFVar32;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,auStack_168 + 0x10);
                                                  if (pUVar10 != (UIImage *)0x0) {
                                                    uVar13 = 0;
                                                    pFVar32 = (Frame *)auStack_168._28_4_;
                                                    UIImage::set_Rect(pUVar10,__this_04,
                                                                      (void *)auStack_168._16_4_);
                                                    iVar12 = *(int *)(iVar14 + 8);
                                                    iVar7 = extraout_r2_00;
                                                    if (iVar12 != 0) {
                                                      iVar7 = *(int *)(iVar12 + 0x28);
                                                    }
                                                    if (iVar12 != 0 && iVar7 != 0) {
                                                      uVar17 = *(undefined4 *)(iVar14 + 0x40);
                                                      func_0x00e97d5c(&uStack_88,6);
                                                      (*(code *)*puStack_84)
                                                                (uStack_88,uVar17,puStack_84,
                                                                 (code *)*puStack_84,pFVar32,uVar13)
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
                                                    if (pvVar9 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar19 = (UnitUI *)pUVar18[2].nPhaseNext;
                                                    if (pUVar19 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar10 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar1)
                                                    ;
                                                    UIImage::_ctor(pUVar10,(void *)0x0);
                                                    *(UIImage **)(iVar14 + 0x40) = pUVar10;
                                                    if (pUVar10 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar10,pUVar19,0,
                                                                         (void *)0x0);
                                                      pUVar10 = *(UIImage **)(iVar14 + 0x40);
                                                      if (pUVar10 != (UIImage *)0x0) {
                                                        UVar20 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_168,
                                                                            pUVar10);
                                                        UIImage::set_Rect(pUVar10,UVar20,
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
  iVar14 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if ((iVar14 != 0x470) &&
     (iVar14 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0), iVar14 != 0x536)) {
    UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  }
  return;
}



// void NetStatisticsUIForSurvival__Init (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x250970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Init(NetStatisticsUIBase *__this,void *method)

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



// void NetStatisticsUIForSurvival__Close (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x250974

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Close(NetStatisticsUIBase *__this,void *method)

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



// void NetStatisticsUIForSurvival__Create (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x250978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Create(NetStatisticsUIForSurvival *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  NetStatisticsUIForSurvival *pNVar6;
  byte bVar7;
  bool bVar8;
  undefined4 uVar9;
  Res2DManager *pRVar10;
  UnityEngine_Transform *pUVar11;
  GameApp *__this_00;
  GameWorld *__this_01;
  int iVar12;
  Player *pPVar13;
  Player *pPVar14;
  undefined4 extraout_r0;
  Player *extraout_r0_00;
  Player *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Player *extraout_r0_04;
  NetStatisticsUIForSurvival *extraout_r0_05;
  Player *extraout_r0_06;
  undefined4 extraout_r0_07;
  Player *extraout_r0_08;
  undefined4 extraout_r0_09;
  Player *extraout_r0_10;
  void *pvVar15;
  System_String *pSVar16;
  Player *extraout_r0_11;
  undefined4 extraout_r0_12;
  Player *extraout_r0_13;
  Player *extraout_r0_14;
  undefined4 extraout_r0_15;
  Player *extraout_r0_16;
  Player *extraout_r0_17;
  undefined4 extraout_r0_18;
  Player *extraout_r0_19;
  Rank *pRVar17;
  UserState *__this_02;
  UIMarquee *pUVar18;
  void *method_00;
  Player *extraout_r0_20;
  float x;
  int extraout_r0_21;
  UIDialog *__this_03;
  NetStatisticsUIForSurvival *extraout_r0_22;
  NetStatisticsUIForSurvival *extraout_r0_23;
  Player *extraout_r0_24;
  undefined4 extraout_r0_25;
  UIStateManager *pUVar19;
  int iVar20;
  UIControl *pUVar21;
  UnitUI *ui;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *method_05;
  UIManager *extraout_r2_07;
  UIManager *pUVar22;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  UIManager *extraout_r2_11;
  UIManager *extraout_r2_12;
  UIManager *extraout_r2_13;
  UIManager *extraout_r2_14;
  UIManager *extraout_r2_15;
  UIManager *extraout_r2_16;
  UIManager *extraout_r2_17;
  UIManager *extraout_r2_18;
  UIManager *extraout_r2_19;
  UIManager *extraout_r2_20;
  UIManager *extraout_r2_21;
  UIManager *extraout_r2_22;
  UIManager *extraout_r2_23;
  UIManager *extraout_r2_24;
  UIManager *extraout_r2_25;
  UIManager *extraout_r2_26;
  UIManager *extraout_r2_27;
  UIManager *extraout_r2_28;
  UIManager *extraout_r2_29;
  UIManager *extraout_r2_30;
  UIManager *extraout_r2_31;
  UIManager *extraout_r2_32;
  UIManager *extraout_r2_33;
  UIManager *extraout_r2_34;
  UIManager *extraout_r2_35;
  UIManager *extraout_r2_36;
  UIManager *extraout_r2_37;
  UIManager *extraout_r2_38;
  UIManager *extraout_r2_39;
  UIManager *extraout_r2_40;
  UIManager *extraout_r2_41;
  UIManager *extraout_r2_42;
  UIManager *extraout_r2_43;
  UIManager *extraout_r2_44;
  UIManager *extraout_r2_45;
  UIManager *extraout_r2_46;
  UIManager *extraout_r2_47;
  UIManager *extraout_r2_48;
  UIManager *extraout_r2_49;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  Player *pPVar23;
  UIImage *pUVar24;
  MessageBoxUI *pMVar25;
  uint uVar26;
  Player *unaff_r5;
  Player *pPVar27;
  void *pvVar28;
  code *pcVar29;
  Player *unaff_r6;
  NetStatisticsUIForSurvival *pNVar30;
  NetStatisticsUIForSurvival *pNVar31;
  bool *pbVar32;
  Player *unaff_r11;
  Player *pPVar33;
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
  UnityEngine_Rect UVar34;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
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
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_12;
  undefined1 auVar35 [16];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined1 extraout_var_46 [12];
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_48 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_56 [12];
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  undefined1 auVar37 [12];
  undefined1 auVar36 [16];
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  undefined1 auVar38 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined4 *puStackY_500;
  undefined4 *puStackY_4fc;
  undefined4 uStackY_4f8;
  undefined4 uStackY_4f4;
  undefined4 uStackY_4f0;
  undefined4 uStackY_4ec;
  undefined4 uStackY_4e8;
  undefined4 uStackY_4e4;
  undefined4 uStackY_4e0;
  undefined4 uStackY_4dc;
  undefined4 uStackY_4d8;
  undefined4 uStackY_4d4;
  undefined4 uStackY_4d0;
  undefined4 uStackY_4cc;
  void *pvStackY_4c8;
  undefined4 *puStackY_4c4;
  UnityEngine_GameObject *pUStackY_4c0;
  Player *pPStackY_4bc;
  UnityEngine_CharacterController *pUStackY_4b8;
  undefined1 auStackY_4b4 [4];
  Player *pPStackY_4b0;
  undefined *puStackY_49c;
  undefined *puStackY_498;
  Timer ***pppTStackY_494;
  UnityEngine_GameObject *pUStackY_490;
  undefined1 *puStackY_48c;
  undefined8 uStackY_480;
  undefined8 uStackY_478;
  undefined8 uStackY_470;
  undefined8 uStackY_468;
  undefined8 uStackY_460;
  undefined8 uStackY_458;
  undefined8 uStackY_450;
  Timer **ppTStackY_428;
  int iStackY_424;
  float fStackY_420;
  undefined4 *puStackY_41c;
  undefined8 uStackY_418;
  NetStatisticsUIForSurvival *pNStackY_410;
  NetStatisticsUIForSurvival *pNStackY_40c;
  Player *pPStackY_408;
  Player *pPStackY_404;
  Player *pPStackY_400;
  Player *pPStackY_3fc;
  Timer *pTStackY_3f8;
  Timer *pTStackY_3f4;
  PlayerState *pPStack_3b0;
  Player *pPStack_3ac;
  WayPoint *pWStack_3a8;
  undefined1 auStack_398 [32];
  undefined1 auStack_378 [32];
  undefined1 auStack_358 [32];
  undefined1 auStack_338 [32];
  undefined1 auStack_318 [32];
  undefined1 auStack_2f8 [28];
  Player *pPStack_2dc;
  undefined1 auStack_2d8 [32];
  UnityEngine_Rect UStack_2b8;
  undefined1 auStack_2a8 [32];
  UnityEngine_Rect UStack_288;
  undefined1 auStack_278 [32];
  UnityEngine_Rect UStack_258;
  undefined1 auStack_248 [32];
  UnityEngine_Rect UStack_228;
  UnitUI UStack_218;
  undefined1 auStack_200 [32];
  UnityEngine_Rect UStack_1e0;
  UnitUI UStack_1d0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [32];
  undefined1 auStack_190 [32];
  undefined1 auStack_170 [32];
  UnityEngine_Rect UStack_150;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  UserState *pUStack_70;
  NavigationBarUI *pNStack_6c;
  UnityEngine_GameObject *pUStack_68;
  UnityEngine_Transform *pUStack_64;
  
  pPVar23 = (Player *)0x141eba4;
  if (cRam0141eba4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x437);
    *(undefined4 *)PTR_DAT_0127f594 = uVar9;
    uVar9 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar9;
    uVar9 = func_0x00e8e7f8(0x438);
    *(undefined4 *)PTR_DAT_0127f584 = uVar9;
    uVar9 = func_0x00e8e7f8(0x439);
    *(undefined4 *)PTR_DAT_0127f588 = uVar9;
    uVar9 = func_0x00e8e7f8(0x43a);
    *(undefined4 *)PTR_DAT_0127f590 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar9;
    uVar9 = func_0x00e8e7f8(0x391);
    method = PTR_DAT_0127ef78;
    *(undefined4 *)PTR_DAT_0127ef78 = uVar9;
    cRam0141eba4 = '\x01';
  }
  auVar38 = (undefined1  [16])0x0;
  pNVar30 = (NetStatisticsUIForSurvival *)&uStack_80;
  auStack_90._0_4_ = (void *)0x0;
  auStack_90._4_4_ = (void *)0x0;
  auStack_90._8_4_ = (UnityEngine_GameObject *)0x0;
  auStack_90._12_4_ = (UnityEngine_Transform *)0x0;
  uStack_a0._0_4_ = (UnityEngine_Transform *)0x0;
  uStack_a0._4_4_ = (UnityEngine_Transform *)0x0;
  uStack_98._0_4_ = (UnityEngine_Transform *)0x0;
  uStack_98._4_4_ = (void *)0x0;
  uStack_b0._0_4_ = (void *)0x0;
  uStack_b0._4_4_ = (Timer *)0x0;
  uStack_a8._0_4_ = (PlayerSkill *)0x0;
  uStack_a8._4_4_ = 0.0;
  uStack_c0._0_1_ = 0;
  uStack_c0._1_3_ = 0;
  uStack_c0._4_4_ = 0;
  uStack_b8._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_b8._4_4_ = (void *)0x0;
  uStack_d0._0_4_ = (void *)0x0;
  uStack_d0._4_4_ = (Timer *)0x0;
  uStack_c8._0_4_ = (UserState *)0x0;
  uStack_c8._4_4_ = 0.0;
  uStack_e0._0_4_ = (UnityEngine_CharacterController *)0x0;
  uStack_e0._4_4_ = 0;
  uStack_d8._0_1_ = 0;
  uStack_d8._1_3_ = 0;
  uStack_d8._4_4_ = (Weapon *)0x0;
  uStack_f0._0_4_ = (void *)0x0;
  uStack_f0._4_4_ = (void *)0x0;
  uStack_e8._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_e8._4_4_ = (UnityEngine_Transform *)0x0;
  uStack_100._0_4_ = (AlphaAnimationScript *)0x0;
  uStack_100._4_4_ = (UVOffsetScript *)0x0;
  uStack_f8._0_4_ = (void *)0x0;
  uStack_f8._4_4_ = (void *)0x0;
  uStack_110._0_4_ = (Timer *)0x0;
  uStack_110._4_1_ = false;
  uStack_110._5_1_ = false;
  uStack_110._6_2_ = 0;
  uStack_108._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_108._4_4_ = (UnityEngine_GameObject *)0x0;
  uStack_120._0_4_ = (Timer *)0x0;
  uStack_120._4_4_ = 0;
  uStack_118._0_1_ = false;
  uStack_118._1_3_ = 0;
  uStack_118._4_4_ = (Timer *)0x0;
  uStack_130._0_4_ = (Timer *)0x0;
  uStack_130._4_4_ = (Timer *)0x0;
  uStack_128._0_4_ = (Timer *)0x0;
  uStack_128._4_4_ = (Timer *)0x0;
  uStack_140._0_4_ = 0.0;
  uStack_140._4_4_ = (void *)0x0;
  uStack_138._0_1_ = false;
  uStack_138._1_1_ = false;
  uStack_138._2_2_ = 0;
  uStack_138._4_4_ = 0;
  UStack_150.m_XMin = 0.0;
  UStack_150.m_YMin = 0.0;
  UStack_150.m_Width = 0.0;
  UStack_150.m_Height = 0.0;
  uStack_80._0_4_ = (void *)0x0;
  uStack_80._4_4_ = (void *)0x0;
  uStack_78._0_4_ = (UIStateManager *)0x0;
  uStack_78._4_4_ = (Player *)0x0;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)__this,method);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pPVar23 = pRVar10->vUI;
  }
  pNVar31 = __this;
  if (pRVar10 != (Res2DManager *)0x0 && pPVar23 != (Player *)0x0) {
    if (pPVar23->playerTransform < (UnityEngine_Transform *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar33 = (Player *)pPVar23->speedBooth;
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pPVar23 = pRVar10->vUI;
    }
    unaff_r11 = pPVar33;
    if (pRVar10 != (Res2DManager *)0x0 && pPVar23 != (Player *)0x0) {
      if (pPVar23->playerTransform < (UnityEngine_Transform *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)pPVar23->pickupCash;
      uVar9 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar9);
      pPVar23 = (Player *)func_0x00e860a0(uVar9,2);
      if (pPVar23 != (Player *)0x0) {
        pUVar11 = pPVar23->playerTransform;
        if (pUVar11 == (UnityEngine_Transform *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
          pUVar11 = pPVar23->playerTransform;
        }
        *(undefined1 *)&((UnityEngine_Rect *)&pPVar23->cc)->m_XMin = 0x15;
        if (pUVar11 < (UnityEngine_Transform *)0x2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127d3a0;
        *(undefined1 *)((int)&((UnityEngine_Rect *)&pPVar23->cc)->m_XMin + 1) = 0x16;
        unaff_r5 = (Player *)func_0x00e919f4(*(undefined4 *)puVar2);
        unaff_r6 = (Player *)0x0;
        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
        __this->rankingTitleImg = (UIImage *)unaff_r5;
        if (unaff_r5 != (Player *)0x0) {
          UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pPVar33,7,pPVar23,(void *)0x0);
          pUVar24 = __this->rankingTitleImg;
          pPVar23 = (Player *)0x0;
          if (pUVar24 != (UIImage *)0x0) {
            UVar34 = UIImage::GetObjectRect((UIImage *)(auStack_170 + 0x10),pUVar24);
            UIImage::set_Rect(pUVar24,UVar34,(void *)auStack_170._16_4_);
            pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
            UIImage::_ctor(pUVar24,(void *)0x0);
            __this->monsterTitleImg = pUVar24;
            pPVar23 = (Player *)0x0;
            unaff_r5 = (Player *)0x0;
            if (pUVar24 != (UIImage *)0x0) {
              UIImage::AddObject(pUVar24,(UnitUI *)pPVar33,7,0x17,(void *)0x0);
              pUVar24 = __this->monsterTitleImg;
              pPVar23 = (Player *)0x0;
              if (pUVar24 != (UIImage *)0x0) {
                UVar34 = UIImage::GetObjectRect((UIImage *)auStack_170,pUVar24);
                UIImage::set_Rect(pUVar24,UVar34,(void *)auStack_170._0_4_);
                pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                UIImage::_ctor(pUVar24,(void *)0x0);
                __this->pickupTitleImg = pUVar24;
                pPVar23 = (Player *)0x0;
                unaff_r5 = (Player *)0x0;
                if (pUVar24 != (UIImage *)0x0) {
                  UIImage::AddObject(pUVar24,(UnitUI *)pPVar33,7,0x18,(void *)0x0);
                  pUVar24 = __this->pickupTitleImg;
                  pPVar23 = (Player *)0x0;
                  if (pUVar24 != (UIImage *)0x0) {
                    UVar34 = UIImage::GetObjectRect((UIImage *)(auStack_190 + 0x10),pUVar24);
                    UIImage::set_Rect(pUVar24,UVar34,(void *)auStack_190._16_4_);
                    pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                    UIImage::_ctor(pUVar24,(void *)0x0);
                    __this->energyTitleImg = pUVar24;
                    pPVar23 = (Player *)0x0;
                    unaff_r5 = (Player *)0x0;
                    if (pUVar24 != (UIImage *)0x0) {
                      UIImage::AddObject(pUVar24,(UnitUI *)pPVar33,7,0x19,(void *)0x0);
                      pUVar24 = __this->energyTitleImg;
                      pPVar23 = (Player *)0x0;
                      if (pUVar24 != (UIImage *)0x0) {
                        UVar34 = UIImage::GetObjectRect((UIImage *)auStack_190,pUVar24);
                        UIImage::set_Rect(pUVar24,UVar34,(void *)auStack_190._0_4_);
                        pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                        UIImage::_ctor(pUVar24,(void *)0x0);
                        __this->bonusTitleImg = pUVar24;
                        pPVar23 = (Player *)0x0;
                        unaff_r5 = (Player *)0x0;
                        if (pUVar24 != (UIImage *)0x0) {
                          UIImage::AddObject(pUVar24,(UnitUI *)pPVar33,7,0x1a,(void *)0x0);
                          pPVar23 = (Player *)__this->bonusTitleImg;
                          if (pPVar23 != (Player *)0x0) {
                            pPVar27 = (Player *)0x0;
                            UVar34 = UIImage::GetObjectRect((UIImage *)(auStack_1b0 + 0x10),pPVar23)
                            ;
                            UIImage::set_Rect((UIImage *)pPVar23,UVar34,(void *)auStack_1b0._16_4_);
                            unaff_r5 = pPVar27;
                            if (__this->players != (void *)0x0) {
                              func_0x00e97d5c(&pUStack_70,0x17);
                              (*pNStack_6c->klass)(pUStack_70);
                              Sort(__this,__this->player,method_02);
                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if (__this_00 != (GameApp *)0x0) {
                                __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
                                if (__this_01 != (GameWorld *)0x0) {
                                  pPVar23 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
                                  if (pPVar23 == (Player *)0x0) goto LAB_00256e0c;
                                  unaff_r6 = (Player *)&pUStack_70;
                                  pPVar27 = (Player *)0x0;
                                  while( true ) {
                                    func_0x00e97d5c(unaff_r6,0x14,pPVar23);
                                    iVar12 = (*pNStack_6c->klass)(pUStack_70);
                                    if (iVar12 <= (int)pPVar27) break;
                                    func_0x00e97d5c(unaff_r6,0x1f,pPVar23);
                                    pPVar13 = (Player *)(*pNStack_6c->klass)(pUStack_70,pPVar27);
                                    Sort(__this,pPVar13,method_03);
                                    pPVar27 = (Player *)((int)&pPVar27->klass + 1);
                                  }
                                }
                                unaff_r5 = pPVar27;
                                if (__this->players != (void *)0x0) {
                                  func_0x00e97d5c(&pUStack_70,0x14);
                                  pPVar13 = (Player *)(*pNStack_6c->klass)(pUStack_70);
                                  unaff_r6 = pPVar13;
                                  if (__this->players != (void *)0x0) {
                                    pPVar23 = (Player *)&pUStack_70;
                                    pPVar27 = (Player *)0x0;
                                    pPStack_3ac = (Player *)0x0;
                                    do {
                                      func_0x00e97d5c(pPVar23,0x14);
                                      iVar12 = (*pNStack_6c->klass)(pUStack_70);
                                      if (iVar12 <= (int)pPVar27) goto LAB_00254e7c;
                                      unaff_r5 = pPVar27;
                                      if (__this->players == (void *)0x0) goto LAB_00256e0c;
                                      func_0x00e97d5c(pPVar23,0x1f);
                                      pPVar14 = (Player *)(*pNStack_6c->klass)(pUStack_70,pPVar27);
                                      AddExtraBonus(__this,pPVar14,method_04);
                                      if (__this->players == (void *)0x0) goto LAB_00256e0c;
                                      func_0x00e97d5c(pPVar23,0x1f);
                                      pPVar14 = (Player *)(*pNStack_6c->klass)(pUStack_70,pPVar27);
                                      if (pPVar14 == __this->player) {
                                        pPStack_3ac = pPVar27;
                                      }
                                      pPVar27 = (Player *)((int)&pPVar27->klass + 1);
                                    } while (__this->players != (void *)0x0);
                                  }
                                  func_0x00e899f0();
LAB_00254e7c:
                                  unaff_r5 = pPVar27;
                                  if (pPVar33 != (Player *)0x0) {
                                    UnitUI::GetModulePositionRect
                                              ((UnitUI *)auStack_1b0,(int)pPVar33,0,7,(void *)0x1f);
                                    puVar3 = PTR_DAT_0127ef94;
                                    uStack_80 = auStack_1b0._0_8_;
                                    uStack_78 = auStack_1b0._8_8_;
                                    uVar9 = *(undefined4 *)PTR_DAT_0127ef94;
                                    func_0x00e87108(uVar9);
                                    unaff_r6 = (Player *)func_0x00e860a0(uVar9,pPVar13);
                                    __this->rankingImg = unaff_r6;
                                    pPVar23 = pPVar13;
                                    if ((int)pPVar13 < 1) {
LAB_00255006:
                                      pNVar31 = (NetStatisticsUIForSurvival *)0x0;
                                      unaff_r5 = pPVar27;
                                      if (ui != (UnitUI *)0x0) {
                                        UnitUI::GetModulePositionRect
                                                  (&UStack_1d0,(int)ui,0,0,(void *)0x0);
                                        auStack_90._0_8_ = UStack_1d0._0_8_;
                                        auStack_90._8_8_ = UStack_1d0._8_8_;
                                        uVar9 = *(undefined4 *)puVar3;
                                        func_0x00e87108(uVar9);
                                        pPVar23 = (Player *)func_0x00e860a0(uVar9,pPVar13);
                                        __this->playerFlagImg = pPVar23;
                                        puVar1 = PTR_DAT_0127ccd8;
                                        if ((int)pPVar13 < 1) {
LAB_00255334:
                                          unaff_r11 = (Player *)0x0;
                                          UnitUI::GetModulePositionRect
                                                    (&UStack_218,(int)pPVar33,0,7,(void *)0x1b);
                                          uStack_a0 = UStack_218._0_8_;
                                          uStack_98 = UStack_218._8_8_;
                                          uVar9 = *(undefined4 *)puVar3;
                                          func_0x00e87108(uVar9);
                                          unaff_r6 = (Player *)func_0x00e860a0(uVar9,pPVar13);
                                          __this->monsterCashBGImg = unaff_r6;
                                          pNVar30 = __this;
                                          if ((int)pPVar13 < 1) {
LAB_0025549e:
                                            puVar4 = PTR_DAT_0127f594;
                                            uVar9 = *(undefined4 *)PTR_DAT_0127f594;
                                            func_0x00e87108(uVar9);
                                            pPVar23 = (Player *)func_0x00e860a0(uVar9,pPVar13);
                                            __this->monsterCashNum = pPVar23;
                                            puVar1 = PTR_DAT_0127d3ac;
                                            pNVar31 = (NetStatisticsUIForSurvival *)PTR_DAT_0127ccd8
                                            ;
                                            if ((int)pPVar13 < 1) {
LAB_0025563a:
                                              UnitUI::GetModulePositionRect
                                                        ((UnitUI *)auStack_248,(int)pPVar33,0,7,
                                                         (void *)0x1c);
                                              uStack_b0 = auStack_248._0_8_;
                                              uStack_a8 = auStack_248._8_8_;
                                              uVar9 = *(undefined4 *)puVar3;
                                              func_0x00e87108(uVar9);
                                              unaff_r6 = (Player *)func_0x00e860a0(uVar9,pPVar13);
                                              __this->pickupCashBGImg = unaff_r6;
                                              if ((int)pPVar13 < 1) {
LAB_0025579a:
                                                uVar9 = *(undefined4 *)puVar4;
                                                func_0x00e87108(uVar9);
                                                pPVar23 = (Player *)func_0x00e860a0(uVar9,pPVar13);
                                                __this->pickupCashNum = pPVar23;
                                                puVar1 = PTR_DAT_0127d3ac;
                                                pNVar31 = (NetStatisticsUIForSurvival *)
                                                          PTR_DAT_0127ccd8;
                                                if ((int)pPVar13 < 1) {
LAB_0025592a:
                                                  UnitUI::GetModulePositionRect
                                                            ((UnitUI *)auStack_278,(int)pPVar33,0,7,
                                                             (void *)0x1d);
                                                  uStack_c0 = auStack_278._0_8_;
                                                  uStack_b8 = auStack_278._8_8_;
                                                  uVar9 = *(undefined4 *)puVar3;
                                                  func_0x00e87108(uVar9);
                                                  unaff_r6 = (Player *)
                                                             func_0x00e860a0(uVar9,pPVar13);
                                                  __this->pickupEnergyBGImg = unaff_r6;
                                                  if ((int)pPVar13 < 1) {
LAB_00255a8a:
                                                    uVar9 = *(undefined4 *)puVar4;
                                                    func_0x00e87108(uVar9);
                                                    pPVar23 = (Player *)
                                                              func_0x00e860a0(uVar9,pPVar13);
                                                    __this->pickupEnergyNum = pPVar23;
                                                    puVar1 = PTR_DAT_0127d3ac;
                                                    pNVar31 = (NetStatisticsUIForSurvival *)
                                                              PTR_DAT_0127ccd8;
                                                    if ((int)pPVar13 < 1) {
LAB_00255c1a:
                                                      UnitUI::GetModulePositionRect
                                                                ((UnitUI *)auStack_2a8,(int)pPVar33,
                                                                 0,7,(void *)0x1e);
                                                      uStack_d0 = auStack_2a8._0_8_;
                                                      uStack_c8 = auStack_2a8._8_8_;
                                                      uVar9 = *(undefined4 *)puVar3;
                                                      func_0x00e87108(uVar9);
                                                      unaff_r6 = (Player *)
                                                                 func_0x00e860a0(uVar9,pPVar13);
                                                      __this->bonusBGImg = unaff_r6;
                                                      if ((int)pPVar13 < 1) {
LAB_00255d7a:
                                                        uVar9 = *(undefined4 *)puVar4;
                                                        func_0x00e87108(uVar9);
                                                        pPVar23 = (Player *)
                                                                  func_0x00e860a0(uVar9,pPVar13);
                                                        __this->bonusNum = pPVar23;
                                                        puVar1 = PTR_DAT_0127d3ac;
                                                        pNVar31 = (NetStatisticsUIForSurvival *)
                                                                  PTR_DAT_0127ccd8;
                                                        unaff_r5 = pPVar13;
                                                        pNVar6 = (NetStatisticsUIForSurvival *)0x0;
                                                        if ((int)pPVar13 < 1) {
LAB_00255f0a:
                                                          pNVar31 = pNVar6;
                                                          pPVar23 = (Player *)__this->userState;
                                                          if (pPVar23 != (Player *)0x0) {
                                                            iVar12 = UserState::GetExp((UserState *)
                                                                                       pPVar23,(void
                                                                                                *)
                                                  0x0);
                                                  pRVar17 = UserState::GetRank((UserState *)pPVar23,
                                                                               iVar12,(void *)0x0);
                                                  __this_02 = (UserState *)0x0;
                                                  if (pRVar17 != (Rank *)0x0) {
                                                    __this->curRank = (uint)pRVar17->rankID;
                                                    __this_02 = __this->userState;
                                                  }
                                                  if (pRVar17 != (Rank *)0x0 &&
                                                      __this_02 != (UserState *)0x0) {
                                                    pPVar23 = UserState::GetRankList
                                                                        (__this_02,(void *)0x0);
                                                    if (__this->userState != (UserState *)0x0) {
                                                      unaff_r5 = (Player *)
                                                                 UserState::GetExp(__this->userState
                                                                                   ,(void *)0x0);
                                                      if (__this->player != (Player *)0x0) {
                                                        iVar12 = Player::GetExp(__this->player,
                                                                                (void *)0x0);
                                                        unaff_r5 = (Player *)
                                                                   ((int)&unaff_r5->klass + iVar12);
                                                        __this->totalExp = (int)unaff_r5;
                                                        if (pPVar23 != (Player *)0x0) {
                                                          func_0x00e97d5c(&pUStack_70,0x14,pPVar23);
                                                          unaff_r6 = (Player *)
                                                                     (*pNStack_6c->klass)
                                                                               (pUStack_70);
                                                          func_0x00e97d5c(&pUStack_70,0x1f,pPVar23);
                                                          iVar12 = (*pNStack_6c->klass)
                                                                             (pUStack_70,
                                                                              &unaff_r6[-1].
                                                                                                                                                              
                                                  <SniperAttack>k__BackingField);
                                                  if (iVar12 != 0) {
                                                    iVar12 = UnityEngine.Mathf::Min
                                                                       ((void *)0x0,(int)unaff_r5,
                                                                        *(int *)(iVar12 + 0xc),
                                                                        (void *)0x0);
                                                    __this->totalExp = iVar12;
                                                    pUVar24 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    UIImage::_ctor(pUVar24,(void *)0x0);
                                                    __this->cashImg = pUVar24;
                                                    pPVar23 = (Player *)0x0;
                                                    unaff_r6 = (Player *)__this;
                                                    unaff_r11 = (Player *)0x0;
                                                    if (pUVar24 != (UIImage *)0x0) {
                                                      pNVar31 = (NetStatisticsUIForSurvival *)0x3;
                                                      UIImage::AddObject(pUVar24,(UnitUI *)pPVar33,7
                                                                         ,0x2b,3,(void *)0x0);
                                                      pUVar24 = __this->cashImg;
                                                      pPVar23 = (Player *)0x0;
                                                      if (pUVar24 != (UIImage *)0x0) {
                                                        unaff_r11 = (Player *)0x0;
                                                        UVar34 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_2d8,
                                                                            pUVar24);
                                                        UIImage::set_Rect(pUVar24,UVar34,
                                                                          (void *)auStack_2d8._0_4_)
                                                        ;
                                                        pPVar27 = *(Player **)puVar3;
                                                        func_0x00e87108(pPVar27);
                                                        unaff_r5 = (Player *)
                                                                   func_0x00e860a0(pPVar27,3);
                                                        __this->cashMarqueeImg = unaff_r5;
                                                        pNVar31 = (NetStatisticsUIForSurvival *)0x4;
                                                        while( true ) {
                                                          unaff_r6 = (Player *)
                                                                     func_0x00e919f4(*(undefined4 *)
                                                                                      puVar2);
                                                          UIImage::_ctor((UIImage *)unaff_r6,
                                                                         (void *)0x0);
                                                          pPVar23 = pPVar27;
                                                          if (unaff_r5 == (Player *)0x0) break;
                                                          pPVar23 = (Player *)&pNVar31[-1].soundFreq
                                                          ;
                                                          if (unaff_r5->playerTransform <= pPVar23)
                                                          {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((unaff_r6 != (Player *)0x0) &&
                                                             (iVar12 = func_0x00e87760(*(undefined4
                                                                                         *)((int)
                                                  unaff_r5->klass + 0x18),unaff_r6->klass),
                                                  iVar12 == 0)) goto LAB_00256e04;
                                                  (&unaff_r5->klass)[(int)pNVar31] = unaff_r6;
                                                  unaff_r5 = __this->cashMarqueeImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if (unaff_r5->playerTransform <= pPVar23) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&unaff_r5->klass)[(int)pNVar31] ==
                                                      (UIImage *)0x0) break;
                                                  pPVar27 = (Player *)
                                                            ((int)&pNVar31->continueBtn + 2);
                                                  UIImage::AddObject((&unaff_r5->klass)
                                                                     [(int)pNVar31],
                                                                     (UnitUI *)pPVar33,7,
                                                                     (int)pPVar27,(void *)0x0);
                                                  pPVar23 = __this->cashMarqueeImg;
                                                  unaff_r5 = pPVar27;
                                                  if (pPVar23 == (Player *)0x0) break;
                                                  unaff_r5 = (Player *)&pNVar31[-1].soundFreq;
                                                  unaff_r6 = pPVar23;
                                                  if (pPVar23->playerTransform <= unaff_r5) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    unaff_r6 = __this->cashMarqueeImg;
                                                    if (unaff_r6 == (Player *)0x0) break;
                                                  }
                                                  if (unaff_r6->playerTransform <= unaff_r5) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&unaff_r6->klass)[(int)pNVar31] ==
                                                      (void *)0x0) break;
                                                  UVar34 = UIImage::GetObjectRect
                                                                     ((UIImage *)
                                                                      (auStack_2f8 + 0x10),
                                                                      (&unaff_r6->klass)
                                                                      [(int)pNVar31]);
                                                  pPVar27 = pPStack_2dc;
                                                  if ((&pPVar23->klass)[(int)pNVar31] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::set_Rect((&pPVar23->klass)[(int)pNVar31],
                                                                    UVar34,(void *)auStack_2f8.
                                                                                   _16_4_);
                                                  if (2 < (int)((int)&pNVar31[-1].soundFreq + 1)) {
                                                    pPVar27 = *(Player **)puVar3;
                                                    func_0x00e87108(pPVar27);
                                                    unaff_r5 = (Player *)func_0x00e860a0(pPVar27,9);
                                                    pNVar31 = (NetStatisticsUIForSurvival *)0x4;
                                                    __this->cashMarqueeMaskImg = unaff_r5;
                                                    unaff_r11 = (Player *)0x0;
                                                    goto LAB_00256132;
                                                  }
                                                  unaff_r5 = __this->cashMarqueeImg;
                                                  pNVar31 = (NetStatisticsUIForSurvival *)
                                                            ((int)&pNVar31->klass + 1);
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
                                                    unaff_r11 = (Player *)0x4;
                                                    while( true ) {
                                                      unaff_r5 = (Player *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar1);
                                                      UINumeric::_ctor((UINumeric *)unaff_r5,
                                                                       (void *)0x0);
                                                      if (pPVar23 == (Player *)0x0) break;
                                                      unaff_r6 = (Player *)
                                                                 ((int)&unaff_r11[-1].
                                                                                                                                                
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)pPVar23->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((unaff_r5 != (Player *)0x0) &&
                                                     (iVar12 = func_0x00e87760(*(undefined4 *)
                                                                                ((int)pPVar23->klass
                                                                                + 0x18),unaff_r5->
                                                                                        klass),
                                                     iVar12 == 0)) goto LAB_00256e04;
                                                  (&pPVar23->klass)[(int)unaff_r11] = unaff_r5;
                                                  pPVar23 = __this->bonusNum;
                                                  if (pPVar23 == (Player *)0x0) break;
                                                  if ((Player *)pPVar23->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&pPVar23->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::set_AlignStyle
                                                            ((&pPVar23->klass)[(int)unaff_r11],1,
                                                             (void *)0x0);
                                                  unaff_r5 = __this->bonusNum;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (__this->players == (void *)0x0) break;
                                                  func_0x00e97d5c(&pUStack_70,0x1f);
                                                  pPVar27 = (Player *)
                                                            (*pNStack_6c->klass)
                                                                      (pUStack_70,unaff_r6);
                                                  if (pPVar27 == (Player *)0x0) break;
                                                  pPVar23 = (Player *)
                                                            Player::GetBounsCash
                                                                      (pPVar27,(void *)0x0);
                                                  pvVar15 = pNVar31->klass;
                                                  pvVar28 = extraout_r2_05;
                                                  if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) &&
                                                     (*(int *)((int)pvVar15 + 0x60) == 0)) {
                                                    pvVar15 = (void *)func_0x00e97f1c();
                                                    pvVar28 = extraout_r2_06;
                                                  }
                                                  pSVar16 = UIConstant::FormatNum
                                                                      (pvVar15,(int)pPVar23,pvVar28)
                                                  ;
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::SetNumeric
                                                            ((&unaff_r5->klass)[(int)unaff_r11],
                                                             (UnitUI *)pPVar33,3,pSVar16,(void *)0x0
                                                            );
                                                  pPVar23 = __this->bonusNum;
                                                  if (pPVar23 == (Player *)0x0) break;
                                                  if ((Player *)pPVar23->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  unaff_r5 = __this->bonusBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (void *)0x0) break;
                                                  UVar34 = UIImage::get_Rect((UIImage *)
                                                                             (auStack_2d8 + 0x10),
                                                                             (&unaff_r5->klass)
                                                                             [(int)unaff_r11]);
                                                  if ((&pPVar23->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  unaff_r6 = (Player *)0x0;
                                                  UINumeric::set_Rect((&pPVar23->klass)
                                                                      [(int)unaff_r11],UVar34,
                                                                      (void *)auStack_2d8._16_4_);
                                                  pNVar6 = pNVar31;
                                                  if ((int)pPVar13 <=
                                                      (int)((int)&unaff_r11[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_00255f0a;
                                                  pPVar23 = __this->bonusNum;
                                                  unaff_r11 = (Player *)((int)&unaff_r11->klass + 1)
                                                  ;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pPVar27 = (Player *)0x4;
                                                    pWStack_3a8 = (WayPoint *)0x0;
                                                    while( true ) {
                                                      pNVar31 = (NetStatisticsUIForSurvival *)0x0;
                                                      unaff_r5 = (Player *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar2);
                                                      __this_28.m_YMin =
                                                           (float)extraout_var_42._0_4_;
                                                      __this_28.m_Width =
                                                           (float)extraout_var_42._4_4_;
                                                      __this_28.m_Height =
                                                           (float)extraout_var_42._8_4_;
                                                      __this_28.m_XMin = extraout_s0_08;
                                                      UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0
                                                                    );
                                                      pPVar23 = pPVar27;
                                                      if (unaff_r6 == (Player *)0x0) break;
                                                      unaff_r11 = (Player *)
                                                                  ((int)&pPVar27[-1].
                                                                                                                                                  
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)unaff_r6->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_28.m_XMin = (float)func_0x00e89944();
                                                    __this_28.m_YMin = (float)extraout_var_43._0_4_;
                                                    __this_28.m_Width = (float)extraout_var_43._4_4_
                                                    ;
                                                    __this_28.m_Height =
                                                         (float)extraout_var_43._8_4_;
                                                  }
                                                  if (unaff_r5 != (Player *)0x0) {
                                                    iVar12 = func_0x00e87760(*(undefined4 *)
                                                                              ((int)unaff_r6->klass
                                                                              + 0x18),unaff_r5->
                                                                                      klass);
                                                    __this_28.m_YMin = (float)extraout_var_44._0_4_;
                                                    __this_28.m_Width = (float)extraout_var_44._4_4_
                                                    ;
                                                    __this_28.m_Height =
                                                         (float)extraout_var_44._8_4_;
                                                    __this_28.m_XMin = extraout_s0_09;
                                                    if (iVar12 == 0) goto LAB_00256e04;
                                                  }
                                                  (&unaff_r6->klass)[(int)pPVar27] = unaff_r5;
                                                  unaff_r5 = __this->bonusBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_28.m_XMin = (float)func_0x00e89944();
                                                    __this_28.m_YMin = (float)extraout_var_45._0_4_;
                                                    __this_28.m_Width = (float)extraout_var_45._4_4_
                                                    ;
                                                    __this_28.m_Height =
                                                         (float)extraout_var_45._8_4_;
                                                  }
                                                  if ((&unaff_r5->klass)[(int)pPVar27] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::AddObject((&unaff_r5->klass)
                                                                     [(int)pPVar27],
                                                                     (UnitUI *)pPVar33,7,0x1e,
                                                                     (void *)0x0);
                                                  pNVar31 = __this->bonusBGImg;
                                                  unaff_r5 = pPVar27;
                                                  if (pNVar31 == (NetStatisticsUIForSurvival *)0x0)
                                                  break;
                                                  if (pNVar31->player <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_28.m_XMin = (float)func_0x00e89944();
                                                    __this_28.m_YMin = (float)extraout_var_46._0_4_;
                                                    __this_28.m_Width = (float)extraout_var_46._4_4_
                                                    ;
                                                    __this_28.m_Height =
                                                         (float)extraout_var_46._8_4_;
                                                  }
                                                  __this_29.m_XMin =
                                                       UnityEngine.Rect::get_x(__this_28,&uStack_d0)
                                                  ;
                                                  __this_29.m_YMin = (float)extraout_var_47._0_4_;
                                                  __this_29.m_Width = (float)extraout_var_47._4_4_;
                                                  __this_29.m_Height = (float)extraout_var_47._8_4_;
                                                  __this_30.m_XMin =
                                                       UnityEngine.Rect::get_y(__this_29,&uStack_d0)
                                                  ;
                                                  __this_30.m_YMin = (float)extraout_var_48._0_4_;
                                                  __this_30.m_Width = (float)extraout_var_48._4_4_;
                                                  __this_30.m_Height = (float)extraout_var_48._8_4_;
                                                  uVar39 = FixedToFP(CONCAT44(pWStack_3a8,
                                                                              pWStack_3a8),0,0,0,
                                                                     0x20);
                                                  unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_18
                                                                                      ,
                                                  extraout_r0_18),uVar39,2,0x20);
                                                  __this_31.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_30,&uStack_d0);
                                                  __this_31.m_YMin = (float)extraout_var_49._0_4_;
                                                  __this_31.m_Width = (float)extraout_var_49._4_4_;
                                                  __this_31.m_Height = (float)extraout_var_49._8_4_;
                                                  __this_32.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_31,&uStack_d0);
                                                  __this_32.m_YMin = (float)extraout_var_50._0_4_;
                                                  __this_32.m_Width = (float)extraout_var_50._4_4_;
                                                  __this_32.m_Height = (float)extraout_var_50._8_4_;
                                                  UStack_2b8._0_8_ = auVar38._0_8_;
                                                  UStack_2b8._8_8_ = auVar38._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_32,left_04,top_04,width_04,
                                                             height_04,&UStack_2b8);
                                                  pPVar23 = (Player *)0x0;
                                                  unaff_r6 = extraout_r0_19;
                                                  unaff_r11 = extraout_r0_17;
                                                  if ((&pNVar31->klass)[(int)pPVar27] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::set_Rect((&pNVar31->klass)[(int)pPVar27],
                                                                    __this_32,
                                                                    (void *)UStack_2b8.m_XMin);
                                                  unaff_r6 = extraout_r0_19;
                                                  unaff_r11 = extraout_r0_17;
                                                  if ((int)pPVar13 <=
                                                      (int)((int)&pPVar27[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_00255d7a;
                                                  unaff_r6 = __this->bonusBGImg;
                                                  pPVar27 = (Player *)((int)&pPVar27->klass + 1);
                                                  pWStack_3a8 = (WayPoint *)
                                                                &pWStack_3a8[2].distances;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    unaff_r11 = (Player *)0x4;
                                                    while( true ) {
                                                      unaff_r5 = (Player *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar1);
                                                      UINumeric::_ctor((UINumeric *)unaff_r5,
                                                                       (void *)0x0);
                                                      if (pPVar23 == (Player *)0x0) break;
                                                      unaff_r6 = (Player *)
                                                                 ((int)&unaff_r11[-1].
                                                                                                                                                
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)pPVar23->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((unaff_r5 != (Player *)0x0) &&
                                                     (iVar12 = func_0x00e87760(*(undefined4 *)
                                                                                ((int)pPVar23->klass
                                                                                + 0x18),unaff_r5->
                                                                                        klass),
                                                     iVar12 == 0)) goto LAB_00256e04;
                                                  (&pPVar23->klass)[(int)unaff_r11] = unaff_r5;
                                                  pPVar23 = __this->pickupEnergyNum;
                                                  if (pPVar23 == (Player *)0x0) break;
                                                  if ((Player *)pPVar23->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&pPVar23->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::set_AlignStyle
                                                            ((&pPVar23->klass)[(int)unaff_r11],1,
                                                             (void *)0x0);
                                                  unaff_r5 = __this->pickupEnergyNum;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (__this->players == (void *)0x0) break;
                                                  func_0x00e97d5c(&pUStack_70,0x1f);
                                                  pPVar27 = (Player *)
                                                            (*pNStack_6c->klass)
                                                                      (pUStack_70,unaff_r6);
                                                  if (pPVar27 == (Player *)0x0) break;
                                                  pPVar23 = (Player *)
                                                            Player::GetPickupEnegy
                                                                      (pPVar27,(void *)0x0);
                                                  pvVar15 = pNVar31->klass;
                                                  pvVar28 = extraout_r2_03;
                                                  if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) &&
                                                     (*(int *)((int)pvVar15 + 0x60) == 0)) {
                                                    pvVar15 = (void *)func_0x00e97f1c();
                                                    pvVar28 = extraout_r2_04;
                                                  }
                                                  pSVar16 = UIConstant::FormatNum
                                                                      (pvVar15,(int)pPVar23,pvVar28)
                                                  ;
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::SetNumeric
                                                            ((&unaff_r5->klass)[(int)unaff_r11],
                                                             (UnitUI *)pPVar33,3,pSVar16,(void *)0x0
                                                            );
                                                  pPVar23 = __this->pickupEnergyNum;
                                                  if (pPVar23 == (Player *)0x0) break;
                                                  if ((Player *)pPVar23->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  unaff_r5 = __this->pickupEnergyBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (void *)0x0) break;
                                                  UVar34 = UIImage::get_Rect((UIImage *)
                                                                             (auStack_2a8 + 0x10),
                                                                             (&unaff_r5->klass)
                                                                             [(int)unaff_r11]);
                                                  if ((&pPVar23->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  unaff_r6 = (Player *)0x0;
                                                  UINumeric::set_Rect((&pPVar23->klass)
                                                                      [(int)unaff_r11],UVar34,
                                                                      (void *)auStack_2a8._16_4_);
                                                  if ((int)pPVar13 <=
                                                      (int)((int)&unaff_r11[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_00255c1a;
                                                  pPVar23 = __this->pickupEnergyNum;
                                                  unaff_r11 = (Player *)((int)&unaff_r11->klass + 1)
                                                  ;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pPVar27 = (Player *)0x4;
                                                    pWStack_3a8 = (WayPoint *)0x0;
                                                    while( true ) {
                                                      pNVar31 = (NetStatisticsUIForSurvival *)0x0;
                                                      unaff_r5 = (Player *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar2);
                                                      __this_23.m_YMin =
                                                           (float)extraout_var_33._0_4_;
                                                      __this_23.m_Width =
                                                           (float)extraout_var_33._4_4_;
                                                      __this_23.m_Height =
                                                           (float)extraout_var_33._8_4_;
                                                      __this_23.m_XMin = extraout_s0_06;
                                                      UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0
                                                                    );
                                                      pPVar23 = pPVar27;
                                                      if (unaff_r6 == (Player *)0x0) break;
                                                      unaff_r11 = (Player *)
                                                                  ((int)&pPVar27[-1].
                                                                                                                                                  
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)unaff_r6->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_23.m_XMin = (float)func_0x00e89944();
                                                    __this_23.m_YMin = (float)extraout_var_34._0_4_;
                                                    __this_23.m_Width = (float)extraout_var_34._4_4_
                                                    ;
                                                    __this_23.m_Height =
                                                         (float)extraout_var_34._8_4_;
                                                  }
                                                  if (unaff_r5 != (Player *)0x0) {
                                                    iVar12 = func_0x00e87760(*(undefined4 *)
                                                                              ((int)unaff_r6->klass
                                                                              + 0x18),unaff_r5->
                                                                                      klass);
                                                    __this_23.m_YMin = (float)extraout_var_35._0_4_;
                                                    __this_23.m_Width = (float)extraout_var_35._4_4_
                                                    ;
                                                    __this_23.m_Height =
                                                         (float)extraout_var_35._8_4_;
                                                    __this_23.m_XMin = extraout_s0_07;
                                                    if (iVar12 == 0) goto LAB_00256e04;
                                                  }
                                                  (&unaff_r6->klass)[(int)pPVar27] = unaff_r5;
                                                  unaff_r5 = __this->pickupEnergyBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_23.m_XMin = (float)func_0x00e89944();
                                                    __this_23.m_YMin = (float)extraout_var_36._0_4_;
                                                    __this_23.m_Width = (float)extraout_var_36._4_4_
                                                    ;
                                                    __this_23.m_Height =
                                                         (float)extraout_var_36._8_4_;
                                                  }
                                                  if ((&unaff_r5->klass)[(int)pPVar27] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::AddObject((&unaff_r5->klass)
                                                                     [(int)pPVar27],
                                                                     (UnitUI *)pPVar33,7,0x1d,
                                                                     (void *)0x0);
                                                  pNVar31 = __this->pickupEnergyBGImg;
                                                  unaff_r5 = pPVar27;
                                                  if (pNVar31 == (NetStatisticsUIForSurvival *)0x0)
                                                  break;
                                                  if (pNVar31->player <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_23.m_XMin = (float)func_0x00e89944();
                                                    __this_23.m_YMin = (float)extraout_var_37._0_4_;
                                                    __this_23.m_Width = (float)extraout_var_37._4_4_
                                                    ;
                                                    __this_23.m_Height =
                                                         (float)extraout_var_37._8_4_;
                                                  }
                                                  __this_24.m_XMin =
                                                       UnityEngine.Rect::get_x(__this_23,&uStack_c0)
                                                  ;
                                                  __this_24.m_YMin = (float)extraout_var_38._0_4_;
                                                  __this_24.m_Width = (float)extraout_var_38._4_4_;
                                                  __this_24.m_Height = (float)extraout_var_38._8_4_;
                                                  __this_25.m_XMin =
                                                       UnityEngine.Rect::get_y(__this_24,&uStack_c0)
                                                  ;
                                                  __this_25.m_YMin = (float)extraout_var_39._0_4_;
                                                  __this_25.m_Width = (float)extraout_var_39._4_4_;
                                                  __this_25.m_Height = (float)extraout_var_39._8_4_;
                                                  uVar39 = FixedToFP(CONCAT44(pWStack_3a8,
                                                                              pWStack_3a8),0,0,0,
                                                                     0x20);
                                                  unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_15
                                                                                      ,
                                                  extraout_r0_15),uVar39,2,0x20);
                                                  __this_26.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_25,&uStack_c0);
                                                  __this_26.m_YMin = (float)extraout_var_40._0_4_;
                                                  __this_26.m_Width = (float)extraout_var_40._4_4_;
                                                  __this_26.m_Height = (float)extraout_var_40._8_4_;
                                                  __this_27.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_26,&uStack_c0);
                                                  __this_27.m_YMin = (float)extraout_var_41._0_4_;
                                                  __this_27.m_Width = (float)extraout_var_41._4_4_;
                                                  __this_27.m_Height = (float)extraout_var_41._8_4_;
                                                  UStack_288._0_8_ = auVar38._0_8_;
                                                  UStack_288._8_8_ = auVar38._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_27,left_03,top_03,width_03,
                                                             height_03,&UStack_288);
                                                  pPVar23 = (Player *)0x0;
                                                  unaff_r6 = extraout_r0_16;
                                                  unaff_r11 = extraout_r0_14;
                                                  if ((&pNVar31->klass)[(int)pPVar27] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::set_Rect((&pNVar31->klass)[(int)pPVar27],
                                                                    __this_27,
                                                                    (void *)UStack_288.m_XMin);
                                                  unaff_r6 = extraout_r0_16;
                                                  unaff_r11 = extraout_r0_14;
                                                  if ((int)pPVar13 <=
                                                      (int)((int)&pPVar27[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_00255a8a;
                                                  unaff_r6 = __this->pickupEnergyBGImg;
                                                  pPVar27 = (Player *)((int)&pPVar27->klass + 1);
                                                  pWStack_3a8 = (WayPoint *)
                                                                &pWStack_3a8[2].distances;
                                                  }
                                                  }
                                                }
                                                else {
                                                  unaff_r11 = (Player *)0x4;
                                                  while( true ) {
                                                    unaff_r5 = (Player *)
                                                               func_0x00e919f4(*(undefined4 *)puVar1
                                                                              );
                                                    UINumeric::_ctor((UINumeric *)unaff_r5,
                                                                     (void *)0x0);
                                                    if (pPVar23 == (Player *)0x0) break;
                                                    unaff_r6 = (Player *)
                                                               ((int)&unaff_r11[-1].
                                                                                                                                            
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)pPVar23->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((unaff_r5 != (Player *)0x0) &&
                                                     (iVar12 = func_0x00e87760(*(undefined4 *)
                                                                                ((int)pPVar23->klass
                                                                                + 0x18),unaff_r5->
                                                                                        klass),
                                                     iVar12 == 0)) goto LAB_00256e04;
                                                  (&pPVar23->klass)[(int)unaff_r11] = unaff_r5;
                                                  pPVar23 = __this->pickupCashNum;
                                                  if (pPVar23 == (Player *)0x0) break;
                                                  if ((Player *)pPVar23->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&pPVar23->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::set_AlignStyle
                                                            ((&pPVar23->klass)[(int)unaff_r11],1,
                                                             (void *)0x0);
                                                  unaff_r5 = __this->pickupCashNum;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (__this->players == (void *)0x0) break;
                                                  func_0x00e97d5c(&pUStack_70,0x1f);
                                                  pPVar27 = (Player *)
                                                            (*pNStack_6c->klass)
                                                                      (pUStack_70,unaff_r6);
                                                  if (pPVar27 == (Player *)0x0) break;
                                                  pPVar23 = (Player *)
                                                            Player::GetPickupCash
                                                                      (pPVar27,(void *)0x0);
                                                  pvVar15 = pNVar31->klass;
                                                  pvVar28 = extraout_r2_01;
                                                  if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) &&
                                                     (*(int *)((int)pvVar15 + 0x60) == 0)) {
                                                    pvVar15 = (void *)func_0x00e97f1c();
                                                    pvVar28 = extraout_r2_02;
                                                  }
                                                  pSVar16 = UIConstant::FormatNum
                                                                      (pvVar15,(int)pPVar23,pvVar28)
                                                  ;
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::SetNumeric
                                                            ((&unaff_r5->klass)[(int)unaff_r11],
                                                             (UnitUI *)pPVar33,3,pSVar16,(void *)0x0
                                                            );
                                                  pPVar23 = __this->pickupCashNum;
                                                  if (pPVar23 == (Player *)0x0) break;
                                                  if ((Player *)pPVar23->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  unaff_r5 = __this->pickupCashBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (void *)0x0) break;
                                                  UVar34 = UIImage::get_Rect((UIImage *)
                                                                             (auStack_278 + 0x10),
                                                                             (&unaff_r5->klass)
                                                                             [(int)unaff_r11]);
                                                  if ((&pPVar23->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  unaff_r6 = (Player *)0x0;
                                                  UINumeric::set_Rect((&pPVar23->klass)
                                                                      [(int)unaff_r11],UVar34,
                                                                      (void *)auStack_278._16_4_);
                                                  if ((int)pPVar13 <=
                                                      (int)((int)&unaff_r11[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_0025592a;
                                                  pPVar23 = __this->pickupCashNum;
                                                  unaff_r11 = (Player *)((int)&unaff_r11->klass + 1)
                                                  ;
                                                  }
                                                }
                                              }
                                              else {
                                                pPVar27 = (Player *)0x4;
                                                pWStack_3a8 = (WayPoint *)0x0;
                                                while( true ) {
                                                  pNVar31 = (NetStatisticsUIForSurvival *)0x0;
                                                  unaff_r5 = (Player *)
                                                             func_0x00e919f4(*(undefined4 *)puVar2);
                                                  __this_18.m_YMin = (float)extraout_var_24._0_4_;
                                                  __this_18.m_Width = (float)extraout_var_24._4_4_;
                                                  __this_18.m_Height = (float)extraout_var_24._8_4_;
                                                  __this_18.m_XMin = extraout_s0_04;
                                                  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                                                  pPVar23 = pPVar27;
                                                  if (unaff_r6 == (Player *)0x0) break;
                                                  unaff_r11 = (Player *)
                                                              ((int)&pPVar27[-1].
                                                                                                                                          
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)unaff_r6->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_18.m_XMin = (float)func_0x00e89944();
                                                    __this_18.m_YMin = (float)extraout_var_25._0_4_;
                                                    __this_18.m_Width = (float)extraout_var_25._4_4_
                                                    ;
                                                    __this_18.m_Height =
                                                         (float)extraout_var_25._8_4_;
                                                  }
                                                  if (unaff_r5 != (Player *)0x0) {
                                                    iVar12 = func_0x00e87760(*(undefined4 *)
                                                                              ((int)unaff_r6->klass
                                                                              + 0x18),unaff_r5->
                                                                                      klass);
                                                    __this_18.m_YMin = (float)extraout_var_26._0_4_;
                                                    __this_18.m_Width = (float)extraout_var_26._4_4_
                                                    ;
                                                    __this_18.m_Height =
                                                         (float)extraout_var_26._8_4_;
                                                    __this_18.m_XMin = extraout_s0_05;
                                                    if (iVar12 == 0) goto LAB_00256e04;
                                                  }
                                                  (&unaff_r6->klass)[(int)pPVar27] = unaff_r5;
                                                  unaff_r5 = __this->pickupCashBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_18.m_XMin = (float)func_0x00e89944();
                                                    __this_18.m_YMin = (float)extraout_var_27._0_4_;
                                                    __this_18.m_Width = (float)extraout_var_27._4_4_
                                                    ;
                                                    __this_18.m_Height =
                                                         (float)extraout_var_27._8_4_;
                                                  }
                                                  if ((&unaff_r5->klass)[(int)pPVar27] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::AddObject((&unaff_r5->klass)
                                                                     [(int)pPVar27],
                                                                     (UnitUI *)pPVar33,7,0x1c,
                                                                     (void *)0x0);
                                                  pNVar31 = __this->pickupCashBGImg;
                                                  unaff_r5 = pPVar27;
                                                  if (pNVar31 == (NetStatisticsUIForSurvival *)0x0)
                                                  break;
                                                  if (pNVar31->player <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_18.m_XMin = (float)func_0x00e89944();
                                                    __this_18.m_YMin = (float)extraout_var_28._0_4_;
                                                    __this_18.m_Width = (float)extraout_var_28._4_4_
                                                    ;
                                                    __this_18.m_Height =
                                                         (float)extraout_var_28._8_4_;
                                                  }
                                                  __this_19.m_XMin =
                                                       UnityEngine.Rect::get_x(__this_18,&uStack_b0)
                                                  ;
                                                  __this_19.m_YMin = (float)extraout_var_29._0_4_;
                                                  __this_19.m_Width = (float)extraout_var_29._4_4_;
                                                  __this_19.m_Height = (float)extraout_var_29._8_4_;
                                                  __this_20.m_XMin =
                                                       UnityEngine.Rect::get_y(__this_19,&uStack_b0)
                                                  ;
                                                  __this_20.m_YMin = (float)extraout_var_30._0_4_;
                                                  __this_20.m_Width = (float)extraout_var_30._4_4_;
                                                  __this_20.m_Height = (float)extraout_var_30._8_4_;
                                                  uVar39 = FixedToFP(CONCAT44(pWStack_3a8,
                                                                              pWStack_3a8),0,0,0,
                                                                     0x20);
                                                  unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_12
                                                                                      ,
                                                  extraout_r0_12),uVar39,2,0x20);
                                                  __this_21.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_20,&uStack_b0);
                                                  __this_21.m_YMin = (float)extraout_var_31._0_4_;
                                                  __this_21.m_Width = (float)extraout_var_31._4_4_;
                                                  __this_21.m_Height = (float)extraout_var_31._8_4_;
                                                  __this_22.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_21,&uStack_b0);
                                                  __this_22.m_YMin = (float)extraout_var_32._0_4_;
                                                  __this_22.m_Width = (float)extraout_var_32._4_4_;
                                                  __this_22.m_Height = (float)extraout_var_32._8_4_;
                                                  UStack_258._0_8_ = auVar38._0_8_;
                                                  UStack_258._8_8_ = auVar38._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_22,left_02,top_02,width_02,
                                                             height_02,&UStack_258);
                                                  pPVar23 = (Player *)0x0;
                                                  unaff_r6 = extraout_r0_13;
                                                  unaff_r11 = extraout_r0_11;
                                                  if ((&pNVar31->klass)[(int)pPVar27] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::set_Rect((&pNVar31->klass)[(int)pPVar27],
                                                                    __this_22,
                                                                    (void *)UStack_258.m_XMin);
                                                  unaff_r6 = extraout_r0_13;
                                                  unaff_r11 = extraout_r0_11;
                                                  if ((int)pPVar13 <=
                                                      (int)((int)&pPVar27[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_0025579a;
                                                  unaff_r6 = __this->pickupCashBGImg;
                                                  pPVar27 = (Player *)((int)&pPVar27->klass + 1);
                                                  pWStack_3a8 = (WayPoint *)
                                                                &pWStack_3a8[2].distances;
                                                }
                                              }
                                            }
                                            else {
                                              unaff_r11 = (Player *)0x4;
                                              while( true ) {
                                                unaff_r5 = (Player *)
                                                           func_0x00e919f4(*(undefined4 *)puVar1);
                                                UINumeric::_ctor((UINumeric *)unaff_r5,(void *)0x0);
                                                if (pPVar23 == (Player *)0x0) break;
                                                unaff_r6 = (Player *)
                                                           ((int)&unaff_r11[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                if ((Player *)pPVar23->playerTransform <= unaff_r6)
                                                {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if ((unaff_r5 != (Player *)0x0) &&
                                                   (iVar12 = func_0x00e87760(*(undefined4 *)
                                                                              ((int)pPVar23->klass +
                                                                              0x18),unaff_r5->klass)
                                                   , iVar12 == 0)) goto LAB_00256e04;
                                                (&pPVar23->klass)[(int)unaff_r11] = unaff_r5;
                                                pPVar23 = __this->monsterCashNum;
                                                if (pPVar23 == (Player *)0x0) break;
                                                if ((Player *)pPVar23->playerTransform <= unaff_r6)
                                                {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if ((&pPVar23->klass)[(int)unaff_r11] ==
                                                    (UINumeric *)0x0) break;
                                                UINumeric::set_AlignStyle
                                                          ((&pPVar23->klass)[(int)unaff_r11],1,
                                                           (void *)0x0);
                                                unaff_r5 = __this->monsterCashNum;
                                                if (unaff_r5 == (Player *)0x0) break;
                                                if ((Player *)unaff_r5->playerTransform <= unaff_r6)
                                                {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if (__this->players == (void *)0x0) break;
                                                func_0x00e97d5c(&pUStack_70,0x1f);
                                                pPVar27 = (Player *)
                                                          (*pNStack_6c->klass)(pUStack_70,unaff_r6);
                                                if (pPVar27 == (Player *)0x0) break;
                                                pPVar23 = (Player *)
                                                          Player::GetMonsterCash
                                                                    (pPVar27,(void *)0x0);
                                                pvVar15 = pNVar31->klass;
                                                pvVar28 = extraout_r2;
                                                if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) &&
                                                   (*(int *)((int)pvVar15 + 0x60) == 0)) {
                                                  pvVar15 = (void *)func_0x00e97f1c();
                                                  pvVar28 = extraout_r2_00;
                                                }
                                                pSVar16 = UIConstant::FormatNum
                                                                    (pvVar15,(int)pPVar23,pvVar28);
                                                if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                    (UINumeric *)0x0) break;
                                                UINumeric::SetNumeric
                                                          ((&unaff_r5->klass)[(int)unaff_r11],
                                                           (UnitUI *)pPVar33,3,pSVar16,(void *)0x0);
                                                pPVar23 = __this->monsterCashNum;
                                                if (pPVar23 == (Player *)0x0) break;
                                                if ((Player *)pPVar23->playerTransform <= unaff_r6)
                                                {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                unaff_r5 = __this->monsterCashBGImg;
                                                if (unaff_r5 == (Player *)0x0) break;
                                                if ((Player *)unaff_r5->playerTransform <= unaff_r6)
                                                {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                    (void *)0x0) break;
                                                UVar34 = UIImage::get_Rect((UIImage *)
                                                                           (auStack_248 + 0x10),
                                                                           (&unaff_r5->klass)
                                                                           [(int)unaff_r11]);
                                                if ((&pPVar23->klass)[(int)unaff_r11] ==
                                                    (UINumeric *)0x0) break;
                                                unaff_r6 = (Player *)0x0;
                                                UINumeric::set_Rect((&pPVar23->klass)
                                                                    [(int)unaff_r11],UVar34,
                                                                    (void *)auStack_248._16_4_);
                                                if ((int)pPVar13 <=
                                                    (int)((int)&unaff_r11[-1].
                                                                                                                                
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                goto LAB_0025563a;
                                                pPVar23 = __this->monsterCashNum;
                                                unaff_r11 = (Player *)((int)&unaff_r11->klass + 1);
                                              }
                                            }
                                          }
                                          else {
                                            pPVar27 = (Player *)0x4;
                                            pPStack_3ac = (Player *)0x0;
                                            while( true ) {
                                              pNVar31 = (NetStatisticsUIForSurvival *)0x0;
                                              unaff_r5 = (Player *)
                                                         func_0x00e919f4(*(undefined4 *)puVar2);
                                              __this_13.m_YMin = (float)extraout_var_15._0_4_;
                                              __this_13.m_Width = (float)extraout_var_15._4_4_;
                                              __this_13.m_Height = (float)extraout_var_15._8_4_;
                                              __this_13.m_XMin = extraout_s0_02;
                                              UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                                              pPVar23 = pPVar27;
                                              if (unaff_r6 == (Player *)0x0) break;
                                              unaff_r11 = (Player *)
                                                          ((int)&pPVar27[-1].
                                                                                                                                  
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                              if ((Player *)unaff_r6->playerTransform <= unaff_r11)
                                              {
                                                func_0x00e89b48();
                                                __this_13.m_XMin = (float)func_0x00e89944();
                                                __this_13.m_YMin = (float)extraout_var_16._0_4_;
                                                __this_13.m_Width = (float)extraout_var_16._4_4_;
                                                __this_13.m_Height = (float)extraout_var_16._8_4_;
                                              }
                                              if (unaff_r5 != (Player *)0x0) {
                                                iVar12 = func_0x00e87760(*(undefined4 *)
                                                                          ((int)unaff_r6->klass +
                                                                          0x18),unaff_r5->klass);
                                                __this_13.m_YMin = (float)extraout_var_17._0_4_;
                                                __this_13.m_Width = (float)extraout_var_17._4_4_;
                                                __this_13.m_Height = (float)extraout_var_17._8_4_;
                                                __this_13.m_XMin = extraout_s0_03;
                                                if (iVar12 == 0) goto LAB_00256e04;
                                              }
                                              (&unaff_r6->klass)[(int)pPVar27] = unaff_r5;
                                              pvVar28 = __this->monsterCashBGImg;
                                              unaff_r5 = (Player *)0x0;
                                              if (pvVar28 == (void *)0x0) break;
                                              if (*(Player **)((int)pvVar28 + 0xc) <= unaff_r11) {
                                                func_0x00e89b48();
                                                __this_13.m_XMin = (float)func_0x00e89944();
                                                __this_13.m_YMin = (float)extraout_var_18._0_4_;
                                                __this_13.m_Width = (float)extraout_var_18._4_4_;
                                                __this_13.m_Height = (float)extraout_var_18._8_4_;
                                              }
                                              pUVar24 = *(UIImage **)
                                                         ((int)pvVar28 + (int)pPVar27 * 4);
                                              unaff_r5 = pPVar27;
                                              if (pUVar24 == (UIImage *)0x0) break;
                                              UIImage::AddObject(pUVar24,(UnitUI *)pPVar33,7,0x1b,
                                                                 (void *)0x0);
                                              pNVar31 = __this->monsterCashBGImg;
                                              if (pNVar31 == (NetStatisticsUIForSurvival *)0x0)
                                              break;
                                              if (pNVar31->player <= unaff_r11) {
                                                func_0x00e89b48();
                                                __this_13.m_XMin = (float)func_0x00e89944();
                                                __this_13.m_YMin = (float)extraout_var_19._0_4_;
                                                __this_13.m_Width = (float)extraout_var_19._4_4_;
                                                __this_13.m_Height = (float)extraout_var_19._8_4_;
                                              }
                                              __this_14.m_XMin =
                                                   UnityEngine.Rect::get_x(__this_13,&uStack_a0);
                                              __this_14.m_YMin = (float)extraout_var_20._0_4_;
                                              __this_14.m_Width = (float)extraout_var_20._4_4_;
                                              __this_14.m_Height = (float)extraout_var_20._8_4_;
                                              __this_15.m_XMin =
                                                   UnityEngine.Rect::get_y(__this_14,&uStack_a0);
                                              __this_15.m_YMin = (float)extraout_var_21._0_4_;
                                              __this_15.m_Width = (float)extraout_var_21._4_4_;
                                              __this_15.m_Height = (float)extraout_var_21._8_4_;
                                              uVar39 = FixedToFP(CONCAT44(pPStack_3ac,pPStack_3ac),0
                                                                 ,0,0,0x20);
                                              unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_09,
                                                                                  extraout_r0_09),
                                                                         uVar39,2,0x20);
                                              __this_16.m_XMin =
                                                   UnityEngine.Rect::get_width(__this_15,&uStack_a0)
                                              ;
                                              __this_16.m_YMin = (float)extraout_var_22._0_4_;
                                              __this_16.m_Width = (float)extraout_var_22._4_4_;
                                              __this_16.m_Height = (float)extraout_var_22._8_4_;
                                              __this_17.m_XMin =
                                                   UnityEngine.Rect::get_height
                                                             (__this_16,&uStack_a0);
                                              __this_17.m_YMin = (float)extraout_var_23._0_4_;
                                              __this_17.m_Width = (float)extraout_var_23._4_4_;
                                              __this_17.m_Height = (float)extraout_var_23._8_4_;
                                              UStack_228._0_8_ = auVar38._0_8_;
                                              UStack_228._8_8_ = auVar38._8_8_;
                                              UnityEngine.Rect::_ctor
                                                        (__this_17,left_01,top_01,width_01,height_01
                                                         ,&UStack_228);
                                              pPVar23 = (Player *)0x0;
                                              unaff_r6 = extraout_r0_10;
                                              unaff_r11 = extraout_r0_08;
                                              if ((&pNVar31->klass)[(int)pPVar27] == (UIImage *)0x0)
                                              break;
                                              UIImage::set_Rect((&pNVar31->klass)[(int)pPVar27],
                                                                __this_17,(void *)UStack_228.m_XMin)
                                              ;
                                              unaff_r6 = extraout_r0_10;
                                              unaff_r11 = extraout_r0_08;
                                              if ((int)pPVar13 <=
                                                  (int)((int)&pPVar27[-1].
                                                              <LastAttackTimeShared>k__BackingField
                                                       + 2)) goto LAB_0025549e;
                                              unaff_r6 = __this->monsterCashBGImg;
                                              pPVar27 = (Player *)((int)&pPVar27->klass + 1);
                                              pPStack_3ac = (Player *)
                                                            &((UnityEngine_Vector2 *)
                                                             &pPStack_3ac->defentObj)->y;
                                            }
                                          }
                                        }
                                        else {
                                          pNVar30 = (NetStatisticsUIForSurvival *)0x4;
                                          unaff_d10._0_4_ = (UnityEngine_Transform *)0x42200000;
                                          unaff_d12._0_4_ = (void *)0xc1200000;
                                          unaff_d12._4_4_ = (void *)0xc1200000;
                                          unaff_d14._0_4_ = 0x3fc00000;
                                          unaff_d14._4_4_ = 0x3fc00000;
                                          pPStack_3b0 = (PlayerState *)0x0;
                                          while( true ) {
                                            unaff_r11 = (Player *)0x0;
                                            unaff_r5 = (Player *)
                                                       func_0x00e919f4(*(undefined4 *)puVar2);
                                            UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                                            if (pPVar23 == (Player *)0x0) break;
                                            pNVar31 = (NetStatisticsUIForSurvival *)
                                                      &pNVar30[-1].soundFreq;
                                            if (pPVar23->playerTransform <= pNVar31) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if ((unaff_r5 != (Player *)0x0) &&
                                               (iVar12 = func_0x00e87760(*(undefined4 *)
                                                                          ((int)pPVar23->klass +
                                                                          0x18),unaff_r5->klass),
                                               iVar12 == 0)) goto LAB_00256e04;
                                            (&pPVar23->klass)[(int)pNVar30] = unaff_r5;
                                            pPVar23 = __this->playerFlagImg;
                                            if (pPVar23 == (Player *)0x0) break;
                                            if (pPVar23->playerTransform <= pNVar31) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if (__this->players == (void *)0x0) break;
                                            func_0x00e97d5c(&pUStack_70,0x1f);
                                            pPVar27 = (Player *)
                                                      (*pNStack_6c->klass)(pUStack_70,pNVar31);
                                            if (pPVar27 == (Player *)0x0) break;
                                            bVar7 = Player::GetSeatID(pPVar27,(void *)0x0);
                                            if ((&pPVar23->klass)[(int)pNVar30] == (UIImage *)0x0)
                                            break;
                                            UIImage::AddObject((&pPVar23->klass)[(int)pNVar30],ui,0,
                                                               (uint)bVar7,(void *)0x0);
                                            unaff_r5 = __this->playerFlagImg;
                                            if (unaff_r5 == (Player *)0x0) break;
                                            if (unaff_r5->playerTransform <= pNVar31) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            iVar12 = *(int *)puVar1;
                                            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                                               (*(int *)(iVar12 + 0x60) == 0)) {
                                              func_0x00e97f1c();
                                              iVar12 = *(int *)puVar1;
                                            }
                                            if (__this->players == (void *)0x0) break;
                                            unaff_r6 = *(Player **)(*(int *)(iVar12 + 0x50) + 0x254)
                                            ;
                                            func_0x00e97d5c(&pUStack_70,0x1f);
                                            pPVar27 = (Player *)
                                                      (*pNStack_6c->klass)(pUStack_70,pNVar31);
                                            __this_08.m_YMin = (float)extraout_var_08._0_4_;
                                            __this_08.m_Width = (float)extraout_var_08._4_4_;
                                            __this_08.m_Height = (float)extraout_var_08._8_4_;
                                            __this_08.m_XMin = extraout_s0_01;
                                            if (pPVar27 == (Player *)0x0) break;
                                            bVar7 = Player::GetSeatID(pPVar27,(void *)0x0);
                                            pPVar23 = (Player *)(uint)bVar7;
                                            if (unaff_r6 == (Player *)0x0) break;
                                            if ((Player *)unaff_r6->playerTransform <= pPVar23) {
                                              func_0x00e89b48();
                                              __this_08.m_XMin = (float)func_0x00e89944();
                                              __this_08.m_YMin = (float)extraout_var_09._0_4_;
                                              __this_08.m_Width = (float)extraout_var_09._4_4_;
                                              __this_08.m_Height = (float)extraout_var_09._8_4_;
                                            }
                                            if ((&unaff_r5->klass)[(int)pNVar30] == (UIImage *)0x0)
                                            break;
                                            unaff_r6 = (Player *)
                                                       (&unaff_r6->klass + (int)pPVar23 * 4);
                                            unaff_r11 = (Player *)0x0;
                                            pPVar23 = (Player *)unaff_r6->weapon;
                                            UIImage::SetColor((&unaff_r5->klass)[(int)pNVar30],
                                                              (UnityEngine_Color)__this_08,
                                                              (void *)((UnityEngine_Rect *)
                                                                      &unaff_r6->cc)->m_XMin);
                                            unaff_r5 = __this->playerFlagImg;
                                            if (unaff_r5 == (Player *)0x0) break;
                                            if (unaff_r5->playerTransform <= pNVar31) {
                                              func_0x00e89b48();
                                              __this_08.m_XMin = (float)func_0x00e89944();
                                              __this_08.m_YMin = (float)extraout_var_10._0_4_;
                                              __this_08.m_Width = (float)extraout_var_10._4_4_;
                                              __this_08.m_Height = (float)extraout_var_10._8_4_;
                                            }
                                            __this_09.m_XMin =
                                                 UnityEngine.Rect::get_x(__this_08,&uStack_80);
                                            __this_09.m_YMin = (float)extraout_var_11._0_4_;
                                            __this_09.m_Width = (float)extraout_var_11._4_4_;
                                            __this_09.m_Height = (float)extraout_var_11._8_4_;
                                            uVar39 = FixedToFP(CONCAT44(pPStack_3b0,pPStack_3b0),0,0
                                                               ,0,0x20);
                                            unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_02,
                                                                                extraout_r0_02),
                                                                       unaff_d10,2);
                                            __this_10.m_XMin =
                                                 UnityEngine.Rect::get_y(__this_09,&uStack_80);
                                            __this_10.m_YMin = (float)extraout_var_12._0_4_;
                                            __this_10.m_Width = (float)extraout_var_12._4_4_;
                                            __this_10.m_Height = (float)extraout_var_12._8_4_;
                                            unaff_r6 = (Player *)auStack_90;
                                            uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_03,
                                                                             extraout_r0_03),
                                                                    0xc1200000c1200000,2);
                                            unaff_d11 = FloatVectorSub(uVar40,uVar39,2,0x20);
                                            __this_11.m_XMin =
                                                 UnityEngine.Rect::get_width(__this_10,unaff_r6);
                                            __this_11.m_YMin = (float)extraout_var_13._0_4_;
                                            __this_11.m_Width = (float)extraout_var_13._4_4_;
                                            __this_11.m_Height = (float)extraout_var_13._8_4_;
                                            __this_12.m_XMin =
                                                 UnityEngine.Rect::get_height(__this_11,unaff_r6);
                                            __this_12.m_YMin = (float)extraout_var_14._0_4_;
                                            __this_12.m_Width = (float)extraout_var_14._4_4_;
                                            __this_12.m_Height = (float)extraout_var_14._8_4_;
                                            UStack_1e0._0_8_ = auVar38._0_8_;
                                            UStack_1e0._8_8_ = auVar38._8_8_;
                                            UnityEngine.Rect::_ctor
                                                      (__this_12,left_00,top_00,width_00,height_00,
                                                       &UStack_1e0);
                                            pPVar23 = extraout_r0_04;
                                            pNVar31 = extraout_r0_05;
                                            if ((&unaff_r5->klass)[(int)pNVar30] == (UIImage *)0x0)
                                            break;
                                            pNVar31 = (NetStatisticsUIForSurvival *)
                                                      UStack_1e0.m_Height;
                                            UIImage::set_Rect((&unaff_r5->klass)[(int)pNVar30],
                                                              __this_12,(void *)UStack_1e0.m_XMin);
                                            if ((int)pNVar30 - (int)pPStack_3ac == 4) {
                                              unaff_r5 = __this->playerFlagImg;
                                              pPVar23 = (Player *)0x4;
                                              if (unaff_r5 == (Player *)0x0) break;
                                              pPVar23 = unaff_r5;
                                              if ((Player *)unaff_r5->playerTransform <= pPStack_3ac
                                                 ) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                                pPVar23 = __this->playerFlagImg;
                                                if (pPVar23 == (Player *)0x0) break;
                                              }
                                              if ((Player *)pPVar23->playerTransform <= pPStack_3ac)
                                              {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              if ((&pPVar23->klass)[(int)pNVar30] == (void *)0x0)
                                              break;
                                              UVar34 = UIImage::get_Rect((UIImage *)
                                                                         (auStack_200 + 0x10),
                                                                         (&pPVar23->klass)
                                                                         [(int)pNVar30]);
                                              uStack_100 = auStack_200._16_8_;
                                              uStack_f8 = auStack_200._24_8_;
                                              UnityEngine.Rect::get_width(UVar34,&uStack_100);
                                              unaff_r6 = __this->playerFlagImg;
                                              pPVar23 = extraout_r0_06;
                                              if (unaff_r6 == (Player *)0x0) break;
                                              if ((Player *)unaff_r6->playerTransform <= pPStack_3ac
                                                 ) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              pPVar23 = extraout_r0_06;
                                              if ((&unaff_r6->klass)[(int)pNVar30] == (void *)0x0)
                                              break;
                                              unaff_d11._4_4_ = extraout_r0_06;
                                              unaff_d11._0_4_ = (IK1JointAnalytic *)extraout_r0_06;
                                              UVar34 = UIImage::get_Rect((UIImage *)auStack_200,
                                                                         (&unaff_r6->klass)
                                                                         [(int)pNVar30]);
                                              uStack_110 = auStack_200._0_8_;
                                              uStack_108 = auStack_200._8_8_;
                                              UnityEngine.Rect::get_height(UVar34,&uStack_110);
                                              auVar35._0_8_ =
                                                   (UnityEngine_Vector2)
                                                   FloatVectorMult(unaff_d11,0x3fc000003fc00000,2,
                                                                   0x20);
                                              auVar35._8_8_ =
                                                   FloatVectorMult(CONCAT44(extraout_r0_07,
                                                                            extraout_r0_07),
                                                                   0x3fc000003fc00000,2,0x20);
                                              UStack_218.sDibInfo = (void *)0x0;
                                              UStack_218.vModule = (void *)0x0;
                                              UnityEngine.Vector2::_ctor
                                                        (auVar35._0_8_,(float)auVar35._8_8_,
                                                         (float)((ulonglong)auVar35._8_8_ >> 0x20),
                                                         &UStack_218.vModule);
                                              pPVar23 = (Player *)auStack_200;
                                              unaff_r11 = (Player *)0x0;
                                              if ((&unaff_r5->klass)[(int)pNVar30] == (UIImage *)0x0
                                                 ) break;
                                              UIImage::SetSize((&unaff_r5->klass)[(int)pNVar30],
                                                               auVar35._0_8_,UStack_218.vModule);
                                            }
                                            if ((int)pPVar13 <=
                                                (int)((int)&pNVar30[-1].soundFreq + 1))
                                            goto LAB_00255334;
                                            pNVar30 = (NetStatisticsUIForSurvival *)
                                                      ((int)&pNVar30->klass + 1);
                                            pPStack_3b0 = (PlayerState *)&pPStack_3b0[7].monitor;
                                            pPVar23 = __this->playerFlagImg;
                                          }
                                        }
                                      }
                                    }
                                    else {
                                      pNVar30 = (NetStatisticsUIForSurvival *)0x4;
                                      pPVar27 = (Player *)0x0;
                                      while( true ) {
                                        pNVar31 = (NetStatisticsUIForSurvival *)0x0;
                                        unaff_r5 = (Player *)func_0x00e919f4(*(undefined4 *)puVar2);
                                        UVar34.m_YMin = (float)extraout_var._0_4_;
                                        UVar34.m_Width = (float)extraout_var._4_4_;
                                        UVar34.m_Height = (float)extraout_var._8_4_;
                                        UVar34.m_XMin = extraout_s0;
                                        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                                        unaff_r11 = pPVar27;
                                        if (unaff_r6 == (Player *)0x0) break;
                                        pPVar23 = (Player *)&pNVar30[-1].soundFreq;
                                        if (unaff_r6->playerTransform <= pPVar23) {
                                          func_0x00e89b48();
                                          UVar34.m_XMin = (float)func_0x00e89944();
                                          UVar34.m_YMin = (float)extraout_var_00._0_4_;
                                          UVar34.m_Width = (float)extraout_var_00._4_4_;
                                          UVar34.m_Height = (float)extraout_var_00._8_4_;
                                        }
                                        if (unaff_r5 != (Player *)0x0) {
                                          iVar12 = func_0x00e87760(*(undefined4 *)
                                                                    ((int)unaff_r6->klass + 0x18),
                                                                   unaff_r5->klass);
                                          UVar34.m_YMin = (float)extraout_var_01._0_4_;
                                          UVar34.m_Width = (float)extraout_var_01._4_4_;
                                          UVar34.m_Height = (float)extraout_var_01._8_4_;
                                          UVar34.m_XMin = extraout_s0_00;
                                          if (iVar12 == 0) goto LAB_00256e04;
                                        }
                                        (&unaff_r6->klass)[(int)pNVar30] = unaff_r5;
                                        unaff_r5 = __this->rankingImg;
                                        if (unaff_r5 == (Player *)0x0) break;
                                        if (unaff_r5->playerTransform <= pPVar23) {
                                          func_0x00e89b48();
                                          UVar34.m_XMin = (float)func_0x00e89944();
                                          UVar34.m_YMin = (float)extraout_var_02._0_4_;
                                          UVar34.m_Width = (float)extraout_var_02._4_4_;
                                          UVar34.m_Height = (float)extraout_var_02._8_4_;
                                        }
                                        if ((&unaff_r5->klass)[(int)pNVar30] == (UIImage *)0x0)
                                        break;
                                        pPVar14 = (Player *)((int)&pNVar30->statisticsImg + 3);
                                        UIImage::AddObject((&unaff_r5->klass)[(int)pNVar30],
                                                           (UnitUI *)pPVar33,7,(int)pPVar14,
                                                           (void *)0x0);
                                        pNVar31 = __this->rankingImg;
                                        unaff_r5 = pPVar14;
                                        if (pNVar31 == (NetStatisticsUIForSurvival *)0x0) break;
                                        if (pNVar31->player <= &pNVar30[-1].soundFreq) {
                                          func_0x00e89b48();
                                          UVar34.m_XMin = (float)func_0x00e89944();
                                          UVar34.m_YMin = (float)extraout_var_03._0_4_;
                                          UVar34.m_Width = (float)extraout_var_03._4_4_;
                                          UVar34.m_Height = (float)extraout_var_03._8_4_;
                                        }
                                        __this_04.m_XMin =
                                             UnityEngine.Rect::get_x(UVar34,&uStack_80);
                                        __this_04.m_YMin = (float)extraout_var_04._0_4_;
                                        __this_04.m_Width = (float)extraout_var_04._4_4_;
                                        __this_04.m_Height = (float)extraout_var_04._8_4_;
                                        __this_05.m_XMin =
                                             UnityEngine.Rect::get_y(__this_04,&uStack_80);
                                        __this_05.m_YMin = (float)extraout_var_05._0_4_;
                                        __this_05.m_Width = (float)extraout_var_05._4_4_;
                                        __this_05.m_Height = (float)extraout_var_05._8_4_;
                                        uVar39 = FixedToFP(CONCAT44(pPVar27,pPVar27),0,0,0,0x20);
                                        unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0)
                                                                   ,uVar39,2,0x20);
                                        __this_06.m_XMin =
                                             UnityEngine.Rect::get_width(__this_05,&uStack_80);
                                        __this_06.m_YMin = (float)extraout_var_06._0_4_;
                                        __this_06.m_Width = (float)extraout_var_06._4_4_;
                                        __this_06.m_Height = (float)extraout_var_06._8_4_;
                                        __this_07.m_XMin =
                                             UnityEngine.Rect::get_height(__this_06,&uStack_80);
                                        __this_07.m_YMin = (float)extraout_var_07._0_4_;
                                        __this_07.m_Width = (float)extraout_var_07._4_4_;
                                        __this_07.m_Height = (float)extraout_var_07._8_4_;
                                        unaff_r11 = (Player *)0x0;
                                        UStack_1d0._16_8_ = auVar38._0_8_;
                                        uStack_1b8 = auVar38._8_8_;
                                        UnityEngine.Rect::_ctor
                                                  (__this_07,left,top,width,height,
                                                   &UStack_1d0.vModule);
                                        pPVar23 = extraout_r0_01;
                                        unaff_r5 = pPVar27;
                                        unaff_r6 = extraout_r0_00;
                                        if ((&pNVar31->klass)[(int)pNVar30] == (UIImage *)0x0)
                                        break;
                                        UIImage::set_Rect((&pNVar31->klass)[(int)pNVar30],__this_07,
                                                          UStack_1d0.vModule);
                                        pPVar23 = extraout_r0_01;
                                        unaff_r6 = extraout_r0_00;
                                        if ((int)pPVar13 <= (int)((int)&pNVar30[-1].soundFreq + 1))
                                        goto LAB_00255006;
                                        pPVar27 = (Player *)&pPVar27->defentScript;
                                        pNVar30 = (NetStatisticsUIForSurvival *)
                                                  ((int)&pNVar30->klass + 1);
                                        unaff_r6 = __this->rankingImg;
                                      }
                                    }
                                    goto LAB_00256e00;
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
  goto LAB_00256e0c;
LAB_00256132:
  unaff_r6 = (Player *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
  pPVar23 = pPVar27;
  if (unaff_r5 == (Player *)0x0) goto LAB_00256e00;
  pPVar23 = (Player *)&pNVar31[-1].soundFreq;
  if (unaff_r5->playerTransform <= pPVar23) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((unaff_r6 != (Player *)0x0) &&
     (iVar12 = func_0x00e87760(*(undefined4 *)((int)unaff_r5->klass + 0x18),unaff_r6->klass),
     iVar12 == 0)) goto LAB_00256e04;
  (&unaff_r5->klass)[(int)pNVar31] = unaff_r6;
  unaff_r5 = __this->cashMarqueeMaskImg;
  if (unaff_r5 == (Player *)0x0) goto LAB_00256e00;
  if (unaff_r5->playerTransform <= pPVar23) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((&unaff_r5->klass)[(int)pNVar31] == (UIImage *)0x0) goto LAB_00256e00;
  UIImage::AddObject((&unaff_r5->klass)[(int)pNVar31],(UnitUI *)pPVar33,7,(int)&pNVar31->field_0x2d,
                     (void *)0x0);
  pPVar23 = __this->cashMarqueeMaskImg;
  unaff_r5 = (Player *)&pNVar31->field_0x2d;
  if (pPVar23 == (Player *)0x0) goto LAB_00256e00;
  unaff_r5 = (Player *)&pNVar31[-1].soundFreq;
  unaff_r6 = pPVar23;
  if (pPVar23->playerTransform <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = __this->cashMarqueeMaskImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_00256e00;
  }
  if (unaff_r6->playerTransform <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((&unaff_r6->klass)[(int)pNVar31] == (void *)0x0) goto LAB_00256e00;
  UVar34 = UIImage::GetObjectRect((UIImage *)auStack_2f8,(&unaff_r6->klass)[(int)pNVar31]);
  pPVar27 = (Player *)auStack_2f8._12_4_;
  if ((&pPVar23->klass)[(int)pNVar31] == (UIImage *)0x0) goto LAB_00256e00;
  UIImage::set_Rect((&pPVar23->klass)[(int)pNVar31],UVar34,(void *)auStack_2f8._0_4_);
  if (8 < (int)((int)&pNVar31[-1].soundFreq + 1)) {
    uVar9 = *(undefined4 *)PTR_DAT_0127f584;
    func_0x00e87108(uVar9);
    pvVar28 = (void *)func_0x00e860a0(uVar9,9);
    pNVar30 = (NetStatisticsUIForSurvival *)0x0;
    __this->marqueeNum = pvVar28;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_318 + 0x10),(int)pPVar33,0,1,(void *)0x0);
    puVar1 = PTR_DAT_0127f590;
    puVar3 = PTR_DAT_0127f588;
    unaff_d10._0_4_ = (UnityEngine_Transform *)0x40a00000;
    unaff_d10._4_4_ = (void *)0x40a00000;
    pNVar31 = (NetStatisticsUIForSurvival *)0x0;
    uStack_e0 = auStack_318._16_8_;
    uStack_d8 = auStack_318._24_8_;
    unaff_d12._0_4_ = (void *)0x41200000;
    unaff_d12._4_4_ = (void *)0x41200000;
    pPVar23 = (Player *)(auStack_318 + 0x10);
    goto LAB_00256274;
  }
  unaff_r5 = __this->cashMarqueeMaskImg;
  pNVar31 = (NetStatisticsUIForSurvival *)((int)&pNVar31->klass + 1);
  goto LAB_00256132;
  while( true ) {
    if ((NetStatisticsUIForSurvival *)unaff_r6->playerTransform <= pNVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r5 != (Player *)0x0) &&
       (iVar12 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r5->klass),
       iVar12 == 0)) goto LAB_00256e04;
    (&((UnityEngine_Rect *)&unaff_r6->cc)->m_XMin)[(int)pNVar31] = (float)unaff_r5;
    unaff_r5 = __this->marqueeNum;
    if (unaff_r5 == (Player *)0x0) goto LAB_00256e00;
    if ((NetStatisticsUIForSurvival *)unaff_r5->playerTransform <= pNVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = (UIMarquee *)(&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pNVar31];
    pPVar23 = (Player *)__this;
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00256e00;
    unaff_r11 = (Player *)0x0;
    UIMarquee::Create(pUVar18,(UnitUI *)pPVar33,(void *)0x0);
    do {
      unaff_r5 = (Player *)func_0x00e919f4(*(undefined4 *)puVar1);
      UIMarquee.UINumIcon::_ctor((UIMarquee_UINumIcon *)unaff_r5,(void *)0x0);
      unaff_r6 = (Player *)func_0x00e919f4(*(undefined4 *)puVar2);
      UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
      if (unaff_r5 != (Player *)0x0) {
        unaff_r5->defentScript = unaff_r6;
      }
      if (unaff_r5 == (Player *)0x0 || unaff_r6 == (Player *)0x0) goto LAB_00256e00;
      UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pPVar33,1,(int)unaff_r11,(void *)0x0);
      unaff_r6 = unaff_r5->defentScript;
      if (unaff_r6 == (Player *)0x0) goto LAB_00256e00;
      UVar34 = UIImage::GetObjectRect((UIImage *)auStack_318,unaff_r6);
      UIImage::set_Rect((UIImage *)unaff_r6,UVar34,(void *)auStack_318._0_4_);
      UIControl::set_Visible((UIControl *)unaff_r5,false,(void *)0x0);
      UIControl::set_Enable((UIControl *)unaff_r5,false,(void *)0x0);
      if (unaff_r5->defentScript == (void *)0x0) goto LAB_00256e00;
      UVar34 = UIImage::get_Rect((UIImage *)(auStack_338 + 0x10),unaff_r5->defentScript);
      UIMarquee.UINumIcon::set_Rect
                ((UIMarquee_UINumIcon *)unaff_r5,UVar34,(void *)auStack_338._16_4_);
      unaff_r6 = __this->marqueeNum;
      if (unaff_r6 == (Player *)0x0) goto LAB_00256e00;
      if ((NetStatisticsUIForSurvival *)unaff_r6->playerTransform <= pNVar31) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&((UnityEngine_Rect *)&unaff_r6->cc)->m_XMin)[(int)pNVar31] == 0.0) goto LAB_00256e00;
      func_0x00e97d5c(&pUStack_70,0x11);
      (*pNStack_6c->klass)(pUStack_70,unaff_r5);
      unaff_r11 = (Player *)((int)&unaff_r11->klass + 1);
    } while ((int)unaff_r11 < 10);
    pPVar27 = __this->marqueeNum;
    unaff_r11 = pPVar27;
    if (pPVar27 == (Player *)0x0) goto LAB_00256e00;
    if ((NetStatisticsUIForSurvival *)pPVar27->playerTransform <= pNVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = __this->cashMarqueeMaskImg;
    if (unaff_r5 == (Player *)0x0) goto LAB_00256e00;
    if ((NetStatisticsUIForSurvival *)unaff_r5->playerTransform <= pNVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar28 = (void *)(&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pNVar31];
    if (pvVar28 == (void *)0x0) goto LAB_00256e00;
    UVar34 = UIImage::get_Rect((UIImage *)auStack_338,pvVar28);
    uStack_120 = auStack_338._0_8_;
    uStack_118 = auStack_338._8_8_;
    UnityEngine.Rect::get_x(UVar34,&uStack_120);
    unaff_r5 = __this->cashMarqueeMaskImg;
    if (unaff_r5 == (Player *)0x0) goto LAB_00256e00;
    if ((NetStatisticsUIForSurvival *)unaff_r5->playerTransform <= pNVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar28 = (void *)(&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pNVar31];
    if (pvVar28 == (void *)0x0) goto LAB_00256e00;
    UVar34 = UIImage::get_Rect((UIImage *)(auStack_358 + 0x10),pvVar28);
    uStack_130 = auStack_358._16_8_;
    uStack_128 = auStack_358._24_8_;
    UnityEngine.Rect::get_y(UVar34,&uStack_130);
    unaff_r6 = __this->cashMarqueeMaskImg;
    unaff_r5 = extraout_r0_20;
    if (unaff_r6 == (Player *)0x0) goto LAB_00256e00;
    if ((NetStatisticsUIForSurvival *)unaff_r6->playerTransform <= pNVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar28 = (void *)(&((UnityEngine_Rect *)&unaff_r6->cc)->m_XMin)[(int)pNVar31];
    unaff_r5 = extraout_r0_20;
    if (pvVar28 == (void *)0x0) goto LAB_00256e00;
    unaff_r6 = (Player *)auStack_358;
    UVar34 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar28);
    uStack_140 = auStack_358._0_8_;
    uStack_138 = auStack_358._8_8_;
    UnityEngine.Rect::get_width(UVar34,&uStack_140);
    unaff_r11 = __this->cashMarqueeMaskImg;
    unaff_r5 = extraout_r0_20;
    if (unaff_r11 == (Player *)0x0) goto LAB_00256e00;
    if ((NetStatisticsUIForSurvival *)unaff_r11->playerTransform <= pNVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar28 = (void *)(&((UnityEngine_Rect *)&unaff_r11->cc)->m_XMin)[(int)pNVar31];
    unaff_r5 = extraout_r0_20;
    unaff_r6 = extraout_r0_20;
    if (pvVar28 == (void *)0x0) goto LAB_00256e00;
    UVar34 = UIImage::get_Rect((UIImage *)(auStack_378 + 0x10),pvVar28);
    UStack_150._0_8_ = auStack_378._16_8_;
    UStack_150._8_8_ = auStack_378._24_8_;
    UnityEngine.Rect::get_height(UVar34,&UStack_150);
    pUVar18 = (UIMarquee *)(&((UnityEngine_Rect *)&pPVar27->cc)->m_XMin)[(int)pNVar31];
    unaff_r5 = (Player *)(auStack_378 + 0x10);
    unaff_r11 = (Player *)__this;
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00256e00;
    __this_33._8_8_ = extraout_var_51._4_8_;
    __this_33.m_YMin = x;
    __this_33.m_XMin = x;
    UIMarquee::SetClipRect(pUVar18,x,x,extraout_var_51._4_4_,extraout_var_51._8_4_,method_00);
    UnityEngine.Rect::get_height(__this_33,&uStack_e0);
    unaff_r5 = __this->marqueeNum;
    unaff_d14._4_4_ = extraout_r0_21;
    unaff_d14._0_4_ = extraout_r0_21;
    if (unaff_r5 == (Player *)0x0) goto LAB_00256e00;
    if ((NetStatisticsUIForSurvival *)unaff_r5->playerTransform <= pNVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = (UIMarquee *)(&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pNVar31];
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00256e00;
    uVar39 = FloatVectorAdd(unaff_d14,0x40a0000040a00000,2);
    uVar40 = FloatVectorMult(uVar39,0x4120000041200000,2,0x20);
    UIMarquee::SetMarquee
              (pUVar18,(float)uVar39,(float)((ulonglong)uVar39 >> 0x20),(float)uVar40,(void *)0x0);
    unaff_r5 = __this->marqueeNum;
    if (unaff_r5 == (Player *)0x0) goto LAB_00256e00;
    if ((NetStatisticsUIForSurvival *)unaff_r5->playerTransform <= pNVar31) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = (UIMarquee *)(&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pNVar31];
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00256e00;
    UIMarquee::SetSelection(pUVar18,0,(void *)0x0);
    pNVar31 = (NetStatisticsUIForSurvival *)((int)&pNVar31->klass + 1);
    if (8 < (int)pNVar31) break;
LAB_00256274:
    unaff_r6 = __this->marqueeNum;
    unaff_r5 = (Player *)func_0x00e919f4(*(undefined4 *)puVar3);
    UIMarquee::_ctor((UIMarquee *)unaff_r5,(void *)0x0);
    unaff_r11 = (Player *)__this;
    if (unaff_r6 == (Player *)0x0) goto LAB_00256e00;
  }
  if (__this->userState != (UserState *)0x0) {
    pPVar23 = (Player *)UserState::GetCash(__this->userState,(void *)0x0);
    if (__this->player != (Player *)0x0) {
      unaff_r5 = (Player *)Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        unaff_r6 = (Player *)Player::GetBounsCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          iVar12 = Player::GetPickupCash(__this->player,(void *)0x0);
          iVar12 = (int)&unaff_r6->klass + iVar12 + (int)&pPVar23->klass + (int)&unaff_r5->klass;
          __this->totalCash = iVar12;
          iVar12 = UnityEngine.Mathf::Min((void *)0x0,iVar12,999999999,(void *)0x0);
          __this->totalCash = iVar12;
          pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(pUVar24,(void *)0x0);
          __this->congratulationImg = pUVar24;
          unaff_r5 = (Player *)PTR_DAT_0127ee84;
          if (((*(byte *)(*(int *)PTR_DAT_0127ee84 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ee84 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pPVar23 = (Player *)0x0;
          if (pUVar24 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar24,(UnitUI *)pPVar33,6,
                               (void *)**(undefined4 **)(*(int *)unaff_r5 + 0x50),(void *)0x0);
            pPVar23 = (Player *)__this->congratulationImg;
            unaff_r5 = (Player *)0x0;
            if (pPVar23 != (Player *)0x0) {
              UVar34 = UIImage::GetObjectRect((UIImage *)auStack_378,pPVar23);
              UIImage::set_Rect((UIImage *)pPVar23,UVar34,(void *)auStack_378._0_4_);
              if (__this->congratulationImg != (UIImage *)0x0) {
                pNVar31 = (NetStatisticsUIForSurvival *)0x0;
                UIControl::set_Visible((UIControl *)__this->congratulationImg,false,(void *)0x0);
                pNVar30 = (NetStatisticsUIForSurvival *)0x2;
                UnitUI::GetModulePositionRect
                          ((UnitUI *)(auStack_398 + 0x10),(int)pPVar33,0,6,(void *)0x2);
                unaff_r6 = (Player *)__this->stateMgr;
                __this_03 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                UIPanelX::_ctor((UIPanelX *)__this_03,(void *)0x0);
                __this_03->stateMgr = (UIStateManager *)unaff_r6;
                __this_03->mButtonNum = 0;
                __this->newsTxt = __this_03;
                pPVar23 = (Player *)0x0;
                unaff_r5 = pPVar33;
                if (__this_03 != (UIDialog *)0x0) {
                  UIDialog::Create(__this_03,method_01);
                  UVar34 = UnitUI::GetModulePositionRect
                                     ((UnitUI *)auStack_398,(int)pPVar33,0,6,(void *)0x2);
                  unaff_r5 = (Player *)&uStack_f0;
                  uStack_f0 = auStack_398._0_8_;
                  uStack_e8 = auStack_398._8_8_;
                  pPVar23 = (Player *)__this->newsTxt;
                  __this_34.m_XMin = UnityEngine.Rect::get_x(UVar34,unaff_r5);
                  __this_34.m_YMin = (float)extraout_var_52._0_4_;
                  __this_34.m_Width = (float)extraout_var_52._4_4_;
                  __this_34.m_Height = (float)extraout_var_52._8_4_;
                  __this_35.m_XMin = UnityEngine.Rect::get_y(__this_34,unaff_r5);
                  __this_35.m_YMin = (float)extraout_var_53._0_4_;
                  __this_35.m_Width = (float)extraout_var_53._4_4_;
                  __this_35.m_Height = (float)extraout_var_53._8_4_;
                  __this_36.m_XMin = UnityEngine.Rect::get_width(__this_35,unaff_r5);
                  __this_36.m_YMin = (float)extraout_var_54._0_4_;
                  __this_36.m_Width = (float)extraout_var_54._4_4_;
                  __this_36.m_Height = (float)extraout_var_54._8_4_;
                  UnityEngine.Rect::get_height(__this_36,unaff_r5);
                  unaff_r6 = extraout_r0_24;
                  pNVar30 = extraout_r0_22;
                  pNVar31 = extraout_r0_23;
                  if (pPVar23 != (Player *)0x0) {
                    unaff_r5 = (Player *)&pUStack_70;
                    __this_37._8_8_ = extraout_var_55._4_8_;
                    __this_37.m_YMin = (float)extraout_r0_25;
                    __this_37.m_XMin = (float)extraout_r0_25;
                    pUStack_70 = auVar38._0_4_;
                    pNStack_6c = auVar38._4_4_;
                    _pUStack_68 = auVar38._8_8_;
                    UnityEngine.Rect::_ctor(__this_37,left_05,top_05,width_05,height_05,unaff_r5);
                    pPVar23->ikSolver = (IK1JointAnalytic *)pUStack_70;
                    pPVar23->powerObj = pNStack_6c;
                    pPVar23->powerTimer = pUStack_68;
                    pPVar23->powerCDTimer = pUStack_64;
                    if (__this->newsTxt != (UIDialog *)0x0) {
                      func_0x00e97d5c(&pUStack_70,0xd);
                      (*pNStack_6c->klass)(pUStack_70);
                      if (__this->newsTxt != (UIDialog *)0x0) {
                        UIDialog::SetBlock(__this->newsTxt,false,method_05);
                        if (__this->navigationBar != (NavigationBarUI *)0x0) {
                          NavigationBarUI::SetDisabledForBackBtn(__this->navigationBar,(void *)0x0);
                          pUVar19 = __this->stateMgr;
                          pUVar22 = extraout_r2_07;
                          if (pUVar19 != (UIStateManager *)0x0) {
                            pUVar22 = pUVar19->m_UIManager;
                          }
                          if (pUVar19 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
                            pPVar23 = (Player *)__this->shadowImg;
                            func_0x00e97d5c(&pUStack_70,6);
                            (*pNStack_6c->klass)(pUStack_70,pPVar23);
                            pUVar19 = __this->stateMgr;
                            pUVar22 = extraout_r2_08;
                            if (pUVar19 != (UIStateManager *)0x0) {
                              pUVar22 = pUVar19->m_UIManager;
                            }
                            if (pUVar19 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
                              pPVar23 = (Player *)__this->navigationBar;
                              func_0x00e97d5c(&pUStack_70,6);
                              (*pNStack_6c->klass)(pUStack_70,pPVar23);
                              pUVar19 = __this->stateMgr;
                              pUVar22 = extraout_r2_09;
                              if (pUVar19 != (UIStateManager *)0x0) {
                                pUVar22 = pUVar19->m_UIManager;
                              }
                              if (pUVar19 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
                                pPVar23 = (Player *)__this->statisticsImg;
                                func_0x00e97d5c(&pUStack_70,6);
                                (*pNStack_6c->klass)(pUStack_70,pPVar23);
                                pUVar19 = __this->stateMgr;
                                pUVar22 = extraout_r2_10;
                                if (pUVar19 != (UIStateManager *)0x0) {
                                  pUVar22 = pUVar19->m_UIManager;
                                }
                                if (pUVar19 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0)
                                {
                                  pPVar23 = (Player *)__this->statisticsBGImg;
                                  func_0x00e97d5c(&pUStack_70,6);
                                  (*pNStack_6c->klass)(pUStack_70,pPVar23);
                                  pUVar19 = __this->stateMgr;
                                  pUVar22 = extraout_r2_11;
                                  if (pUVar19 != (UIStateManager *)0x0) {
                                    pUVar22 = pUVar19->m_UIManager;
                                  }
                                  if (pUVar19 != (UIStateManager *)0x0 &&
                                      pUVar22 != (UIManager *)0x0) {
                                    pPVar23 = (Player *)__this->skipBtn;
                                    func_0x00e97d5c(&pUStack_70,6);
                                    (*pNStack_6c->klass)(pUStack_70,pPVar23);
                                    pUVar19 = __this->stateMgr;
                                    pUVar22 = extraout_r2_12;
                                    if (pUVar19 != (UIStateManager *)0x0) {
                                      pUVar22 = pUVar19->m_UIManager;
                                    }
                                    if (pUVar19 != (UIStateManager *)0x0 &&
                                        pUVar22 != (UIManager *)0x0) {
                                      pPVar23 = (Player *)__this->continueBtn;
                                      func_0x00e97d5c(&pUStack_70,6);
                                      (*pNStack_6c->klass)(pUStack_70,pPVar23);
                                      pUVar19 = __this->stateMgr;
                                      pUVar22 = extraout_r2_13;
                                      if (pUVar19 != (UIStateManager *)0x0) {
                                        pUVar22 = pUVar19->m_UIManager;
                                      }
                                      if (pUVar19 != (UIStateManager *)0x0 &&
                                          pUVar22 != (UIManager *)0x0) {
                                        pPVar23 = (Player *)__this->rankingTitleImg;
                                        func_0x00e97d5c(&pUStack_70,6);
                                        (*pNStack_6c->klass)(pUStack_70,pPVar23);
                                        pUVar19 = __this->stateMgr;
                                        pUVar22 = extraout_r2_14;
                                        if (pUVar19 != (UIStateManager *)0x0) {
                                          pUVar22 = pUVar19->m_UIManager;
                                        }
                                        if (pUVar19 != (UIStateManager *)0x0 &&
                                            pUVar22 != (UIManager *)0x0) {
                                          pPVar23 = (Player *)__this->monsterTitleImg;
                                          func_0x00e97d5c(&pUStack_70,6);
                                          (*pNStack_6c->klass)(pUStack_70,pPVar23);
                                          pUVar19 = __this->stateMgr;
                                          pUVar22 = extraout_r2_15;
                                          if (pUVar19 != (UIStateManager *)0x0) {
                                            pUVar22 = pUVar19->m_UIManager;
                                          }
                                          if (pUVar19 != (UIStateManager *)0x0 &&
                                              pUVar22 != (UIManager *)0x0) {
                                            pPVar23 = (Player *)__this->pickupTitleImg;
                                            func_0x00e97d5c(&pUStack_70,6);
                                            (*pNStack_6c->klass)(pUStack_70,pPVar23);
                                            pUVar19 = __this->stateMgr;
                                            pUVar22 = extraout_r2_16;
                                            if (pUVar19 != (UIStateManager *)0x0) {
                                              pUVar22 = pUVar19->m_UIManager;
                                            }
                                            if (pUVar19 != (UIStateManager *)0x0 &&
                                                pUVar22 != (UIManager *)0x0) {
                                              pPVar23 = (Player *)__this->energyTitleImg;
                                              func_0x00e97d5c(&pUStack_70,6);
                                              (*pNStack_6c->klass)(pUStack_70,pPVar23);
                                              pUVar19 = __this->stateMgr;
                                              pUVar22 = extraout_r2_17;
                                              if (pUVar19 != (UIStateManager *)0x0) {
                                                pUVar22 = pUVar19->m_UIManager;
                                              }
                                              if (pUVar19 != (UIStateManager *)0x0 &&
                                                  pUVar22 != (UIManager *)0x0) {
                                                pPVar23 = (Player *)__this->bonusTitleImg;
                                                func_0x00e97d5c(&pUStack_70,6);
                                                (*pNStack_6c->klass)(pUStack_70,pPVar23);
                                                unaff_r6 = __this->rankingImg;
                                                if (unaff_r6 != (Player *)0x0) {
                                                  pNVar31 = (NetStatisticsUIForSurvival *)
                                                            &unaff_r6->cc;
                                                  pNVar30 = (NetStatisticsUIForSurvival *)
                                                            &pUStack_70;
                                                  pUVar22 = extraout_r2_18;
                                                  for (pPVar23 = (Player *)0x0;
                                                      (int)pPVar23 < (int)unaff_r6->playerTransform;
                                                      pPVar23 = (Player *)((int)&pPVar23->klass + 1)
                                                      ) {
                                                    if ((Player *)unaff_r6->playerTransform <=
                                                        pPVar23) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      pUVar22 = extraout_r2_20;
                                                    }
                                                    pUVar19 = __this->stateMgr;
                                                    if (pUVar19 != (UIStateManager *)0x0) {
                                                      pUVar22 = pUVar19->m_UIManager;
                                                    }
                                                    if (pUVar19 == (UIStateManager *)0x0 ||
                                                        pUVar22 == (UIManager *)0x0)
                                                    goto LAB_00256e00;
                                                    unaff_r5 = (Player *)
                                                               (&((UnityEngine_Rect *)pNVar31)->
                                                                 m_XMin)[(int)pPVar23];
                                                    func_0x00e97d5c(pNVar30,6);
                                                    (*pNStack_6c->klass)(pUStack_70,unaff_r5);
                                                    pUVar22 = extraout_r2_19;
                                                  }
                                                  unaff_r6 = __this->playerFlagImg;
                                                  if (unaff_r6 != (Player *)0x0) {
                                                    pNVar31 = (NetStatisticsUIForSurvival *)
                                                              &unaff_r6->cc;
                                                    pNVar30 = (NetStatisticsUIForSurvival *)
                                                              &pUStack_70;
                                                    for (pPVar23 = (Player *)0x0;
                                                        (int)pPVar23 <
                                                        (int)unaff_r6->playerTransform;
                                                        pPVar23 = (Player *)
                                                                  ((int)&pPVar23->klass + 1)) {
                                                      if ((Player *)unaff_r6->playerTransform <=
                                                          pPVar23) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        pUVar22 = extraout_r2_22;
                                                      }
                                                      pUVar19 = __this->stateMgr;
                                                      if (pUVar19 != (UIStateManager *)0x0) {
                                                        pUVar22 = pUVar19->m_UIManager;
                                                      }
                                                      if (pUVar19 == (UIStateManager *)0x0 ||
                                                          pUVar22 == (UIManager *)0x0)
                                                      goto LAB_00256e00;
                                                      unaff_r5 = (Player *)
                                                                 (&((UnityEngine_Rect *)pNVar31)->
                                                                   m_XMin)[(int)pPVar23];
                                                      func_0x00e97d5c(pNVar30,6);
                                                      (*pNStack_6c->klass)(pUStack_70,unaff_r5);
                                                      pUVar22 = extraout_r2_21;
                                                    }
                                                    unaff_r6 = __this->monsterCashBGImg;
                                                    if (unaff_r6 != (Player *)0x0) {
                                                      pNVar31 = (NetStatisticsUIForSurvival *)
                                                                &unaff_r6->cc;
                                                      pNVar30 = (NetStatisticsUIForSurvival *)
                                                                &pUStack_70;
                                                      for (pPVar23 = (Player *)0x0;
                                                          (int)pPVar23 <
                                                          (int)unaff_r6->playerTransform;
                                                          pPVar23 = (Player *)
                                                                    ((int)&pPVar23->klass + 1)) {
                                                        if ((Player *)unaff_r6->playerTransform <=
                                                            pPVar23) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          pUVar22 = extraout_r2_24;
                                                        }
                                                        pUVar19 = __this->stateMgr;
                                                        if (pUVar19 != (UIStateManager *)0x0) {
                                                          pUVar22 = pUVar19->m_UIManager;
                                                        }
                                                        if (pUVar19 == (UIStateManager *)0x0 ||
                                                            pUVar22 == (UIManager *)0x0)
                                                        goto LAB_00256e00;
                                                        unaff_r5 = (Player *)
                                                                   (&((UnityEngine_Rect *)pNVar31)->
                                                                     m_XMin)[(int)pPVar23];
                                                        func_0x00e97d5c(pNVar30,6);
                                                        (*pNStack_6c->klass)(pUStack_70,unaff_r5);
                                                        pUVar22 = extraout_r2_23;
                                                      }
                                                      unaff_r6 = __this->monsterCashNum;
                                                      if (unaff_r6 != (Player *)0x0) {
                                                        pNVar31 = (NetStatisticsUIForSurvival *)
                                                                  &unaff_r6->cc;
                                                        pNVar30 = (NetStatisticsUIForSurvival *)
                                                                  &pUStack_70;
                                                        for (pPVar23 = (Player *)0x0;
                                                            (int)pPVar23 <
                                                            (int)unaff_r6->playerTransform;
                                                            pPVar23 = (Player *)
                                                                      ((int)&pPVar23->klass + 1)) {
                                                          if ((Player *)unaff_r6->playerTransform <=
                                                              pPVar23) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            pUVar22 = extraout_r2_26;
                                                          }
                                                          pUVar19 = __this->stateMgr;
                                                          if (pUVar19 != (UIStateManager *)0x0) {
                                                            pUVar22 = pUVar19->m_UIManager;
                                                          }
                                                          if (pUVar19 == (UIStateManager *)0x0 ||
                                                              pUVar22 == (UIManager *)0x0)
                                                          goto LAB_00256e00;
                                                          unaff_r5 = (Player *)
                                                                     (&((UnityEngine_Rect *)pNVar31)
                                                                       ->m_XMin)[(int)pPVar23];
                                                          func_0x00e97d5c(pNVar30,6);
                                                          (*pNStack_6c->klass)(pUStack_70,unaff_r5);
                                                          pUVar22 = extraout_r2_25;
                                                        }
                                                        unaff_r6 = __this->pickupCashBGImg;
                                                        if (unaff_r6 != (Player *)0x0) {
                                                          pNVar31 = (NetStatisticsUIForSurvival *)
                                                                    &unaff_r6->cc;
                                                          pNVar30 = (NetStatisticsUIForSurvival *)
                                                                    &pUStack_70;
                                                          for (pPVar23 = (Player *)0x0;
                                                              (int)pPVar23 <
                                                              (int)unaff_r6->playerTransform;
                                                              pPVar23 = (Player *)
                                                                        ((int)&pPVar23->klass + 1))
                                                          {
                                                            if ((Player *)unaff_r6->playerTransform
                                                                <= pPVar23) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              pUVar22 = extraout_r2_28;
                                                            }
                                                            pUVar19 = __this->stateMgr;
                                                            if (pUVar19 != (UIStateManager *)0x0) {
                                                              pUVar22 = pUVar19->m_UIManager;
                                                            }
                                                            if (pUVar19 == (UIStateManager *)0x0 ||
                                                                pUVar22 == (UIManager *)0x0)
                                                            goto LAB_00256e00;
                                                            unaff_r5 = (Player *)
                                                                       (&((UnityEngine_Rect *)
                                                                         pNVar31)->m_XMin)
                                                                       [(int)pPVar23];
                                                            func_0x00e97d5c(pNVar30,6);
                                                            (*pNStack_6c->klass)
                                                                      (pUStack_70,unaff_r5);
                                                            pUVar22 = extraout_r2_27;
                                                          }
                                                          unaff_r6 = __this->pickupCashNum;
                                                          if (unaff_r6 != (Player *)0x0) {
                                                            pNVar31 = (NetStatisticsUIForSurvival *)
                                                                      &unaff_r6->cc;
                                                            pNVar30 = (NetStatisticsUIForSurvival *)
                                                                      &pUStack_70;
                                                            for (pPVar23 = (Player *)0x0;
                                                                (int)pPVar23 <
                                                                (int)unaff_r6->playerTransform;
                                                                pPVar23 = (Player *)
                                                                          ((int)&pPVar23->klass + 1)
                                                                ) {
                                                              if ((Player *)
                                                                  unaff_r6->playerTransform <=
                                                                  pPVar23) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                                pUVar22 = extraout_r2_30;
                                                              }
                                                              pUVar19 = __this->stateMgr;
                                                              if (pUVar19 != (UIStateManager *)0x0)
                                                              {
                                                                pUVar22 = pUVar19->m_UIManager;
                                                              }
                                                              if (pUVar19 == (UIStateManager *)0x0
                                                                  || pUVar22 == (UIManager *)0x0)
                                                              goto LAB_00256e00;
                                                              unaff_r5 = (Player *)
                                                                         (&((UnityEngine_Rect *)
                                                                           pNVar31)->m_XMin)
                                                                         [(int)pPVar23];
                                                              func_0x00e97d5c(pNVar30,6);
                                                              (*pNStack_6c->klass)
                                                                        (pUStack_70,unaff_r5);
                                                              pUVar22 = extraout_r2_29;
                                                            }
                                                            unaff_r6 = __this->pickupEnergyBGImg;
                                                            if (unaff_r6 != (Player *)0x0) {
                                                              pNVar31 = (NetStatisticsUIForSurvival
                                                                         *)&unaff_r6->cc;
                                                              pNVar30 = (NetStatisticsUIForSurvival
                                                                         *)&pUStack_70;
                                                              for (pPVar23 = (Player *)0x0;
                                                                  (int)pPVar23 <
                                                                  (int)unaff_r6->playerTransform;
                                                                  pPVar23 = (Player *)
                                                                            ((int)&pPVar23->klass +
                                                                            1)) {
                                                                if ((Player *)
                                                                    unaff_r6->playerTransform <=
                                                                    pPVar23) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                  pUVar22 = extraout_r2_32;
                                                                }
                                                                pUVar19 = __this->stateMgr;
                                                                if (pUVar19 != (UIStateManager *)0x0
                                                                   ) {
                                                                  pUVar22 = pUVar19->m_UIManager;
                                                                }
                                                                if (pUVar19 == (UIStateManager *)0x0
                                                                    || pUVar22 == (UIManager *)0x0)
                                                                goto LAB_00256e00;
                                                                unaff_r5 = (Player *)
                                                                           (&((UnityEngine_Rect *)
                                                                             pNVar31)->m_XMin)
                                                                           [(int)pPVar23];
                                                                func_0x00e97d5c(pNVar30,6);
                                                                (*pNStack_6c->klass)
                                                                          (pUStack_70,unaff_r5);
                                                                pUVar22 = extraout_r2_31;
                                                              }
                                                              unaff_r6 = __this->pickupEnergyNum;
                                                              if (unaff_r6 != (Player *)0x0) {
                                                                pNVar31 = (
                                                  NetStatisticsUIForSurvival *)&unaff_r6->cc;
                                                  pNVar30 = (NetStatisticsUIForSurvival *)
                                                            &pUStack_70;
                                                  for (pPVar23 = (Player *)0x0;
                                                      (int)pPVar23 < (int)unaff_r6->playerTransform;
                                                      pPVar23 = (Player *)((int)&pPVar23->klass + 1)
                                                      ) {
                                                    if ((Player *)unaff_r6->playerTransform <=
                                                        pPVar23) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      pUVar22 = extraout_r2_34;
                                                    }
                                                    pUVar19 = __this->stateMgr;
                                                    if (pUVar19 != (UIStateManager *)0x0) {
                                                      pUVar22 = pUVar19->m_UIManager;
                                                    }
                                                    if (pUVar19 == (UIStateManager *)0x0 ||
                                                        pUVar22 == (UIManager *)0x0)
                                                    goto LAB_00256e00;
                                                    unaff_r5 = (Player *)
                                                               (&((UnityEngine_Rect *)pNVar31)->
                                                                 m_XMin)[(int)pPVar23];
                                                    func_0x00e97d5c(pNVar30,6);
                                                    (*pNStack_6c->klass)(pUStack_70,unaff_r5);
                                                    pUVar22 = extraout_r2_33;
                                                  }
                                                  unaff_r6 = __this->bonusBGImg;
                                                  if (unaff_r6 != (Player *)0x0) {
                                                    pNVar31 = (NetStatisticsUIForSurvival *)
                                                              &unaff_r6->cc;
                                                    pNVar30 = (NetStatisticsUIForSurvival *)
                                                              &pUStack_70;
                                                    for (pPVar23 = (Player *)0x0;
                                                        (int)pPVar23 <
                                                        (int)unaff_r6->playerTransform;
                                                        pPVar23 = (Player *)
                                                                  ((int)&pPVar23->klass + 1)) {
                                                      if ((Player *)unaff_r6->playerTransform <=
                                                          pPVar23) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        pUVar22 = extraout_r2_36;
                                                      }
                                                      pUVar19 = __this->stateMgr;
                                                      if (pUVar19 != (UIStateManager *)0x0) {
                                                        pUVar22 = pUVar19->m_UIManager;
                                                      }
                                                      if (pUVar19 == (UIStateManager *)0x0 ||
                                                          pUVar22 == (UIManager *)0x0)
                                                      goto LAB_00256e00;
                                                      unaff_r5 = (Player *)
                                                                 (&((UnityEngine_Rect *)pNVar31)->
                                                                   m_XMin)[(int)pPVar23];
                                                      func_0x00e97d5c(pNVar30,6);
                                                      (*pNStack_6c->klass)(pUStack_70,unaff_r5);
                                                      pUVar22 = extraout_r2_35;
                                                    }
                                                    unaff_r6 = __this->bonusNum;
                                                    if (unaff_r6 != (Player *)0x0) {
                                                      pNVar31 = (NetStatisticsUIForSurvival *)
                                                                &unaff_r6->cc;
                                                      pNVar30 = (NetStatisticsUIForSurvival *)
                                                                &pUStack_70;
                                                      for (pPVar23 = (Player *)0x0;
                                                          (int)pPVar23 <
                                                          (int)unaff_r6->playerTransform;
                                                          pPVar23 = (Player *)
                                                                    ((int)&pPVar23->klass + 1)) {
                                                        if ((Player *)unaff_r6->playerTransform <=
                                                            pPVar23) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          pUVar22 = extraout_r2_38;
                                                        }
                                                        pUVar19 = __this->stateMgr;
                                                        if (pUVar19 != (UIStateManager *)0x0) {
                                                          pUVar22 = pUVar19->m_UIManager;
                                                        }
                                                        if (pUVar19 == (UIStateManager *)0x0 ||
                                                            pUVar22 == (UIManager *)0x0)
                                                        goto LAB_00256e00;
                                                        unaff_r5 = (Player *)
                                                                   (&((UnityEngine_Rect *)pNVar31)->
                                                                     m_XMin)[(int)pPVar23];
                                                        func_0x00e97d5c(pNVar30,6);
                                                        (*pNStack_6c->klass)(pUStack_70,unaff_r5);
                                                        pUVar22 = extraout_r2_37;
                                                      }
                                                      pUVar19 = __this->stateMgr;
                                                      if (pUVar19 != (UIStateManager *)0x0) {
                                                        pUVar22 = pUVar19->m_UIManager;
                                                      }
                                                      if (pUVar19 != (UIStateManager *)0x0 &&
                                                          pUVar22 != (UIManager *)0x0) {
                                                        pPVar23 = (Player *)__this->cashImg;
                                                        func_0x00e97d5c(&pUStack_70,6);
                                                        (*pNStack_6c->klass)(pUStack_70,pPVar23);
                                                        unaff_r6 = __this->cashMarqueeImg;
                                                        if (unaff_r6 != (Player *)0x0) {
                                                          pNVar31 = (NetStatisticsUIForSurvival *)
                                                                    &unaff_r6->cc;
                                                          pNVar30 = (NetStatisticsUIForSurvival *)
                                                                    &pUStack_70;
                                                          pUVar22 = extraout_r2_39;
                                                          for (pPVar23 = (Player *)0x0;
                                                              (int)pPVar23 <
                                                              (int)unaff_r6->playerTransform;
                                                              pPVar23 = (Player *)
                                                                        ((int)&pPVar23->klass + 1))
                                                          {
                                                            if ((Player *)unaff_r6->playerTransform
                                                                <= pPVar23) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              pUVar22 = extraout_r2_41;
                                                            }
                                                            pUVar19 = __this->stateMgr;
                                                            if (pUVar19 != (UIStateManager *)0x0) {
                                                              pUVar22 = pUVar19->m_UIManager;
                                                            }
                                                            if (pUVar19 == (UIStateManager *)0x0 ||
                                                                pUVar22 == (UIManager *)0x0)
                                                            goto LAB_00256e00;
                                                            unaff_r5 = (Player *)
                                                                       (&((UnityEngine_Rect *)
                                                                         pNVar31)->m_XMin)
                                                                       [(int)pPVar23];
                                                            func_0x00e97d5c(pNVar30,6);
                                                            (*pNStack_6c->klass)
                                                                      (pUStack_70,unaff_r5);
                                                            pUVar22 = extraout_r2_40;
                                                          }
                                                          unaff_r6 = __this->marqueeNum;
                                                          if (unaff_r6 != (Player *)0x0) {
                                                            pNVar31 = (NetStatisticsUIForSurvival *)
                                                                      &unaff_r6->cc;
                                                            pNVar30 = (NetStatisticsUIForSurvival *)
                                                                      &pUStack_70;
                                                            for (pPVar23 = (Player *)0x0;
                                                                (int)pPVar23 <
                                                                (int)unaff_r6->playerTransform;
                                                                pPVar23 = (Player *)
                                                                          ((int)&pPVar23->klass + 1)
                                                                ) {
                                                              if ((Player *)
                                                                  unaff_r6->playerTransform <=
                                                                  pPVar23) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                                pUVar22 = extraout_r2_43;
                                                              }
                                                              pUVar19 = __this->stateMgr;
                                                              if (pUVar19 != (UIStateManager *)0x0)
                                                              {
                                                                pUVar22 = pUVar19->m_UIManager;
                                                              }
                                                              if (pUVar19 == (UIStateManager *)0x0
                                                                  || pUVar22 == (UIManager *)0x0)
                                                              goto LAB_00256e00;
                                                              unaff_r5 = (Player *)
                                                                         (&((UnityEngine_Rect *)
                                                                           pNVar31)->m_XMin)
                                                                         [(int)pPVar23];
                                                              func_0x00e97d5c(pNVar30,6);
                                                              (*pNStack_6c->klass)
                                                                        (pUStack_70,unaff_r5);
                                                              pUVar22 = extraout_r2_42;
                                                            }
                                                            unaff_r6 = __this->cashMarqueeMaskImg;
                                                            if (unaff_r6 != (Player *)0x0) {
                                                              pNVar31 = (NetStatisticsUIForSurvival
                                                                         *)&unaff_r6->cc;
                                                              pNVar30 = (NetStatisticsUIForSurvival
                                                                         *)&pUStack_70;
                                                              for (pPVar23 = (Player *)0x0;
                                                                  (int)pPVar23 <
                                                                  (int)unaff_r6->playerTransform;
                                                                  pPVar23 = (Player *)
                                                                            ((int)&pPVar23->klass +
                                                                            1)) {
                                                                if ((Player *)
                                                                    unaff_r6->playerTransform <=
                                                                    pPVar23) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                  pUVar22 = extraout_r2_45;
                                                                }
                                                                pUVar19 = __this->stateMgr;
                                                                if (pUVar19 != (UIStateManager *)0x0
                                                                   ) {
                                                                  pUVar22 = pUVar19->m_UIManager;
                                                                }
                                                                if (pUVar19 == (UIStateManager *)0x0
                                                                    || pUVar22 == (UIManager *)0x0)
                                                                goto LAB_00256e00;
                                                                unaff_r5 = (Player *)
                                                                           (&((UnityEngine_Rect *)
                                                                             pNVar31)->m_XMin)
                                                                           [(int)pPVar23];
                                                                func_0x00e97d5c(pNVar30,6);
                                                                (*pNStack_6c->klass)
                                                                          (pUStack_70,unaff_r5);
                                                                pUVar22 = extraout_r2_44;
                                                              }
                                                              pUVar19 = __this->stateMgr;
                                                              if (pUVar19 != (UIStateManager *)0x0)
                                                              {
                                                                pUVar22 = pUVar19->m_UIManager;
                                                              }
                                                              if (pUVar19 != (UIStateManager *)0x0
                                                                  && pUVar22 != (UIManager *)0x0) {
                                                                pPVar23 = (Player *)
                                                                          __this->congratulationImg;
                                                                func_0x00e97d5c(&pUStack_70,6);
                                                                (*pNStack_6c->klass)
                                                                          (pUStack_70,pPVar23);
                                                                pUVar19 = __this->stateMgr;
                                                                pUVar22 = extraout_r2_46;
                                                                if (pUVar19 != (UIStateManager *)0x0
                                                                   ) {
                                                                  pUVar22 = pUVar19->m_UIManager;
                                                                }
                                                                if (pUVar19 != (UIStateManager *)0x0
                                                                    && pUVar22 != (UIManager *)0x0)
                                                                {
                                                                  pPVar23 = (Player *)
                                                                            __this->newsTxt;
                                                                  func_0x00e97d5c(&pUStack_70,6);
                                                                  (*pNStack_6c->klass)
                                                                            (pUStack_70,pPVar23);
                                                                  pUVar19 = __this->stateMgr;
                                                                  pUVar22 = extraout_r2_47;
                                                                  if (pUVar19 !=
                                                                      (UIStateManager *)0x0) {
                                                                    pUVar22 = pUVar19->
                                                  m_UIPopupManager;
                                                  }
                                                  if (pUVar19 != (UIStateManager *)0x0 &&
                                                      pUVar22 != (UIManager *)0x0) {
                                                    pMVar25 = __this->msgUI;
                                                    func_0x00e97d5c(&pUStack_70,6);
                                                    (*pNStack_6c->klass)(pUStack_70,pMVar25);
                                                    pPVar23 = (Player *)__this->ipadImg;
                                                    pUVar22 = extraout_r2_48;
                                                    if (pPVar23 == (Player *)0x0) {
LAB_00256dc6:
                                                      SetMonsterCashVisible(__this,false,pUVar22);
                                                      SetPickupCashVisible(__this,false,method_06);
                                                      SetPickupEnergyVisible(__this,false,method_07)
                                                      ;
                                                      SetBonusVisible(__this,false,method_08);
                                                      return;
                                                    }
                                                    pUVar19 = __this->stateMgr;
                                                    if (pUVar19 != (UIStateManager *)0x0) {
                                                      pUVar22 = pUVar19->m_UIPopupManager;
                                                    }
                                                    if (pUVar19 != (UIStateManager *)0x0 &&
                                                        pUVar22 != (UIManager *)0x0) {
                                                      func_0x00e97d5c(&pUStack_70,6);
                                                      (*pNStack_6c->klass)(pUStack_70,pPVar23);
                                                      pUVar22 = extraout_r2_49;
                                                      goto LAB_00256dc6;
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
LAB_00256e00:
  func_0x00e899f0();
LAB_00256e04:
  func_0x00e89c8c();
  func_0x00237844();
LAB_00256e0c:
  uVar39 = func_0x00e899f0();
  pPVar33 = (Player *)((ulonglong)uVar39 >> 0x20);
  iVar12 = (int)uVar39;
  pTStackY_3f4 = (Timer *)(Sort + 1);
  uStackY_418 = auVar38._0_8_;
  pNStackY_410 = pNVar30;
  pNStackY_40c = pNVar31;
  pPStackY_408 = unaff_r11;
  pPStackY_404 = pPVar23;
  pPStackY_400 = unaff_r5;
  pPStackY_3fc = unaff_r6;
  pTStackY_3f8 = (Timer *)(auStack_90 + 0x88);
  if (*(int *)(iVar12 + 0x34) != 0) {
    func_0x00e97d5c(&fStackY_420,0x14);
    pNVar30 = (NetStatisticsUIForSurvival *)(*(code *)*puStackY_41c)(fStackY_420);
    if (pNVar30 == (NetStatisticsUIForSurvival *)0x0) {
      if (*(int *)(iVar12 + 0x34) != 0) {
        func_0x00e97d5c(&fStackY_420,0x16);
        (*(code *)*puStackY_41c)(fStackY_420,pPVar33);
        return;
      }
    }
    else {
      iVar20 = GetTotalCash(pNVar30,pPVar33,method_09);
      auVar38._4_4_ = iVar20;
      auVar38._0_4_ = iVar20;
      if (*(int *)(iVar12 + 0x34) != 0) {
        func_0x00e97d5c(&fStackY_420,0x14);
        unaff_r6 = (Player *)(*(code *)*puStackY_41c)(fStackY_420);
        if (*(int *)(iVar12 + 0x34) != 0) {
          func_0x00e97d5c(&fStackY_420,0x1f);
          pNVar30 = (NetStatisticsUIForSurvival *)(*(code *)*puStackY_41c)(fStackY_420,0);
          iVar20 = GetTotalCash(pNVar30,(Player *)pNVar30,method_10);
          if (*(int *)(iVar12 + 0x34) != 0) {
            auVar38._0_8_ = FixedToFP(auVar38._0_8_,0,0,0,0x20);
            uVar39 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
            if ((float)uVar39 <= (float)auVar38._0_8_) {
              func_0x00e97d5c(&fStackY_420,0x1d);
              (*(code *)*puStackY_41c)(fStackY_420,0,pPVar33);
              return;
            }
            pPVar23 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&fStackY_420,0x1f);
            pNVar30 = (NetStatisticsUIForSurvival *)(*(code *)*puStackY_41c)(fStackY_420,pPVar23);
            iVar20 = GetTotalCash(pNVar30,(Player *)pNVar30,method_11);
            uVar39 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
            if (auVar38._0_4_ <= (float)uVar39) {
              if (*(int *)(iVar12 + 0x34) != 0) {
                func_0x00e97d5c(&fStackY_420,0x1d);
                pcVar29 = (code *)*puStackY_41c;
                goto LAB_00256f8c;
              }
            }
            else {
              if ((int)pPVar23 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar27 = (Player *)0x0;
                pbVar32 = (bool *)pPVar23;
                do {
                  if (*(int *)(iVar12 + 0x34) == 0) goto LAB_00256f9e;
                  unaff_r6 = (Player *)((int)pbVar32 / 2);
                  func_0x00e97d5c(&fStackY_420,0x1f);
                  pNVar30 = (NetStatisticsUIForSurvival *)
                            (*(code *)*puStackY_41c)(fStackY_420,unaff_r6);
                  iVar20 = GetTotalCash(pNVar30,(Player *)pNVar30,method_12);
                  uVar39 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
                  if (auVar38._0_4_ == (float)uVar39) break;
                  if ((float)uVar39 <= auVar38._0_4_) {
                    pPVar23 = unaff_r6;
                  }
                  else {
                    pPVar27 = unaff_r6;
                  }
                  pbVar32 = (bool *)((int)&pPVar23->klass + (int)&pPVar27->klass);
                  unaff_r6 = pPVar27;
                } while (1 < (int)pPVar23 - (int)pPVar27);
              }
              if (*(int *)(iVar12 + 0x34) != 0) {
                func_0x00e97d5c(&fStackY_420,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar29 = (code *)*puStackY_41c;
LAB_00256f8c:
                (*pcVar29)(fStackY_420,unaff_r6,pPVar33);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00256f9e:
  _pUStackY_4c0 = func_0x00e899f0();
  cVar5 = cRam0141ebb4;
  iStackY_424 = 0x256fa3;
  pppTStackY_494 = &ppTStackY_428;
  uStackY_480 = auVar38._0_8_;
  uStackY_478 = auVar38._8_8_;
  puStackY_48c = (undefined1 *)&puStackY_500;
  puStackY_49c = PTR____gxx_personality_sj0_0127c070;
  puStackY_498 = &UNK_0125b9d0;
  pUStackY_490 = (UnityEngine_GameObject *)&UNK_0025713f;
  uStackY_470 = unaff_d10;
  uStackY_468 = unaff_d11;
  uStackY_460 = unaff_d12;
  uStackY_458 = unaff_d13;
  uStackY_450 = unaff_d14;
  ppTStackY_428 = &pTStackY_3f8;
  __Unwind_SjLj_Register(auStackY_4b4);
  if (cVar5 == '\0') {
    pPStackY_4b0 = (Player *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar9;
    pPStackY_4b0 = (Player *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pPStackY_4b0 = (Player *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar9;
    pPStackY_4b0 = (Player *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar9;
    pPStackY_4b0 = (Player *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar9;
    pPStackY_4b0 = (Player *)0xffffffff;
    uVar9 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar9;
    cRam0141ebb4 = '\x01';
  }
  uStackY_4d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_4d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_4cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_4d8 = 0;
  if (pUStackY_4c0[3].monitor != (void *)0x0) {
    pPStackY_4b0 = (Player *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_4e8,pUStackY_4c0[3].monitor);
    pUStackY_4b8 = (UnityEngine_CharacterController *)0x0;
    uStackY_4d8 = uStackY_4e8;
    uStackY_4d4 = uStackY_4e4;
    uStackY_4d0 = uStackY_4e0;
    uStackY_4cc = uStackY_4dc;
    puStackY_500 = (undefined4 *)PTR_DAT_0127d13c;
    puStackY_4fc = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      pPStackY_4b0 = (Player *)0x3;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_4d8,(void *)*puStackY_500);
      if (!bVar8) break;
      pPStackY_4b0 = (Player *)0x4;
      pPVar23 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_4d8,(void *)*puStackY_4fc);
      if (pPVar23 == (Player *)0x0) {
        pPStackY_4b0 = (Player *)0x1;
        pPVar23 = (Player *)func_0x00e899f0();
      }
      pPStackY_4b0 = (Player *)0x2;
      iVar12 = Player::GetMonsterCash(pPVar23,(void *)0x0);
      pUStackY_4b8 = (UnityEngine_CharacterController *)((int)&pUStackY_4b8->klass + iVar12);
    }
    pPVar33 = (Player *)0x0;
    unaff_r6 = (Player *)0xffffffff;
    uStackY_4f8 = uStackY_4d8;
    uStackY_4f4 = uStackY_4d4;
    uStackY_4f0 = uStackY_4d0;
    uStackY_4ec = uStackY_4cc;
    pPStackY_4b0 = (Player *)0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar12 == 0) goto LAB_002572ec;
    pPStackY_4b0 = (Player *)0xffffffff;
    func_0x00e97d9c(&pvStackY_4c8,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStackY_4b0 = (Player *)0xffffffff;
    (*(code *)*puStackY_4c4)(pvStackY_4c8);
    if (pUStackY_4c0[3].monitor != (void *)0x0) {
      uVar26 = 0;
      unaff_r6 = (Player *)0x10;
      pPVar33 = (Player *)&pvStackY_4c8;
      do {
        pPStackY_4b0 = (Player *)0xffffffff;
        func_0x00e97d5c(pPVar33,0x14);
        pPStackY_4b0 = (Player *)0xffffffff;
        iVar12 = (*(code *)*puStackY_4c4)(pvStackY_4c8);
        if (iVar12 <= (int)uVar26) {
LAB_002572be:
          __Unwind_SjLj_Unregister(auStackY_4b4);
          return;
        }
        if (pUStackY_4c0[3].monitor == (void *)0x0) break;
        pPStackY_4b0 = (Player *)0xffffffff;
        func_0x00e97d5c(pPVar33,0x1f);
        pPStackY_4b0 = (Player *)0xffffffff;
        pPVar23 = (Player *)(*(code *)*puStackY_4c4)(pvStackY_4c8,uVar26);
        if (pPVar23 == pPStackY_4bc) {
          if (pPStackY_4bc != (Player *)0x0) {
            pPStackY_4b0 = (Player *)0xffffffff;
            auVar37 = extraout_var_56;
            pPVar33 = (Player *)Player::GetBounsCash(pPStackY_4bc,(void *)0x0);
            puVar2 = PTR_DAT_0127ee84;
            iVar12 = *(int *)PTR_DAT_0127ee84;
            if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
              pPStackY_4b0 = (Player *)0xffffffff;
              func_0x00e97f1c();
              iVar12 = *(int *)puVar2;
              auVar37 = extraout_var_57;
            }
            iVar12 = *(int *)(*(int *)(iVar12 + 0x50) + 0xc);
            if (iVar12 != 0) {
              if (*(uint *)(iVar12 + 0xc) <= uVar26) {
                pPStackY_4b0 = (Player *)0xffffffff;
                func_0x00e89b48();
                pPStackY_4b0 = (Player *)0xffffffff;
                func_0x00e89944();
                auVar37 = extraout_var_58;
              }
              uVar39 = FixedToFP(CONCAT44(pPVar33,pPVar33),0,0,0,0x20);
              uVar40 = FixedToFP(CONCAT44(pUStackY_4b8,pUStackY_4b8),0,0,0,0x20);
              auVar36._0_4_ = *(undefined4 *)((int)&unaff_r6->klass + iVar12);
              auVar36._4_12_ = auVar37;
              pPStackY_4b0 = (Player *)0xffffffff;
              uVar40 = FloatVectorMult(uVar40,auVar36._0_8_,2,0x20);
              uVar39 = FloatVectorAdd(uVar39,uVar40,2);
              uVar39 = FPToFixed(uVar39,0,0,3,0x20);
              Player::SetBounsCash(pPStackY_4bc,(int)uVar39,(void *)0x0);
              goto LAB_002572be;
            }
          }
          break;
        }
        unaff_r6 = (Player *)&unaff_r6->monitor;
        uVar26 = uVar26 + 1;
      } while (pUStackY_4c0[3].monitor != (void *)0x0);
    }
  }
  pPStackY_4b0 = (Player *)0xffffffff;
  func_0x00e899f0();
LAB_002572ec:
  pPStackY_4b0 = unaff_r6;
  func_0x00e899f0();
  pPStackY_4b0 = (Player *)0xffffffff;
  func_0x00237844(pPVar33);
  pPStackY_4b0 = (Player *)0xffffffff;
  iVar12 = __Unwind_SjLj_Resume();
  iVar20 = *(int *)(iVar12 * 0x10 + 100);
  if (iVar20 != 0) {
    for (uVar26 = 0; (int)uVar26 < (int)*(uint *)(iVar20 + 0xc); uVar26 = uVar26 + 1) {
      if (*(uint *)(iVar20 + 0xc) <= uVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar21 = *(UIControl **)(iVar20 + 0x10 + uVar26 * 4);
      if (pUVar21 == (UIControl *)0x0) goto LAB_0025737e;
      UIControl::set_Visible(pUVar21,true,(void *)0x0);
    }
    iVar12 = *(int *)(iVar12 * 0x10 + 0x68);
    if (iVar12 != 0) {
      uVar26 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar12 + 0xc) <= (int)uVar26) {
          return;
        }
        if (*(uint *)(iVar12 + 0xc) <= uVar26) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar21 = *(UIControl **)(iVar12 + 0x10 + uVar26 * 4);
        if (pUVar21 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar21,true,(void *)0x0);
        uVar26 = uVar26 + 1;
      }
    }
  }
LAB_0025737e:
  func_0x00e899f0();
  return;
}



// bool NetStatisticsUIForSurvival__Sort (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x252e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::Sort(NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  NetStatisticsUIForSurvival *pNVar5;
  PlayerSkill *pPVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  Player *pPVar11;
  UIControl *pUVar12;
  uint uVar13;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  uint uVar14;
  code *pcVar15;
  int unaff_r6;
  undefined8 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 *puStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  Player *pPStack_cc;
  UnityEngine_CharacterController *pUStack_c8;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  UnityEngine_GameObject *pUStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int *piStack_38;
  int iStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  
  if (__this->players != (void *)0x0) {
    func_0x00e97d5c(&fStack_30,0x14);
    pNVar5 = (NetStatisticsUIForSurvival *)(*(code *)*puStack_2c)(fStack_30);
    if (pNVar5 == (NetStatisticsUIForSurvival *)0x0) {
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&fStack_30,0x16);
        (*(code *)*puStack_2c)(fStack_30,pl);
        return true;
      }
    }
    else {
      pPVar6 = (PlayerSkill *)GetTotalCash(pNVar5,pl,method_00);
      unaff_d8._4_4_ = (float)pPVar6;
      unaff_d8._0_4_ = pPVar6;
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&fStack_30,0x14);
        unaff_r6 = (*(code *)*puStack_2c)(fStack_30);
        if (__this->players != (void *)0x0) {
          func_0x00e97d5c(&fStack_30,0x1f);
          pNVar5 = (NetStatisticsUIForSurvival *)(*(code *)*puStack_2c)(fStack_30,0);
          iVar7 = GetTotalCash(pNVar5,(Player *)pNVar5,method_01);
          if (__this->players != (void *)0x0) {
            unaff_d8 = FixedToFP(unaff_d8,0,0,0,0x20);
            uVar16 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            pPVar6 = (PlayerSkill *)unaff_d8;
            if ((float)uVar16 <= (float)pPVar6) {
              func_0x00e97d5c(&fStack_30,0x1d);
              (*(code *)*puStack_2c)(fStack_30,0,pl);
              return true;
            }
            iVar7 = unaff_r6 + -1;
            func_0x00e97d5c(&fStack_30,0x1f);
            pNVar5 = (NetStatisticsUIForSurvival *)(*(code *)*puStack_2c)(fStack_30,iVar7);
            iVar8 = GetTotalCash(pNVar5,(Player *)pNVar5,method_02);
            uVar16 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            if ((float)pPVar6 <= (float)uVar16) {
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&fStack_30,0x1d);
                pcVar15 = (code *)*puStack_2c;
                goto LAB_00256f8c;
              }
            }
            else {
              if (iVar7 < 2) {
                unaff_r6 = 0;
              }
              else {
                iVar8 = 0;
                iVar9 = iVar7;
                do {
                  if (__this->players == (void *)0x0) goto LAB_00256f9e;
                  unaff_r6 = iVar9 / 2;
                  func_0x00e97d5c(&fStack_30,0x1f);
                  pNVar5 = (NetStatisticsUIForSurvival *)(*(code *)*puStack_2c)(fStack_30,unaff_r6);
                  iVar9 = GetTotalCash(pNVar5,(Player *)pNVar5,method_03);
                  uVar16 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                  if ((float)pPVar6 == (float)uVar16) break;
                  if ((float)uVar16 <= (float)pPVar6) {
                    iVar7 = unaff_r6;
                  }
                  else {
                    iVar8 = unaff_r6;
                  }
                  iVar9 = iVar8 + iVar7;
                  unaff_r6 = iVar8;
                } while (1 < iVar7 - iVar8);
              }
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&fStack_30,0x1d);
                unaff_r6 = unaff_r6 + 1;
                pcVar15 = (code *)*puStack_2c;
LAB_00256f8c:
                (*pcVar15)(fStack_30,unaff_r6,pl);
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_00256f9e:
  _pUStack_d0 = func_0x00e899f0();
  cVar2 = cRam0141ebb4;
  iStack_34 = 0x256fa3;
  ppiStack_a4 = &piStack_38;
  puStack_9c = (undefined1 *)&puStack_110;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b9d0;
  pUStack_a0 = (UnityEngine_GameObject *)&UNK_0025713f;
  uStack_90 = unaff_d8;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar2 == '\0') {
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar10;
    cRam0141ebb4 = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  if (pUStack_d0[3].monitor == (void *)0x0) {
LAB_002572e2:
    iStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f8,pUStack_d0[3].monitor);
    pUStack_c8 = (UnityEngine_CharacterController *)0x0;
    uStack_e8 = uStack_f8;
    uStack_e4 = uStack_f4;
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    puStack_110 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_10c = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      iStack_c0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,(void *)*puStack_110);
      if (!bVar3) break;
      iStack_c0 = 4;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_e8,(void *)*puStack_10c);
      if (pPVar11 == (Player *)0x0) {
        iStack_c0 = 1;
        pPVar11 = (Player *)func_0x00e899f0();
      }
      iStack_c0 = 2;
      iVar7 = Player::GetMonsterCash(pPVar11,(void *)0x0);
      pUStack_c8 = (UnityEngine_CharacterController *)((int)&pUStack_c8->klass + iVar7);
    }
    pl = (Player *)0x0;
    unaff_r6 = -1;
    uStack_108 = uStack_e8;
    uStack_104 = uStack_e4;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    iStack_c0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar7 != 0) {
      iStack_c0 = 0xffffffff;
      func_0x00e97d9c(&pvStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_c0 = 0xffffffff;
      (*(code *)*puStack_d4)(pvStack_d8);
      if (pUStack_d0[3].monitor != (void *)0x0) {
        uVar14 = 0;
        unaff_r6 = 0x10;
        pl = (Player *)&pvStack_d8;
        do {
          iStack_c0 = 0xffffffff;
          func_0x00e97d5c(pl,0x14);
          iStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(pvStack_d8);
          if (iVar7 <= (int)uVar14) {
LAB_002572be:
            uVar4 = __Unwind_SjLj_Unregister(auStack_c4);
            return (bool)uVar4;
          }
          if (pUStack_d0[3].monitor == (void *)0x0) break;
          iStack_c0 = 0xffffffff;
          func_0x00e97d5c(pl,0x1f);
          iStack_c0 = 0xffffffff;
          pPVar11 = (Player *)(*(code *)*puStack_d4)(pvStack_d8,uVar14);
          if (pPVar11 == pPStack_cc) {
            if (pPStack_cc != (Player *)0x0) {
              iStack_c0 = 0xffffffff;
              pl = (Player *)Player::GetBounsCash(pPStack_cc,(void *)0x0);
              puVar1 = PTR_DAT_0127ee84;
              iVar7 = *(int *)PTR_DAT_0127ee84;
              uVar10 = extraout_s1;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                iStack_c0 = 0xffffffff;
                func_0x00e97f1c();
                iVar7 = *(int *)puVar1;
                uVar10 = extraout_s1_00;
              }
              iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0xc);
              if (iVar7 != 0) {
                if (*(uint *)(iVar7 + 0xc) <= uVar14) {
                  iStack_c0 = 0xffffffff;
                  func_0x00e89b48();
                  iStack_c0 = 0xffffffff;
                  func_0x00e89944();
                  uVar10 = extraout_s1_01;
                }
                uVar16 = FixedToFP(CONCAT44(pl,pl),0,0,0,0x20);
                uVar17 = FixedToFP(CONCAT44(pUStack_c8,pUStack_c8),0,0,0,0x20);
                iStack_c0 = 0xffffffff;
                uVar17 = FloatVectorMult(uVar17,CONCAT44(uVar10,*(undefined4 *)(iVar7 + unaff_r6)),2
                                         ,0x20);
                uVar16 = FloatVectorAdd(uVar16,uVar17,2);
                uVar16 = FPToFixed(uVar16,0,0,3,0x20);
                Player::SetBounsCash(pPStack_cc,(int)uVar16,(void *)0x0);
                goto LAB_002572be;
              }
            }
            break;
          }
          unaff_r6 = unaff_r6 + 4;
          uVar14 = uVar14 + 1;
        } while (pUStack_d0[3].monitor != (void *)0x0);
      }
      goto LAB_002572e2;
    }
  }
  iStack_c0 = unaff_r6;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00237844(pl);
  iStack_c0 = 0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  iVar8 = *(int *)(iVar7 * 0x10 + 100);
  if (iVar8 != 0) {
    for (uVar14 = 0; (int)uVar14 < (int)*(uint *)(iVar8 + 0xc); uVar14 = uVar14 + 1) {
      if (*(uint *)(iVar8 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIControl **)(iVar8 + 0x10 + uVar14 * 4);
      if (pUVar12 == (UIControl *)0x0) goto LAB_0025737e;
      UIControl::set_Visible(pUVar12,true,(void *)0x0);
    }
    iVar7 = *(int *)(iVar7 * 0x10 + 0x68);
    if (iVar7 != 0) {
      uVar14 = 0;
      while( true ) {
        uVar13 = *(uint *)(iVar7 + 0xc);
        if ((int)uVar13 <= (int)uVar14) break;
        if (uVar13 <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar12 = *(UIControl **)(iVar7 + 0x10 + uVar14 * 4);
        if (pUVar12 == (UIControl *)0x0) goto LAB_0025737e;
        UIControl::set_Visible(pUVar12,true,(void *)0x0);
        uVar14 = uVar14 + 1;
      }
      goto LAB_00257382;
    }
  }
LAB_0025737e:
  uVar13 = func_0x00e899f0();
LAB_00257382:
  return SUB41(uVar13,0);
}



// void NetStatisticsUIForSurvival__AddExtraBonus (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x252fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::AddExtraBonus
               (NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  Player *pPVar5;
  int iVar6;
  UIControl *pUVar7;
  uint uVar8;
  int unaff_r6;
  int iVar9;
  undefined4 *unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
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
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  NetStatisticsUIForSurvival *pNStack_a0;
  Player *pPStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ebb4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b9d0;
  puStack_70 = &UNK_0025713f;
  pNStack_a0 = __this;
  pPStack_9c = pl;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar4;
    cRam0141ebb4 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (pNStack_a0->players != (void *)0x0) {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c8,pNStack_a0->players);
    iStack_98 = 0;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_e0 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_dc = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      iStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_e0);
      if (!bVar3) break;
      iStack_90 = 4;
      pPVar5 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_dc);
      if (pPVar5 == (Player *)0x0) {
        iStack_90 = 1;
        pPVar5 = (Player *)func_0x00e899f0();
      }
      iStack_90 = 2;
      iVar6 = Player::GetMonsterCash(pPVar5,(void *)0x0);
      iStack_98 = iVar6 + iStack_98;
    }
    unaff_r8 = (undefined4 *)0x0;
    unaff_r6 = -1;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    iStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar6 == 0) goto LAB_002572ec;
    iStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    if (pNStack_a0->players != (void *)0x0) {
      uVar8 = 0;
      unaff_r6 = 0x10;
      unaff_r8 = &uStack_a8;
      do {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14);
        iStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8);
        if (iVar6 <= (int)uVar8) {
LAB_002572be:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (pNStack_a0->players == (void *)0x0) break;
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f);
        iStack_90 = 0xffffffff;
        pPVar5 = (Player *)(*(code *)*puStack_a4)(uStack_a8,uVar8);
        if (pPVar5 == pPStack_9c) {
          if (pPStack_9c != (Player *)0x0) {
            iStack_90 = 0xffffffff;
            unaff_r8 = (undefined4 *)Player::GetBounsCash(pPStack_9c,(void *)0x0);
            puVar1 = PTR_DAT_0127ee84;
            iVar6 = *(int *)PTR_DAT_0127ee84;
            uVar4 = extraout_s1;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iStack_90 = 0xffffffff;
              func_0x00e97f1c();
              iVar6 = *(int *)puVar1;
              uVar4 = extraout_s1_00;
            }
            iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0xc);
            if (iVar6 != 0) {
              if (*(uint *)(iVar6 + 0xc) <= uVar8) {
                iStack_90 = 0xffffffff;
                func_0x00e89b48();
                iStack_90 = 0xffffffff;
                func_0x00e89944();
                uVar4 = extraout_s1_01;
              }
              uVar10 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
              uVar11 = FixedToFP(CONCAT44(iStack_98,iStack_98),0,0,0,0x20);
              iStack_90 = 0xffffffff;
              uVar11 = FloatVectorMult(uVar11,CONCAT44(uVar4,*(undefined4 *)(iVar6 + unaff_r6)),2,
                                       0x20);
              uVar10 = FloatVectorAdd(uVar10,uVar11,2);
              uVar10 = FPToFixed(uVar10,0,0,3,0x20);
              Player::SetBounsCash(pPStack_9c,(int)uVar10,(void *)0x0);
              goto LAB_002572be;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 4;
        uVar8 = uVar8 + 1;
      } while (pNStack_a0->players != (void *)0x0);
    }
  }
  iStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_002572ec:
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_90 = 0xffffffff;
  iVar6 = __Unwind_SjLj_Resume();
  iVar9 = *(int *)(iVar6 * 0x10 + 100);
  if (iVar9 != 0) {
    for (uVar8 = 0; (int)uVar8 < (int)*(uint *)(iVar9 + 0xc); uVar8 = uVar8 + 1) {
      if (*(uint *)(iVar9 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIControl **)(iVar9 + 0x10 + uVar8 * 4);
      if (pUVar7 == (UIControl *)0x0) goto LAB_0025737e;
      UIControl::set_Visible(pUVar7,true,(void *)0x0);
    }
    iVar6 = *(int *)(iVar6 * 0x10 + 0x68);
    if (iVar6 != 0) {
      uVar8 = 0;
      while( true ) {
        if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar8) {
          return;
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar7 = *(UIControl **)(iVar6 + 0x10 + uVar8 * 4);
        if (pUVar7 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar7,true,(void *)0x0);
        uVar8 = uVar8 + 1;
      }
    }
  }
LAB_0025737e:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForSurvival__SetMonsterCashVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x253310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::SetMonsterCashVisible
               (NetStatisticsUIForSurvival *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->monsterCashBGImg;
  if (pvVar3 != (void *)0x0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (pUVar1 == (UIControl *)0x0) goto LAB_0025737e;
      UIControl::set_Visible(pUVar1,visible,(void *)0x0);
    }
    pvVar3 = __this->monsterCashNum;
    if (pvVar3 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_0025737e:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForSurvival__SetPickupCashVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x253388

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::SetPickupCashVisible
               (NetStatisticsUIForSurvival *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->pickupCashBGImg;
  if (pvVar3 != (void *)0x0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (pUVar1 == (UIControl *)0x0) goto LAB_002573f6;
      UIControl::set_Visible(pUVar1,visible,(void *)0x0);
    }
    pvVar3 = __this->pickupCashNum;
    if (pvVar3 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_002573f6:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForSurvival__SetPickupEnergyVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x253400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::SetPickupEnergyVisible
               (NetStatisticsUIForSurvival *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->pickupEnergyBGImg;
  if (pvVar3 != (void *)0x0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (pUVar1 == (UIControl *)0x0) goto LAB_0025746e;
      UIControl::set_Visible(pUVar1,visible,(void *)0x0);
    }
    pvVar3 = __this->pickupEnergyNum;
    if (pvVar3 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_0025746e:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForSurvival__SetBonusVisible (NetStatisticsUIForSurvival_o* __this, bool visible, const MethodInfo* method);
// RVA 0x253478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::SetBonusVisible
               (NetStatisticsUIForSurvival *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->bonusBGImg;
  if (pvVar3 != (void *)0x0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (pUVar1 == (UIControl *)0x0) goto LAB_002574e6;
      UIControl::set_Visible(pUVar1,visible,(void *)0x0);
    }
    pvVar3 = __this->bonusNum;
    if (pvVar3 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_002574e6:
  func_0x00e899f0();
  return;
}



// bool NetStatisticsUIForSurvival__Update (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x2534f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::Update(NetStatisticsUIForSurvival *__this,void *method)

{
  System_DateTime *pSVar1;
  int *piVar2;
  System_DateTime d1;
  System_DateTime d1_00;
  UITouchInner touch;
  System_DateTime d1_01;
  UnityEngine_Rect value;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined *puVar6;
  byte bVar7;
  bool bVar8;
  char extraout_r0;
  char cVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  undefined4 extraout_r0_00;
  GameApp *pGVar12;
  GameWorld *__this_00;
  LocalPlayer *pLVar13;
  UserState *pUVar14;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  FrUIText *__this_01;
  UIStateManager *pUVar15;
  UIManager *__this_02;
  int iVar16;
  Res2DManager *pRVar17;
  void *pvVar18;
  int iVar19;
  System_String *pSVar20;
  void *pvVar21;
  NetStatisticsUIForSurvival *__this_03;
  NetStatisticsUIForSurvival *__this_04;
  Rank *pRVar22;
  undefined4 extraout_r0_04;
  UIMarquee *pUVar23;
  float extraout_r0_05;
  int extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  UIImage *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 uVar24;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  undefined4 extraout_r1;
  void *method_07;
  void *method_08;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_09;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  AudioManager *__this_06;
  char *pcVar25;
  uint uVar26;
  undefined *unaff_r5;
  int iVar27;
  void *pvVar28;
  undefined4 uVar29;
  int iVar30;
  FrUIText *unaff_r8;
  int unaff_r10;
  UnitUI *ui;
  int iVar31;
  undefined4 *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar32;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar33;
  undefined4 extraout_s2;
  undefined4 uVar34;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 unaff_d8;
  undefined8 uVar35;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  undefined4 uStackY_1a4;
  undefined4 *puStackY_1a0;
  int iStackY_19c;
  int iStackY_198;
  int *****pppppiStackY_194;
  undefined4 uStackY_190;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  System_DateTime *pSStack_17c;
  int iStack_178;
  void *pvStack_174;
  uint uStack_170;
  int iStack_16c;
  void *pvStack_168;
  int ****ppppiStack_164;
  undefined4 uStack_160;
  System_DateTime SStack_144;
  System_TimeSpan SStack_138;
  System_DateTime SStack_130;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined8 uStack_11c;
  int iStack_114;
  int iStack_110;
  undefined4 *puStack_10c;
  NetStatisticsUIForSurvival *pNStack_108;
  UserState *pUStack_104;
  NetStatisticsUIForSurvival *pNStack_100;
  int ***pppiStack_fc;
  undefined4 uStack_f8;
  NetStatisticsUIForSurvival *pNStack_f4;
  int *piStack_f0;
  int **ppiStack_ec;
  undefined4 uStack_e8;
  System_DateTime SStack_e4;
  int iStack_d8;
  char *pcStack_d4;
  undefined *puStack_d0;
  NetStatisticsUIForSurvival *pNStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  FrUIText *pFStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  AudioManager *pAStack_ac;
  undefined *puStack_a8;
  NetStatisticsUIForSurvival *pNStack_a4;
  int aiStack_a0 [2];
  System_TimeSpan SStack_68;
  System_DateTime SStack_60;
  System_TimeSpan SStack_54;
  System_DateTime SStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  __this_06 = (AudioManager *)&cRam0141eba8;
  if (cRam0141eba8 == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    cRam0141eba8 = '\x01';
  }
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  bVar7 = __this->state;
  if (bVar7 == 2) {
    bVar7 = __this->subState;
    if (bVar7 == 3) {
      bVar8 = UpdateCash(__this,method);
      if (bVar8) {
        __this->subState = 4;
        __this->bWillStop = false;
        __this->curMarqueeIndex = 0;
        if (__this->continueBtn == (UIClickButton *)0x0) goto LAB_0025793e;
        UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
      }
LAB_00257764:
      bVar7 = __this->subState;
    }
    else {
      if (bVar7 == 2) {
        bVar8 = UpdateCash(__this,method);
        if (bVar8) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r8 = (FrUIText *)0x0;
          System.DateTime::get_Now(&SStack_60,(void *)0x0,(void *)0x0);
          __this_06 = (AudioManager *)(__this->time).kind;
          d1_00.kind = SStack_60.kind;
          d1_00.ticks._ticks = SStack_60.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_68,(void *)0x0,d1_00,__this->time,(void *)0x0);
          uStack_3c = SStack_68._ticks._4_4_;
          uStack_40 = (undefined4)SStack_68._ticks;
          __this_07._ticks._4_4_ = 0;
          __this_07._ticks._0_4_ = &uStack_40;
          System.TimeSpan::get_TotalSeconds(__this_07,method_07);
          unaff_r5 = (undefined *)SStack_60.kind;
          if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00)) {
            bVar7 = 3;
            pvVar18 = __this_07._ticks._4_4_;
LAB_0025775a:
            unaff_r8 = (FrUIText *)0x0;
            __this->subState = bVar7;
            CalcCash(__this,pvVar18);
          }
        }
        goto LAB_00257764;
      }
      if (bVar7 == 1) {
        UpdateExp(__this,method);
        bVar8 = UpdateCash(__this,method_02);
        if (bVar8) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r8 = (FrUIText *)0x0;
          System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
          __this_06 = (AudioManager *)(__this->time).kind;
          d1.kind = SStack_4c.kind;
          d1.ticks._ticks = SStack_4c.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_54,(void *)0x0,d1,__this->time,(void *)0x0);
          uStack_34 = SStack_54._ticks._4_4_;
          uStack_38 = (undefined4)SStack_54._ticks;
          __this_08._ticks._4_4_ = 0;
          __this_08._ticks._0_4_ = &uStack_38;
          System.TimeSpan::get_TotalSeconds(__this_08,method_08);
          unaff_r5 = (undefined *)SStack_4c.kind;
          if (1.5 < (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_01)) {
            bVar7 = 2;
            pvVar18 = __this_08._ticks._4_4_;
            goto LAB_0025775a;
          }
        }
        goto LAB_00257764;
      }
    }
    if (3 < bVar7) goto LAB_00257852;
    __this_06 = __this->marqueeNum;
    if (__this_06 != (AudioManager *)0x0) {
      if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((UIMarquee *)__this_06[1].soundVolume != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity((UIMarquee *)__this_06[1].soundVolume,(void *)0x0);
        if (extraout_r0_02 == 0.0) goto LAB_00257852;
        __this_06 = __this->marqueeNum;
        if (__this_06 != (AudioManager *)0x0) {
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->soundFreq);
          if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
            func_0x00e89b48(extraout_r0_02,extraout_r0_02);
            func_0x00e89944();
          }
          if ((UIMarquee *)__this_06[1].soundVolume != (UIMarquee *)0x0) {
            fVar32 = UIMarquee::GetVelocity((UIMarquee *)__this_06[1].soundVolume,(void *)0x0);
            unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_03,extraout_r0_03) &
                                               0x7fffffff7fffffff,2);
            __this->soundFreq = (float)unaff_d8;
            __this_06 = __this->marqueeNum;
            if (__this_06 != (AudioManager *)0x0) {
              if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
                func_0x00e89b48(fVar32,extraout_s1);
                func_0x00e89944();
              }
              if (__this_06[1].soundVolume != 0.0) {
                if (*(float *)((int)__this_06[1].soundVolume + 0x48) < (float)unaff_d8) {
                  __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  unaff_r5 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_06 == (AudioManager *)0x0) goto LAB_0025793e;
                  iVar16 = *(int *)unaff_r5;
                  unaff_r5 = (undefined *)0x0;
                  AudioManager::PlaySound
                            (__this_06,*(System_String **)(*(int *)(iVar16 + 0x50) + 0x24),
                             (void *)0x0);
                  __this->soundFreq = 0.0;
                }
LAB_00257852:
                if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pvVar18 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
                if (pvVar18 != (void *)0x0) {
                  unaff_r11 = (undefined4 *)((int)pvVar18 + 0x2c);
                  unaff_r8 = (FrUIText *)0x0;
                  uVar11 = extraout_s0;
                  uVar29 = extraout_s1_00;
                  uVar34 = extraout_s2;
                  fVar32 = extraout_s3;
                  while( true ) {
                    __this_01 = *(FrUIText **)((int)pvVar18 + 0xc);
                    if ((int)__this_01 <= (int)unaff_r8) break;
                    if (__this_01 <= unaff_r8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0025793e;
                    auVar5 = *(undefined1 (*) [12])(unaff_r11 + -7);
                    uVar24 = *unaff_r11;
                    unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
                    __this_06 = (AudioManager *)unaff_r11[-3];
                    unaff_r5 = (undefined *)unaff_r11[-2];
                    auVar4 = *(undefined1 (*) [16])(unaff_r11 + -4);
                    bVar8 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,
                                       (UnityEngine_Object *)__this->stateMgr->m_UIManager,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    uVar11 = extraout_s0_00;
                    uVar29 = extraout_s1_01;
                    uVar34 = extraout_s2_00;
                    fVar32 = extraout_s3_00;
                    if (bVar8) {
                      pUVar15 = __this->stateMgr;
                      __this_02 = (UIManager *)0x0;
                      if (pUVar15 != (UIStateManager *)0x0) {
                        __this_02 = pUVar15->m_UIManager;
                      }
                      if (pUVar15 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0)
                      goto LAB_0025793e;
                      touch.phase = uVar24;
                      touch._12_16_ = auVar4;
                      touch._0_12_ = auVar5;
                      UIManager::HandleInput(__this_02,touch,(void *)0x0);
                      uVar11 = extraout_s0_01;
                      uVar29 = extraout_s1_02;
                      uVar34 = extraout_s2_01;
                      fVar32 = extraout_s3_01;
                    }
                    unaff_r11 = unaff_r11 + 8;
                    unaff_r8 = (FrUIText *)((int)&unaff_r8->klass + 1);
                  }
                  __this = (NetStatisticsUIForSurvival *)__this->newsTxt;
                  if (__this != (NetStatisticsUIForSurvival *)0x0) {
                    __this_01 = (FrUIText *)__this->bossTitleImg;
                  }
                  if (__this != (NetStatisticsUIForSurvival *)0x0 && __this_01 != (FrUIText *)0x0) {
                    value.m_YMin = (float)uVar29;
                    value.m_XMin = (float)uVar11;
                    value.m_Width = (float)uVar34;
                    value.m_Height = fVar32;
                    FrUIText::set_Rect(__this_01,value,__this->rankingImg);
                    return false;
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
    if (bVar7 == 1) {
      func_0x00e97d5c(&uStack_30,0xf,__this);
      (*(code *)*uStack_2c)(uStack_30);
      __this->subState = 1;
      CalcExp(__this,method_00);
      CalcCash(__this,method_01);
      __this->state = 2;
      return false;
    }
    if (bVar7 != 0) {
      return false;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar12,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      __this_06 = (AudioManager *)0x0;
      pLVar13 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      __this->player = (Player *)pLVar13;
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar12 != (GameApp *)0x0) {
        pUVar14 = GameApp::GetUserState(pGVar12,(void *)0x0);
        __this->userState = pUVar14;
        __this->curCash = 0;
        __this->curMaxCash = 0;
        __this->state = 1;
        return false;
      }
    }
  }
LAB_0025793e:
  iVar16 = func_0x00e899f0();
  aiStack_a0[1] = 0x257943;
  pcVar25 = &cRam0141ebb0;
  pFStack_b8 = unaff_r8;
  iStack_b4 = unaff_r10;
  puStack_b0 = unaff_r11;
  pAStack_ac = __this_06;
  puStack_a8 = unaff_r5;
  pNStack_a4 = __this;
  aiStack_a0[0] = (int)register0x00000054 + -8;
  if (cRam0141ebb0 == '\0') {
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141ebb0 = '\x01';
  }
  pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar18 = (void *)0x0;
  if (pRVar17 != (Res2DManager *)0x0) {
    pvVar18 = pRVar17->vUI;
  }
  if (pRVar17 != (Res2DManager *)0x0 && pvVar18 != (void *)0x0) {
    if (*(uint *)((int)pvVar18 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UserState **)(iVar16 + 0x10) != (UserState *)0x0) {
      unaff_r5 = UserState::GetRankList(*(UserState **)(iVar16 + 0x10),(void *)0x0);
      if ((*(UserState **)(iVar16 + 0x10) != (UserState *)0x0) &&
         (__this = (NetStatisticsUIForSurvival *)
                   UserState::GetExp(*(UserState **)(iVar16 + 0x10),(void *)0x0),
         unaff_r5 != (undefined *)0x0)) {
        func_0x00e97d5c(&uStack_c0,0x14,unaff_r5);
        pcVar25 = (char *)(*(code *)*puStack_bc)(uStack_c0);
        func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
        iVar19 = (*(code *)*puStack_bc)(uStack_c0,pcVar25 + -1);
        if (iVar19 != 0) {
          pSVar20 = *(System_String **)(iVar19 + 0xc);
          if ((int)pSVar20 <= (int)__this) {
LAB_00257a8e:
            return SUB41(pSVar20,0);
          }
          if (*(UserState **)(iVar16 + 0x10) != (UserState *)0x0) {
            unaff_r10 = UserState::GetExp(*(UserState **)(iVar16 + 0x10),(void *)0x0);
            pcVar25 = *(char **)(iVar16 + 0xa8);
            func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
            iVar19 = (*(code *)*puStack_bc)(uStack_c0,pcVar25);
            if (iVar19 != 0) {
              unaff_r11 = *(undefined4 **)(iVar19 + 0xc);
              pcVar25 = *(char **)(iVar16 + 0xa8);
              func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
              iVar19 = (*(code *)*puStack_bc)(uStack_c0,pcVar25 + 1);
              if (iVar19 != 0) {
                __this = *(NetStatisticsUIForSurvival **)(iVar19 + 0xc);
                pcVar25 = *(char **)(iVar16 + 0xa8);
                func_0x00e97d5c(&uStack_c0,0x1f,unaff_r5);
                iVar19 = (*(code *)*puStack_bc)(uStack_c0,pcVar25);
                if (iVar19 != 0) {
                  iVar16 = *(int *)(iVar19 + 0xc);
                  pvVar21 = *(void **)PTR_DAT_0127ccd8;
                  pvVar18 = extraout_r2;
                  if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar21 + 0x60) == 0)) {
                    pvVar21 = (void *)func_0x00e97f1c();
                    pvVar18 = extraout_r2_00;
                  }
                  pSVar20 = UIConstant::FormatNum(pvVar21,(int)__this - iVar16,pvVar18);
                  pSVar20 = UIConstant::FormatNum(pSVar20,unaff_r10 - (int)unaff_r11,method_09);
                  goto LAB_00257a8e;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_03 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  uStack_c4 = 0x257a9b;
  pvVar18 = extraout_r2_01;
  iStack_d8 = iVar16;
  pcStack_d4 = pcVar25;
  puStack_d0 = unaff_r5;
  pNStack_cc = __this;
  piStack_c8 = aiStack_a0;
  if (cRam0141ebac == '\0') {
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    cRam0141ebac = '\x01';
    pvVar18 = extraout_r2_02;
  }
  bVar7 = __this_03->subState;
  if (bVar7 == 3) {
    __this_03->curCash = __this_03->curMaxCash;
    if (__this_03->player != (Player *)0x0) {
      iVar16 = Player::GetMonsterCash(__this_03->player,(void *)0x0);
      if (__this_03->player != (Player *)0x0) {
        __this = (NetStatisticsUIForSurvival *)Player::GetBounsCash(__this_03->player,(void *)0x0);
        if (__this_03->player != (Player *)0x0) {
          iVar19 = Player::GetPickupCash(__this_03->player,(void *)0x0);
          __this_03->curMaxCash = (int)&__this->klass + iVar19 + iVar16;
          __this_03->bWillStop = true;
          pSVar20 = System.Int32::ToString((int)&__this_03->curMaxCash,(void *)0x0);
          if (pSVar20 != (System_String *)0x0) {
            iVar16 = System.String::get_Length(pSVar20,(void *)0x0);
            __this_03->curMarqueeIndex = iVar16;
            PlayMarquee(__this_03,method_04);
            SetBonusVisible(__this_03,true,method_11);
            goto LAB_00257c00;
          }
        }
      }
    }
  }
  else if (bVar7 == 2) {
    __this_03->curCash = __this_03->curMaxCash;
    SetPickupEnergyVisible(__this_03,true,pvVar18);
    if (__this_03->player != (Player *)0x0) {
      __this = (NetStatisticsUIForSurvival *)Player::GetMonsterCash(__this_03->player,(void *)0x0);
      if (__this_03->player != (Player *)0x0) {
        iVar19 = Player::GetPickupCash(__this_03->player,(void *)0x0);
        __this_03->curMaxCash = (int)&__this->klass + iVar19;
        __this_03->bWillStop = true;
        pSVar20 = System.Int32::ToString((int)&__this_03->curMaxCash,(void *)0x0);
        if (pSVar20 != (System_String *)0x0) {
          iVar16 = System.String::get_Length(pSVar20,(void *)0x0);
          __this_03->curMarqueeIndex = iVar16;
          PlayMarquee(__this_03,method_03);
          SetPickupCashVisible(__this_03,true,method_10);
          goto LAB_00257c00;
        }
      }
    }
  }
  else {
    if (bVar7 != 1) {
LAB_00257c00:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_e4,(void *)0x0,(void *)0x0);
      (__this_03->time).kind = SStack_e4.kind;
      (__this_03->time).ticks._ticks = SStack_e4.ticks._ticks;
      return SUB41(SStack_e4.kind,0);
    }
    __this_03->curCash = __this_03->curMaxCash;
    if (__this_03->player != (Player *)0x0) {
      __this = (NetStatisticsUIForSurvival *)Player::GetMonsterCash(__this_03->player,(void *)0x0);
      if (__this_03->player != (Player *)0x0) {
        iVar19 = Player::GetBossCash(__this_03->player,(void *)0x0);
        __this_03->curMaxCash = (int)&__this->klass + iVar19;
        __this_03->bWillStop = true;
        pSVar20 = System.Int32::ToString((int)&__this_03->curMaxCash,(void *)0x0);
        if (pSVar20 != (System_String *)0x0) {
          iVar16 = System.String::get_Length(pSVar20,(void *)0x0);
          __this_03->curMarqueeIndex = iVar16;
          PlayMarquee(__this_03,method_05);
          SetMonsterCashVisible(__this_03,true,method_12);
          goto LAB_00257c00;
        }
      }
    }
  }
  pUVar14 = (UserState *)&__this_03->curMaxCash;
  __this_04 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  uStack_e8 = 0x257c47;
  pNStack_f4 = __this_03;
  piStack_f0 = (int *)pUVar14;
  ppiStack_ec = &piStack_c8;
  if (__this_04->userState != (UserState *)0x0) {
    UserState::SetExp(__this_04->userState,__this_04->totalExp,(void *)0x0);
    pUVar14 = __this_04->userState;
    if (pUVar14 != (UserState *)0x0) {
      iVar19 = UserState::GetExp(pUVar14,(void *)0x0);
      pRVar22 = UserState::GetRank(pUVar14,iVar19,(void *)0x0);
      if (pRVar22 != (Rank *)0x0) {
        if ((uint)pRVar22->rankID == __this_04->curRank) {
          return true;
        }
        pUVar14 = __this_04->userState;
        if (pUVar14 != (UserState *)0x0) {
          iVar19 = UserState::GetExp(pUVar14,(void *)0x0);
          pRVar22 = UserState::GetRank(pUVar14,iVar19,(void *)0x0);
          if (pRVar22 != (Rank *)0x0) {
            __this_04->curRank = (uint)pRVar22->rankID;
            bVar8 = IsUnlockEquip(__this_04,method_06);
            __this_04->unlock = bVar8;
            return true;
          }
        }
      }
    }
  }
  pvVar18 = (void *)func_0x00e899f0();
  uStack_f8 = 0x257caf;
  uStack_11c = unaff_d8;
  iStack_114 = iVar16;
  iStack_110 = unaff_r10;
  puStack_10c = unaff_r11;
  pNStack_108 = __this_04;
  pUStack_104 = pUVar14;
  pNStack_100 = __this;
  pppiStack_fc = &ppiStack_ec;
  if (cRam0141ebbc == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar16 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar16;
    cRam0141ebbc = '\x01';
  }
  uStack_120 = 0;
  uStack_124 = 0;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_130,(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)((int)pvVar18 + 0xbc);
  pvVar21 = *(void **)((int)pvVar18 + 0xc4);
  d1_01.kind = SStack_130.kind;
  d1_01.ticks._ticks = SStack_130.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_138,(void *)0x0,d1_01,*pSVar1,(void *)0x0);
  uStack_120 = SStack_138._ticks._4_4_;
  uStack_124 = (undefined4)SStack_138._ticks;
  iVar16 = *(int *)((int)pvVar18 + 0xb4);
  if (iVar16 < 1) {
    return true;
  }
  if (*(char *)((int)pvVar18 + 0xb9) == '\x01') {
    __this_09._ticks._4_4_ = 0;
    __this_09._ticks._0_4_ = &uStack_124;
    System.TimeSpan::get_TotalSeconds(__this_09,method_13);
    if ((double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_04) < 1.0) {
      return false;
    }
    iVar16 = *(int *)((int)pvVar18 + 0xb4);
  }
  uVar26 = 9 - iVar16;
  if (*(char *)((int)pvVar18 + 0xb8) != '\0') {
    uVar33 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
    uVar11 = _powf((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0x41200000,(int)uVar33);
    uVar35 = CONCAT44(uVar11,uVar11);
    uVar33 = FPToFixed(uVar35,0,0,3,0x20);
    iVar16 = (int)uVar33;
    piVar2 = (int *)((int)pvVar18 + 0x90);
    pvVar28 = (void *)*piVar2;
    uVar11 = ___modsi3(iVar16,(int)((ulonglong)uVar33 >> 0x20),*(undefined4 *)((int)pvVar18 + 0xb0),
                       iVar16);
    iVar19 = ___divsi3(uVar11,iVar16 / 10);
    pvVar21 = pvVar18;
    if (pvVar28 == (void *)0x0) goto LAB_00258094;
    if (*(uint *)((int)pvVar28 + 0xc) <= uVar26) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)((int)pvVar28 + uVar26 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
    fVar32 = UIMarquee::GetVelocity(pUVar23,(void *)0x0);
    uVar33 = CONCAT44(extraout_s1_03,fVar32);
    iVar27 = *piVar2;
    iVar16 = 0;
    pvVar28 = pvVar18;
    if (iVar27 == 0) goto LAB_00258094;
    if (*(uint *)(iVar27 + 0xc) <= uVar26) {
      func_0x00e89b48();
      uVar33 = func_0x00e89944();
    }
    uVar11 = (undefined4)uVar33;
    iVar16 = *(int *)(iVar27 + uVar26 * 4 + 0x10);
    if (iVar16 != 0) {
      uVar35 = CONCAT44(iVar19,iVar19);
      uVar11 = *(undefined4 *)(iVar16 + 0x48);
    }
    uVar35 = FixedToFP(uVar35,0,0,0,0x20);
    uVar33 = FloatVectorMult(uVar35,CONCAT44((int)((ulonglong)uVar33 >> 0x20),uVar11),2,0x20);
    iVar16 = *piVar2;
    if (iVar16 == 0) goto LAB_00258094;
    if (*(uint *)(iVar16 + 0xc) <= uVar26) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
    if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
    uVar3 = FPToFixed(uVar33,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
    iVar16 = *piVar2;
    if (iVar16 == 0) goto LAB_00258094;
    uVar33 = FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar33 <= extraout_r0_05) {
      if (*(uint *)(iVar16 + 0xc) <= uVar26) {
        func_0x00e89b48(extraout_r0_05,extraout_r0_05);
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      uVar33 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar33,2,0x20);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar26) {
        func_0x00e89b48(extraout_r0_05,extraout_r0_05);
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueeMaxPos(pUVar23,(void *)0x0);
      pvVar28 = (void *)*piVar2;
      iVar16 = extraout_r0_06;
      if (pvVar28 == (void *)0x0) goto LAB_00258094;
      if (*(uint *)((int)pvVar28 + 0xc) <= uVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)((int)pvVar28 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar33 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar33,2,0x20);
      UIMarquee::GetMarqueePos(pUVar23,(void *)0x0);
      uVar33 = FloatVectorAdd(uVar33,CONCAT44(extraout_r0_07,extraout_r0_07),2);
    }
    uVar33 = FPToFixed(uVar33,0,0,3,0x20);
    iVar16 = *piVar2;
    pvVar28 = pvVar18;
    if (iVar16 == 0) goto LAB_00258094;
    if ((int)uVar33 == 0) {
      if (*(uint *)(iVar16 + 0xc) <= uVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::SetSelection(pUVar23,iVar19,(void *)0x0);
      iVar16 = *piVar2;
      if (iVar16 == 0) goto LAB_00258094;
      if (*(uint *)(iVar16 + 0xc) <= uVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::Stop(pUVar23,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
      if (pUVar23 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar33 = FixedToFP(uVar33,0,0,0,0x20);
      fVar32 = (float)uVar33 / 10.0;
      UIMarquee::Play(pUVar23,fVar32,(float)((ulonglong)uVar33 >> 0x20),(int)-fVar32,
                      (void *)0x41200000);
    }
    *(undefined1 *)((int)pvVar18 + 0xb8) = 0;
  }
  iVar16 = *(int *)((int)pvVar18 + 0x90);
  pvVar28 = pvVar18;
  if (iVar16 != 0) {
    if (*(uint *)(iVar16 + 0xc) <= uVar26) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar23 = *(UIMarquee **)(iVar16 + uVar26 * 4 + 0x10);
    if (pUVar23 != (UIMarquee *)0x0) {
      iVar16 = UIMarquee::GetSelection(pUVar23,(void *)0x0);
      uVar29 = *(undefined4 *)((int)pvVar18 + 0xb0);
      iVar27 = *(int *)((int)pvVar18 + 0xb4);
      uVar33 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
      uVar11 = _powf((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0x41200000,(int)uVar33);
      uVar33 = FPToFixed(CONCAT44(uVar11,uVar11),0,0,3,0x20);
      iVar19 = (int)uVar33;
      uVar11 = ___modsi3(iVar19,(int)((ulonglong)uVar33 >> 0x20),uVar29,iVar19);
      iVar19 = ___divsi3(uVar11,iVar19 / 10);
      if (iVar16 != iVar19) {
        return false;
      }
      *(int *)((int)pvVar18 + 0xb4) = iVar27 + -1;
      *(undefined1 *)((int)pvVar18 + 0xb8) = 1;
      if (0 < iVar27 + -1) {
        return false;
      }
      *(undefined4 *)((int)pvVar18 + 0xac) = uVar29;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_144,(void *)0x0,(void *)0x0);
      *(int *)((int)pvVar18 + 0xc4) = SStack_144.kind;
      (pSVar1->ticks)._ticks = SStack_144.ticks._ticks;
      return true;
    }
  }
LAB_00258094:
  iVar19 = func_0x00e899f0();
  uStack_160 = 0x258099;
  pSStack_17c = pSVar1;
  iStack_178 = (int)pvVar18 + 0x90;
  pvStack_174 = pvVar21;
  uStack_170 = uVar26;
  iStack_16c = iVar16;
  pvStack_168 = pvVar28;
  ppppiStack_164 = &pppiStack_fc;
  if (cRam0141ebb8 == '\0') {
    uVar11 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar11;
    cRam0141ebb8 = '\x01';
  }
  iVar16 = *(int *)(iVar19 + 0xb4);
  pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar17 != (Res2DManager *)0x0) {
    pvVar28 = pRVar17->vUI;
  }
  iVar27 = iVar19;
  if (pRVar17 != (Res2DManager *)0x0 && pvVar28 != (void *)0x0) {
    if (*(uint *)((int)pvVar28 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127ee84;
    ui = *(UnitUI **)((int)pvVar28 + 0x4c);
    iVar27 = 9 - iVar16;
    uVar26 = 0;
    do {
      cVar9 = *(char *)(iVar19 + 0xb9);
      if (cVar9 == '\x01') {
        if (iVar27 <= (int)uVar26) {
          iVar31 = *(int *)(iVar19 + 0x90);
          if (iVar31 == 0) break;
          if (*(uint *)(iVar31 + 0xc) <= uVar26) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar16 = *(int *)puVar6;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar6;
          }
          iVar30 = *(int *)(*(int *)(iVar16 + 0x50) + 4);
          iVar16 = iVar19;
          if (iVar30 == 0) break;
          if (*(uint *)(iVar30 + 0xc) <= uVar26) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar23 = *(UIMarquee **)(iVar31 + uVar26 * 4 + 0x10);
          if (pUVar23 == (UIMarquee *)0x0) break;
          iVar16 = -(uint)*(byte *)(iVar30 + uVar26 + 0x10);
          uVar33 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          UIMarquee::Play(pUVar23,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),
                          (int)(float)uVar33,
                          (void *)(*(uint *)(*(int *)(*(int *)puVar6 + 0x50) + 8) ^ 0x80000000));
          iVar16 = *(int *)(iVar19 + 0x90);
          if (iVar16 == 0) break;
          iVar31 = extraout_r2_05;
          if (*(uint *)(iVar16 + 0xc) <= uVar26) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar31 = extraout_r2_06;
          }
          iVar30 = *(int *)(iVar16 + uVar26 * 4 + 0x10);
          if (iVar30 != 0) {
            iVar31 = *(int *)(iVar30 + 0x3c);
          }
          if (iVar30 == 0 || iVar31 == 0) break;
          func_0x00e97d5c(&uStack_184,0x1f);
          iVar31 = (*(code *)*puStack_180)(uStack_184,0);
          if (iVar31 == 0) break;
          __this_05 = *(UIImage **)(iVar31 + 0x3c);
          if (__this_05 == (UIImage *)0x0) goto LAB_002582e6;
LAB_002582c0:
          UIImage::SetTexture(__this_05,ui,1,10,(void *)0x0);
          cVar9 = extraout_r0;
        }
      }
      else if (iVar27 < (int)uVar26) {
        iVar31 = *(int *)(iVar19 + 0x90);
        if (iVar31 != 0) {
          if (*(uint *)(iVar31 + 0xc) <= uVar26) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar16 = *(int *)puVar6;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar6;
          }
          iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 4);
          if (iVar16 != 0) {
            if (*(uint *)(iVar16 + 0xc) <= uVar26) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar23 = *(UIMarquee **)(iVar31 + uVar26 * 4 + 0x10);
            if (pUVar23 != (UIMarquee *)0x0) {
              iVar16 = -(uint)*(byte *)(iVar16 + uVar26 + 0x10);
              uVar33 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              UIMarquee::Play(pUVar23,(float)uVar33,(float)((ulonglong)uVar33 >> 0x20),
                              (int)(float)uVar33,
                              (void *)(*(uint *)(*(int *)(*(int *)puVar6 + 0x50) + 8) ^ 0x80000000))
              ;
              iVar16 = *(int *)(iVar19 + 0x90);
              if (iVar16 != 0) {
                iVar31 = extraout_r2_03;
                if (*(uint *)(iVar16 + 0xc) <= uVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar31 = extraout_r2_04;
                }
                iVar30 = *(int *)(iVar16 + uVar26 * 4 + 0x10);
                if (iVar30 != 0) {
                  iVar31 = *(int *)(iVar30 + 0x3c);
                }
                if (iVar30 != 0 && iVar31 != 0) {
                  func_0x00e97d5c(&uStack_184,0x1f);
                  iVar31 = (*(code *)*puStack_180)(uStack_184,0);
                  __this_05 = (UIImage *)0x0;
                  if (iVar31 != 0) {
                    __this_05 = *(UIImage **)(iVar31 + 0x3c);
                  }
                  if (iVar31 != 0 && __this_05 != (UIImage *)0x0) goto LAB_002582c0;
                }
              }
            }
          }
        }
        break;
      }
      uVar26 = uVar26 + 1;
      if (8 < (int)uVar26) {
        return (bool)cVar9;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_002582e6:
  iVar19 = func_0x00e899f0();
  uStackY_190 = 0x2582eb;
  iStackY_19c = iVar27;
  iStackY_198 = iVar16;
  pppppiStackY_194 = &ppppiStack_164;
  if (*(UserState **)(iVar19 + 0x10) != (UserState *)0x0) {
    pvVar18 = UserState::GetArmorListForUnLock(*(UserState **)(iVar19 + 0x10),(void *)0x0);
    if ((*(UserState **)(iVar19 + 0x10) != (UserState *)0x0) &&
       (pvVar21 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar19 + 0x10),(void *)0x0),
       pvVar18 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_1a4,0x14,pvVar18);
      iVar16 = (*(code *)*puStackY_1a0)(uStackY_1a4);
      if (0 < iVar16) {
        return true;
      }
      if (pvVar21 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_1a4,0x14,pvVar21);
        iVar16 = (*(code *)*puStackY_1a0)(uStackY_1a4);
        return 0 < iVar16;
      }
    }
  }
  func_0x00e899f0();
  uVar33 = FixedToFP(CONCAT44(extraout_r2_07,extraout_r2_07),0,0,0,0x20);
  uVar11 = _powf((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0x41200000,(int)uVar33);
  uVar33 = FPToFixed(CONCAT44(uVar11,uVar11),0,0,3,0x20);
  uVar11 = ___modsi3((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar10 = (*(code *)PTR____divsi3_0128797c)(uVar11,(int)uVar33 / 10);
  return (bool)uVar10;
}



// void NetStatisticsUIForSurvival__CalcExp (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253944

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::CalcExp(NetStatisticsUIForSurvival *__this,void *method)

{
  System_DateTime *pSVar1;
  int *piVar2;
  byte bVar3;
  System_DateTime d1;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  System_String *pSVar12;
  NetStatisticsUIForSurvival *__this_00;
  NetStatisticsUIForSurvival *__this_01;
  Rank *pRVar13;
  undefined4 extraout_r0;
  UIMarquee *pUVar14;
  float extraout_r0_00;
  int extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UIImage *__this_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_04;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  char *pcVar15;
  uint uVar16;
  void *unaff_r5;
  UserState *pUVar17;
  int unaff_r6;
  void *pvVar18;
  undefined4 uVar19;
  int iVar20;
  UnitUI *ui;
  int iVar21;
  int iVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar26;
  System_TimeSpan __this_03;
  undefined4 uStackY_10c;
  undefined4 *puStackY_108;
  int iStackY_104;
  int iStackY_100;
  int *****pppppiStackY_fc;
  undefined4 uStackY_f8;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  System_DateTime *pSStack_e4;
  int iStack_e0;
  void *pvStack_dc;
  uint uStack_d8;
  int iStack_d4;
  void *pvStack_d0;
  int ****ppppiStack_cc;
  undefined4 uStack_c8;
  System_DateTime SStack_ac;
  System_TimeSpan SStack_a0;
  System_DateTime SStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int ***pppiStack_64;
  undefined4 uStack_60;
  NetStatisticsUIForSurvival *pNStack_5c;
  int *piStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  System_DateTime SStack_4c;
  NetStatisticsUIForSurvival *pNStack_40;
  char *pcStack_3c;
  void *pvStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  pcVar15 = &cRam0141ebb0;
  if (cRam0141ebb0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ebb0 = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar8 = (void *)0x0;
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar8 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->userState != (UserState *)0x0) {
      unaff_r5 = UserState::GetRankList(__this->userState,(void *)0x0);
      if ((__this->userState != (UserState *)0x0) &&
         (unaff_r6 = UserState::GetExp(__this->userState,(void *)0x0), unaff_r5 != (void *)0x0)) {
        func_0x00e97d5c(&iStack_28,0x14,unaff_r5);
        pcVar15 = (char *)(*(code *)*puStack_24)(iStack_28);
        func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
        iVar9 = (*(code *)*puStack_24)(iStack_28,pcVar15 + -1);
        if (iVar9 != 0) {
          if (*(int *)(iVar9 + 0xc) <= unaff_r6) {
            return;
          }
          if (__this->userState != (UserState *)0x0) {
            iVar9 = UserState::GetExp(__this->userState,(void *)0x0);
            pcVar15 = (char *)__this->curRank;
            func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
            iVar10 = (*(code *)*puStack_24)(iStack_28,pcVar15);
            if (iVar10 != 0) {
              iVar22 = *(int *)(iVar10 + 0xc);
              pcVar15 = (char *)__this->curRank;
              func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
              iVar10 = (*(code *)*puStack_24)(iStack_28,pcVar15 + 1);
              if (iVar10 != 0) {
                unaff_r6 = *(int *)(iVar10 + 0xc);
                pcVar15 = (char *)__this->curRank;
                func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
                iVar10 = (*(code *)*puStack_24)(iStack_28,pcVar15);
                if (iVar10 != 0) {
                  iVar10 = *(int *)(iVar10 + 0xc);
                  pvVar11 = *(void **)PTR_DAT_0127ccd8;
                  pvVar8 = extraout_r2;
                  if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar11 + 0x60) == 0)) {
                    pvVar11 = (void *)func_0x00e97f1c();
                    pvVar8 = extraout_r2_00;
                  }
                  pSVar12 = UIConstant::FormatNum(pvVar11,unaff_r6 - iVar10,pvVar8);
                  UIConstant::FormatNum(pSVar12,iVar9 - iVar22,method_04);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_00 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  uStack_2c = 0x257a9b;
  pvVar8 = extraout_r2_01;
  pNStack_40 = __this;
  pcStack_3c = pcVar15;
  pvStack_38 = unaff_r5;
  iStack_34 = unaff_r6;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebac == '\0') {
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    cRam0141ebac = '\x01';
    pvVar8 = extraout_r2_02;
  }
  bVar3 = __this_00->subState;
  if (bVar3 == 3) {
    __this_00->curCash = __this_00->curMaxCash;
    if (__this_00->player != (Player *)0x0) {
      iVar9 = Player::GetMonsterCash(__this_00->player,(void *)0x0);
      if (__this_00->player != (Player *)0x0) {
        iVar10 = Player::GetBounsCash(__this_00->player,(void *)0x0);
        if (__this_00->player != (Player *)0x0) {
          iVar22 = Player::GetPickupCash(__this_00->player,(void *)0x0);
          __this_00->curMaxCash = iVar22 + iVar10 + iVar9;
          __this_00->bWillStop = true;
          pSVar12 = System.Int32::ToString((int)&__this_00->curMaxCash,(void *)0x0);
          if (pSVar12 != (System_String *)0x0) {
            iVar9 = System.String::get_Length(pSVar12,(void *)0x0);
            __this_00->curMarqueeIndex = iVar9;
            PlayMarquee(__this_00,method_01);
            SetBonusVisible(__this_00,true,method_06);
            goto LAB_00257c00;
          }
        }
      }
    }
  }
  else if (bVar3 == 2) {
    __this_00->curCash = __this_00->curMaxCash;
    SetPickupEnergyVisible(__this_00,true,pvVar8);
    if (__this_00->player != (Player *)0x0) {
      iVar9 = Player::GetMonsterCash(__this_00->player,(void *)0x0);
      if (__this_00->player != (Player *)0x0) {
        iVar10 = Player::GetPickupCash(__this_00->player,(void *)0x0);
        __this_00->curMaxCash = iVar10 + iVar9;
        __this_00->bWillStop = true;
        pSVar12 = System.Int32::ToString((int)&__this_00->curMaxCash,(void *)0x0);
        if (pSVar12 != (System_String *)0x0) {
          iVar9 = System.String::get_Length(pSVar12,(void *)0x0);
          __this_00->curMarqueeIndex = iVar9;
          PlayMarquee(__this_00,method_00);
          SetPickupCashVisible(__this_00,true,method_05);
          goto LAB_00257c00;
        }
      }
    }
  }
  else {
    if (bVar3 != 1) {
LAB_00257c00:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
      (__this_00->time).kind = SStack_4c.kind;
      (__this_00->time).ticks._ticks = SStack_4c.ticks._ticks;
      return;
    }
    __this_00->curCash = __this_00->curMaxCash;
    if (__this_00->player != (Player *)0x0) {
      iVar9 = Player::GetMonsterCash(__this_00->player,(void *)0x0);
      if (__this_00->player != (Player *)0x0) {
        iVar10 = Player::GetBossCash(__this_00->player,(void *)0x0);
        __this_00->curMaxCash = iVar10 + iVar9;
        __this_00->bWillStop = true;
        pSVar12 = System.Int32::ToString((int)&__this_00->curMaxCash,(void *)0x0);
        if (pSVar12 != (System_String *)0x0) {
          iVar9 = System.String::get_Length(pSVar12,(void *)0x0);
          __this_00->curMarqueeIndex = iVar9;
          PlayMarquee(__this_00,method_02);
          SetMonsterCashVisible(__this_00,true,method_07);
          goto LAB_00257c00;
        }
      }
    }
  }
  __this_01 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  uStack_50 = 0x257c47;
  pNStack_5c = __this_00;
  piStack_58 = &__this_00->curMaxCash;
  ppiStack_54 = &piStack_30;
  if (__this_01->userState != (UserState *)0x0) {
    UserState::SetExp(__this_01->userState,__this_01->totalExp,(void *)0x0);
    pUVar17 = __this_01->userState;
    if (pUVar17 != (UserState *)0x0) {
      iVar9 = UserState::GetExp(pUVar17,(void *)0x0);
      pRVar13 = UserState::GetRank(pUVar17,iVar9,(void *)0x0);
      if (pRVar13 != (Rank *)0x0) {
        if ((uint)pRVar13->rankID == __this_01->curRank) {
          return;
        }
        pUVar17 = __this_01->userState;
        if (pUVar17 != (UserState *)0x0) {
          iVar9 = UserState::GetExp(pUVar17,(void *)0x0);
          pRVar13 = UserState::GetRank(pUVar17,iVar9,(void *)0x0);
          if (pRVar13 != (Rank *)0x0) {
            __this_01->curRank = (uint)pRVar13->rankID;
            bVar5 = IsUnlockEquip(__this_01,method_03);
            __this_01->unlock = bVar5;
            return;
          }
        }
      }
    }
  }
  pvVar8 = (void *)func_0x00e899f0();
  uStack_60 = 0x257caf;
  pppiStack_64 = &ppiStack_54;
  if (cRam0141ebbc == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar9 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar9;
    cRam0141ebbc = '\x01';
  }
  uStack_88 = 0;
  uStack_8c = 0;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_98,(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)((int)pvVar8 + 0xbc);
  pvVar11 = *(void **)((int)pvVar8 + 0xc4);
  d1.kind = SStack_98.kind;
  d1.ticks._ticks = SStack_98.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_a0,(void *)0x0,d1,*pSVar1,(void *)0x0);
  uStack_88 = SStack_a0._ticks._4_4_;
  uStack_8c = (undefined4)SStack_a0._ticks;
  iVar9 = *(int *)((int)pvVar8 + 0xb4);
  if (iVar9 < 1) {
    return;
  }
  if (*(char *)((int)pvVar8 + 0xb9) == '\x01') {
    __this_03._ticks._4_4_ = 0;
    __this_03._ticks._0_4_ = &uStack_8c;
    System.TimeSpan::get_TotalSeconds(__this_03,method_08);
    if ((double)CONCAT44(__this_03._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar9 = *(int *)((int)pvVar8 + 0xb4);
  }
  uVar16 = 9 - iVar9;
  if (*(char *)((int)pvVar8 + 0xb8) != '\0') {
    uVar24 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar24);
    uVar24 = CONCAT44(uVar6,uVar6);
    uVar25 = FPToFixed(uVar24,0,0,3,0x20);
    piVar2 = (int *)((int)pvVar8 + 0x90);
    pvVar18 = (void *)*piVar2;
    iVar9 = (int)uVar25;
    uVar6 = ___modsi3(*(undefined4 *)((int)pvVar8 + 0xb0),iVar9);
    iVar10 = ___divsi3(uVar6,iVar9 / 10);
    pvVar11 = pvVar8;
    if (pvVar18 == (void *)0x0) goto LAB_00258094;
    if (*(uint *)((int)pvVar18 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = *(UIMarquee **)((int)pvVar18 + uVar16 * 4 + 0x10);
    if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
    fVar23 = UIMarquee::GetVelocity(pUVar14,(void *)0x0);
    uVar25 = CONCAT44(extraout_s1,fVar23);
    iVar22 = *piVar2;
    iVar9 = 0;
    pvVar18 = pvVar8;
    if (iVar22 == 0) goto LAB_00258094;
    if (*(uint *)(iVar22 + 0xc) <= uVar16) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar25 = CONCAT44(extraout_s1_00,uVar6);
    }
    iVar9 = *(int *)(iVar22 + uVar16 * 4 + 0x10);
    if (iVar9 != 0) {
      uVar24 = CONCAT44(iVar10,iVar10);
      uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar9 + 0x48));
    }
    uVar24 = FixedToFP(uVar24,0,0,0,0x20);
    uVar24 = FloatVectorMult(uVar24,uVar25,2,0x20);
    iVar9 = *piVar2;
    if (iVar9 == 0) goto LAB_00258094;
    if (*(uint *)(iVar9 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
    if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
    uVar26 = FPToFixed(uVar24,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
    iVar9 = *piVar2;
    if (iVar9 == 0) goto LAB_00258094;
    uVar24 = FixedToFP((uVar26 << 0x20) + (uVar26 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar24 <= extraout_r0_00) {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
      uVar24 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar24,2,0x20);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueeMaxPos(pUVar14,(void *)0x0);
      pvVar18 = (void *)*piVar2;
      iVar9 = extraout_r0_01;
      if (pvVar18 == (void *)0x0) goto LAB_00258094;
      if (*(uint *)((int)pvVar18 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pvVar18 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar24 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar24,2,0x20);
      UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
      uVar24 = FloatVectorAdd(uVar24,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar24 = FPToFixed(uVar24,0,0,3,0x20);
    iVar9 = *piVar2;
    pvVar18 = pvVar8;
    if (iVar9 == 0) goto LAB_00258094;
    if ((int)uVar24 == 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::SetSelection(pUVar14,iVar10,(void *)0x0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_00258094;
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::Stop(pUVar14,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar24 = FixedToFP(uVar24,0,0,0,0x20);
      fVar23 = (float)uVar24 / 10.0;
      UIMarquee::Play(pUVar14,fVar23,(float)((ulonglong)uVar24 >> 0x20),(int)-fVar23,
                      (void *)0x41200000);
    }
    *(undefined1 *)((int)pvVar8 + 0xb8) = 0;
  }
  iVar9 = *(int *)((int)pvVar8 + 0x90);
  pvVar18 = pvVar8;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
    if (pUVar14 != (UIMarquee *)0x0) {
      iVar9 = UIMarquee::GetSelection(pUVar14,(void *)0x0);
      uVar19 = *(undefined4 *)((int)pvVar8 + 0xb0);
      iVar22 = *(int *)((int)pvVar8 + 0xb4);
      uVar24 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)uVar24);
      uVar24 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar19,(int)uVar24);
      iVar10 = ___divsi3(uVar6,(int)uVar24 / 10);
      if (iVar9 != iVar10) {
        return;
      }
      *(int *)((int)pvVar8 + 0xb4) = iVar22 + -1;
      *(undefined1 *)((int)pvVar8 + 0xb8) = 1;
      if (0 < iVar22 + -1) {
        return;
      }
      *(undefined4 *)((int)pvVar8 + 0xac) = uVar19;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_ac,(void *)0x0,(void *)0x0);
      *(int *)((int)pvVar8 + 0xc4) = SStack_ac.kind;
      (pSVar1->ticks)._ticks = SStack_ac.ticks._ticks;
      return;
    }
  }
LAB_00258094:
  iVar10 = func_0x00e899f0();
  uStack_c8 = 0x258099;
  pSStack_e4 = pSVar1;
  iStack_e0 = (int)pvVar8 + 0x90;
  pvStack_dc = pvVar11;
  uStack_d8 = uVar16;
  iStack_d4 = iVar9;
  pvStack_d0 = pvVar18;
  ppppiStack_cc = &pppiStack_64;
  if (cRam0141ebb8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar6;
    cRam0141ebb8 = '\x01';
  }
  iVar9 = *(int *)(iVar10 + 0xb4);
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar18 = pRVar7->vUI;
  }
  iVar22 = iVar10;
  if (pRVar7 == (Res2DManager *)0x0 || pvVar18 == (void *)0x0) {
LAB_002582e2:
    func_0x00e899f0();
LAB_002582e6:
    iVar10 = func_0x00e899f0();
    uStackY_f8 = 0x2582eb;
    pvVar8 = (void *)0x0;
    iStackY_104 = iVar22;
    iStackY_100 = iVar9;
    pppppiStackY_fc = &ppppiStack_cc;
    if (*(UserState **)(iVar10 + 0x10) != (UserState *)0x0) {
      pvVar11 = UserState::GetArmorListForUnLock(*(UserState **)(iVar10 + 0x10),(void *)0x0);
      pvVar8 = (void *)0x0;
      if ((*(UserState **)(iVar10 + 0x10) != (UserState *)0x0) &&
         (pvVar18 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar10 + 0x10),(void *)0x0),
         pvVar8 = pvVar18, pvVar11 != (void *)0x0)) {
        func_0x00e97d5c(&uStackY_10c,0x14,pvVar11);
        pvVar8 = (void *)(*(code *)*puStackY_108)(uStackY_10c);
        if (0 < (int)pvVar8) {
          return;
        }
        if (pvVar18 != (void *)0x0) {
          func_0x00e97d5c(&uStackY_10c,0x14,pvVar18);
          (*(code *)*puStackY_108)(uStackY_10c);
          return;
        }
      }
    }
    func_0x00e899f0(pvVar8);
    uVar24 = FixedToFP(CONCAT44(extraout_r2_07,extraout_r2_07),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar24);
    uVar24 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
    uVar6 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar6,(int)uVar24 / 10);
    return;
  }
  if (*(uint *)((int)pvVar18 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar4 = PTR_DAT_0127ee84;
  ui = *(UnitUI **)((int)pvVar18 + 0x4c);
  iVar22 = 9 - iVar9;
  uVar16 = 0;
  do {
    if (*(char *)(iVar10 + 0xb9) == '\x01') {
      if (iVar22 <= (int)uVar16) {
        iVar21 = *(int *)(iVar10 + 0x90);
        if (iVar21 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar21 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)puVar4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar4;
        }
        iVar20 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
        iVar9 = iVar10;
        if (iVar20 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar20 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar14 = *(UIMarquee **)(iVar21 + uVar16 * 4 + 0x10);
        if (pUVar14 == (UIMarquee *)0x0) goto LAB_002582e2;
        iVar9 = -(uint)*(byte *)(iVar20 + uVar16 + 0x10);
        uVar24 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        UIMarquee::Play(pUVar14,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),(int)(float)uVar24,
                        (void *)(*(uint *)(*(int *)(*(int *)puVar4 + 0x50) + 8) ^ 0x80000000));
        iVar9 = *(int *)(iVar10 + 0x90);
        if (iVar9 == 0) goto LAB_002582e2;
        iVar21 = extraout_r2_05;
        if (*(uint *)(iVar9 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar21 = extraout_r2_06;
        }
        iVar20 = *(int *)(iVar9 + uVar16 * 4 + 0x10);
        if (iVar20 != 0) {
          iVar21 = *(int *)(iVar20 + 0x3c);
        }
        if (iVar20 == 0 || iVar21 == 0) goto LAB_002582e2;
        func_0x00e97d5c(&uStack_ec,0x1f);
        iVar21 = (*(code *)*puStack_e8)(uStack_ec,0);
        if (iVar21 == 0) goto LAB_002582e2;
        __this_02 = *(UIImage **)(iVar21 + 0x3c);
        if (__this_02 == (UIImage *)0x0) goto LAB_002582e6;
LAB_002582c0:
        UIImage::SetTexture(__this_02,ui,1,10,(void *)0x0);
      }
    }
    else if (iVar22 < (int)uVar16) {
      iVar21 = *(int *)(iVar10 + 0x90);
      if (iVar21 != 0) {
        if (*(uint *)(iVar21 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)puVar4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar4;
        }
        iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar14 = *(UIMarquee **)(iVar21 + uVar16 * 4 + 0x10);
          if (pUVar14 != (UIMarquee *)0x0) {
            iVar9 = -(uint)*(byte *)(iVar9 + uVar16 + 0x10);
            uVar24 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            UIMarquee::Play(pUVar14,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),
                            (int)(float)uVar24,
                            (void *)(*(uint *)(*(int *)(*(int *)puVar4 + 0x50) + 8) ^ 0x80000000));
            iVar9 = *(int *)(iVar10 + 0x90);
            if (iVar9 != 0) {
              iVar21 = extraout_r2_03;
              if (*(uint *)(iVar9 + 0xc) <= uVar16) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar21 = extraout_r2_04;
              }
              iVar20 = *(int *)(iVar9 + uVar16 * 4 + 0x10);
              if (iVar20 != 0) {
                iVar21 = *(int *)(iVar20 + 0x3c);
              }
              if (iVar20 != 0 && iVar21 != 0) {
                func_0x00e97d5c(&uStack_ec,0x1f);
                iVar21 = (*(code *)*puStack_e8)(uStack_ec,0);
                __this_02 = (UIImage *)0x0;
                if (iVar21 != 0) {
                  __this_02 = *(UIImage **)(iVar21 + 0x3c);
                }
                if (iVar21 != 0 && __this_02 != (UIImage *)0x0) goto LAB_002582c0;
              }
            }
          }
        }
      }
      goto LAB_002582e2;
    }
    uVar16 = uVar16 + 1;
    if (8 < (int)uVar16) {
      return;
    }
  } while( true );
}



// void NetStatisticsUIForSurvival__CalcCash (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253a9c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::CalcCash(NetStatisticsUIForSurvival *__this,void *method)

{
  System_DateTime *pSVar1;
  int *piVar2;
  byte bVar3;
  System_DateTime d1;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  System_String *pSVar9;
  NetStatisticsUIForSurvival *__this_00;
  Rank *pRVar10;
  void *pvVar11;
  undefined4 extraout_r0;
  UIMarquee *pUVar12;
  float extraout_r0_00;
  int extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Res2DManager *pRVar13;
  UIImage *__this_01;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 extraout_r1;
  void *in_r2;
  void *extraout_r2;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r2_04;
  uint uVar14;
  UserState *pUVar15;
  int iVar16;
  void *pvVar17;
  undefined4 uVar18;
  int iVar19;
  UnitUI *ui;
  int iVar20;
  void *pvVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar25;
  System_TimeSpan __this_02;
  undefined4 uStackY_e4;
  undefined4 *puStackY_e0;
  int iStackY_dc;
  int iStackY_d8;
  int ****ppppiStackY_d4;
  undefined4 uStackY_d0;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  System_DateTime *pSStack_bc;
  int iStack_b8;
  void *pvStack_b4;
  uint uStack_b0;
  int iStack_ac;
  void *pvStack_a8;
  int ***pppiStack_a4;
  undefined4 uStack_a0;
  System_DateTime SStack_84;
  System_TimeSpan SStack_78;
  System_DateTime SStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int **ppiStack_3c;
  undefined4 uStack_38;
  NetStatisticsUIForSurvival *pNStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  System_DateTime SStack_24;
  
  if (cRam0141ebac == '\0') {
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    cRam0141ebac = '\x01';
    in_r2 = extraout_r2;
  }
  bVar3 = __this->subState;
  if (bVar3 == 3) {
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar7 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar8 = Player::GetBounsCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          iVar16 = Player::GetPickupCash(__this->player,(void *)0x0);
          __this->curMaxCash = iVar16 + iVar8 + iVar7;
          __this->bWillStop = true;
          pSVar9 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
          if (pSVar9 != (System_String *)0x0) {
            iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
            __this->curMarqueeIndex = iVar7;
            PlayMarquee(__this,method_01);
            SetBonusVisible(__this,true,method_05);
            goto LAB_00257c00;
          }
        }
      }
    }
  }
  else if (bVar3 == 2) {
    __this->curCash = __this->curMaxCash;
    SetPickupEnergyVisible(__this,true,in_r2);
    if (__this->player != (Player *)0x0) {
      iVar7 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar8 = Player::GetPickupCash(__this->player,(void *)0x0);
        __this->curMaxCash = iVar8 + iVar7;
        __this->bWillStop = true;
        pSVar9 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
        if (pSVar9 != (System_String *)0x0) {
          iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
          __this->curMarqueeIndex = iVar7;
          PlayMarquee(__this,method_00);
          SetPickupCashVisible(__this,true,method_04);
          goto LAB_00257c00;
        }
      }
    }
  }
  else {
    if (bVar3 != 1) {
LAB_00257c00:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_24,(void *)0x0,(void *)0x0);
      (__this->time).kind = SStack_24.kind;
      (__this->time).ticks._ticks = SStack_24.ticks._ticks;
      return;
    }
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar7 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar8 = Player::GetBossCash(__this->player,(void *)0x0);
        __this->curMaxCash = iVar8 + iVar7;
        __this->bWillStop = true;
        pSVar9 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
        if (pSVar9 != (System_String *)0x0) {
          iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
          __this->curMarqueeIndex = iVar7;
          PlayMarquee(__this,method_02);
          SetMonsterCashVisible(__this,true,method_06);
          goto LAB_00257c00;
        }
      }
    }
  }
  __this_00 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  uStack_28 = 0x257c47;
  pNStack_34 = __this;
  piStack_30 = &__this->curMaxCash;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (__this_00->userState != (UserState *)0x0) {
    UserState::SetExp(__this_00->userState,__this_00->totalExp,(void *)0x0);
    pUVar15 = __this_00->userState;
    if (pUVar15 != (UserState *)0x0) {
      iVar7 = UserState::GetExp(pUVar15,(void *)0x0);
      pRVar10 = UserState::GetRank(pUVar15,iVar7,(void *)0x0);
      if (pRVar10 != (Rank *)0x0) {
        if ((uint)pRVar10->rankID == __this_00->curRank) {
          return;
        }
        pUVar15 = __this_00->userState;
        if (pUVar15 != (UserState *)0x0) {
          iVar7 = UserState::GetExp(pUVar15,(void *)0x0);
          pRVar10 = UserState::GetRank(pUVar15,iVar7,(void *)0x0);
          if (pRVar10 != (Rank *)0x0) {
            __this_00->curRank = (uint)pRVar10->rankID;
            bVar5 = IsUnlockEquip(__this_00,method_03);
            __this_00->unlock = bVar5;
            return;
          }
        }
      }
    }
  }
  pvVar11 = (void *)func_0x00e899f0();
  uStack_38 = 0x257caf;
  ppiStack_3c = &piStack_2c;
  if (cRam0141ebbc == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    cRam0141ebbc = '\x01';
  }
  uStack_60 = 0;
  uStack_64 = 0;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_70,(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)((int)pvVar11 + 0xbc);
  pvVar21 = *(void **)((int)pvVar11 + 0xc4);
  d1.kind = SStack_70.kind;
  d1.ticks._ticks = SStack_70.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_78,(void *)0x0,d1,*pSVar1,(void *)0x0);
  uStack_60 = SStack_78._ticks._4_4_;
  uStack_64 = (undefined4)SStack_78._ticks;
  iVar7 = *(int *)((int)pvVar11 + 0xb4);
  if (iVar7 < 1) {
    return;
  }
  if (*(char *)((int)pvVar11 + 0xb9) == '\x01') {
    __this_02._ticks._4_4_ = 0;
    __this_02._ticks._0_4_ = &uStack_64;
    System.TimeSpan::get_TotalSeconds(__this_02,method_07);
    if ((double)CONCAT44(__this_02._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar7 = *(int *)((int)pvVar11 + 0xb4);
  }
  uVar14 = 9 - iVar7;
  if (*(char *)((int)pvVar11 + 0xb8) != '\0') {
    uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar23);
    uVar23 = CONCAT44(uVar6,uVar6);
    uVar24 = FPToFixed(uVar23,0,0,3,0x20);
    piVar2 = (int *)((int)pvVar11 + 0x90);
    pvVar17 = (void *)*piVar2;
    iVar7 = (int)uVar24;
    uVar6 = ___modsi3(*(undefined4 *)((int)pvVar11 + 0xb0),iVar7);
    iVar8 = ___divsi3(uVar6,iVar7 / 10);
    pvVar21 = pvVar11;
    if (pvVar17 == (void *)0x0) goto LAB_00258094;
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)((int)pvVar17 + uVar14 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
    fVar22 = UIMarquee::GetVelocity(pUVar12,(void *)0x0);
    uVar24 = CONCAT44(extraout_s1,fVar22);
    iVar16 = *piVar2;
    iVar7 = 0;
    pvVar17 = pvVar11;
    if (iVar16 == 0) goto LAB_00258094;
    if (*(uint *)(iVar16 + 0xc) <= uVar14) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar24 = CONCAT44(extraout_s1_00,uVar6);
    }
    iVar7 = *(int *)(iVar16 + uVar14 * 4 + 0x10);
    if (iVar7 != 0) {
      uVar23 = CONCAT44(iVar8,iVar8);
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar7 + 0x48));
    }
    uVar23 = FixedToFP(uVar23,0,0,0,0x20);
    uVar23 = FloatVectorMult(uVar23,uVar24,2,0x20);
    iVar7 = *piVar2;
    if (iVar7 == 0) goto LAB_00258094;
    if (*(uint *)(iVar7 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
    uVar25 = FPToFixed(uVar23,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
    iVar7 = *piVar2;
    if (iVar7 == 0) goto LAB_00258094;
    uVar23 = FixedToFP((uVar25 << 0x20) + (uVar25 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar23 <= extraout_r0_00) {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar23 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar23,2,0x20);
    }
    else {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueeMaxPos(pUVar12,(void *)0x0);
      pvVar17 = (void *)*piVar2;
      iVar7 = extraout_r0_01;
      if (pvVar17 == (void *)0x0) goto LAB_00258094;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pvVar17 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar23 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar23,2,0x20);
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar23 = FloatVectorAdd(uVar23,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar23 = FPToFixed(uVar23,0,0,3,0x20);
    iVar7 = *piVar2;
    pvVar17 = pvVar11;
    if (iVar7 == 0) goto LAB_00258094;
    if ((int)uVar23 == 0) {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::SetSelection(pUVar12,iVar8,(void *)0x0);
      iVar7 = *piVar2;
      if (iVar7 == 0) goto LAB_00258094;
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::Stop(pUVar12,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar23 = FixedToFP(uVar23,0,0,0,0x20);
      fVar22 = (float)uVar23 / 10.0;
      UIMarquee::Play(pUVar12,fVar22,(float)((ulonglong)uVar23 >> 0x20),(int)-fVar22,
                      (void *)0x41200000);
    }
    *(undefined1 *)((int)pvVar11 + 0xb8) = 0;
  }
  iVar7 = *(int *)((int)pvVar11 + 0x90);
  pvVar17 = pvVar11;
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
    if (pUVar12 != (UIMarquee *)0x0) {
      iVar7 = UIMarquee::GetSelection(pUVar12,(void *)0x0);
      uVar18 = *(undefined4 *)((int)pvVar11 + 0xb0);
      iVar16 = *(int *)((int)pvVar11 + 0xb4);
      uVar23 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)uVar23);
      uVar23 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar18,(int)uVar23);
      iVar8 = ___divsi3(uVar6,(int)uVar23 / 10);
      if (iVar7 != iVar8) {
        return;
      }
      *(int *)((int)pvVar11 + 0xb4) = iVar16 + -1;
      *(undefined1 *)((int)pvVar11 + 0xb8) = 1;
      if (0 < iVar16 + -1) {
        return;
      }
      *(undefined4 *)((int)pvVar11 + 0xac) = uVar18;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_84,(void *)0x0,(void *)0x0);
      *(int *)((int)pvVar11 + 0xc4) = SStack_84.kind;
      (pSVar1->ticks)._ticks = SStack_84.ticks._ticks;
      return;
    }
  }
LAB_00258094:
  iVar8 = func_0x00e899f0();
  uStack_a0 = 0x258099;
  pSStack_bc = pSVar1;
  iStack_b8 = (int)pvVar11 + 0x90;
  pvStack_b4 = pvVar21;
  uStack_b0 = uVar14;
  iStack_ac = iVar7;
  pvStack_a8 = pvVar17;
  pppiStack_a4 = &ppiStack_3c;
  if (cRam0141ebb8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar6;
    cRam0141ebb8 = '\x01';
  }
  iVar7 = *(int *)(iVar8 + 0xb4);
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pvVar17 = pRVar13->vUI;
  }
  iVar16 = iVar8;
  if (pRVar13 == (Res2DManager *)0x0 || pvVar17 == (void *)0x0) {
LAB_002582e2:
    func_0x00e899f0();
LAB_002582e6:
    iVar8 = func_0x00e899f0();
    uStackY_d0 = 0x2582eb;
    pvVar11 = (void *)0x0;
    iStackY_dc = iVar16;
    iStackY_d8 = iVar7;
    ppppiStackY_d4 = &pppiStack_a4;
    if (*(UserState **)(iVar8 + 0x10) != (UserState *)0x0) {
      pvVar21 = UserState::GetArmorListForUnLock(*(UserState **)(iVar8 + 0x10),(void *)0x0);
      pvVar11 = (void *)0x0;
      if ((*(UserState **)(iVar8 + 0x10) != (UserState *)0x0) &&
         (pvVar17 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar8 + 0x10),(void *)0x0),
         pvVar11 = pvVar17, pvVar21 != (void *)0x0)) {
        func_0x00e97d5c(&uStackY_e4,0x14,pvVar21);
        pvVar11 = (void *)(*(code *)*puStackY_e0)(uStackY_e4);
        if (0 < (int)pvVar11) {
          return;
        }
        if (pvVar17 != (void *)0x0) {
          func_0x00e97d5c(&uStackY_e4,0x14,pvVar17);
          (*(code *)*puStackY_e0)(uStackY_e4);
          return;
        }
      }
    }
    func_0x00e899f0(pvVar11);
    uVar23 = FixedToFP(CONCAT44(extraout_r2_04,extraout_r2_04),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar23);
    uVar23 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
    uVar6 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar6,(int)uVar23 / 10);
    return;
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar4 = PTR_DAT_0127ee84;
  ui = *(UnitUI **)((int)pvVar17 + 0x4c);
  iVar16 = 9 - iVar7;
  uVar14 = 0;
  do {
    if (*(char *)(iVar8 + 0xb9) == '\x01') {
      if (iVar16 <= (int)uVar14) {
        iVar20 = *(int *)(iVar8 + 0x90);
        if (iVar20 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar20 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)puVar4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar4;
        }
        iVar19 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
        iVar7 = iVar8;
        if (iVar19 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar19 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar12 = *(UIMarquee **)(iVar20 + uVar14 * 4 + 0x10);
        if (pUVar12 == (UIMarquee *)0x0) goto LAB_002582e2;
        iVar7 = -(uint)*(byte *)(iVar19 + uVar14 + 0x10);
        uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        UIMarquee::Play(pUVar12,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),(int)(float)uVar23,
                        (void *)(*(uint *)(*(int *)(*(int *)puVar4 + 0x50) + 8) ^ 0x80000000));
        iVar7 = *(int *)(iVar8 + 0x90);
        if (iVar7 == 0) goto LAB_002582e2;
        iVar20 = extraout_r2_02;
        if (*(uint *)(iVar7 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar20 = extraout_r2_03;
        }
        iVar19 = *(int *)(iVar7 + uVar14 * 4 + 0x10);
        if (iVar19 != 0) {
          iVar20 = *(int *)(iVar19 + 0x3c);
        }
        if (iVar19 == 0 || iVar20 == 0) goto LAB_002582e2;
        func_0x00e97d5c(&uStack_c4,0x1f);
        iVar20 = (*(code *)*puStack_c0)(uStack_c4,0);
        if (iVar20 == 0) goto LAB_002582e2;
        __this_01 = *(UIImage **)(iVar20 + 0x3c);
        if (__this_01 == (UIImage *)0x0) goto LAB_002582e6;
LAB_002582c0:
        UIImage::SetTexture(__this_01,ui,1,10,(void *)0x0);
      }
    }
    else if (iVar16 < (int)uVar14) {
      iVar20 = *(int *)(iVar8 + 0x90);
      if (iVar20 != 0) {
        if (*(uint *)(iVar20 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)puVar4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar4;
        }
        iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar12 = *(UIMarquee **)(iVar20 + uVar14 * 4 + 0x10);
          if (pUVar12 != (UIMarquee *)0x0) {
            iVar7 = -(uint)*(byte *)(iVar7 + uVar14 + 0x10);
            uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            UIMarquee::Play(pUVar12,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),
                            (int)(float)uVar23,
                            (void *)(*(uint *)(*(int *)(*(int *)puVar4 + 0x50) + 8) ^ 0x80000000));
            iVar7 = *(int *)(iVar8 + 0x90);
            if (iVar7 != 0) {
              iVar20 = extraout_r2_00;
              if (*(uint *)(iVar7 + 0xc) <= uVar14) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar20 = extraout_r2_01;
              }
              iVar19 = *(int *)(iVar7 + uVar14 * 4 + 0x10);
              if (iVar19 != 0) {
                iVar20 = *(int *)(iVar19 + 0x3c);
              }
              if (iVar19 != 0 && iVar20 != 0) {
                func_0x00e97d5c(&uStack_c4,0x1f);
                iVar20 = (*(code *)*puStack_c0)(uStack_c4,0);
                __this_01 = (UIImage *)0x0;
                if (iVar20 != 0) {
                  __this_01 = *(UIImage **)(iVar20 + 0x3c);
                }
                if (iVar20 != 0 && __this_01 != (UIImage *)0x0) goto LAB_002582c0;
              }
            }
          }
        }
      }
      goto LAB_002582e2;
    }
    uVar14 = uVar14 + 1;
    if (8 < (int)uVar14) {
      return;
    }
  } while( true );
}



// bool NetStatisticsUIForSurvival__UpdateExp (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253c48

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::UpdateExp(NetStatisticsUIForSurvival *__this,void *method)

{
  System_DateTime *pSVar1;
  int *piVar2;
  System_DateTime d1;
  undefined *puVar3;
  bool bVar4;
  char extraout_r0;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  Rank *pRVar8;
  void *pvVar9;
  undefined4 extraout_r0_00;
  undefined4 uVar10;
  int iVar11;
  UIMarquee *pUVar12;
  float extraout_r0_01;
  int extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  Res2DManager *pRVar13;
  UIImage *__this_00;
  void *method_00;
  undefined4 extraout_r1;
  void *method_01;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  uint uVar14;
  UserState *pUVar15;
  int iVar16;
  void *pvVar17;
  undefined4 uVar18;
  int iVar19;
  UnitUI *ui;
  int iVar20;
  void *pvVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar25;
  System_TimeSpan __this_01;
  undefined4 uStackY_c0;
  undefined4 *puStackY_bc;
  int iStackY_b8;
  int iStackY_b4;
  int ***pppiStackY_b0;
  undefined4 uStackY_ac;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  System_DateTime *pSStack_98;
  int iStack_94;
  void *pvStack_90;
  uint uStack_8c;
  int iStack_88;
  void *pvStack_84;
  int **ppiStack_80;
  undefined4 uStack_7c;
  System_DateTime SStack_60;
  System_TimeSpan SStack_54;
  System_DateTime SStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_18;
  int iStack_14;
  
  if (__this->userState != (UserState *)0x0) {
    UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
    pUVar15 = __this->userState;
    if (pUVar15 != (UserState *)0x0) {
      iVar7 = UserState::GetExp(pUVar15,(void *)0x0);
      pRVar8 = UserState::GetRank(pUVar15,iVar7,(void *)0x0);
      if (pRVar8 != (Rank *)0x0) {
        if ((uint)pRVar8->rankID == __this->curRank) {
          return true;
        }
        pUVar15 = __this->userState;
        if (pUVar15 != (UserState *)0x0) {
          iVar7 = UserState::GetExp(pUVar15,(void *)0x0);
          pRVar8 = UserState::GetRank(pUVar15,iVar7,(void *)0x0);
          if (pRVar8 != (Rank *)0x0) {
            __this->curRank = (uint)pRVar8->rankID;
            bVar4 = IsUnlockEquip(__this,method_00);
            __this->unlock = bVar4;
            return true;
          }
        }
      }
    }
  }
  pvVar9 = (void *)func_0x00e899f0();
  iStack_14 = 0x257caf;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebbc == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    cRam0141ebbc = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)((int)pvVar9 + 0xbc);
  pvVar21 = *(void **)((int)pvVar9 + 0xc4);
  d1.kind = SStack_4c.kind;
  d1.ticks._ticks = SStack_4c.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_54,(void *)0x0,d1,*pSVar1,(void *)0x0);
  uStack_3c = SStack_54._ticks._4_4_;
  uStack_40 = (undefined4)SStack_54._ticks;
  iVar7 = *(int *)((int)pvVar9 + 0xb4);
  if (iVar7 < 1) {
    return true;
  }
  if (*(char *)((int)pvVar9 + 0xb9) == '\x01') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = &uStack_40;
    System.TimeSpan::get_TotalSeconds(__this_01,method_01);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00) < 1.0) {
      return false;
    }
    iVar7 = *(int *)((int)pvVar9 + 0xb4);
  }
  uVar14 = 9 - iVar7;
  if (*(char *)((int)pvVar9 + 0xb8) != '\0') {
    uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar10 = _powf(0x41200000,(int)uVar23);
    uVar23 = CONCAT44(uVar10,uVar10);
    uVar24 = FPToFixed(uVar23,0,0,3,0x20);
    piVar2 = (int *)((int)pvVar9 + 0x90);
    pvVar17 = (void *)*piVar2;
    iVar7 = (int)uVar24;
    uVar10 = ___modsi3(*(undefined4 *)((int)pvVar9 + 0xb0),iVar7);
    iVar11 = ___divsi3(uVar10,iVar7 / 10);
    pvVar21 = pvVar9;
    if (pvVar17 == (void *)0x0) goto LAB_00258094;
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)((int)pvVar17 + uVar14 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
    fVar22 = UIMarquee::GetVelocity(pUVar12,(void *)0x0);
    uVar24 = CONCAT44(extraout_s1,fVar22);
    iVar16 = *piVar2;
    iVar7 = 0;
    pvVar17 = pvVar9;
    if (iVar16 == 0) goto LAB_00258094;
    if (*(uint *)(iVar16 + 0xc) <= uVar14) {
      func_0x00e89b48();
      uVar10 = func_0x00e89944();
      uVar24 = CONCAT44(extraout_s1_00,uVar10);
    }
    iVar7 = *(int *)(iVar16 + uVar14 * 4 + 0x10);
    if (iVar7 != 0) {
      uVar23 = CONCAT44(iVar11,iVar11);
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar7 + 0x48));
    }
    uVar23 = FixedToFP(uVar23,0,0,0,0x20);
    uVar23 = FloatVectorMult(uVar23,uVar24,2,0x20);
    iVar7 = *piVar2;
    if (iVar7 == 0) goto LAB_00258094;
    if (*(uint *)(iVar7 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
    uVar25 = FPToFixed(uVar23,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
    iVar7 = *piVar2;
    if (iVar7 == 0) goto LAB_00258094;
    uVar23 = FixedToFP((uVar25 << 0x20) + (uVar25 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar23 <= extraout_r0_01) {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar23 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar23,2,0x20);
    }
    else {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueeMaxPos(pUVar12,(void *)0x0);
      pvVar17 = (void *)*piVar2;
      iVar7 = extraout_r0_02;
      if (pvVar17 == (void *)0x0) goto LAB_00258094;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pvVar17 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar23 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar23,2,0x20);
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar23 = FloatVectorAdd(uVar23,CONCAT44(extraout_r0_03,extraout_r0_03),2);
    }
    uVar23 = FPToFixed(uVar23,0,0,3,0x20);
    iVar7 = *piVar2;
    pvVar17 = pvVar9;
    if (iVar7 == 0) goto LAB_00258094;
    if ((int)uVar23 == 0) {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::SetSelection(pUVar12,iVar11,(void *)0x0);
      iVar7 = *piVar2;
      if (iVar7 == 0) goto LAB_00258094;
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::Stop(pUVar12,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar23 = FixedToFP(uVar23,0,0,0,0x20);
      fVar22 = (float)uVar23 / 10.0;
      UIMarquee::Play(pUVar12,fVar22,(float)((ulonglong)uVar23 >> 0x20),(int)-fVar22,
                      (void *)0x41200000);
    }
    *(undefined1 *)((int)pvVar9 + 0xb8) = 0;
  }
  iVar7 = *(int *)((int)pvVar9 + 0x90);
  pvVar17 = pvVar9;
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
    if (pUVar12 != (UIMarquee *)0x0) {
      iVar7 = UIMarquee::GetSelection(pUVar12,(void *)0x0);
      uVar18 = *(undefined4 *)((int)pvVar9 + 0xb0);
      iVar16 = *(int *)((int)pvVar9 + 0xb4);
      uVar23 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
      uVar10 = _powf(0x41200000,(int)uVar23);
      uVar23 = FPToFixed(CONCAT44(uVar10,uVar10),0,0,3,0x20);
      uVar10 = ___modsi3(uVar18,(int)uVar23);
      iVar11 = ___divsi3(uVar10,(int)uVar23 / 10);
      if (iVar7 != iVar11) {
        return false;
      }
      *(int *)((int)pvVar9 + 0xb4) = iVar16 + -1;
      *(undefined1 *)((int)pvVar9 + 0xb8) = 1;
      if (0 < iVar16 + -1) {
        return false;
      }
      *(undefined4 *)((int)pvVar9 + 0xac) = uVar18;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_60,(void *)0x0,(void *)0x0);
      *(int *)((int)pvVar9 + 0xc4) = SStack_60.kind;
      (pSVar1->ticks)._ticks = SStack_60.ticks._ticks;
      return true;
    }
  }
LAB_00258094:
  iVar11 = func_0x00e899f0();
  uStack_7c = 0x258099;
  pSStack_98 = pSVar1;
  iStack_94 = (int)pvVar9 + 0x90;
  pvStack_90 = pvVar21;
  uStack_8c = uVar14;
  iStack_88 = iVar7;
  pvStack_84 = pvVar17;
  ppiStack_80 = &piStack_18;
  if (cRam0141ebb8 == '\0') {
    uVar10 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar10;
    cRam0141ebb8 = '\x01';
  }
  iVar7 = *(int *)(iVar11 + 0xb4);
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pvVar17 = pRVar13->vUI;
  }
  iVar16 = iVar11;
  if (pRVar13 != (Res2DManager *)0x0 && pvVar17 != (void *)0x0) {
    if (*(uint *)((int)pvVar17 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127ee84;
    ui = *(UnitUI **)((int)pvVar17 + 0x4c);
    iVar16 = 9 - iVar7;
    uVar14 = 0;
    do {
      cVar5 = *(char *)(iVar11 + 0xb9);
      if (cVar5 == '\x01') {
        if (iVar16 <= (int)uVar14) {
          iVar20 = *(int *)(iVar11 + 0x90);
          if (iVar20 == 0) break;
          if (*(uint *)(iVar20 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = *(int *)puVar3;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          iVar19 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
          iVar7 = iVar11;
          if (iVar19 == 0) break;
          if (*(uint *)(iVar19 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar12 = *(UIMarquee **)(iVar20 + uVar14 * 4 + 0x10);
          if (pUVar12 == (UIMarquee *)0x0) break;
          iVar7 = -(uint)*(byte *)(iVar19 + uVar14 + 0x10);
          uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          UIMarquee::Play(pUVar12,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),
                          (int)(float)uVar23,
                          (void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 8) ^ 0x80000000));
          iVar7 = *(int *)(iVar11 + 0x90);
          if (iVar7 == 0) break;
          iVar20 = extraout_r2_01;
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar20 = extraout_r2_02;
          }
          iVar19 = *(int *)(iVar7 + uVar14 * 4 + 0x10);
          if (iVar19 != 0) {
            iVar20 = *(int *)(iVar19 + 0x3c);
          }
          if (iVar19 == 0 || iVar20 == 0) break;
          func_0x00e97d5c(&uStack_a0,0x1f);
          iVar20 = (*(code *)*puStack_9c)(uStack_a0,0);
          if (iVar20 == 0) break;
          __this_00 = *(UIImage **)(iVar20 + 0x3c);
          if (__this_00 == (UIImage *)0x0) goto LAB_002582e6;
LAB_002582c0:
          UIImage::SetTexture(__this_00,ui,1,10,(void *)0x0);
          cVar5 = extraout_r0;
        }
      }
      else if (iVar16 < (int)uVar14) {
        iVar20 = *(int *)(iVar11 + 0x90);
        if (iVar20 != 0) {
          if (*(uint *)(iVar20 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = *(int *)puVar3;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) <= uVar14) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = *(UIMarquee **)(iVar20 + uVar14 * 4 + 0x10);
            if (pUVar12 != (UIMarquee *)0x0) {
              iVar7 = -(uint)*(byte *)(iVar7 + uVar14 + 0x10);
              uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              UIMarquee::Play(pUVar12,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),
                              (int)(float)uVar23,
                              (void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 8) ^ 0x80000000))
              ;
              iVar7 = *(int *)(iVar11 + 0x90);
              if (iVar7 != 0) {
                iVar20 = extraout_r2;
                if (*(uint *)(iVar7 + 0xc) <= uVar14) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar20 = extraout_r2_00;
                }
                iVar19 = *(int *)(iVar7 + uVar14 * 4 + 0x10);
                if (iVar19 != 0) {
                  iVar20 = *(int *)(iVar19 + 0x3c);
                }
                if (iVar19 != 0 && iVar20 != 0) {
                  func_0x00e97d5c(&uStack_a0,0x1f);
                  iVar20 = (*(code *)*puStack_9c)(uStack_a0,0);
                  __this_00 = (UIImage *)0x0;
                  if (iVar20 != 0) {
                    __this_00 = *(UIImage **)(iVar20 + 0x3c);
                  }
                  if (iVar20 != 0 && __this_00 != (UIImage *)0x0) goto LAB_002582c0;
                }
              }
            }
          }
        }
        break;
      }
      uVar14 = uVar14 + 1;
      if (8 < (int)uVar14) {
        return (bool)cVar5;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_002582e6:
  iVar11 = func_0x00e899f0();
  uStackY_ac = 0x2582eb;
  iStackY_b8 = iVar16;
  iStackY_b4 = iVar7;
  pppiStackY_b0 = &ppiStack_80;
  if (*(UserState **)(iVar11 + 0x10) != (UserState *)0x0) {
    pvVar9 = UserState::GetArmorListForUnLock(*(UserState **)(iVar11 + 0x10),(void *)0x0);
    if ((*(UserState **)(iVar11 + 0x10) != (UserState *)0x0) &&
       (pvVar21 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar11 + 0x10),(void *)0x0),
       pvVar9 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_c0,0x14,pvVar9);
      iVar7 = (*(code *)*puStackY_bc)(uStackY_c0);
      if (0 < iVar7) {
        return true;
      }
      if (pvVar21 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_c0,0x14,pvVar21);
        iVar7 = (*(code *)*puStackY_bc)(uStackY_c0);
        return 0 < iVar7;
      }
    }
  }
  func_0x00e899f0();
  uVar23 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar10 = _powf(0x41200000,(int)uVar23);
  uVar23 = FPToFixed(CONCAT44(uVar10,uVar10),0,0,3,0x20);
  uVar10 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (*(code *)PTR____divsi3_0128797c)(uVar10,(int)uVar23 / 10);
  return (bool)uVar6;
}



// bool NetStatisticsUIForSurvival__UpdateCash (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253cb0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::UpdateCash(NetStatisticsUIForSurvival *__this,void *method)

{
  System_DateTime *pSVar1;
  void **ppvVar2;
  System_DateTime d1;
  undefined *puVar3;
  char extraout_r0;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 extraout_r0_00;
  undefined4 uVar7;
  UIMarquee *pUVar8;
  int iVar9;
  float extraout_r0_01;
  void *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  Res2DManager *pRVar10;
  UIImage *__this_00;
  undefined4 extraout_r1;
  void *method_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  Player *pPVar11;
  void *pvVar12;
  void *pvVar13;
  NetStatisticsUIForSurvival *pNVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  UIImage *ui;
  NetStatisticsUIForSurvival *pNVar18;
  int iVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar23;
  System_TimeSpan __this_01;
  undefined4 uStackY_b0;
  undefined4 *puStackY_ac;
  int iStackY_a8;
  int iStackY_a4;
  int **ppiStackY_a0;
  undefined4 uStackY_9c;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  System_DateTime *pSStack_88;
  void **ppvStack_84;
  NetStatisticsUIForSurvival *pNStack_80;
  Player *pPStack_7c;
  void *pvStack_78;
  NetStatisticsUIForSurvival *pNStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_50;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (cRam0141ebbc == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    cRam0141ebbc = '\x01';
  }
  iStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
  pSVar1 = &__this->time;
  pNVar18 = (NetStatisticsUIForSurvival *)(__this->time).kind;
  d1.kind = SStack_3c.kind;
  d1.ticks._ticks = SStack_3c.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,*pSVar1,(void *)0x0);
  iStack_2c = SStack_44._ticks._4_4_;
  uStack_30 = (undefined4)SStack_44._ticks;
  iVar6 = __this->curMarqueeIndex;
  if (iVar6 < 1) {
    return true;
  }
  if (__this->subState == 1) {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = &uStack_30;
    System.TimeSpan::get_TotalSeconds(__this_01,method_00);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0_00) < 1.0) {
      return false;
    }
    iVar6 = __this->curMarqueeIndex;
  }
  pPVar11 = (Player *)(9 - iVar6);
  if (__this->bWillStop != false) {
    uVar21 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar7 = _powf(0x41200000,(int)uVar21);
    uVar21 = CONCAT44(uVar7,uVar7);
    uVar22 = FPToFixed(uVar21,0,0,3,0x20);
    ppvVar2 = &__this->marqueeNum;
    pNVar14 = *ppvVar2;
    pvVar13 = (void *)uVar22;
    uVar7 = ___modsi3(__this->curMaxCash,pvVar13);
    iVar6 = ___divsi3(uVar7,(int)pvVar13 / 10);
    pNVar18 = __this;
    if (pNVar14 == (NetStatisticsUIForSurvival *)0x0) goto LAB_00258094;
    if (pNVar14->player <= pPVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pNVar14 + (int)pPVar11 * 4 + 0x10);
    if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
    fVar20 = UIMarquee::GetVelocity(pUVar8,(void *)0x0);
    uVar22 = CONCAT44(extraout_s1,fVar20);
    pvVar12 = *ppvVar2;
    pvVar13 = (void *)0x0;
    pNVar14 = __this;
    if (pvVar12 == (void *)0x0) goto LAB_00258094;
    if (*(Player **)((int)pvVar12 + 0xc) <= pPVar11) {
      func_0x00e89b48();
      uVar7 = func_0x00e89944();
      uVar22 = CONCAT44(extraout_s1_00,uVar7);
    }
    iVar9 = *(int *)((int)pvVar12 + (int)pPVar11 * 4 + 0x10);
    if (iVar9 != 0) {
      uVar21 = CONCAT44(iVar6,iVar6);
      uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),*(undefined4 *)(iVar9 + 0x48));
    }
    uVar21 = FixedToFP(uVar21,0,0,0,0x20);
    uVar21 = FloatVectorMult(uVar21,uVar22,2,0x20);
    pvVar13 = *ppvVar2;
    if (pvVar13 == (void *)0x0) goto LAB_00258094;
    if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
    if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
    uVar23 = FPToFixed(uVar21,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
    pvVar13 = *ppvVar2;
    if (pvVar13 == (void *)0x0) goto LAB_00258094;
    uVar21 = FixedToFP((uVar23 << 0x20) + (uVar23 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar21 <= extraout_r0_01) {
      if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),uVar21,2,0x20);
    }
    else {
      if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueeMaxPos(pUVar8,(void *)0x0);
      pNVar14 = *ppvVar2;
      pvVar13 = extraout_r0_02;
      if (pNVar14 == (NetStatisticsUIForSurvival *)0x0) goto LAB_00258094;
      if (pNVar14->player <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pNVar14 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar21,2,0x20);
      UIMarquee::GetMarqueePos(pUVar8,(void *)0x0);
      uVar21 = FloatVectorAdd(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2);
    }
    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
    pvVar13 = *ppvVar2;
    pNVar14 = __this;
    if (pvVar13 == (void *)0x0) goto LAB_00258094;
    if ((int)uVar21 == 0) {
      if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::SetSelection(pUVar8,iVar6,(void *)0x0);
      pvVar13 = *ppvVar2;
      if (pvVar13 == (void *)0x0) goto LAB_00258094;
      if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::Stop(pUVar8,(void *)0x0);
    }
    else {
      if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
      if (pUVar8 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar21 = FixedToFP(uVar21,0,0,0,0x20);
      fVar20 = (float)uVar21 / 10.0;
      UIMarquee::Play(pUVar8,fVar20,(float)((ulonglong)uVar21 >> 0x20),(int)-fVar20,
                      (void *)0x41200000);
    }
    __this->bWillStop = false;
  }
  pvVar13 = __this->marqueeNum;
  pNVar14 = __this;
  if (pvVar13 != (void *)0x0) {
    if (*(Player **)((int)pvVar13 + 0xc) <= pPVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = *(UIMarquee **)((int)pvVar13 + (int)pPVar11 * 4 + 0x10);
    if (pUVar8 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar8,(void *)0x0);
      iVar15 = __this->curMaxCash;
      iVar19 = __this->curMarqueeIndex;
      uVar21 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
      uVar7 = _powf(0x41200000,(int)uVar21);
      uVar21 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      uVar7 = ___modsi3(iVar15,(int)uVar21);
      iVar9 = ___divsi3(uVar7,(int)uVar21 / 10);
      if (iVar6 != iVar9) {
        return false;
      }
      __this->curMarqueeIndex = iVar19 + -1;
      __this->bWillStop = true;
      if (0 < iVar19 + -1) {
        return false;
      }
      __this->curCash = iVar15;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
      (__this->time).kind = SStack_50.kind;
      (pSVar1->ticks)._ticks = SStack_50.ticks._ticks;
      return true;
    }
  }
LAB_00258094:
  iVar6 = func_0x00e899f0();
  uStack_6c = 0x258099;
  pSStack_88 = pSVar1;
  ppvStack_84 = &__this->marqueeNum;
  pNStack_80 = pNVar18;
  pPStack_7c = pPVar11;
  pvStack_78 = pvVar13;
  pNStack_74 = pNVar14;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebb8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar7;
    cRam0141ebb8 = '\x01';
  }
  iVar9 = *(int *)(iVar6 + 0xb4);
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pNVar14 = pRVar10->vUI;
  }
  iVar15 = iVar6;
  if (pRVar10 != (Res2DManager *)0x0 && pNVar14 != (NetStatisticsUIForSurvival *)0x0) {
    if (pNVar14->player < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar3 = PTR_DAT_0127ee84;
    ui = pNVar14->bossTitleImg;
    iVar15 = 9 - iVar9;
    uVar17 = 0;
    do {
      cVar4 = *(char *)(iVar6 + 0xb9);
      if (cVar4 == '\x01') {
        if (iVar15 <= (int)uVar17) {
          iVar19 = *(int *)(iVar6 + 0x90);
          if (iVar19 == 0) break;
          if (*(uint *)(iVar19 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)puVar3;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          iVar16 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
          iVar9 = iVar6;
          if (iVar16 == 0) break;
          if (*(uint *)(iVar16 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar8 = *(UIMarquee **)(iVar19 + uVar17 * 4 + 0x10);
          if (pUVar8 == (UIMarquee *)0x0) break;
          iVar9 = -(uint)*(byte *)(iVar16 + uVar17 + 0x10);
          uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          UIMarquee::Play(pUVar8,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),(int)(float)uVar21
                          ,(void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 8) ^ 0x80000000));
          iVar9 = *(int *)(iVar6 + 0x90);
          if (iVar9 == 0) break;
          iVar19 = extraout_r2_01;
          if (*(uint *)(iVar9 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar19 = extraout_r2_02;
          }
          iVar16 = *(int *)(iVar9 + uVar17 * 4 + 0x10);
          if (iVar16 != 0) {
            iVar19 = *(int *)(iVar16 + 0x3c);
          }
          if (iVar16 == 0 || iVar19 == 0) break;
          func_0x00e97d5c(&uStack_90,0x1f);
          iVar19 = (*(code *)*puStack_8c)(uStack_90,0);
          if (iVar19 == 0) break;
          __this_00 = *(UIImage **)(iVar19 + 0x3c);
          if (__this_00 == (UIImage *)0x0) goto LAB_002582e6;
LAB_002582c0:
          UIImage::SetTexture(__this_00,(UnitUI *)ui,1,10,(void *)0x0);
          cVar4 = extraout_r0;
        }
      }
      else if (iVar15 < (int)uVar17) {
        iVar19 = *(int *)(iVar6 + 0x90);
        if (iVar19 != 0) {
          if (*(uint *)(iVar19 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)puVar3;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
          if (iVar9 != 0) {
            if (*(uint *)(iVar9 + 0xc) <= uVar17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar8 = *(UIMarquee **)(iVar19 + uVar17 * 4 + 0x10);
            if (pUVar8 != (UIMarquee *)0x0) {
              iVar9 = -(uint)*(byte *)(iVar9 + uVar17 + 0x10);
              uVar21 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              UIMarquee::Play(pUVar8,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),
                              (int)(float)uVar21,
                              (void *)(*(uint *)(*(int *)(*(int *)puVar3 + 0x50) + 8) ^ 0x80000000))
              ;
              iVar9 = *(int *)(iVar6 + 0x90);
              if (iVar9 != 0) {
                iVar19 = extraout_r2;
                if (*(uint *)(iVar9 + 0xc) <= uVar17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar19 = extraout_r2_00;
                }
                iVar16 = *(int *)(iVar9 + uVar17 * 4 + 0x10);
                if (iVar16 != 0) {
                  iVar19 = *(int *)(iVar16 + 0x3c);
                }
                if (iVar16 != 0 && iVar19 != 0) {
                  func_0x00e97d5c(&uStack_90,0x1f);
                  iVar19 = (*(code *)*puStack_8c)(uStack_90,0);
                  __this_00 = (UIImage *)0x0;
                  if (iVar19 != 0) {
                    __this_00 = *(UIImage **)(iVar19 + 0x3c);
                  }
                  if (iVar19 != 0 && __this_00 != (UIImage *)0x0) goto LAB_002582c0;
                }
              }
            }
          }
        }
        break;
      }
      uVar17 = uVar17 + 1;
      if (8 < (int)uVar17) {
        return (bool)cVar4;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_002582e6:
  iVar6 = func_0x00e899f0();
  uStackY_9c = 0x2582eb;
  iStackY_a8 = iVar15;
  iStackY_a4 = iVar9;
  ppiStackY_a0 = &piStack_70;
  if (*(UserState **)(iVar6 + 0x10) != (UserState *)0x0) {
    pvVar13 = UserState::GetArmorListForUnLock(*(UserState **)(iVar6 + 0x10),(void *)0x0);
    if ((*(UserState **)(iVar6 + 0x10) != (UserState *)0x0) &&
       (pvVar12 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar6 + 0x10),(void *)0x0),
       pvVar13 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_b0,0x14,pvVar13);
      iVar6 = (*(code *)*puStackY_ac)(uStackY_b0);
      if (0 < iVar6) {
        return true;
      }
      if (pvVar12 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_b0,0x14,pvVar12);
        iVar6 = (*(code *)*puStackY_ac)(uStackY_b0);
        return 0 < iVar6;
      }
    }
  }
  func_0x00e899f0();
  uVar21 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar7 = _powf(0x41200000,(int)uVar21);
  uVar21 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
  uVar7 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)PTR____divsi3_0128797c)(uVar7,(int)uVar21 / 10);
  return (bool)uVar5;
}



// void NetStatisticsUIForSurvival__PlayMarquee (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x254098

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::PlayMarquee(NetStatisticsUIForSurvival *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  int iVar4;
  UIMarquee *pUVar5;
  UserState *pUVar6;
  UIImage *__this_00;
  void *pvVar7;
  void *pvVar8;
  undefined4 extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 extraout_r2_03;
  NetStatisticsUIForSurvival *pNVar9;
  NetStatisticsUIForSurvival *pNVar10;
  void *unaff_r6;
  Player *pPVar11;
  UnitUI *ui;
  void *pvVar12;
  undefined8 uVar13;
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  NetStatisticsUIForSurvival *pNStackY_40;
  NetStatisticsUIForSurvival *pNStackY_3c;
  int iStackY_38;
  undefined4 uStackY_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ebb8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar2;
    cRam0141ebb8 = '\x01';
  }
  pNVar10 = (NetStatisticsUIForSurvival *)__this->curMarqueeIndex;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar3->vUI;
  }
  pNVar9 = __this;
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
    if (*(uint *)((int)unaff_r6 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127ee84;
    ui = *(UnitUI **)((int)unaff_r6 + 0x4c);
    pNVar9 = (NetStatisticsUIForSurvival *)(9 - (int)pNVar10);
    pPVar11 = (Player *)0x0;
    do {
      if (__this->subState == 1) {
        if ((int)pNVar9 <= (int)pPVar11) {
          pvVar12 = __this->marqueeNum;
          if (pvVar12 == (void *)0x0) break;
          if (*(Player **)((int)pvVar12 + 0xc) <= pPVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 4);
          pNVar10 = __this;
          if (iVar4 == 0) break;
          if (*(Player **)(iVar4 + 0xc) <= pPVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar5 = *(UIMarquee **)((int)pvVar12 + (int)pPVar11 * 4 + 0x10);
          if (pUVar5 == (UIMarquee *)0x0) break;
          iVar4 = -(uint)*(byte *)((int)&pPVar11->cc + iVar4);
          uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
          UIMarquee::Play(pUVar5,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),(int)(float)uVar13
                          ,(void *)(*(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 8) ^ 0x80000000));
          pNVar10 = __this->marqueeNum;
          if (pNVar10 == (NetStatisticsUIForSurvival *)0x0) break;
          pvVar12 = extraout_r2_01;
          if (pNVar10->player <= pPVar11) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar12 = extraout_r2_02;
          }
          pUVar6 = (&pNVar10->userState)[(int)pPVar11];
          if (pUVar6 != (UserState *)0x0) {
            pvVar12 = pUVar6->cash;
          }
          if (pUVar6 == (UserState *)0x0 || pvVar12 == (void *)0x0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar4 = (*(code *)*uStack_24)(uStack_28,0);
          if (iVar4 == 0) break;
          __this_00 = *(UIImage **)(iVar4 + 0x3c);
          if (__this_00 == (UIImage *)0x0) goto LAB_002582e6;
LAB_002582c0:
          UIImage::SetTexture(__this_00,ui,1,10,(void *)0x0);
        }
      }
      else if ((int)pNVar9 < (int)pPVar11) {
        pvVar12 = __this->marqueeNum;
        if (pvVar12 != (void *)0x0) {
          if (*(Player **)((int)pvVar12 + 0xc) <= pPVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)puVar1;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          pNVar10 = *(NetStatisticsUIForSurvival **)(*(int *)(iVar4 + 0x50) + 4);
          if (pNVar10 != (NetStatisticsUIForSurvival *)0x0) {
            if (pNVar10->player <= pPVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar5 = *(UIMarquee **)((int)pvVar12 + (int)pPVar11 * 4 + 0x10);
            if (pUVar5 != (UIMarquee *)0x0) {
              iVar4 = -(uint)*(byte *)((int)&pPVar11->cc + (int)&pNVar10->klass);
              uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
              UIMarquee::Play(pUVar5,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),
                              (int)(float)uVar13,
                              (void *)(*(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 8) ^ 0x80000000))
              ;
              pNVar10 = __this->marqueeNum;
              if (pNVar10 != (NetStatisticsUIForSurvival *)0x0) {
                pvVar12 = extraout_r2;
                if (pNVar10->player <= pPVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar12 = extraout_r2_00;
                }
                pUVar6 = (&pNVar10->userState)[(int)pPVar11];
                if (pUVar6 != (UserState *)0x0) {
                  pvVar12 = pUVar6->cash;
                }
                if (pUVar6 != (UserState *)0x0 && pvVar12 != (void *)0x0) {
                  func_0x00e97d5c(&uStack_28,0x1f);
                  iVar4 = (*(code *)*uStack_24)(uStack_28,0);
                  __this_00 = (UIImage *)0x0;
                  if (iVar4 != 0) {
                    __this_00 = *(UIImage **)(iVar4 + 0x3c);
                  }
                  if (iVar4 != 0 && __this_00 != (UIImage *)0x0) goto LAB_002582c0;
                }
              }
            }
          }
        }
        break;
      }
      pPVar11 = (Player *)((int)&pPVar11->klass + 1);
      if (8 < (int)pPVar11) {
        return;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_002582e6:
  iVar4 = func_0x00e899f0();
  uStackY_34 = 0x2582eb;
  pvVar12 = (void *)0x0;
  pNStackY_40 = pNVar9;
  pNStackY_3c = pNVar10;
  iStackY_38 = (int)register0x00000054 + -8;
  if (*(UserState **)(iVar4 + 0x10) != (UserState *)0x0) {
    pvVar7 = UserState::GetArmorListForUnLock(*(UserState **)(iVar4 + 0x10),(void *)0x0);
    pvVar12 = (void *)0x0;
    if ((*(UserState **)(iVar4 + 0x10) != (UserState *)0x0) &&
       (pvVar8 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar4 + 0x10),(void *)0x0),
       pvVar12 = pvVar8, pvVar7 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_48,0x14,pvVar7);
      pvVar12 = (void *)(*(code *)*puStackY_44)(uStackY_48);
      if (0 < (int)pvVar12) {
        return;
      }
      if (pvVar8 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_48,0x14,pvVar8);
        (*(code *)*puStackY_44)(uStackY_48);
        return;
      }
    }
  }
  func_0x00e899f0(pvVar12);
  uVar13 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar2 = _powf(0x41200000,(int)uVar13);
  uVar13 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
  uVar2 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____divsi3_0128797c)(uVar2,(int)uVar13 / 10);
  return;
}



// bool NetStatisticsUIForSurvival__IsUnlockEquip (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x2542ec

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForSurvival::IsUnlockEquip(NetStatisticsUIForSurvival *__this,void *method)

{
  undefined1 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined8 uVar6;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->userState != (UserState *)0x0) {
    pvVar2 = UserState::GetArmorListForUnLock(__this->userState,(void *)0x0);
    if ((__this->userState != (UserState *)0x0) &&
       (pvVar3 = UserState::GetWeaponListForUnLock(__this->userState,(void *)0x0),
       pvVar2 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_18,0x14,pvVar2);
      iVar4 = (*(code *)*puStack_14)(uStack_18);
      if (0 < iVar4) {
        return true;
      }
      if (pvVar3 != (void *)0x0) {
        func_0x00e97d5c(&uStack_18,0x14,pvVar3);
        iVar4 = (*(code *)*puStack_14)(uStack_18);
        return 0 < iVar4;
      }
    }
  }
  func_0x00e899f0();
  uVar6 = FixedToFP(CONCAT44(extraout_r2,extraout_r2),0,0,0,0x20);
  uVar5 = _powf(0x41200000,(int)uVar6);
  uVar6 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
  uVar5 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR____divsi3_0128797c)(uVar5,(int)uVar6 / 10);
  return (bool)uVar1;
}



// int32_t NetStatisticsUIForSurvival__GetValue (NetStatisticsUIForSurvival_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x254350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForSurvival::GetValue
              (NetStatisticsUIForSurvival *__this,int val,int index,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar1 = _powf(0x41200000,(int)uVar3);
  uVar3 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
  uVar1 = ___modsi3(val);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)PTR____divsi3_0128797c)(uVar1,(int)uVar3 / 10);
  return iVar2;
}



// void NetStatisticsUIForSurvival__Exit (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x25439c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Exit(NetStatisticsUIForSurvival *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  float fVar1;
  NetStatisticsUIForSurvival *pNVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  int iVar7;
  NetworkManager *__this_01;
  undefined **ppuVar8;
  NetStatisticsUIForSurvival *__this_02;
  MessageBoxUI *__this_03;
  MessageBoxUI *pMVar9;
  void *pvVar10;
  Res2DManager *pRVar11;
  UIMarquee *__this_04;
  UIControl *pUVar12;
  UserState *__this_05;
  void *pvVar13;
  Armor *__this_06;
  System_String *pSVar14;
  Weapon *__this_07;
  undefined4 extraout_r0;
  UIDialog *pUVar15;
  AudioManager *__this_08;
  UIPanelX *__this_09;
  UIImage *pUVar16;
  UINumeric *pUVar17;
  MessageBoxUI *control;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  Player *__this_10;
  void *extraout_r2;
  void *extraout_r2_00;
  int command;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  System_String *pSVar18;
  NetStatisticsUIForSurvival *unaff_r4;
  NetStatisticsUIForSurvival *pNVar19;
  undefined *unaff_r5;
  undefined *puVar20;
  uint uVar21;
  MessageBoxUI *unaff_r6;
  UIDialog *__this_11;
  undefined1 *unaff_r7;
  undefined1 *puVar22;
  System_String *unaff_r8;
  UnitUI *ui;
  int iVar23;
  undefined4 unaff_r10;
  float *pfVar24;
  undefined4 uVar25;
  undefined4 unaff_r11;
  System_String *pSVar26;
  undefined4 uVar27;
  undefined1 *puVar28;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float fVar29;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float fVar30;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 uVar31;
  undefined4 extraout_s1_07;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar32;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  float width;
  undefined1 auStackY_a4 [128];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar22 = auStackY_a4 + 0x9c;
  puVar28 = auStackY_a4 + 0x80;
  puVar20 = (undefined *)0x141ebc0;
  if (cRam0141ebc0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141ebc0 = '\x01';
  }
  if (__this->userState == (UserState *)0x0) {
LAB_00258582:
    func_0x00e899f0();
LAB_00258586:
    unaff_lr = 0x25858b;
    pNVar19 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  }
  else {
    UserState::UnLockEquip(__this->userState,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_00258582;
    UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_00258582;
    UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_00258582;
    GameApp::Save(pGVar6,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_00258582;
    iVar7 = Player::get_Hp(__this->player,(void *)0x0);
    if (iVar7 < 1) {
      if (__this->userState == (UserState *)0x0) goto LAB_00258582;
      UserState::AtomicDeadTimer(__this->userState,(void *)0x0);
      if (__this->userState == (UserState *)0x0) goto LAB_00258582;
      bVar3 = UserState::GetDeadTimer(__this->userState,(void *)0x0);
      if (bVar3 != 0) goto LAB_002584ba;
      puVar20 = (undefined *)UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
      pvVar10 = *(void **)PTR_DAT_0127ccd8;
      pvVar13 = extraout_r2;
      if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0)) {
        pvVar10 = (void *)func_0x00e97f1c();
        pvVar13 = extraout_r2_00;
      }
      pSVar26 = UIConstant::GetMessage(pvVar10,(int)(puVar20 + 0x13),pvVar13);
      if (pSVar26 == (System_String *)0x0) goto LAB_00258582;
      unaff_r8 = System.String::Replace
                           (pSVar26,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar20 = PTR_DAT_0127e7f0;
      unaff_r6 = __this->msgUI;
      iVar7 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar20;
      }
      if (unaff_r6 == (MessageBoxUI *)0x0) goto LAB_00258582;
      MessageBoxUI::CreateQuery
                (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar7 + 0x50) + 9),(void *)0x0);
      if (__this->msgUI != (MessageBoxUI *)0x0) {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*uStack_1c)(uStack_20);
        return;
      }
      goto LAB_00258586;
    }
LAB_002584ba:
    pNVar19 = __this;
    __this = unaff_r4;
    puVar20 = unaff_r5;
    puVar22 = unaff_r7;
    puVar28 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar28 + -4) = unaff_lr;
  *(undefined1 **)(puVar28 + -8) = puVar22;
  *(undefined **)(puVar28 + -0xc) = puVar20;
  *(NetStatisticsUIForSurvival **)(puVar28 + -0x10) = __this;
  uVar21 = 0x141ebc4;
  if (cRam0141ebc4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar5;
    cRam0141ebc4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    __this_01 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (__this_01 == (NetworkManager *)0x0) {
      if (pNVar19->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar28 + -0x18,7);
        (*(code *)**(undefined4 **)(puVar28 + -0x14))(*(undefined4 *)(puVar28 + -0x18));
        goto LAB_0025865a;
      }
    }
    else {
      bVar4 = NetworkManager::IsConnected(__this_01,(void *)0x0);
      uVar21 = (uint)bVar4;
      if (pNVar19->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar28 + -0x18,7);
        (*(code *)**(undefined4 **)(puVar28 + -0x14))(*(undefined4 *)(puVar28 + -0x18));
        if (uVar21 == 1) {
          ppuVar8 = &PTR_DAT_0127ea10;
          goto LAB_00258664;
        }
LAB_0025865a:
        ppuVar8 = &PTR_DAT_0127e700;
LAB_00258664:
        UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar8,(void *)0x0);
        return;
      }
    }
  }
  __this_02 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x1c) = 0x258679;
  *(undefined1 **)(puVar28 + -0x20) = puVar28 + -8;
  *(MessageBoxUI **)(puVar28 + -0x24) = unaff_r6;
  *(uint *)(puVar28 + -0x28) = uVar21;
  *(NetStatisticsUIForSurvival **)(puVar28 + -0x2c) = pNVar19;
  *(undefined4 *)(puVar28 + -0x30) = unaff_r11;
  *(undefined4 *)(puVar28 + -0x34) = unaff_r10;
  *(System_String **)(puVar28 + -0x38) = unaff_r8;
  __this_11 = (UIDialog *)0x141ebc8;
  pvVar13 = extraout_r3;
  fVar29 = extraout_s0;
  fVar30 = extraout_s1;
  if (cRam0141ebc8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    cRam0141ebc8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    pvVar13 = extraout_r3_00;
    fVar29 = extraout_s0_00;
    fVar30 = extraout_s1_00;
  }
  *(undefined8 *)(puVar28 + -0x50) = 0;
  *(undefined8 *)(puVar28 + -0x48) = 0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this_02,(UIControl *)control,command,fVar29,fVar30,pvVar13);
  pMVar9 = control;
  if (control == (MessageBoxUI *)__this_02->skipBtn) {
    if (__this_02->subState == 5) {
      return;
    }
    __this_02->subState = 4;
    SetMonsterCashVisible(__this_02,true,method_04);
    SetPickupCashVisible(__this_02,true,method_05);
    SetBonusVisible(__this_02,true,method_06);
    SetPickupEnergyVisible(__this_02,true,method_07);
    if (__this_02->userState != (UserState *)0x0) {
      UserState::SetCash(__this_02->userState,__this_02->totalCash,(void *)0x0);
      if (__this_02->userState != (UserState *)0x0) {
        UserState::SetExp(__this_02->userState,__this_02->totalExp,(void *)0x0);
        UpdateExp(__this_02,method_02);
        bVar4 = IsUnlockEquip(__this_02,method_03);
        __this_02->unlock = bVar4;
        if (__this_02->player != (Player *)0x0) {
          iVar7 = Player::GetMonsterCash(__this_02->player,(void *)0x0);
          if (__this_02->player != (Player *)0x0) {
            __this_11 = (UIDialog *)Player::GetBounsCash(__this_02->player,(void *)0x0);
            if (__this_02->player != (Player *)0x0) {
              pMVar9 = (MessageBoxUI *)Player::GetPickupCash(__this_02->player,(void *)0x0);
              if (__this_02->player != (Player *)0x0) {
                iVar23 = Player::GetBossCash(__this_02->player,(void *)0x0);
                __this_02->curMaxCash =
                     (int)((undefined *)((int)&__this_11->klass + iVar7) + (int)pMVar9 + iVar23);
                pSVar26 = System.Int32::ToString((int)&__this_02->curMaxCash,(void *)0x0);
                if (pSVar26 != (System_String *)0x0) {
                  iVar7 = System.String::get_Length(pSVar26,(void *)0x0);
                  __this_02->curMarqueeIndex = iVar7;
                  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar11 != (Res2DManager *)0x0) {
                    pMVar9 = pRVar11->vUI;
                  }
                  if (pRVar11 != (Res2DManager *)0x0 && pMVar9 != (MessageBoxUI *)0x0) {
                    iVar7 = extraout_r2_01;
                    uVar5 = extraout_s1_01;
                    if ((uint)pMVar9->m_Id < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar7 = extraout_r2_02;
                      uVar5 = extraout_s1_02;
                    }
                    ui = *(UnitUI **)&pMVar9->m_eventID;
                    pMVar9 = (MessageBoxUI *)(9 - __this_02->curMarqueeIndex);
                    *(UnitUI **)(puVar28 + -0x54) = ui;
                    pNVar2 = (NetStatisticsUIForSurvival *)0x4;
                    do {
                      pNVar19 = pNVar2;
                      pfVar24 = &pNVar19[-1].soundFreq;
                      if ((int)pfVar24 < (int)pMVar9) {
                        __this_11 = __this_02->marqueeNum;
                        if (__this_11 == (UIDialog *)0x0) goto LAB_00258fae;
                        if ((undefined1 *)__this_11->m_Id <= pfVar24) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar7 = extraout_r2_03;
                        }
                        pvVar13 = (&__this_11->klass)[(int)pNVar19];
                        if (pvVar13 != (void *)0x0) {
                          iVar7 = *(int *)((int)pvVar13 + 0x3c);
                        }
                        if (pvVar13 == (void *)0x0 || iVar7 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(puVar28 + -0x40,0x1f);
                        iVar7 = (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                          (*(undefined4 *)(puVar28 + -0x40),0);
                        pUVar16 = (UIImage *)0x0;
                        if (iVar7 != 0) {
                          pUVar16 = *(UIImage **)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00258fae;
                        *(undefined4 *)(puVar28 + -0x70) = 0;
                        UIImage::SetTexture(pUVar16,ui,1,0,*(void **)(puVar28 + -0x70));
                        iVar7 = extraout_r2_04;
                        uVar5 = extraout_s1_03;
                      }
                      else {
                        uVar32 = FixedToFP(CONCAT44(uVar5,__this_02->curMarqueeIndex),0,0,0,0x20);
                        uVar5 = _powf((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0x41200000,
                                      (int)uVar32);
                        uVar32 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
                        iVar7 = (int)uVar32;
                        uVar5 = ___modsi3(iVar7,(int)((ulonglong)uVar32 >> 0x20),
                                          __this_02->curMaxCash,iVar7);
                        __this_11 = (UIDialog *)___divsi3(uVar5,iVar7 / 10);
                        pvVar13 = __this_02->marqueeNum;
                        if (pvVar13 == (void *)0x0) goto LAB_00258fae;
                        if (*(undefined1 **)((int)pvVar13 + 0xc) <= pfVar24) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_04 = *(UIMarquee **)((int)pvVar13 + (int)pNVar19 * 4);
                        if (__this_04 == (UIMarquee *)0x0) goto LAB_00258fae;
                        UIMarquee::SetSelection(__this_04,(int)__this_11,(void *)0x0);
                        ui = *(UnitUI **)(puVar28 + -0x54);
                        __this_11 = __this_02->marqueeNum;
                        if (__this_11 == (UIDialog *)0x0) goto LAB_00258fae;
                        if ((undefined1 *)__this_11->m_Id <= pfVar24) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((&__this_11->klass)[(int)pNVar19] == (UIMarquee *)0x0)
                        goto LAB_00258fae;
                        UIMarquee::Stop((&__this_11->klass)[(int)pNVar19],(void *)0x0);
                        __this_11 = __this_02->marqueeNum;
                        if (__this_11 == (UIDialog *)0x0) goto LAB_00258fae;
                        iVar7 = extraout_r2_05;
                        if ((undefined1 *)__this_11->m_Id <= pfVar24) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar7 = extraout_r2_06;
                        }
                        pvVar13 = (&__this_11->klass)[(int)pNVar19];
                        if (pvVar13 != (void *)0x0) {
                          iVar7 = *(int *)((int)pvVar13 + 0x3c);
                        }
                        if (pvVar13 == (void *)0x0 || iVar7 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(puVar28 + -0x40,0x1f);
                        iVar7 = (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                          (*(undefined4 *)(puVar28 + -0x40),0);
                        pUVar16 = (UIImage *)0x0;
                        if (iVar7 != 0) {
                          pUVar16 = *(UIImage **)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00258fae;
                        *(undefined4 *)(puVar28 + -0x70) = 0;
                        UIImage::SetTexture(pUVar16,ui,1,10,*(void **)(puVar28 + -0x70));
                        __this_02->curMarqueeIndex = __this_02->curMarqueeIndex + -1;
                        iVar7 = extraout_r2_07;
                        uVar5 = extraout_s1_04;
                      }
                      pNVar2 = (NetStatisticsUIForSurvival *)((int)&pNVar19->klass + 1);
                    } while ((int)((int)&pNVar19[-1].soundFreq + 1) < 9);
                    if (__this_02->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)__this_02->continueBtn,true,(void *)0x0);
                      __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      pMVar9 = (MessageBoxUI *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (__this_08 != (AudioManager *)0x0) goto LAB_00258f98;
                      pNVar19 = (NetStatisticsUIForSurvival *)0x0;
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
    if (control == (MessageBoxUI *)__this_02->continueBtn) {
      if (__this_02->subState == 5) {
LAB_00258c1c:
        Exit(__this_02,method_00);
      }
      else if (__this_02->subState == 4) {
        if (__this_02->unlock != false) {
          __this_02->subState = 5;
          SetMonsterCashVisible(__this_02,false,method_04);
          SetPickupCashVisible(__this_02,false,method_08);
          SetPickupEnergyVisible(__this_02,false,method_09);
          if (__this_02->energyTitleImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this_02->energyTitleImg,false,(void *)0x0);
            SetBonusVisible(__this_02,false,method_10);
            if (__this_02->cashImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this_02->cashImg,false,(void *)0x0);
              if (__this_02->rankingTitleImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this_02->rankingTitleImg,false,(void *)0x0);
                if (__this_02->monsterTitleImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this_02->monsterTitleImg,false,(void *)0x0);
                  if (__this_02->pickupTitleImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this_02->pickupTitleImg,false,(void *)0x0)
                    ;
                    if (__this_02->bonusTitleImg != (UIImage *)0x0) {
                      UIControl::set_Visible
                                ((UIControl *)__this_02->bonusTitleImg,false,(void *)0x0);
                      pMVar9 = __this_02->rankingImg;
                      if (pMVar9 != (MessageBoxUI *)0x0) {
                        for (__this_11 = (UIDialog *)0x0; (int)__this_11 < pMVar9->m_Id;
                            __this_11 = (UIDialog *)((int)&__this_11->klass + 1)) {
                          if ((UIDialog *)pMVar9->m_Id <= __this_11) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar12 = (UIControl *)(&(pMVar9->m_Rect).m_XMin)[(int)__this_11];
                          if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                          UIControl::set_Visible(pUVar12,false,(void *)0x0);
                        }
                        pMVar9 = __this_02->cashMarqueeImg;
                        if (pMVar9 != (MessageBoxUI *)0x0) {
                          for (__this_11 = (UIDialog *)0x0; (int)__this_11 < pMVar9->m_Id;
                              __this_11 = (UIDialog *)((int)&__this_11->klass + 1)) {
                            if ((UIDialog *)pMVar9->m_Id <= __this_11) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar12 = (UIControl *)(&(pMVar9->m_Rect).m_XMin)[(int)__this_11];
                            if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                            UIControl::set_Visible(pUVar12,false,(void *)0x0);
                          }
                          pMVar9 = __this_02->marqueeNum;
                          if (pMVar9 != (MessageBoxUI *)0x0) {
                            for (__this_11 = (UIDialog *)0x0; (int)__this_11 < pMVar9->m_Id;
                                __this_11 = (UIDialog *)((int)&__this_11->klass + 1)) {
                              if ((UIDialog *)pMVar9->m_Id <= __this_11) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pUVar12 = (UIControl *)(&(pMVar9->m_Rect).m_XMin)[(int)__this_11];
                              if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                              UIControl::set_Visible(pUVar12,false,(void *)0x0);
                            }
                            pMVar9 = __this_02->cashMarqueeMaskImg;
                            if (pMVar9 != (MessageBoxUI *)0x0) {
                              for (__this_11 = (UIDialog *)0x0; (int)__this_11 < pMVar9->m_Id;
                                  __this_11 = (UIDialog *)((int)&__this_11->klass + 1)) {
                                if ((UIDialog *)pMVar9->m_Id <= __this_11) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                pUVar12 = (UIControl *)(&(pMVar9->m_Rect).m_XMin)[(int)__this_11];
                                if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                                UIControl::set_Visible(pUVar12,false,(void *)0x0);
                              }
                              pMVar9 = __this_02->playerFlagImg;
                              if (pMVar9 != (MessageBoxUI *)0x0) {
                                for (__this_11 = (UIDialog *)0x0; (int)__this_11 < pMVar9->m_Id;
                                    __this_11 = (UIDialog *)((int)&__this_11->klass + 1)) {
                                  if ((UIDialog *)pMVar9->m_Id <= __this_11) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  pUVar12 = (UIControl *)(&(pMVar9->m_Rect).m_XMin)[(int)__this_11];
                                  if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                                  UIControl::set_Visible(pUVar12,false,(void *)0x0);
                                }
                                *(undefined **)(puVar28 + -0x54) = PTR_DAT_0127c380;
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                __this_05 = __this_02->userState;
                                *(NetStatisticsUIForSurvival **)(puVar28 + -0x58) = __this_02;
                                if (__this_05 != (UserState *)0x0) {
                                  pSVar26 = (System_String *)
                                            **(undefined4 **)(**(int **)(puVar28 + -0x54) + 0x50);
                                  pvVar13 = UserState::GetArmorListForUnLock(__this_05,(void *)0x0);
                                  puVar20 = PTR_DAT_0127f664;
                                  if (pvVar13 != (void *)0x0) {
                                    pMVar9 = (MessageBoxUI *)(puVar28 + -0x40);
                                    __this_11 = (UIDialog *)0x0;
                                    while( true ) {
                                      func_0x00e97d5c(pMVar9,0x14,pvVar13);
                                      iVar7 = (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                                        (*(undefined4 *)(puVar28 + -0x40));
                                      pNVar19 = (NetStatisticsUIForSurvival *)puVar20;
                                      if (iVar7 <= (int)__this_11) break;
                                      func_0x00e97d5c(pMVar9,0x1f,pvVar13);
                                      __this_06 = (Armor *)(*(code *)**(undefined4 **)
                                                                       (puVar28 + -0x3c))
                                                                     (*(undefined4 *)
                                                                       (puVar28 + -0x40),__this_11);
                                      if (__this_06 == (Armor *)0x0) goto LAB_00258fae;
                                      pSVar14 = Armor::get_Name(__this_06,(void *)0x0);
                                      if (((*(byte *)(**(int **)(puVar28 + -0x54) + 0xad) & 1) != 0)
                                         && (*(int *)(**(int **)(puVar28 + -0x54) + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar18 = *(System_String **)puVar20;
                                      *(undefined4 *)(puVar28 + -0x70) = 0;
                                      pSVar26 = System.String::Concat
                                                          ((void *)0x0,pSVar26,pSVar14,pSVar18,
                                                           *(void **)(puVar28 + -0x70));
                                      __this_11 = (UIDialog *)((int)&__this_11->klass + 1);
                                    }
                                    if ((*(UserState **)(*(int *)(puVar28 + -0x58) + 0x10) !=
                                         (UserState *)0x0) &&
                                       (pMVar9 = UserState::GetWeaponListForUnLock
                                                           (*(UserState **)
                                                             (*(int *)(puVar28 + -0x58) + 0x10),
                                                            (void *)0x0),
                                       pMVar9 != (MessageBoxUI *)0x0)) {
                                      __this_11 = (UIDialog *)0x0;
                                      while( true ) {
                                        func_0x00e97d5c(puVar28 + -0x40,0x14,pMVar9);
                                        iVar7 = (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                                          (*(undefined4 *)(puVar28 + -0x40));
                                        if (iVar7 <= (int)__this_11) break;
                                        func_0x00e97d5c(puVar28 + -0x40,0x1f,pMVar9);
                                        __this_07 = (Weapon *)
                                                    (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                                              (*(undefined4 *)(puVar28 + -0x40),
                                                               __this_11);
                                        if (__this_07 == (Weapon *)0x0) goto LAB_00258fae;
                                        pSVar14 = Weapon::get_Name(__this_07,(void *)0x0);
                                        if (((*(byte *)(**(int **)(puVar28 + -0x54) + 0xad) & 1) !=
                                             0) && (*(int *)(**(int **)(puVar28 + -0x54) + 0x60) ==
                                                    0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar18 = *(System_String **)puVar20;
                                        *(undefined4 *)(puVar28 + -0x70) = 0;
                                        pSVar26 = System.String::Concat
                                                            ((void *)0x0,pSVar26,pSVar14,pSVar18,
                                                             *(void **)(puVar28 + -0x70));
                                        __this_11 = (UIDialog *)((int)&__this_11->klass + 1);
                                      }
                                      uVar5 = *(undefined4 *)PTR_DAT_0127c63c;
                                      func_0x00e87108(uVar5);
                                      pMVar9 = (MessageBoxUI *)func_0x00e860a0(uVar5,1);
                                      if (pMVar9 != (MessageBoxUI *)0x0) {
                                        if (pMVar9->m_Id == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined2 *)&(pMVar9->m_Rect).m_XMin = 10;
                                        if (pSVar26 != (System_String *)0x0) {
                                          pSVar26 = System.String::Trim(pSVar26,pMVar9,(void *)0x0);
                                          pMVar9 = (MessageBoxUI *)PTR_DAT_0127ccd8;
                                          *(System_String **)(puVar28 + -0x54) = pSVar26;
                                          pNVar19 = *(NetStatisticsUIForSurvival **)
                                                     (puVar28 + -0x58);
                                          __this_11 = pNVar19->newsTxt;
                                          iVar7 = *(int *)PTR_DAT_0127ccd8;
                                          if (((*(byte *)(iVar7 + 0xad) & 1) == 0) ||
                                             (*(int *)(iVar7 + 0x60) != 0)) {
                                            pUVar15 = __this_11;
                                            uVar5 = extraout_s0_01;
                                            uVar31 = extraout_s1_05;
                                            uVar32 = extraout_d1;
                                          }
                                          else {
                                            func_0x00e97f1c();
                                            uVar32 = CONCAT44(extraout_s3,extraout_s2);
                                            pUVar15 = pNVar19->newsTxt;
                                            iVar7 = *(int *)pMVar9;
                                            uVar5 = extraout_s0_02;
                                            uVar31 = extraout_s1_06;
                                          }
                                          if (pUVar15 != (UIDialog *)0x0) {
                                            iVar7 = *(int *)(iVar7 + 0x50);
                                            iVar23 = *(int *)(iVar7 + 0x114);
                                            uVar27 = *(undefined4 *)(iVar7 + 0x118);
                                            pMVar9 = *(MessageBoxUI **)(iVar7 + 0x11c);
                                            uVar25 = *(undefined4 *)(iVar7 + 0x120);
                                            fVar29 = (pUVar15->m_textShowRect).m_YMin;
                                            fVar30 = (pUVar15->m_textShowRect).m_Width;
                                            fVar1 = (pUVar15->m_textShowRect).m_Height;
                                            *(float *)(puVar28 + -0x50) =
                                                 (pUVar15->m_textShowRect).m_XMin;
                                            *(float *)(puVar28 + -0x4c) = fVar29;
                                            *(float *)(puVar28 + -0x48) = fVar30;
                                            *(float *)(puVar28 + -0x44) = fVar1;
                                            __this_00.m_YMin = (float)uVar31;
                                            __this_00.m_XMin = (float)uVar5;
                                            __this_00.m_Width = (float)(int)uVar32;
                                            __this_00.m_Height =
                                                 (float)(int)((ulonglong)uVar32 >> 0x20);
                                            UnityEngine.Rect::get_width(__this_00,puVar28 + -0x50);
                                            if (__this_11 != (UIDialog *)0x0) {
                                              pSVar26 = *(System_String **)PTR_DAT_0127d408;
                                              *(undefined4 *)(puVar28 + -0x60) = 1;
                                              *(undefined4 *)(puVar28 + -100) = extraout_r0;
                                              *(undefined4 *)(puVar28 + -0x68) = uVar25;
                                              *(MessageBoxUI **)(puVar28 + -0x6c) = pMVar9;
                                              *(undefined4 *)(puVar28 + -0x70) = uVar27;
                                              color.g = (float)extraout_r0;
                                              color.r = (float)extraout_r0;
                                              color.b = (float)(int)extraout_d1_00;
                                              color.a = (float)(int)((ulonglong)extraout_d1_00 >>
                                                                    0x20);
                                              UIDialog::SetText(__this_11,pSVar26,
                                                                *(System_String **)(puVar28 + -0x54)
                                                                ,color,width,iVar23,
                                                                *(void **)(puVar28 + -0x70));
                                              pUVar15 = pNVar19->newsTxt;
                                              if (pUVar15 != (UIDialog *)0x0) {
                                                pvVar13 = (void *)(pUVar15->m_textShowRect).m_XMin;
                                                *(float *)(puVar28 + -0x70) =
                                                     (pUVar15->m_textShowRect).m_Height;
                                                *(undefined4 *)(puVar28 + -0x6c) = 0;
                                                value.m_YMin = (float)extraout_s1_07;
                                                value.m_XMin = (float)extraout_s0_03;
                                                value.m_Width = (float)(int)extraout_d1_01;
                                                value.m_Height =
                                                     (float)(int)((ulonglong)extraout_d1_01 >> 0x20)
                                                ;
                                                UIControl::set_Rect((UIControl *)pUVar15,value,
                                                                    pvVar13);
                                                if (pNVar19->newsTxt != (UIDialog *)0x0) {
                                                  func_0x00e97d5c(puVar28 + -0x40,0xe);
                                                  (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                                            (*(undefined4 *)(puVar28 + -0x40));
                                                  if (pNVar19->congratulationImg != (UIImage *)0x0)
                                                  {
                                                    UIControl::set_Visible
                                                              ((UIControl *)
                                                               pNVar19->congratulationImg,true,
                                                               (void *)0x0);
                                                    goto LAB_00258f68;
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
          goto LAB_00258fae;
        }
        goto LAB_00258c1c;
      }
LAB_00258f68:
      __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pMVar9 = (MessageBoxUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pNVar19 = (NetStatisticsUIForSurvival *)0x0;
      if (__this_08 != (AudioManager *)0x0) {
LAB_00258f98:
        AudioManager::PlaySound
                  (__this_08,(System_String *)**(undefined4 **)(*(int *)pMVar9 + 0x50),(void *)0x0);
        return;
      }
      goto LAB_00258fb2;
    }
    __this_03 = __this_02->msgUI;
    if (control != __this_03) {
      return;
    }
    if (__this_03 != (MessageBoxUI *)0x0) {
      bVar3 = MessageBoxUI::GetEventID(__this_03,(void *)0x0);
      puVar20 = PTR_DAT_0127e7f0;
      iVar7 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar20;
      }
      if (bVar3 != *(byte *)(*(int *)(iVar7 + 0x50) + 9)) {
        return;
      }
      pMVar9 = (MessageBoxUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      __this_11 = (UIDialog *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pMVar9 != (MessageBoxUI *)0x0) &&
         (AudioManager::PlaySound
                    ((AudioManager *)pMVar9,
                     (System_String *)**(undefined4 **)(*(int *)__this_11 + 0x50),(void *)0x0),
         __this_02->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(puVar28 + -0x40,0xd);
        (*(code *)**(undefined4 **)(puVar28 + -0x3c))(*(undefined4 *)(puVar28 + -0x40));
        if (command != 10) {
          GotoNextLevel(__this_02,method_01);
          return;
        }
        if (__this_02->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(puVar28 + -0x40,7);
          (*(code *)**(undefined4 **)(puVar28 + -0x3c))(*(undefined4 *)(puVar28 + -0x40));
          pvVar10 = *(void **)PTR_DAT_0127ccd8;
          pvVar13 = extraout_r3_01;
          if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0)) {
            pvVar10 = (void *)func_0x00e97f1c();
            pvVar13 = extraout_r3_02;
          }
          UIConstant::GotoShopAndCustomize(pvVar10,2,4,pvVar13);
          if (__this_02->userState != (UserState *)0x0) {
            __this_02->userState->bGotoIAP = true;
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_00258fae:
  func_0x00e899f0();
LAB_00258fb2:
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x74) = 0x258fb7;
  *(undefined1 **)(puVar28 + -0x78) = puVar28 + -0x20;
  *(MessageBoxUI **)(puVar28 + -0x7c) = pMVar9;
  *(NetStatisticsUIForSurvival **)(puVar28 + -0x80) = pNVar19;
  if (__this_10 != (Player *)0x0) {
    Player::GetBounsCash(__this_10,(void *)0x0);
    Player::GetPickupCash(__this_10,(void *)0x0);
    Player::GetMonsterCash(__this_10,(void *)0x0);
    Player::GetBossCash(__this_10,(void *)0x0);
    return;
  }
  __this_09 = (UIPanelX *)func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x84) = 0x258fef;
  *(undefined1 **)(puVar28 + -0x88) = puVar28 + -0x78;
  *(UIDialog **)(puVar28 + -0x8c) = __this_11;
  *(MessageBoxUI **)(puVar28 + -0x90) = pMVar9;
  *(undefined4 *)(puVar28 + -0x94) = 0;
  if (cRam0141ebcc == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
    cRam0141ebcc = '\x01';
  }
  UIPanelX::_ctor(__this_09,(void *)0x0);
  puVar20 = PTR_DAT_0127d3a0;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_09[1].klass = pUVar16;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar20);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_09[1].m_Rect.m_Width = (float)pUVar16;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar20);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_09[1].monitor = pUVar16;
  puVar20 = PTR_DAT_0127d3ac;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_09[1].m_Parent = pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar20);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_09[1].m_Id = (int)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar20);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_09[1].m_Rect.m_XMin = (float)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar20);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_09[1].m_Rect.m_YMin = (float)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar20);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_09[1].m_Rect.m_Height = (float)pUVar17;
  return;
}



// void NetStatisticsUIForSurvival__GotoNextLevel (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x25458c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::GotoNextLevel(NetStatisticsUIForSurvival *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  GameApp *__this_01;
  NetworkManager *__this_02;
  undefined **ppuVar6;
  NetStatisticsUIForSurvival *__this_03;
  MessageBoxUI *__this_04;
  int iVar7;
  AudioManager *pAVar8;
  void *__this_05;
  int iVar9;
  Res2DManager *pRVar10;
  int iVar11;
  UIMarquee *pUVar12;
  UIControl *pUVar13;
  int iVar14;
  Armor *__this_06;
  System_String *pSVar15;
  Weapon *__this_07;
  undefined4 extraout_r0;
  UIPanelX *__this_08;
  UIImage *pUVar16;
  UINumeric *pUVar17;
  MessageBoxUI *control;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UIDialog *pUVar18;
  Player *__this_09;
  int command;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *pvVar19;
  int *piVar20;
  uint uVar21;
  UIDialog *pUVar22;
  UnitUI *ui;
  System_String *pSVar23;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 uVar24;
  undefined4 extraout_s1_07;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar25;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  float width;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141ebc4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar5;
    cRam0141ebc4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    __this_02 = GameApp::GetNetworkManager(__this_01,(void *)0x0);
    if (__this_02 == (NetworkManager *)0x0) {
      if (__this->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(&uStack_18,7);
        (*(code *)*puStack_14)(uStack_18);
        goto LAB_0025865a;
      }
    }
    else {
      bVar3 = NetworkManager::IsConnected(__this_02,(void *)0x0);
      if (__this->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(&uStack_18,7);
        (*(code *)*puStack_14)(uStack_18);
        if (bVar3) {
          ppuVar6 = &PTR_DAT_0127ea10;
          goto LAB_00258664;
        }
LAB_0025865a:
        ppuVar6 = &PTR_DAT_0127e700;
LAB_00258664:
        UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar6,(void *)0x0);
        return;
      }
    }
  }
  __this_03 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  pvVar19 = extraout_r3;
  wparam = extraout_s0;
  lparam = extraout_s1;
  if (cRam0141ebc8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    cRam0141ebc8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    pvVar19 = extraout_r3_00;
    wparam = extraout_s0_00;
    lparam = extraout_s1_00;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this_03,(UIControl *)control,command,wparam,lparam,pvVar19);
  if (control == (MessageBoxUI *)__this_03->skipBtn) {
    if (__this_03->subState == 5) {
      return;
    }
    __this_03->subState = 4;
    SetMonsterCashVisible(__this_03,true,method_04);
    SetPickupCashVisible(__this_03,true,method_05);
    SetBonusVisible(__this_03,true,method_06);
    SetPickupEnergyVisible(__this_03,true,method_07);
    if (__this_03->userState != (UserState *)0x0) {
      UserState::SetCash(__this_03->userState,__this_03->totalCash,(void *)0x0);
      if (__this_03->userState != (UserState *)0x0) {
        UserState::SetExp(__this_03->userState,__this_03->totalExp,(void *)0x0);
        UpdateExp(__this_03,method_02);
        bVar3 = IsUnlockEquip(__this_03,method_03);
        __this_03->unlock = bVar3;
        if (__this_03->player != (Player *)0x0) {
          iVar7 = Player::GetMonsterCash(__this_03->player,(void *)0x0);
          if (__this_03->player != (Player *)0x0) {
            iVar14 = Player::GetBounsCash(__this_03->player,(void *)0x0);
            if (__this_03->player != (Player *)0x0) {
              pvVar19 = (void *)Player::GetPickupCash(__this_03->player,(void *)0x0);
              if (__this_03->player != (Player *)0x0) {
                iVar9 = Player::GetBossCash(__this_03->player,(void *)0x0);
                __this_03->curMaxCash = (int)pvVar19 + iVar9 + iVar14 + iVar7;
                pSVar23 = System.Int32::ToString((int)&__this_03->curMaxCash,(void *)0x0);
                if (pSVar23 != (System_String *)0x0) {
                  iVar7 = System.String::get_Length(pSVar23,(void *)0x0);
                  __this_03->curMarqueeIndex = iVar7;
                  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar10 != (Res2DManager *)0x0) {
                    pvVar19 = pRVar10->vUI;
                  }
                  if (pRVar10 != (Res2DManager *)0x0 && pvVar19 != (void *)0x0) {
                    iVar7 = extraout_r2;
                    uVar5 = extraout_s1_01;
                    if (*(uint *)((int)pvVar19 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar7 = extraout_r2_00;
                      uVar5 = extraout_s1_02;
                    }
                    iVar9 = __this_03->curMarqueeIndex;
                    ui = *(UnitUI **)((int)pvVar19 + 0x4c);
                    iVar14 = 4;
                    do {
                      uVar21 = iVar14 - 4;
                      if ((int)uVar21 < 9 - iVar9) {
                        pvVar19 = __this_03->marqueeNum;
                        if (pvVar19 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar7 = extraout_r2_01;
                        }
                        iVar11 = *(int *)((int)pvVar19 + iVar14 * 4);
                        if (iVar11 != 0) {
                          iVar7 = *(int *)(iVar11 + 0x3c);
                        }
                        if (iVar11 == 0 || iVar7 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_40,0x1f);
                        iVar7 = (*(code *)*puStack_3c)(uStack_40,0);
                        pUVar16 = (UIImage *)0x0;
                        if (iVar7 != 0) {
                          pUVar16 = *(UIImage **)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00258fae;
                        UIImage::SetTexture(pUVar16,ui,1,0,(void *)0x0);
                        iVar7 = extraout_r2_02;
                        uVar5 = extraout_s1_03;
                      }
                      else {
                        uVar25 = FixedToFP(CONCAT44(uVar5,__this_03->curMarqueeIndex),0,0,0,0x20);
                        uVar5 = _powf((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x41200000,
                                      (int)uVar25);
                        uVar25 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
                        iVar7 = (int)uVar25;
                        uVar5 = ___modsi3(iVar7,(int)((ulonglong)uVar25 >> 0x20),
                                          __this_03->curMaxCash,iVar7);
                        iVar7 = ___divsi3(uVar5,iVar7 / 10);
                        pvVar19 = __this_03->marqueeNum;
                        if (pvVar19 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar12 = *(UIMarquee **)((int)pvVar19 + iVar14 * 4);
                        if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258fae;
                        UIMarquee::SetSelection(pUVar12,iVar7,(void *)0x0);
                        pvVar19 = __this_03->marqueeNum;
                        if (pvVar19 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar12 = *(UIMarquee **)((int)pvVar19 + iVar14 * 4);
                        if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258fae;
                        UIMarquee::Stop(pUVar12,(void *)0x0);
                        pvVar19 = __this_03->marqueeNum;
                        if (pvVar19 == (void *)0x0) goto LAB_00258fae;
                        iVar7 = extraout_r2_03;
                        if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar7 = extraout_r2_04;
                        }
                        iVar11 = *(int *)((int)pvVar19 + iVar14 * 4);
                        if (iVar11 != 0) {
                          iVar7 = *(int *)(iVar11 + 0x3c);
                        }
                        if (iVar11 == 0 || iVar7 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_40,0x1f);
                        iVar7 = (*(code *)*puStack_3c)(uStack_40,0);
                        pUVar16 = (UIImage *)0x0;
                        if (iVar7 != 0) {
                          pUVar16 = *(UIImage **)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00258fae;
                        UIImage::SetTexture(pUVar16,ui,1,10,(void *)0x0);
                        __this_03->curMarqueeIndex = __this_03->curMarqueeIndex + -1;
                        iVar7 = extraout_r2_05;
                        uVar5 = extraout_s1_04;
                      }
                      iVar11 = iVar14 + -3;
                      iVar14 = iVar14 + 1;
                    } while (iVar11 < 9);
                    if (__this_03->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)__this_03->continueBtn,true,(void *)0x0);
                      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      piVar20 = (int *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pAVar8 != (AudioManager *)0x0) goto LAB_00258f98;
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
    if (control == (MessageBoxUI *)__this_03->continueBtn) {
      if (__this_03->subState == 5) {
LAB_00258c1c:
        Exit(__this_03,method_00);
      }
      else if (__this_03->subState == 4) {
        if (__this_03->unlock != false) {
          __this_03->subState = 5;
          SetMonsterCashVisible(__this_03,false,method_04);
          SetPickupCashVisible(__this_03,false,method_08);
          SetPickupEnergyVisible(__this_03,false,method_09);
          if (__this_03->energyTitleImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this_03->energyTitleImg,false,(void *)0x0);
            SetBonusVisible(__this_03,false,method_10);
            if (__this_03->cashImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this_03->cashImg,false,(void *)0x0);
              if (__this_03->rankingTitleImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this_03->rankingTitleImg,false,(void *)0x0);
                if (__this_03->monsterTitleImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this_03->monsterTitleImg,false,(void *)0x0);
                  if (__this_03->pickupTitleImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this_03->pickupTitleImg,false,(void *)0x0)
                    ;
                    if (__this_03->bonusTitleImg != (UIImage *)0x0) {
                      UIControl::set_Visible
                                ((UIControl *)__this_03->bonusTitleImg,false,(void *)0x0);
                      pvVar19 = __this_03->rankingImg;
                      if (pvVar19 != (void *)0x0) {
                        for (uVar21 = 0; (int)uVar21 < (int)*(uint *)((int)pvVar19 + 0xc);
                            uVar21 = uVar21 + 1) {
                          if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar13 = *(UIControl **)((int)pvVar19 + uVar21 * 4 + 0x10);
                          if (pUVar13 == (UIControl *)0x0) goto LAB_00258fae;
                          UIControl::set_Visible(pUVar13,false,(void *)0x0);
                        }
                        pvVar19 = __this_03->cashMarqueeImg;
                        if (pvVar19 != (void *)0x0) {
                          for (uVar21 = 0; (int)uVar21 < (int)*(uint *)((int)pvVar19 + 0xc);
                              uVar21 = uVar21 + 1) {
                            if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar13 = *(UIControl **)((int)pvVar19 + uVar21 * 4 + 0x10);
                            if (pUVar13 == (UIControl *)0x0) goto LAB_00258fae;
                            UIControl::set_Visible(pUVar13,false,(void *)0x0);
                          }
                          pvVar19 = __this_03->marqueeNum;
                          if (pvVar19 != (void *)0x0) {
                            for (uVar21 = 0; (int)uVar21 < (int)*(uint *)((int)pvVar19 + 0xc);
                                uVar21 = uVar21 + 1) {
                              if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pUVar13 = *(UIControl **)((int)pvVar19 + uVar21 * 4 + 0x10);
                              if (pUVar13 == (UIControl *)0x0) goto LAB_00258fae;
                              UIControl::set_Visible(pUVar13,false,(void *)0x0);
                            }
                            pvVar19 = __this_03->cashMarqueeMaskImg;
                            if (pvVar19 != (void *)0x0) {
                              for (uVar21 = 0; (int)uVar21 < (int)*(uint *)((int)pvVar19 + 0xc);
                                  uVar21 = uVar21 + 1) {
                                if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                pUVar13 = *(UIControl **)((int)pvVar19 + uVar21 * 4 + 0x10);
                                if (pUVar13 == (UIControl *)0x0) goto LAB_00258fae;
                                UIControl::set_Visible(pUVar13,false,(void *)0x0);
                              }
                              pvVar19 = __this_03->playerFlagImg;
                              if (pvVar19 != (void *)0x0) {
                                for (uVar21 = 0; puVar1 = PTR_DAT_0127c380,
                                    (int)uVar21 < (int)*(uint *)((int)pvVar19 + 0xc);
                                    uVar21 = uVar21 + 1) {
                                  if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  pUVar13 = *(UIControl **)((int)pvVar19 + uVar21 * 4 + 0x10);
                                  if (pUVar13 == (UIControl *)0x0) goto LAB_00258fae;
                                  UIControl::set_Visible(pUVar13,false,(void *)0x0);
                                }
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                if (__this_03->userState != (UserState *)0x0) {
                                  pSVar23 = (System_String *)
                                            **(undefined4 **)(*(int *)puVar1 + 0x50);
                                  pvVar19 = UserState::GetArmorListForUnLock
                                                      (__this_03->userState,(void *)0x0);
                                  puVar2 = PTR_DAT_0127f664;
                                  if (pvVar19 != (void *)0x0) {
                                    iVar7 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_40,0x14,pvVar19);
                                      iVar14 = (*(code *)*puStack_3c)(uStack_40);
                                      if (iVar14 <= iVar7) break;
                                      func_0x00e97d5c(&uStack_40,0x1f,pvVar19);
                                      __this_06 = (Armor *)(*(code *)*puStack_3c)(uStack_40,iVar7);
                                      if (__this_06 == (Armor *)0x0) goto LAB_00258fae;
                                      pSVar15 = Armor::get_Name(__this_06,(void *)0x0);
                                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar23 = System.String::Concat
                                                          ((void *)0x0,pSVar23,pSVar15,
                                                           *(System_String **)puVar2,(void *)0x0);
                                      iVar7 = iVar7 + 1;
                                    }
                                    if ((__this_03->userState != (UserState *)0x0) &&
                                       (pvVar19 = UserState::GetWeaponListForUnLock
                                                            (__this_03->userState,(void *)0x0),
                                       pvVar19 != (void *)0x0)) {
                                      iVar7 = 0;
                                      while( true ) {
                                        func_0x00e97d5c(&uStack_40,0x14,pvVar19);
                                        iVar14 = (*(code *)*puStack_3c)(uStack_40);
                                        if (iVar14 <= iVar7) break;
                                        func_0x00e97d5c(&uStack_40,0x1f,pvVar19);
                                        __this_07 = (Weapon *)
                                                    (*(code *)*puStack_3c)(uStack_40,iVar7);
                                        if (__this_07 == (Weapon *)0x0) goto LAB_00258fae;
                                        pSVar15 = Weapon::get_Name(__this_07,(void *)0x0);
                                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar23 = System.String::Concat
                                                            ((void *)0x0,pSVar23,pSVar15,
                                                             *(System_String **)puVar2,(void *)0x0);
                                        iVar7 = iVar7 + 1;
                                      }
                                      uVar5 = *(undefined4 *)PTR_DAT_0127c63c;
                                      func_0x00e87108(uVar5);
                                      pvVar19 = (void *)func_0x00e860a0(uVar5,1);
                                      if (pvVar19 != (void *)0x0) {
                                        if (*(int *)((int)pvVar19 + 0xc) == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined2 *)((int)pvVar19 + 0x10) = 10;
                                        if (pSVar23 != (System_String *)0x0) {
                                          pSVar23 = System.String::Trim(pSVar23,pvVar19,(void *)0x0)
                                          ;
                                          puVar1 = PTR_DAT_0127ccd8;
                                          pUVar22 = __this_03->newsTxt;
                                          iVar7 = *(int *)PTR_DAT_0127ccd8;
                                          if (((*(byte *)(iVar7 + 0xad) & 1) == 0) ||
                                             (*(int *)(iVar7 + 0x60) != 0)) {
                                            pUVar18 = pUVar22;
                                            uVar5 = extraout_s0_01;
                                            uVar24 = extraout_s1_05;
                                            uVar25 = extraout_d1;
                                          }
                                          else {
                                            func_0x00e97f1c();
                                            uVar25 = CONCAT44(extraout_s3,extraout_s2);
                                            pUVar18 = __this_03->newsTxt;
                                            iVar7 = *(int *)puVar1;
                                            uVar5 = extraout_s0_02;
                                            uVar24 = extraout_s1_06;
                                          }
                                          if (pUVar18 != (UIDialog *)0x0) {
                                            iVar14 = *(int *)(*(int *)(iVar7 + 0x50) + 0x114);
                                            pvVar19 = *(void **)(*(int *)(iVar7 + 0x50) + 0x118);
                                            uStack_50._0_4_ = (pUVar18->m_textShowRect).m_XMin;
                                            uStack_50._4_4_ = (pUVar18->m_textShowRect).m_YMin;
                                            uStack_48._0_4_ = (pUVar18->m_textShowRect).m_Width;
                                            uStack_48._4_4_ = (pUVar18->m_textShowRect).m_Height;
                                            __this_00.m_YMin = (float)uVar24;
                                            __this_00.m_XMin = (float)uVar5;
                                            __this_00.m_Width = (float)(int)uVar25;
                                            __this_00.m_Height =
                                                 (float)(int)((ulonglong)uVar25 >> 0x20);
                                            UnityEngine.Rect::get_width(__this_00,&uStack_50);
                                            if (pUVar22 != (UIDialog *)0x0) {
                                              color.g = (float)extraout_r0;
                                              color.r = (float)extraout_r0;
                                              color.b = (float)(int)extraout_d1_00;
                                              color.a = (float)(int)((ulonglong)extraout_d1_00 >>
                                                                    0x20);
                                              UIDialog::SetText(pUVar22,*(System_String **)
                                                                         PTR_DAT_0127d408,pSVar23,
                                                                color,width,iVar14,pvVar19);
                                              pUVar22 = __this_03->newsTxt;
                                              if ((pUVar22 != (UIDialog *)0x0) &&
                                                 (value.m_YMin = (float)extraout_s1_07,
                                                 value.m_XMin = (float)extraout_s0_03,
                                                 value.m_Width = (float)(int)extraout_d1_01,
                                                 value.m_Height =
                                                      (float)(int)((ulonglong)extraout_d1_01 >> 0x20
                                                                  ),
                                                 UIControl::set_Rect((UIControl *)pUVar22,value,
                                                                     (void *)(pUVar22->
                                                                             m_textShowRect).m_XMin)
                                                 , __this_03->newsTxt != (UIDialog *)0x0)) {
                                                func_0x00e97d5c(&uStack_40,0xe);
                                                (*(code *)*puStack_3c)(uStack_40);
                                                if (__this_03->congratulationImg != (UIImage *)0x0)
                                                {
                                                  UIControl::set_Visible
                                                            ((UIControl *)
                                                             __this_03->congratulationImg,true,
                                                             (void *)0x0);
                                                  goto LAB_00258f68;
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
          goto LAB_00258fae;
        }
        goto LAB_00258c1c;
      }
LAB_00258f68:
      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar20 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar8 != (AudioManager *)0x0) {
LAB_00258f98:
        AudioManager::PlaySound
                  (pAVar8,(System_String *)**(undefined4 **)(*piVar20 + 0x50),(void *)0x0);
        return;
      }
      goto LAB_00258fb2;
    }
    __this_04 = __this_03->msgUI;
    if (control != __this_04) {
      return;
    }
    if (__this_04 != (MessageBoxUI *)0x0) {
      bVar4 = MessageBoxUI::GetEventID(__this_04,(void *)0x0);
      puVar1 = PTR_DAT_0127e7f0;
      iVar7 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      if (bVar4 != *(byte *)(*(int *)(iVar7 + 0x50) + 9)) {
        return;
      }
      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pAVar8 != (AudioManager *)0x0) &&
         (AudioManager::PlaySound
                    (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0),
         __this_03->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_40,0xd);
        (*(code *)*puStack_3c)(uStack_40);
        if (command != 10) {
          GotoNextLevel(__this_03,method_01);
          return;
        }
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(&uStack_40,7);
          (*(code *)*puStack_3c)(uStack_40);
          __this_05 = *(void **)PTR_DAT_0127ccd8;
          pvVar19 = extraout_r3_01;
          if (((*(byte *)((int)__this_05 + 0xad) & 1) != 0) &&
             (*(int *)((int)__this_05 + 0x60) == 0)) {
            __this_05 = (void *)func_0x00e97f1c();
            pvVar19 = extraout_r3_02;
          }
          UIConstant::GotoShopAndCustomize(__this_05,2,4,pvVar19);
          if (__this_03->userState != (UserState *)0x0) {
            __this_03->userState->bGotoIAP = true;
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_00258fae:
  func_0x00e899f0();
LAB_00258fb2:
  func_0x00e899f0();
  if (__this_09 != (Player *)0x0) {
    Player::GetBounsCash(__this_09,(void *)0x0);
    Player::GetPickupCash(__this_09,(void *)0x0);
    Player::GetMonsterCash(__this_09,(void *)0x0);
    Player::GetBossCash(__this_09,(void *)0x0);
    return;
  }
  __this_08 = (UIPanelX *)func_0x00e899f0();
  if (cRam0141ebcc == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
    cRam0141ebcc = '\x01';
  }
  UIPanelX::_ctor(__this_08,(void *)0x0);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_08[1].klass = pUVar16;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_08[1].m_Rect.m_Width = (float)pUVar16;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_08[1].monitor = pUVar16;
  puVar1 = PTR_DAT_0127d3ac;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_08[1].m_Parent = pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_08[1].m_Id = (int)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_08[1].m_Rect.m_XMin = (float)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_08[1].m_Rect.m_YMin = (float)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_08[1].m_Rect.m_Height = (float)pUVar17;
  return;
}



// void NetStatisticsUIForSurvival__HandleEvent (NetStatisticsUIForSurvival_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x254678

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::HandleEvent
               (NetStatisticsUIForSurvival *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  MessageBoxUI *__this_01;
  int iVar6;
  AudioManager *pAVar7;
  void *__this_02;
  int iVar8;
  Res2DManager *pRVar9;
  int iVar10;
  UIMarquee *pUVar11;
  UIControl *pUVar12;
  int iVar13;
  Armor *__this_03;
  System_String *pSVar14;
  Weapon *__this_04;
  undefined4 extraout_r0;
  UIPanelX *__this_05;
  UIImage *pUVar15;
  UINumeric *pUVar16;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UIDialog *pUVar17;
  Player *__this_06;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *pvVar18;
  int *piVar19;
  uint uVar20;
  UIDialog *pUVar21;
  UnitUI *ui;
  System_String *pSVar22;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 uVar23;
  undefined4 extraout_s1_06;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar24;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  float width;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ebc8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    cRam0141ebc8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    method = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this,control,command,wparam,lparam,method);
  if ((UIClickButton *)control == __this->skipBtn) {
    if (__this->subState == 5) {
      return;
    }
    __this->subState = 4;
    SetMonsterCashVisible(__this,true,method_04);
    SetPickupCashVisible(__this,true,method_05);
    SetBonusVisible(__this,true,method_06);
    SetPickupEnergyVisible(__this,true,method_07);
    if (__this->userState != (UserState *)0x0) {
      UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
      if (__this->userState != (UserState *)0x0) {
        UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
        UpdateExp(__this,method_02);
        bVar4 = IsUnlockEquip(__this,method_03);
        __this->unlock = bVar4;
        if (__this->player != (Player *)0x0) {
          iVar6 = Player::GetMonsterCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar13 = Player::GetBounsCash(__this->player,(void *)0x0);
            if (__this->player != (Player *)0x0) {
              pvVar18 = (void *)Player::GetPickupCash(__this->player,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                iVar8 = Player::GetBossCash(__this->player,(void *)0x0);
                __this->curMaxCash = (int)pvVar18 + iVar8 + iVar13 + iVar6;
                pSVar22 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
                if (pSVar22 != (System_String *)0x0) {
                  iVar6 = System.String::get_Length(pSVar22,(void *)0x0);
                  __this->curMarqueeIndex = iVar6;
                  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar9 != (Res2DManager *)0x0) {
                    pvVar18 = pRVar9->vUI;
                  }
                  if (pRVar9 != (Res2DManager *)0x0 && pvVar18 != (void *)0x0) {
                    iVar6 = extraout_r2;
                    uVar5 = extraout_s1_00;
                    if (*(uint *)((int)pvVar18 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar6 = extraout_r2_00;
                      uVar5 = extraout_s1_01;
                    }
                    iVar8 = __this->curMarqueeIndex;
                    ui = *(UnitUI **)((int)pvVar18 + 0x4c);
                    iVar13 = 4;
                    do {
                      uVar20 = iVar13 - 4;
                      if ((int)uVar20 < 9 - iVar8) {
                        pvVar18 = __this->marqueeNum;
                        if (pvVar18 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar6 = extraout_r2_01;
                        }
                        iVar10 = *(int *)((int)pvVar18 + iVar13 * 4);
                        if (iVar10 != 0) {
                          iVar6 = *(int *)(iVar10 + 0x3c);
                        }
                        if (iVar10 == 0 || iVar6 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_28,0x1f);
                        iVar6 = (*(code *)*puStack_24)(uStack_28,0);
                        pUVar15 = (UIImage *)0x0;
                        if (iVar6 != 0) {
                          pUVar15 = *(UIImage **)(iVar6 + 0x3c);
                        }
                        if (iVar6 == 0 || pUVar15 == (UIImage *)0x0) goto LAB_00258fae;
                        UIImage::SetTexture(pUVar15,ui,1,0,(void *)0x0);
                        iVar6 = extraout_r2_02;
                        uVar5 = extraout_s1_02;
                      }
                      else {
                        uVar24 = FixedToFP(CONCAT44(uVar5,__this->curMarqueeIndex),0,0,0,0x20);
                        uVar5 = _powf((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x41200000,
                                      (int)uVar24);
                        uVar24 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
                        iVar6 = (int)uVar24;
                        uVar5 = ___modsi3(iVar6,(int)((ulonglong)uVar24 >> 0x20),__this->curMaxCash,
                                          iVar6);
                        iVar6 = ___divsi3(uVar5,iVar6 / 10);
                        pvVar18 = __this->marqueeNum;
                        if (pvVar18 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar11 = *(UIMarquee **)((int)pvVar18 + iVar13 * 4);
                        if (pUVar11 == (UIMarquee *)0x0) goto LAB_00258fae;
                        UIMarquee::SetSelection(pUVar11,iVar6,(void *)0x0);
                        pvVar18 = __this->marqueeNum;
                        if (pvVar18 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar11 = *(UIMarquee **)((int)pvVar18 + iVar13 * 4);
                        if (pUVar11 == (UIMarquee *)0x0) goto LAB_00258fae;
                        UIMarquee::Stop(pUVar11,(void *)0x0);
                        pvVar18 = __this->marqueeNum;
                        if (pvVar18 == (void *)0x0) goto LAB_00258fae;
                        iVar6 = extraout_r2_03;
                        if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar6 = extraout_r2_04;
                        }
                        iVar10 = *(int *)((int)pvVar18 + iVar13 * 4);
                        if (iVar10 != 0) {
                          iVar6 = *(int *)(iVar10 + 0x3c);
                        }
                        if (iVar10 == 0 || iVar6 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_28,0x1f);
                        iVar6 = (*(code *)*puStack_24)(uStack_28,0);
                        pUVar15 = (UIImage *)0x0;
                        if (iVar6 != 0) {
                          pUVar15 = *(UIImage **)(iVar6 + 0x3c);
                        }
                        if (iVar6 == 0 || pUVar15 == (UIImage *)0x0) goto LAB_00258fae;
                        UIImage::SetTexture(pUVar15,ui,1,10,(void *)0x0);
                        __this->curMarqueeIndex = __this->curMarqueeIndex + -1;
                        iVar6 = extraout_r2_05;
                        uVar5 = extraout_s1_03;
                      }
                      iVar10 = iVar13 + -3;
                      iVar13 = iVar13 + 1;
                    } while (iVar10 < 9);
                    if (__this->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
                      pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      piVar19 = (int *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pAVar7 != (AudioManager *)0x0) goto LAB_00258f98;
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
    if ((UIClickButton *)control == __this->continueBtn) {
      if (__this->subState == 5) {
LAB_00258c1c:
        Exit(__this,method_00);
      }
      else if (__this->subState == 4) {
        if (__this->unlock != false) {
          __this->subState = 5;
          SetMonsterCashVisible(__this,false,method_04);
          SetPickupCashVisible(__this,false,method_08);
          SetPickupEnergyVisible(__this,false,method_09);
          if (__this->energyTitleImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this->energyTitleImg,false,(void *)0x0);
            SetBonusVisible(__this,false,method_10);
            if (__this->cashImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this->cashImg,false,(void *)0x0);
              if (__this->rankingTitleImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this->rankingTitleImg,false,(void *)0x0);
                if (__this->monsterTitleImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->monsterTitleImg,false,(void *)0x0);
                  if (__this->pickupTitleImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this->pickupTitleImg,false,(void *)0x0);
                    if (__this->bonusTitleImg != (UIImage *)0x0) {
                      UIControl::set_Visible((UIControl *)__this->bonusTitleImg,false,(void *)0x0);
                      pvVar18 = __this->rankingImg;
                      if (pvVar18 != (void *)0x0) {
                        for (uVar20 = 0; (int)uVar20 < (int)*(uint *)((int)pvVar18 + 0xc);
                            uVar20 = uVar20 + 1) {
                          if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar12 = *(UIControl **)((int)pvVar18 + uVar20 * 4 + 0x10);
                          if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                          UIControl::set_Visible(pUVar12,false,(void *)0x0);
                        }
                        pvVar18 = __this->cashMarqueeImg;
                        if (pvVar18 != (void *)0x0) {
                          for (uVar20 = 0; (int)uVar20 < (int)*(uint *)((int)pvVar18 + 0xc);
                              uVar20 = uVar20 + 1) {
                            if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar12 = *(UIControl **)((int)pvVar18 + uVar20 * 4 + 0x10);
                            if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                            UIControl::set_Visible(pUVar12,false,(void *)0x0);
                          }
                          pvVar18 = __this->marqueeNum;
                          if (pvVar18 != (void *)0x0) {
                            for (uVar20 = 0; (int)uVar20 < (int)*(uint *)((int)pvVar18 + 0xc);
                                uVar20 = uVar20 + 1) {
                              if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pUVar12 = *(UIControl **)((int)pvVar18 + uVar20 * 4 + 0x10);
                              if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                              UIControl::set_Visible(pUVar12,false,(void *)0x0);
                            }
                            pvVar18 = __this->cashMarqueeMaskImg;
                            if (pvVar18 != (void *)0x0) {
                              for (uVar20 = 0; (int)uVar20 < (int)*(uint *)((int)pvVar18 + 0xc);
                                  uVar20 = uVar20 + 1) {
                                if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                pUVar12 = *(UIControl **)((int)pvVar18 + uVar20 * 4 + 0x10);
                                if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                                UIControl::set_Visible(pUVar12,false,(void *)0x0);
                              }
                              pvVar18 = __this->playerFlagImg;
                              if (pvVar18 != (void *)0x0) {
                                for (uVar20 = 0; puVar1 = PTR_DAT_0127c380,
                                    (int)uVar20 < (int)*(uint *)((int)pvVar18 + 0xc);
                                    uVar20 = uVar20 + 1) {
                                  if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  pUVar12 = *(UIControl **)((int)pvVar18 + uVar20 * 4 + 0x10);
                                  if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                                  UIControl::set_Visible(pUVar12,false,(void *)0x0);
                                }
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                if (__this->userState != (UserState *)0x0) {
                                  pSVar22 = (System_String *)
                                            **(undefined4 **)(*(int *)puVar1 + 0x50);
                                  pvVar18 = UserState::GetArmorListForUnLock
                                                      (__this->userState,(void *)0x0);
                                  puVar2 = PTR_DAT_0127f664;
                                  if (pvVar18 != (void *)0x0) {
                                    iVar6 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_28,0x14,pvVar18);
                                      iVar13 = (*(code *)*puStack_24)(uStack_28);
                                      if (iVar13 <= iVar6) break;
                                      func_0x00e97d5c(&uStack_28,0x1f,pvVar18);
                                      __this_03 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar6);
                                      if (__this_03 == (Armor *)0x0) goto LAB_00258fae;
                                      pSVar14 = Armor::get_Name(__this_03,(void *)0x0);
                                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar22 = System.String::Concat
                                                          ((void *)0x0,pSVar22,pSVar14,
                                                           *(System_String **)puVar2,(void *)0x0);
                                      iVar6 = iVar6 + 1;
                                    }
                                    if ((__this->userState != (UserState *)0x0) &&
                                       (pvVar18 = UserState::GetWeaponListForUnLock
                                                            (__this->userState,(void *)0x0),
                                       pvVar18 != (void *)0x0)) {
                                      iVar6 = 0;
                                      while( true ) {
                                        func_0x00e97d5c(&uStack_28,0x14,pvVar18);
                                        iVar13 = (*(code *)*puStack_24)(uStack_28);
                                        if (iVar13 <= iVar6) break;
                                        func_0x00e97d5c(&uStack_28,0x1f,pvVar18);
                                        __this_04 = (Weapon *)
                                                    (*(code *)*puStack_24)(uStack_28,iVar6);
                                        if (__this_04 == (Weapon *)0x0) goto LAB_00258fae;
                                        pSVar14 = Weapon::get_Name(__this_04,(void *)0x0);
                                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar22 = System.String::Concat
                                                            ((void *)0x0,pSVar22,pSVar14,
                                                             *(System_String **)puVar2,(void *)0x0);
                                        iVar6 = iVar6 + 1;
                                      }
                                      uVar5 = *(undefined4 *)PTR_DAT_0127c63c;
                                      func_0x00e87108(uVar5);
                                      pvVar18 = (void *)func_0x00e860a0(uVar5,1);
                                      if (pvVar18 != (void *)0x0) {
                                        if (*(int *)((int)pvVar18 + 0xc) == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined2 *)((int)pvVar18 + 0x10) = 10;
                                        if (pSVar22 != (System_String *)0x0) {
                                          pSVar22 = System.String::Trim(pSVar22,pvVar18,(void *)0x0)
                                          ;
                                          puVar1 = PTR_DAT_0127ccd8;
                                          pUVar21 = __this->newsTxt;
                                          iVar6 = *(int *)PTR_DAT_0127ccd8;
                                          if (((*(byte *)(iVar6 + 0xad) & 1) == 0) ||
                                             (*(int *)(iVar6 + 0x60) != 0)) {
                                            pUVar17 = pUVar21;
                                            uVar5 = extraout_s0_00;
                                            uVar23 = extraout_s1_04;
                                            uVar24 = extraout_d1;
                                          }
                                          else {
                                            func_0x00e97f1c();
                                            uVar24 = CONCAT44(extraout_s3,extraout_s2);
                                            pUVar17 = __this->newsTxt;
                                            iVar6 = *(int *)puVar1;
                                            uVar5 = extraout_s0_01;
                                            uVar23 = extraout_s1_05;
                                          }
                                          if (pUVar17 != (UIDialog *)0x0) {
                                            iVar13 = *(int *)(*(int *)(iVar6 + 0x50) + 0x114);
                                            pvVar18 = *(void **)(*(int *)(iVar6 + 0x50) + 0x118);
                                            uStack_38._0_4_ = (pUVar17->m_textShowRect).m_XMin;
                                            uStack_38._4_4_ = (pUVar17->m_textShowRect).m_YMin;
                                            uStack_30._0_4_ = (pUVar17->m_textShowRect).m_Width;
                                            uStack_30._4_4_ = (pUVar17->m_textShowRect).m_Height;
                                            __this_00.m_YMin = (float)uVar23;
                                            __this_00.m_XMin = (float)uVar5;
                                            __this_00.m_Width = (float)(int)uVar24;
                                            __this_00.m_Height =
                                                 (float)(int)((ulonglong)uVar24 >> 0x20);
                                            UnityEngine.Rect::get_width(__this_00,&uStack_38);
                                            if (pUVar21 != (UIDialog *)0x0) {
                                              color.g = (float)extraout_r0;
                                              color.r = (float)extraout_r0;
                                              color.b = (float)(int)extraout_d1_00;
                                              color.a = (float)(int)((ulonglong)extraout_d1_00 >>
                                                                    0x20);
                                              UIDialog::SetText(pUVar21,*(System_String **)
                                                                         PTR_DAT_0127d408,pSVar22,
                                                                color,width,iVar13,pvVar18);
                                              pUVar21 = __this->newsTxt;
                                              if ((pUVar21 != (UIDialog *)0x0) &&
                                                 (value.m_YMin = (float)extraout_s1_06,
                                                 value.m_XMin = (float)extraout_s0_02,
                                                 value.m_Width = (float)(int)extraout_d1_01,
                                                 value.m_Height =
                                                      (float)(int)((ulonglong)extraout_d1_01 >> 0x20
                                                                  ),
                                                 UIControl::set_Rect((UIControl *)pUVar21,value,
                                                                     (void *)(pUVar21->
                                                                             m_textShowRect).m_XMin)
                                                 , __this->newsTxt != (UIDialog *)0x0)) {
                                                func_0x00e97d5c(&uStack_28,0xe);
                                                (*(code *)*puStack_24)(uStack_28);
                                                if (__this->congratulationImg != (UIImage *)0x0) {
                                                  UIControl::set_Visible
                                                            ((UIControl *)__this->congratulationImg,
                                                             true,(void *)0x0);
                                                  goto LAB_00258f68;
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
          goto LAB_00258fae;
        }
        goto LAB_00258c1c;
      }
LAB_00258f68:
      pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar19 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar7 != (AudioManager *)0x0) {
LAB_00258f98:
        AudioManager::PlaySound
                  (pAVar7,(System_String *)**(undefined4 **)(*piVar19 + 0x50),(void *)0x0);
        return;
      }
      goto LAB_00258fb2;
    }
    __this_01 = __this->msgUI;
    if ((MessageBoxUI *)control != __this_01) {
      return;
    }
    if (__this_01 != (MessageBoxUI *)0x0) {
      bVar3 = MessageBoxUI::GetEventID(__this_01,(void *)0x0);
      puVar1 = PTR_DAT_0127e7f0;
      iVar6 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (bVar3 != *(byte *)(*(int *)(iVar6 + 0x50) + 9)) {
        return;
      }
      pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pAVar7 != (AudioManager *)0x0) &&
         (AudioManager::PlaySound
                    (pAVar7,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0),
         __this->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_28,0xd);
        (*(code *)*puStack_24)(uStack_28);
        if (command != 10) {
          GotoNextLevel(__this,method_01);
          return;
        }
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(&uStack_28,7);
          (*(code *)*puStack_24)(uStack_28);
          __this_02 = *(void **)PTR_DAT_0127ccd8;
          pvVar18 = extraout_r3_00;
          if (((*(byte *)((int)__this_02 + 0xad) & 1) != 0) &&
             (*(int *)((int)__this_02 + 0x60) == 0)) {
            __this_02 = (void *)func_0x00e97f1c();
            pvVar18 = extraout_r3_01;
          }
          UIConstant::GotoShopAndCustomize(__this_02,2,4,pvVar18);
          if (__this->userState != (UserState *)0x0) {
            __this->userState->bGotoIAP = true;
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_00258fae:
  func_0x00e899f0();
LAB_00258fb2:
  func_0x00e899f0();
  if (__this_06 != (Player *)0x0) {
    Player::GetBounsCash(__this_06,(void *)0x0);
    Player::GetPickupCash(__this_06,(void *)0x0);
    Player::GetMonsterCash(__this_06,(void *)0x0);
    Player::GetBossCash(__this_06,(void *)0x0);
    return;
  }
  __this_05 = (UIPanelX *)func_0x00e899f0();
  if (cRam0141ebcc == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
    cRam0141ebcc = '\x01';
  }
  UIPanelX::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar15,(void *)0x0);
  __this_05[1].klass = pUVar15;
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar15,(void *)0x0);
  __this_05[1].m_Rect.m_Width = (float)pUVar15;
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar15,(void *)0x0);
  __this_05[1].monitor = pUVar15;
  puVar1 = PTR_DAT_0127d3ac;
  pUVar16 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(pUVar16,(void *)0x0);
  __this_05[1].m_Parent = pUVar16;
  pUVar16 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar16,(void *)0x0);
  __this_05[1].m_Id = (int)pUVar16;
  pUVar16 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar16,(void *)0x0);
  __this_05[1].m_Rect.m_XMin = (float)pUVar16;
  pUVar16 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar16,(void *)0x0);
  __this_05[1].m_Rect.m_YMin = (float)pUVar16;
  pUVar16 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar16,(void *)0x0);
  __this_05[1].m_Rect.m_Height = (float)pUVar16;
  return;
}



// int32_t NetStatisticsUIForSurvival__GetTotalCash (NetStatisticsUIForSurvival_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x254fb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForSurvival::GetTotalCash
              (NetStatisticsUIForSurvival *__this,Player *pl,void *method)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  UIPanelX *__this_00;
  undefined4 uVar6;
  UIImage *pUVar7;
  UINumeric *pUVar8;
  int extraout_r0;
  
  if (pl != (Player *)0x0) {
    iVar2 = Player::GetBounsCash(pl,(void *)0x0);
    iVar3 = Player::GetPickupCash(pl,(void *)0x0);
    iVar4 = Player::GetMonsterCash(pl,(void *)0x0);
    iVar5 = Player::GetBossCash(pl,(void *)0x0);
    return iVar5 + iVar2 + iVar3 + iVar4;
  }
  __this_00 = (UIPanelX *)func_0x00e899f0(__this);
  if (cRam0141ebcc == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
    cRam0141ebcc = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_00[1].klass = pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_00[1].m_Rect.m_Width = (float)pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_00[1].monitor = pUVar7;
  puVar1 = PTR_DAT_0127d3ac;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Parent = pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Id = (int)pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Rect.m_XMin = (float)pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Rect.m_YMin = (float)pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Rect.m_Height = (float)pUVar8;
  return extraout_r0;
}



